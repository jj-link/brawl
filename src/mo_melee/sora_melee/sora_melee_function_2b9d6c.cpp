#include <types.h>
#include <so/kinetic/so_kinetic_energy.h>
#pragma force_active on
#pragma optimization_level 4

extern "C" const float lbl_27_rodata_5EBC;

struct Class_1E0A8_base {
    char pad[0xf8];
};

class Class_1E0A8 : public Class_1E0A8_base {
public:
    virtual bool fn_27_E6C88() const;
    virtual void fn_27_E640C(soModuleAccesser*);
    virtual Vec2f fn_27_E641C();
    virtual Vec3f fn_27_CCA6C();
};

struct ItemKineticData {
    char pad0[0x38];
    s32 kineticType;
    char pad3c[0x8c - 0x3c];
    soKineticEnergy energy8C;
    char pad94[0xd8 - 0x94];
    soKineticEnergy energyD8;
    char pade0[0xf8 - 0xe0];
    soKineticEnergy energyF8;
    char pad100[0x130 - 0x100];
    soKineticEnergy energy130;
    char pad138[0x1b4 - 0x138];
    soKineticEnergy energy1B4;
    char pad1bc[0x200 - 0x1bc];
    soKineticEnergy energy200;
    char pad208[0x23c - 0x208];
    soKineticEnergy energy23C;
    char pad244[0x250 - 0x244];
    soKineticEnergy energy250;
    char pad258[0x280 - 0x258];
    soKineticEnergy energy280;
};

static inline void addSpeed(register Vec3f* sum, register const Vec3f* speed) {
    register f32 deltaZ;
    register f32 deltaXY;
    register f32 z;
    register f32 xy;
    asm {
        psq_l xy, 0(sum), 0, 0
        psq_l deltaXY, 0(speed), 0, 0
        psq_l z, 8(sum), 1, 0
        psq_l deltaZ, 8(speed), 1, 0
        ps_add xy, xy, deltaXY
        ps_add z, z, deltaZ
        psq_st xy, 0(sum), 0, 0
        psq_st z, 8(sum), 1, 0
    }
}

extern "C" Vec3f fn_27_2B9D6C(ItemKineticData* kinetic, const soKineticEnergy::AttributeFlag& attributes) {
    const f32 zero = lbl_27_rodata_5EBC;
    Vec3f out(zero, zero, zero);
    if (kinetic->kineticType == -1) {
        return out;
    }
    if (attributes.m_signedMask & soKineticEnergy::ATTRIBUTE_MASK_EXTERN) {
        if (kinetic->energy23C.isEnable()) {
            const Vec3f speed = kinetic->energy23C.getSpeed3f();
            addSpeed(&out, &speed);
        }
        if (kinetic->energy280.isEnable()) {
            const Vec3f speed = kinetic->energy280.getSpeed3f();
            addSpeed(&out, &speed);
        }
    }
    if ((attributes.m_signedMask & soKineticEnergy::ATTRIBUTE_MASK_GROUND) && (kinetic->energy250.isEnable())) {
        const Vec3f speed = kinetic->energy250.getSpeed3f();
        addSpeed(&out, &speed);
    }
    if (attributes.m_signedMask & soKineticEnergy::ATTRIBUTE_MASK_MAIN) {
        if (kinetic->energy8C.isEnable()) {
            const Vec3f speed = kinetic->energy8C.getSpeed3f();
            addSpeed(&out, &speed);
        }
        if (kinetic->energyD8.isEnable()) {
            const Vec3f speed = kinetic->energyD8.getSpeed3f();
            addSpeed(&out, &speed);
        }
        if (kinetic->energyF8.isEnable()) {
            const Vec3f speed = kinetic->energyF8.getSpeed3f();
            addSpeed(&out, &speed);
        }
        if (kinetic->energy130.isEnable()) {
            const Vec3f speed = kinetic->energy130.getSpeed3f();
            addSpeed(&out, &speed);
        }
        if (kinetic->energy1B4.isEnable()) {
            const Vec3f speed = kinetic->energy1B4.getSpeed3f();
            addSpeed(&out, &speed);
        }
        if (kinetic->energy200.isEnable()) {
            const Vec3f speed = kinetic->energy200.getSpeed3f();
            addSpeed(&out, &speed);
        }
    }
    return out;
}
