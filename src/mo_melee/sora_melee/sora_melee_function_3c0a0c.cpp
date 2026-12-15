#include <math.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_types.h>
#include <so/so_module_accesser.h>
#include <types.h>

#pragma force_active on

using nw4r::math::VEC3;

struct OwnerBase {
    char pad[0x3c];
};

class Owner : public OwnerBase {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual int kind();
};

extern "C" const float lbl_27_rodata_8080[];

extern "C" void fn_27_3C0A0C(void*, soModuleAccesser* obj) {
    const float* c = lbl_27_rodata_8080;

    obj->m_enumerationStart->m_workManageModule->addInt(1, 0x2000000a);
    if (obj->m_enumerationStart->m_workManageModule->getInt(0x2000000a) >= 10) {
        float angle = c[1];
        if (obj->m_enumerationStart->m_situationModule->getKind() == 0) {
            Vec2f normal;
            Vec2f::copy(normal, obj->m_enumerationStart->m_groundModule->getTouchNormal((grCollStatus::TouchMask)8, 0));
            float y = normal.m_y;
            angle = (float)atan2(-normal.m_x, y);
        }

        float lr = obj->m_enumerationStart->m_postureModule->getLr();
        Vec3f offset(c[1], c[1], c[1]);
        offset.m_x = c[8] * randf();
        offset.m_z = c[8] * randf();

        Vec3f result;
        Vec3f pos = obj->m_enumerationStart->m_postureModule->getPos();
        Vec3f rot;
        register Vec3f* resultPtr = &result;
        register const Vec3f* position = &pos;
        register const Vec3f* displacement = &offset;
        register f32 positionXY, offsetXY, offsetZ, sumXY, positionZ, sumZ;
        asm { psq_l positionXY, 0(position), 0, 0 }
        asm { psq_l offsetXY, 0(displacement), 0, 0 }
        asm { psq_l offsetZ, 8(position), 1, 0 }
        asm { ps_add sumXY, positionXY, offsetXY }
        asm { psq_l positionZ, 8(displacement), 1, 0 }
        asm { ps_add sumZ, offsetZ, positionZ }
        asm { psq_st sumXY, 0(resultPtr), 0, 0 }
        rot.m_x = c[1];
        asm { psq_st sumZ, 8(resultPtr), 1, 0 }
        rot.m_y = c[2] == lr ? c[9] : c[10];
        rot.m_z = angle;

        obj->m_enumerationStart->m_effectModule->req(ef_ptc_common_dash_smoke, resultPtr, reinterpret_cast<Vec3f*>(&rot), c[2], 0, -1);
        obj->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000a);
    }

    obj->m_enumerationStart->m_workManageModule->addInt(1, 0x2000000b);
    if (obj->m_enumerationStart->m_workManageModule->getInt(0x2000000b) >= 10) {
        int kind = reinterpret_cast<Owner*>(obj->m_stageObject)->kind();
        EfID id = ef_ptc_purin_korogaru;
        if (kind == 5)
            id = ef_ptc_kb_purin_korogaru;

        kind = reinterpret_cast<Owner*>(obj->m_stageObject)->kind();
        int bone = 6;
        if (kind == 5)
            bone = 0x199;

        Vec3f rot;
        Vec3f pos;
        pos.m_x = c[1];
        pos.m_y = c[1];
        pos.m_z = c[1];
        rot.m_x = c[1];
        rot.m_y = c[1];
        rot.m_z = c[1];
        obj->m_enumerationStart->m_effectModule->reqFollow(id, bone, &rot, &pos, c[2], false, 0, 0, -1);
        obj->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000b);
    }
}
