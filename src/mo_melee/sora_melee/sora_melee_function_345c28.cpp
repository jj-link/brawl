#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>
#include <ft/ft_common_data_accesser.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/stageobject.h>

using nw4r::math::VEC3;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Object_vptr_0* slot2();
    virtual void slot3();
    virtual int slot4(unsigned long);
    virtual void slot5();
    virtual int slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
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
    virtual int slot21(int);
    virtual float slot22();
};
extern "C" {
extern char lbl_27_data_8CB88[];
extern char lbl_27_data_C938[];
extern char lbl_27_data_2C0C0[];
extern char lbl_27_data_CBA0[];
extern char lbl_27_data_31AD8[];
extern float lbl_27_rodata_7890;
void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_27_192278(void*, unsigned long);
void fn_27_1E1B14(void*, int, int, void*, int, int, VEC3*, u32, u32, int, int, int, int, int, int, int, int, int);
void fn_27_34B9BC(void*, int, int, void*, Vec3f*, int, float);

int fn_27_345C28(void* unused, Object_vptr_0* obj, soModuleAccesser* ctx) {
    VEC3 v;
    unused = ctx;
    if (obj->slot6() == 13) {
        ctx = (soModuleAccesser*)__dynamic_cast(obj, 0, lbl_27_data_8CB88, lbl_27_data_C938, 0);
        if (!ctx) return 0;
        Object_vptr_0* c = (Object_vptr_0*)__dynamic_cast(((soModuleAccesser*)unused)->m_enumerationStart->m_resourceModule->getResourceIdAccesser(), 0, lbl_27_data_2C0C0, lbl_27_data_CBA0, 1);
        int id = c->slot21(15);
        VEC3 tmp;
        Vec3f pos = ((soModuleAccesser*)unused)->m_enumerationStart->m_modelModule->getNodeGlobalPosition(0, false);
        float y = fn_27_192278(unused, 0xfa3);
        const int sign = ((soModuleAccesser*)unused)->m_enumerationStart->m_postureModule->getLr() < lbl_27_rodata_7890 ? -1 : 1;
        float f30 = (float)sign;
        float x = fn_27_192278(unused, 0xfa2);
        x *= f30;
        tmp.x = x;
        tmp.y = y;
        tmp.z = lbl_27_rodata_7890;
        register float scale = ((soModuleAccesser*)unused)->m_enumerationStart->m_postureModule->getScale();
        register Vec3f* ppos = &pos;
        register VEC3* delta = &tmp;
        register f32 xy;
        register f32 sumXY;
        register f32 z;
        register f32 scaledZ;
        register f32 sumZ;
        register f32 scaledXY;
        asm { psq_l xy, VEC3.x(delta), 0, 0 }
        asm { psq_l z, VEC3.z(delta), 1, 0 }
        asm { ps_muls0 scaledXY, xy, scale }
        asm { psq_l xy, Vec3f.m_x(ppos), 0, 0 }
        asm { ps_muls0 scaledZ, z, scale }
        asm { psq_l scale, Vec3f.m_z(ppos), 1, 0 }
        asm { ps_add sumXY, xy, scaledXY }
        asm { psq_st scaledXY, VEC3.x(delta), 0, 0 }
        asm { ps_add sumZ, scale, scaledZ }
        asm { psq_st scaledZ, VEC3.z(delta), 1, 0 }
        asm { psq_st sumXY, Vec3f.m_x(ppos), 0, 0 }
        asm { psq_st sumZ, Vec3f.m_z(ppos), 1, 0 }
        ppos->m_z = ((soModuleAccesser*)unused)->m_enumerationStart->m_groundModule->getZ();
        soPostureModule* posture = ((soModuleAccesser*)unused)->m_enumerationStart->m_postureModule;
        Object_vptr_0* p18 = (Object_vptr_0*)((soModuleAccesser*)unused)->m_enumerationStart->m_teamModule;
        int owner = ((soModuleAccesser*)unused)->m_stageObject->m_taskId;
        unused = (void*)((soModuleAccesser*)unused)->m_enumerationStart->m_workManageModule->getInt(0x10000041);
        y = posture->getLr();
        void* v = p18->slot2()->slot2();
        fn_27_34B9BC(ctx, owner, id, v, ppos, (int)unused, y);
        return 1;
    }
    if (obj->slot6() == 14) {
        soResourceModule* mod;
        int owner;
        void* b = __dynamic_cast(obj, 0, lbl_27_data_31AD8, lbl_27_data_C938, 0);
        if (!b) return 0;
        v.x = lbl_27_rodata_7890;
        v.y = lbl_27_rodata_7890;
        v.z = lbl_27_rodata_7890;
        mod = ((soModuleAccesser*)unused)->m_enumerationStart->m_resourceModule;
        owner = ((soModuleAccesser*)unused)->m_stageObject->m_taskId;
        void* data = g_ftCommonDataAccesser.getData(Fighter_Kirby);
        unused = **(char***)((char*)data + 0x64);
        Object_vptr_0* target = (Object_vptr_0*)__dynamic_cast(mod->getResourceIdAccesser(), 0, lbl_27_data_2C0C0, lbl_27_data_CBA0, 1);
        int id = target->slot21(15);
        fn_27_1E1B14(b, owner, id, (char*)unused + 0x230, 0, 0, &v, 0xffff,
                     0xffff, 0, 1, 0, -1, 0, 0, 2, 0, 0);
        return 1;
    }
    return 0;
}
}