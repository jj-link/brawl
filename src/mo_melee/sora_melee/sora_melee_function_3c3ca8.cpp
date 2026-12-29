#include <types.h>
#include <ef/ef_id.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <so/so_module_accesser.h>
#include <so/controller/so_controller_module_impl.h>
#include <so/effect/so_effect_module_impl.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/model/so_model_module_simple.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/situation/so_situation_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>

#pragma force_active on
#pragma pool_fp_consts on

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
float fn_27_192278(void*, unsigned long);
void fn_27_3C710C(void*, const Vec2f*, float);
void fn_27_3C73F8(void*);
extern char lbl_27_data_2E430[];
extern char lbl_27_data_2E5F8[];
extern char lbl_27_data_CDF8[];
}

#define SLOT(n) virtual void slot##n()

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    SLOT(0); SLOT(1); SLOT(2); SLOT(3); SLOT(4); SLOT(5); SLOT(6); SLOT(7);
    SLOT(8); SLOT(9); SLOT(10);
    virtual void processCamera();
    SLOT(12); SLOT(13); SLOT(14); SLOT(15); SLOT(16);
    virtual void renderOpa();
    SLOT(18); SLOT(19); SLOT(20);
    virtual void init();
    SLOT(22); SLOT(23); SLOT(24); SLOT(25); SLOT(26); SLOT(27); SLOT(28);
    SLOT(29); SLOT(30); SLOT(31); SLOT(32); SLOT(33); SLOT(34); SLOT(35);
    SLOT(36); SLOT(37); SLOT(38); SLOT(39);
    virtual int slot40();
};

#undef SLOT

struct SpeedAttributeFlag {
    short mask;
    SpeedAttributeFlag(short value) : mask(value) {}
};

#define KINETIC_SLOT(n) virtual void slot##n()
class KineticModule {
public:
    KINETIC_SLOT(0); KINETIC_SLOT(1); KINETIC_SLOT(2);
    KINETIC_SLOT(3); KINETIC_SLOT(4); KINETIC_SLOT(5);
    virtual void* getEnergy(int);
    KINETIC_SLOT(7); KINETIC_SLOT(8); KINETIC_SLOT(9);
    KINETIC_SLOT(10); KINETIC_SLOT(11); KINETIC_SLOT(12);
    virtual Vec2f getSumSpeed(SpeedAttributeFlag);
};
#undef KINETIC_SLOT

inline KineticModule* kineticModule(soModuleAccesser* owner) {
    return reinterpret_cast<KineticModule*>(owner->m_enumerationStart->m_kineticModule);
}

struct Energy {
    char pad[8];
    Vec2f speed;
};

struct EffectRotation : Vec3f {
    EffectRotation(float lr) {
        m_x = 0.0f;
        m_y = 1.0f == lr ? 1.5707963705062866f : -1.5707963705062866f;
        m_z = 0.0f;
    }
};

inline void requestJointEffect(soModuleAccesser* owner, int joint, float lr) {
    const EffectRotation& rotation = EffectRotation(lr);
    const soModuleEnumeration* modules = owner->m_enumerationStart;
    soEffectModule* effect = modules->m_effectModule;
    effect->req(static_cast<EfID>(0x1d), &modules->m_modelModule->getNodeGlobalPosition(joint, false),
                const_cast<EffectRotation*>(&rotation), 1.0f, 0, -1);
}

inline Vec3f getEffectPosition(soModuleAccesser* owner, int joint, soEffectModule*& effect) {
    const soModuleEnumeration* modules = owner->m_enumerationStart;
    effect = modules->m_effectModule;
    return modules->m_modelModule->getNodeGlobalPosition(joint, false);
}

inline void emitPositionEffect0(soEffectModule*& effect, const Vec3f& position, const Vec3f& rotation) {
    effect->req(static_cast<EfID>(0x1d), const_cast<Vec3f*>(&position), const_cast<Vec3f*>(&rotation), 1.0f, 0, -1);
}

inline void emitPositionEffect1(const Vec3f& position, const Vec3f& rotation, soEffectModule*& effect) {
    effect->req(static_cast<EfID>(0x1d), const_cast<Vec3f*>(&position), const_cast<Vec3f*>(&rotation), 1.0f, 0, -1);
}

inline void emitPositionEffect2(soEffectModule** effect, const Vec3f* position, const Vec3f* rotation) {
    (*effect)->req(static_cast<EfID>(0x1d), const_cast<Vec3f*>(position), const_cast<Vec3f*>(rotation), 1.0f, 0, -1);
}

inline soModelModule* getJointEffectModel(soModuleAccesser* owner, soEffectModule*& effect) {
    const soModuleEnumeration* modules = owner->m_enumerationStart;
    effect = modules->m_effectModule;
    return modules->m_modelModule;
}

inline void emitPositionEffect4(soEffectModule*& effect, Vec3f* position, EffectRotation* rotation) {
    effect->req(static_cast<EfID>(0x1d), position, rotation, 1.0f, 0, -1);
}

inline void emitPositionEffect5(Vec3f* position, EffectRotation* rotation, soEffectModule*& effect) {
    effect->req(static_cast<EfID>(0x1d), position, rotation, 1.0f, 0, -1);
}

inline soEffectModule& positionEffectModule(soEffectModule*& effect) {
    return *effect;
}

inline Vec3f getJointEffectPosition(const soModuleEnumeration* modules, int joint, soEffectModule*& effect) {
    effect = modules->m_effectModule;
    return modules->m_modelModule->getNodeGlobalPosition(joint, false);
}

inline Vec3f getJointEffectPosition2(soModuleAccesser* owner, int joint, soEffectModule*& effect) {
    const soModuleEnumeration* modules = owner->m_enumerationStart;
    soModelModule* model = modules->m_modelModule;
    effect = modules->m_effectModule;
    return model->getNodeGlobalPosition(joint, false);
}

inline Vec3f getJointEffectPosition3(soModuleAccesser* owner, int joint, soEffectModule*& effect) {
    const soModuleEnumeration* modules = owner->m_enumerationStart;
    soModelModule* model = modules->m_modelModule;
    soEffectModule* module = modules->m_effectModule;
    Vec3f result = model->getNodeGlobalPosition(joint, false);
    effect = module;
    return result;
}

inline void setJointRotation(soModuleAccesser* owner, int joint, float angle) {
    Vec3f rotation = owner->m_enumerationStart->m_modelModule->getNodeRotate(joint);
    rotation.m_x = 57.295780181884766f * angle;
    owner->m_enumerationStart->m_modelModule->setNodeRotate(joint, &rotation);
}

extern "C" void fn_27_3C3CA8(void*, soModuleAccesser* owner) {
    float pool;
    double doublePool;
    pool = 0.0001f;
    pool = 0.0f;
    pool = 1.0f;
    pool = -1.0f;
    pool = 180.0f;
    pool = 0.01745329238474369f;
    pool = 6.2831854820251465f;
    pool = 57.295780181884766f;
    pool = 5.0f;
    pool = 1.5707963705062866f;
    pool = -1.5707963705062866f;
    pool = 0.2f;
    pool = 4.71238899230957f;
    pool = 3.1415927410125732f;
    doublePool = 4503601774854144.0;

    soWorkManageModule* work;
    bool reflected = false;
    Vec2f speed;
    Vec2f::copy(speed, kineticModule(owner)->getSumSpeed(SpeedAttributeFlag(1)));

    if (1.0f == owner->m_enumerationStart->m_workManageModule->getFloat(0x2100000a)) {
        if (owner->m_enumerationStart->m_groundModule->isTouch(static_cast<grCollStatus::TouchMask>(4), 0)) {
            Vec2f normal;
            Vec2f::copy(normal, owner->m_enumerationStart->m_groundModule->getTouchNormal(static_cast<grCollStatus::TouchMask>(4), 0));
            fn_27_3C710C(owner, &normal, 1.0f);
            reflected = true;
        }
    } else {
        if (owner->m_enumerationStart->m_groundModule->isTouch(static_cast<grCollStatus::TouchMask>(2), 0)) {
            Vec2f normal;
            Vec2f::copy(normal, owner->m_enumerationStart->m_groundModule->getTouchNormal(static_cast<grCollStatus::TouchMask>(2), 0));
            fn_27_3C710C(owner, &normal, -1.0f);
            reflected = true;
        }
    }

    if (reflected) {
        float scale = fn_27_192278(owner, 0xfc4);
        long scaled = static_cast<long>(scale * owner->m_enumerationStart->m_workManageModule->getFloat(0x21000005));
        owner->m_enumerationStart->m_workManageModule->setFloat(static_cast<float>(scaled), 0x21000005);
        if (owner->m_enumerationStart->m_workManageModule->getFloat(0x21000005) < 0.0f)
            owner->m_enumerationStart->m_workManageModule->setFloat(0.0f, 0x21000005);
        owner->m_enumerationStart->m_workManageModule->setFloat(
            scale * owner->m_enumerationStart->m_workManageModule->getFloat(0x21000007), 0x21000007);

        Energy* stop = static_cast<Energy*>(__dynamic_cast(
            kineticModule(owner)->getEnergy(3), 0,
            lbl_27_data_2E5F8, lbl_27_data_CDF8, 1));
        stop->speed = Vec2f(-speed.m_x * scale, 0.0f);

        float lr = -owner->m_enumerationStart->m_workManageModule->getFloat(0x2100000a);
        owner->m_enumerationStart->m_workManageModule->setFloat(lr, 0x2100000a);
        owner->m_enumerationStart->m_postureModule->setLr(lr);
        owner->m_enumerationStart->m_postureModule->updateRotYLr();
    }

    if (owner->m_enumerationStart->m_situationModule->getKind() == 0) {
        float y = nw4r::math::FAbs(speed.m_y);
        float magnitude = y * fn_27_192278(owner, 0xfae);
        if (magnitude < fn_27_192278(owner, 0xfaf)) {
            owner->m_enumerationStart->m_workManageModule->onFlag(0x22000016);
        } else {
            Energy* gravity = static_cast<Energy*>(__dynamic_cast(
                kineticModule(owner)->getEnergy(1), 0,
                lbl_27_data_2E430, lbl_27_data_CDF8, 1));
            Energy* stop = static_cast<Energy*>(__dynamic_cast(
                kineticModule(owner)->getEnergy(3), 0,
                lbl_27_data_2E5F8, lbl_27_data_CDF8, 1));
            gravity->speed.m_y = magnitude;

            float stick = owner->m_enumerationStart->m_controllerModule->getStickX();
            if (nw4r::math::FAbs(stick) > fn_27_192278(owner, 0xfab)) {
                work = owner->m_enumerationStart->m_workManageModule;
                float facing = stick > 0.0f ? 1.0f : -1.0f;
                work->setFloat(facing, 0x2100000a);
                work = owner->m_enumerationStart->m_workManageModule;
                float lr = work->getFloat(0x2100000a);
                float vx = work->getFloat(0x21000007);
                vx *= lr;
                stop->speed = Vec2f(vx, 0.0f);
            }

            float angle = owner->m_enumerationStart->m_workManageModule->getFloat(0x21000006);
            int joint = reinterpret_cast<Object_vptr_3c*>(owner->m_stageObject)->slot40() == 5 ? 0x197 : 4;
            setJointRotation(owner, joint, angle);
        }
        owner->m_enumerationStart->m_workManageModule->setInt(0, 0x20000002);
    }

    float x = nw4r::math::FAbs(speed.m_x);
    if (x >= fn_27_192278(owner, 0xfc2)) {
        owner->m_enumerationStart->m_workManageModule->addInt(1, 0x2000000a);
        if (owner->m_enumerationStart->m_workManageModule->getInt(0x2000000a) >= 4) {
            float lr = owner->m_enumerationStart->m_postureModule->getLr();
            Vec3f offset(0.0f, 0.0f, 0.0f);
            offset.m_x = 5.0f * randf();
            offset.m_z = 5.0f * randf();
            Vec3f sum;
            const Vec3f& pos = owner->m_enumerationStart->m_postureModule->getPos();
            Vec3f rotation;
            register Vec3f* out = &sum;
            register const Vec3f* position = &pos;
            register const Vec3f* displacement = &offset;
            register f32 positionXY, offsetXY, positionZ, sumXY, offsetZ, sumZ;
            asm { psq_l positionXY, 0(position), 0, 0 }
            asm { psq_l offsetXY, 0(displacement), 0, 0 }
            asm { psq_l positionZ, 8(position), 1, 0 }
            asm { ps_add sumXY, positionXY, offsetXY }
            asm { psq_l offsetZ, 8(displacement), 1, 0 }
            asm { ps_add sumZ, positionZ, offsetZ }
            asm { psq_st sumXY, 0(out), 0, 0 }
            rotation.m_x = 0.0f;
            asm { psq_st sumZ, 8(out), 1, 0 }
            rotation.m_y = 1.0f == lr ? 1.5707963705062866f : -1.5707963705062866f;
            rotation.m_z = 0.0f;
            owner->m_enumerationStart->m_effectModule->req(ef_ptc_common_dash_smoke, out, &rotation, 1.0f, 0, -1);
            owner->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000a);
        }

        int joint = reinterpret_cast<Object_vptr_3c*>(owner->m_stageObject)->slot40() == 5 ? 0x199 : 6;

        owner->m_enumerationStart->m_workManageModule->addInt(1, 0x2000000b);
        if (owner->m_enumerationStart->m_workManageModule->getInt(0x2000000b) >= 8) {
            EfID effect = reinterpret_cast<Object_vptr_3c*>(owner->m_stageObject)->slot40() == 5
                ? ef_ptc_kb_purin_korogaru : ef_ptc_purin_korogaru;
            owner->m_enumerationStart->m_effectModule->reqFollow(
                effect, joint, &Vec3f(0.0f, 0.0f, 0.0f),
                &Vec3f(0.0f, 0.0f, 0.0f), 1.0f, false, 0, 0, -1);
            owner->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000b);
        }

        owner->m_enumerationStart->m_workManageModule->addInt(1, 0x2000000c);
        if (owner->m_enumerationStart->m_workManageModule->getInt(0x2000000c) >= 4) {
            float lr = owner->m_enumerationStart->m_postureModule->getLr();
            soEffectModule* effect;
            effect->req(static_cast<EfID>(0x1d), &getJointEffectPosition3(owner, joint, effect), &EffectRotation(lr), 1.0f, 0, -1);
            owner->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000c);
        }

        if (!owner->m_enumerationStart->m_workManageModule->isFlag(0x22000013)) {
            owner->m_enumerationStart->m_effectModule->reqCommon(0.0f, 0x23);
            owner->m_enumerationStart->m_workManageModule->onFlag(0x22000013);
        }
    } else {
        owner->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000a);
        owner->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000b);
        owner->m_enumerationStart->m_workManageModule->setInt(0, 0x2000000c);
        if (owner->m_enumerationStart->m_workManageModule->isFlag(0x22000013)) {
            owner->m_enumerationStart->m_effectModule->removeCommon(0x23);
            owner->m_enumerationStart->m_workManageModule->offFlag(0x22000013);
        }
    }

    fn_27_3C73F8(owner);
}
