#pragma push
#pragma scheduling on
#include <nw4r/math/math_types.h>
#pragma pop

#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <mt/mt_vector.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>
#include <revolution/MTX/vec.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active off

#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale

inline Vec3f scaledVector(const Vec3f& v, float scale) {
    Vec3f result;
    LocalScale(reinterpret_cast<const Vec*>(&v),
               reinterpret_cast<Vec*>(&result), scale);
    return result;
}

inline void addVector(Vec3f& pos, const Vec3f& delta) {
    Vec3fAddPS(&pos, &pos, &delta);
}
}

#pragma force_active on

class Class_6700 {
public:
    virtual void fn_119_58E4();
    virtual void fn_119_11708();
    virtual void fn_119_13614();
    virtual void fn_119_1360C();
    virtual void fn_119_13604();
    virtual void fn_119_135FC();
    virtual void fn_119_135F4();
    virtual void fn_119_135EC();
    virtual void fn_119_135E4();
    virtual void fn_119_135DC();
    virtual void fn_119_135D4();
    virtual void fn_119_135CC();
    virtual float fn_119_135C4(unsigned int index);
    virtual void fn_119_135BC();
    virtual void fn_119_1356C();
    virtual void fn_119_135B4();
    virtual void fn_119_135A4(float value, unsigned int index);
    virtual bool fn_119_13594(unsigned int index);
    virtual void fn_119_13584(unsigned int index);
};

extern "C" {
extern const float lbl_119_rodata_68[];
extern const char lbl_119_data_5CF4[], lbl_119_data_1374[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_119_897C(Vec3f*);
Vec3f* fn_119_8F00(Vec3f*, float, float, float);
void fn_119_F4A4(Vec3f*, const Vec3f*, const Vec3f*);
void fn_8003DE70(Vec3f*);
}

static inline Class_6700* fn_119_F4C8_wm(soModuleAccesser* accesser) {
    return reinterpret_cast<Class_6700*>(
        accesser->m_enumerationStart->m_workManageModule);
}

static inline void resetEnergy(
    soKineticEnergy* energy, Vec2f* speed, soModuleAccesser* accesser,
    const float* constants) {
    Vec3f tmp;
    energy->resetEnergy(
        0, speed,
        fn_119_8F00(&tmp, constants[0], constants[0], constants[0]),
        accesser);
}

extern "C" void fn_119_F4C8(void*, soModuleAccesser* accesser) {
    const float* constants = lbl_119_rodata_68;

    switch (accesser->getStatusModule().getStatusKind()) {
    case 0x122:
        if (fn_119_F4C8_wm(accesser)->fn_119_13594(0x22000012)) {
            fn_119_F4C8_wm(accesser)->fn_119_135A4(
                constants[1], 0x21000008);
        }
        break;

    case 0x123: {
        Vec3f pos = accesser->getPostureModule().getPos();
        Vec3f b;
        Vec3f a;

        b.m_x = fn_119_F4C8_wm(accesser)->fn_119_135C4(0x21000004);
        b.m_y = fn_119_F4C8_wm(accesser)->fn_119_135C4(0x21000005);
        b.m_z = pos.m_z;

        fn_119_F4A4(&a, &b, &pos);
        float len = fn_119_897C(&a);
        float thr = fn_119_F4C8_wm(accesser)->fn_119_135C4(0x2100000F);

        if (len <= thr) {
            pos = b;
            fn_119_F4C8_wm(accesser)->fn_119_13584(0x22000013);
        } else {
            fn_8003DE70(&a);
            Vec3fAddPS(&pos, &pos, &static_cast<const Vec3f&>(scaledVector(a, thr)));

            Vec3f rot = accesser->getModelModule().getNodeRotate(11);
            const soModuleEnumeration* modules = accesser->m_enumerationStart;
            soPostureModule* posture = modules->m_postureModule;
            Class_6700* work =
                reinterpret_cast<Class_6700*>(modules->m_workManageModule);
            rot.m_x = constants[7] +
                (work->fn_119_135C4(0x2100000A) * posture->getLr() -
                 constants[8]);

            if (rot.m_x < constants[0])
                rot.m_x += constants[9];
            else if (rot.m_x > constants[9])
                rot.m_x -= constants[9];

            accesser->getModelModule().setNodeRotate(11, &rot);
        }

        accesser->getPostureModule().setPos(&pos);
    }
    case 0x124:
        if (fn_119_F4C8_wm(accesser)->fn_119_13594(0x22000016)) {
            soKineticEnergy* energy = static_cast<soKineticEnergy*>(
                __dynamic_cast(accesser->getKineticModule().getEnergy(1), 0,
                               lbl_119_data_5CF4, lbl_119_data_1374, 1));

            float value = soValueAccesser::getConstantFloat(accesser, 0xFC6, 0);
            Vec2f speed;
            speed.m_x = constants[0];
            speed.m_y = -value;

            resetEnergy(energy, &speed, accesser, constants);

            float* e = reinterpret_cast<float*>(energy);
            e[4] = constants[0];
            e[5] = value;
            e[7] = constants[3];
            e[6] = constants[0];
            reinterpret_cast<unsigned char*>(energy)[5] |= 0x80;
        }
        break;
    }
}
