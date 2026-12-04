#pragma scheduling off
#pragma optimization_level 2
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/stageobject.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

class Class_CB50 {
public:
    virtual void fn_96_28D0();
    virtual void fn_96_23378();
    virtual void fn_96_23B90();
    virtual void fn_96_23B8C();
    virtual void fn_96_23B88();
    virtual void fn_96_23B84();
    virtual void fn_96_23B7C();
    virtual void fn_96_23BC4();
    virtual void fn_96_23BBC();
    virtual void fn_96_23BB4();
    virtual void fn_96_23BAC();
    virtual void fn_96_23BA4();
    virtual void fn_96_23B3C();
    virtual void fn_96_23B70();
    virtual void fn_96_23B64();
    virtual void fn_96_23B5C(Vec3f*, unsigned long);
    virtual void fn_96_23B50();
};

class Class_CD28 {
public:
    virtual void fn_96_28D0();
    virtual void fn_96_2331C();
    virtual void fn_96_23D84();
    virtual void fn_96_23D7C();
    virtual void fn_96_23D74();
    virtual void fn_96_23D6C();
    virtual void fn_96_23D64();
    virtual void fn_96_23D5C();
    virtual void fn_96_23D54();
    virtual void fn_96_23D4C();
    virtual void fn_96_23D44();
    virtual void fn_96_23D3C();
    virtual void fn_96_23D34();
    virtual void fn_96_23D2C();
    virtual void fn_96_23CDC();
    virtual void fn_96_23D24(Vec3f*, unsigned long);
    virtual void fn_96_23D14();
};

struct KirbyState {
    char pad0[0x50];
    float x50, x54;
    char pad58[4];
    float x5c;
    char pad60[0x30];
    float x90, x94, x98;
};

extern "C" {
extern const float lbl_96_rodata_48[];
extern const char lbl_96_data_AF64[], lbl_96_data_5E00[];
extern const char lbl_96_data_608[], lbl_96_data_68D8[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
KirbyState* fn_96_B488(void*);
Vec3f* fn_96_BC54(Vec3f*, float, float, float);
void fn_96_15378(soModuleAccesser*, Vec2f*);
void fn_96_154C0(soModuleAccesser*);
void fn_96_15740(soModuleAccesser*);
void fn_96_15808(soModuleAccesser*);
}

inline double roundedAbs(float x) {
    return static_cast<float>(static_cast<double>(nw4r::math::FAbs(x)));
}

inline void breakToSpeed(float&) {}

inline float adjustedBrake(float& amount, float speed, float zero) {
    if (speed > zero)
        amount = -amount;
    return amount;
}

inline float clampSpeed(float speed, float min, float max) {
    float clamped = nw4r::math::FSelect(speed - min, speed, min);
    return nw4r::math::FSelect(clamped - max, max, clamped);
}

extern "C" void fn_96_14C04(void*, soModuleAccesser* a) {
    struct {
        Vec2f change, velocity, air;
        Vec3f reset, rotation;
    } vectors;

    const float* c = lbl_96_rodata_48;

    if (a->getSituationModule().getKind() == 0) {
        const soModuleEnumeration* modules = a->m_enumerationStart;
        Class_CB50* posture =
            reinterpret_cast<Class_CB50*>(modules->m_postureModule);
        soGroundModule* ground = modules->m_groundModule;

        short flag = 1;
        __dynamic_cast(modules->m_kineticModule->getEnergy(3), 0,
                       lbl_96_data_AF64, lbl_96_data_5E00, flag);

        KirbyState* p = fn_96_B488(__dynamic_cast(
            a->m_stageObject, 0x3c,
            lbl_96_data_608, lbl_96_data_68D8, flag));

        float angle = p->x5c;
        vectors.rotation.m_x = c[3] * angle;
        vectors.rotation.m_y = c[1];
        vectors.rotation.m_z = c[1];
        posture->fn_96_23B5C(&vectors.rotation, 0);
        posture->fn_96_23B50();
        a->m_stageObject->updateNodeSRT();

        float dead = soValueAccesser::getConstantFloat(a, 0xfb3, 0);
        float limit = soValueAccesser::getConstantFloat(a, 0xfb4, 0);

        if (static_cast<float>(
                static_cast<double>(nw4r::math::FAbs(angle))) < dead)
            angle = c[1];
        if (angle > limit)
            angle = limit;
        if (angle < -limit)
            angle = -limit;

        float friction = ground->getDownFriction(0);
        float accel, brake;

        if (static_cast<float>(
                static_cast<double>(nw4r::math::FAbs(angle))) < c[4]) {
            float value = soValueAccesser::getConstantFloat(a, 0xbbc, 0);
            accel = c[1];
            brake = friction * (p->x54 * value);
            float speed = p->x94;
            float brakeAmount = brake;
            double absSpeed = roundedAbs(speed);
            double absBrake = roundedAbs(brake);
            speed = (absBrake > absSpeed) ? speed :
                (speed > accel ? (brakeAmount = -brakeAmount) : brakeAmount);
            brake = speed;
        } else {
            float value = soValueAccesser::getConstantFloat(a, 0xfb5, 0);
            accel = (c[0] + (c[0] - friction)) * (p->x50 * value);
            brake = c[1];
        }

        p->x98 = p->x90 * (accel + brake);
        p->x94 = p->x94 * p->x90;

        float max = soValueAccesser::getConstantFloat(a, 0xfb6, 0);
        float min = -max;
        float speed = p->x94;
        p->x94 = clampSpeed(speed, min, max);

        float sum = p->x94 + p->x98;
        if (sum < min)
            p->x98 = min - p->x94;
        else if (sum > max)
            p->x98 = max - p->x94;

        p->x94 = p->x94 + p->x98;
        float increment;
        float slope = p->x54;
        increment = p->x98;
        vectors.change.m_x = slope * increment;
        vectors.change.m_y = -p->x50 * increment;
        vectors.velocity.m_x = slope * p->x94;
        vectors.velocity.m_y = -p->x50 * p->x94;
        fn_96_15378(a, &vectors.velocity);
    } else {
        vectors.air.m_x = c[1];
        vectors.air.m_y =
            -soValueAccesser::getConstantFloat(a, 0xfb7, 0);
        fn_96_15378(a, &vectors.air);

        Class_CB50* posture = reinterpret_cast<Class_CB50*>(
            a->m_enumerationStart->m_postureModule);
        KirbyState* p = fn_96_B488(__dynamic_cast(
            a->m_stageObject, 0x3c,
            lbl_96_data_608, lbl_96_data_68D8, 1));

        p->x94 = c[1];
        p->x98 = c[1];
        posture->fn_96_23B5C(
            fn_96_BC54(&vectors.reset, c[1], c[1], c[1]), 0);
        posture->fn_96_23B50();
        a->m_stageObject->updateNodeSRT();
    }

    if (a->getSituationModule().getKind() == 0) {
        fn_96_154C0(a);
        fn_96_15808(a);
    } else {
        fn_96_15740(a);
    }
}