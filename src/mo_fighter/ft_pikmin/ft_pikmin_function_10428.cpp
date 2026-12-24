#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/stageobject.h>
#include <so/work/so_work_manage_module_impl.h>

#pragma force_active on

using nw4r::math::VEC3;

static inline void addPaired(register VEC3* output, register const Vec3f* position,
                             register const VEC3* offset) {
    register f32 xy;
    register f32 z;
    register f32 offsetXY;
    register f32 offsetZ;
    asm { psq_l xy, 0(position), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l z, 8(position), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add xy, xy, offsetXY }
    asm { ps_add z, z, offsetZ }
    asm { psq_st xy, 0(output), 0, 0 }
    asm { psq_st z, 8(output), 1, 0 }
}

static inline VEC3 addPosition(const Vec3f& position, const VEC3& offset) {
    VEC3 result;
    addPaired(&result, &position, &offset);
    return result;
}

class TeamInfo {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int getTeam();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int getTeamOwner();
};

class Object_vptr_0 {
public:
    virtual void fn_113_80F4();
    virtual void slot1();
    virtual TeamInfo* slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

extern "C" {
extern const float lbl_113_rodata_1C;
extern const float lbl_113_rodata_20;
extern const char lbl_113_data_61C[], lbl_113_data_2950[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_27_360E2C(soModuleAccesser*);
int fn_27_360E50(soModuleAccesser*);
void fn_113_17428(void*, int, const VEC3*, u32, u32, int, float, int, float, int, int, float);
void fn_113_C394(void*, void*);
}

static inline void spawnPikmin(soModuleAccesser* accesser, float scale, int mode,
                               const VEC3* position, int pikminIndex, void* self, Object_vptr_0*& team,
                               float& attackPowerScale) {
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    u32 taskId;
    soResourceModule* resource;
    soPostureModule* posture;
    soStatusModule* status;
    int teamOwner;
    team = static_cast<Object_vptr_0*>(modules->m_teamModule);
    status = modules->m_statusModule;
    posture = modules->m_postureModule;
    resource = modules->m_resourceModule;
    taskId = accesser->m_stageObject->m_taskId;
    fn_113_17428(self, pikminIndex, position, taskId,
                 resource->getResourceIdAccesser()->getMdlResId(), team->slot2()->getTeam(),
                 posture->getLr(), mode, scale, status->getStatusKind() == 0x10e,
                 team->slot2()->getTeamOwner(), modules->m_paramCustomizeModule->getAttackPowerMulScale());
}

static inline void initializeSpawn(soModuleAccesser* accesser, float& scale, VEC3& offset, int& mode) {
    scale = fn_27_360E2C(accesser);
    accesser->getWorkManageModule().setFloat(scale, 0x21000004);
    const float y = soValueAccesser::getConstantFloat(accesser, 0xfa1, 0);
    const float x = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
    offset.x = x;
    offset.y = y;
    offset.z = lbl_113_rodata_20;
    mode = 3;
}

static inline float initializeSpawn(soModuleAccesser* accesser, VEC3& offset) {
    const float scale = fn_27_360E2C(accesser);
    accesser->getWorkManageModule().setFloat(scale, 0x21000004);
    const float y = soValueAccesser::getConstantFloat(accesser, 0xfa1, 0);
    const float x = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
    offset.x = x;
    offset.y = y;
    offset.z = lbl_113_rodata_20;
    return scale;
}

static inline int initializeSpawn(soModuleAccesser* accesser, float& scale, VEC3& offset) {
    scale = fn_27_360E2C(accesser);
    accesser->getWorkManageModule().setFloat(scale, 0x21000004);
    const float y = soValueAccesser::getConstantFloat(accesser, 0xfa1, 0);
    const float x = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
    offset.x = x;
    offset.y = y;
    offset.z = lbl_113_rodata_20;
    return 3;
}

extern "C" int fn_113_10428(void* self, soModuleAccesser* accesser) {
    Object_vptr_0* team;
    const VEC3* position;
    float attackPowerScale;
    float scale = lbl_113_rodata_1C;
    VEC3 offset;
    offset.x = lbl_113_rodata_20;
    offset.y = lbl_113_rodata_20;
    offset.z = lbl_113_rodata_20;
    int mode = 0;
    if (accesser->getStatusModule().getStatusKind() == 0x112 ||
        accesser->getStatusModule().getStatusKind() == 0x10e) {
        scale = fn_27_360E2C(accesser);
        accesser->getWorkManageModule().setFloat(scale, 0x21000004);
        const float y = soValueAccesser::getConstantFloat(accesser, 0xfa1, 0);
        const float x = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
        offset.x = x;
        offset.y = y;
        offset.z = lbl_113_rodata_20;
        mode = 3;
    }
    int pikminIndex = fn_27_360E50(accesser);
    void* fighter = __dynamic_cast(accesser->m_stageObject, 0x3c,
                                   lbl_113_data_61C, lbl_113_data_2950, 0);
    if (pikminIndex != -1 && fighter != 0) {
        if (accesser->getPostureModule().getLr() < lbl_113_rodata_20) {
            offset.x = -offset.x;
        }
        const VEC3& result = addPosition(accesser->getPostureModule().getPos(), offset);
        position = &result;
        spawnPikmin(accesser, scale, mode, position, pikminIndex, self, team, attackPowerScale);
        fn_113_C394(fighter, self);
    }
    return 1;
}
