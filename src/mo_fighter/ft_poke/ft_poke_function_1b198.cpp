#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

#pragma scheduling off

class KineticVt {
public:
    virtual void k0();
    virtual void k1();
    virtual void k2();
    virtual void k3();
    virtual void k4();
    virtual void k5();
    virtual void k6();
    virtual void k7();
    virtual void k8();
    virtual void k9();
    virtual void k10();
    virtual void k11();
    virtual void k12();
    virtual unsigned long long getSpeed(const short&);
};

inline float clampValue(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

extern "C" {
extern const float lbl_116_rodata_7C;
extern const float lbl_116_rodata_80;
}

extern "C" void fn_116_1B198(void*, soModuleAccesser* accesser) {
    int status = accesser->getStatusModule().getStatusKind();

    switch (status) {
    case 0x113:
    case 0x119: {
        struct Local {
            short attributes;
            struct WordPair {
                unsigned long x;
                unsigned long y;
            };
            union Speed {
                WordPair bits;
                float values[2];
            } result, output;
        } local;
        local.attributes = 1;
        KineticVt& kinetic = reinterpret_cast<KineticVt&>(accesser->getKineticModule());
        unsigned long long packed = kinetic.getSpeed(local.attributes);
        local.result.bits.y = static_cast<unsigned long>(packed);
        local.result.bits.x = static_cast<unsigned long>(packed >> 32);
        Vec2f::copy(reinterpret_cast<Vec2f&>(local.output), reinterpret_cast<const Vec2f&>(local.result));
        const Vec2f& speed = reinterpret_cast<Vec2f&>(local.output);

        if (status == 0x119) {
            float a = soValueAccesser::getConstantFloat(accesser, 0xFB2, 0);
            float b = soValueAccesser::getConstantFloat(accesser, 0xFB3, 0);
            float c = soValueAccesser::getConstantFloat(accesser, 0xFB4, 0);
            float d = soValueAccesser::getConstantFloat(accesser, 0xFB5, 0);
            float fraction =
                ((float)(double)nw4r::math::FAbs(speed.m_x) - a) / (b - a);
            float value = c + fraction * (d - c);
            accesser->getMotionModule().setRate(clampValue(value, c, d));
        }

        float power = soValueAccesser::getConstantFloat(accesser, 0xFB9, 0);
        float magnitude = (float)(double)nw4r::math::FAbs(speed.m_x);
        accesser->getCollisionAttackModule().setPowerAddStatus(power * magnitude);
        break;
    }

    case 0x11C: {
        float value = accesser->getControllerModule().getClatterTime(0);
        if (value != accesser->getWorkManageModule().getFloat(0x21000004)) {
            accesser->getMotionModule().setRate(lbl_116_rodata_80);
            accesser->getWorkManageModule().setFloat(value, 0x21000004);
        } else {
            accesser->getMotionModule().setRate(lbl_116_rodata_7C);
        }
        break;
    }
    }
}
