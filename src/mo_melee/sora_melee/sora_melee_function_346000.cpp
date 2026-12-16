// CodeWarrior produced a 99.6% match. Six paired-single instructions use
// different floating-point registers. Two conversion-bias relocations
// still need to resolve to lbl_27_rodata_7898.
#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/stageobject.h>
#include <nw4r/math/math_types.h>

#pragma optimize_for_size off
#pragma pool_data on
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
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
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
};

namespace {
class TeamValue {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int getValue();
};

class TeamModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual TeamValue* getTeamValue();
};
}

extern "C" {
extern const float lbl_27_rodata_7890;
extern const double lbl_27_rodata_7898;

float fn_27_192278(void*, unsigned long);
void fn_27_34B9BC(StageObject*, int, int, int, const Vec3f*, int, float);
}

extern "C" int fn_27_346000(void*, StageObject* object, soModuleAccesser* accesser, int teamId) {
    int work;
    float facing;
    Vec3f pos =
        accesser->m_enumerationStart->m_modelModule->getNodeGlobalPosition(0, false);
    float y = fn_27_192278(accesser, 0xfa3);
    float sign = (float)(
        accesser->m_enumerationStart->m_postureModule->getLr() < lbl_27_rodata_7890
            ? -1
            : 1);

    Vec3f offset;
    float x = fn_27_192278(accesser, 0xfa2);
    offset.m_x = x * sign;
    offset.m_y = y;
    offset.m_z = lbl_27_rodata_7890;

    register f32 scale = accesser->m_enumerationStart->m_postureModule->getScale();
    register Vec3f* position = &pos;
    register Vec3f* displacement = &offset;
    register f32 xy;
    register f32 z;
    register f32 sumXY;

    asm { psq_l xy, 0(displacement), 0, 0 }
    asm { psq_l z, 8(displacement), 1, 0 }
    asm { ps_muls0 xy, xy, scale }
    asm { psq_l sumXY, 0(position), 0, 0 }
    register f32 scaleZ;
    asm { ps_muls0 scaleZ, z, scale }
    asm { psq_l z, 8(position), 1, 0 }
    asm { ps_add sumXY, sumXY, xy }
    asm { psq_st xy, 0(displacement), 0, 0 }
    asm { ps_add xy, z, scaleZ }
    asm { psq_st scaleZ, 8(displacement), 1, 0 }
    asm { psq_st sumXY, 0(position), 0, 0 }
    asm { psq_st xy, 8(position), 1, 0 }

    pos.m_z = accesser->m_enumerationStart->m_groundModule->getZ();

    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    soPostureModule* posture = modules->m_postureModule;
    TeamModule* team = static_cast<TeamModule*>(modules->m_teamModule);
    int taskId = accesser->m_stageObject->m_taskId;
    work = modules->m_workManageModule->getInt(0x10000041);
    facing = posture->getLr();

    fn_27_34B9BC(
        object, taskId, teamId, team->getTeamValue()->getValue(), position, work, facing);
    return 1;
}
