#include <math.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/so_module_accesser.h>
#include <types.h>

#pragma force_active on
#pragma fp_contract off

struct Self {
    char pad[0x60];
    soModuleAccesser* owner;
};

struct Offsets {
    float base[8];
    float spread[8];
};

struct OffsetConstants {
    float angles[8];
    Offsets offsets;
};

extern "C" {
extern const float lbl_27_rodata_7EF0[];
extern const OffsetConstants lbl_27_rodata_7EF8;
extern char lbl_27_data_457C0[];
extern char lbl_27_data_CDF8[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_492C(void*);
}

__declspec(force_export) static const float negativeDirection[1] = {-1.0f};
static const float zero[1] = {0.0f};
static const float positiveDirection[1] = {1.0f};
__declspec(force_export) static const float angleLimit[1] = {20.0f};
static const float epsilon[1] = {1.1754943508222875e-38f};
static const float threshold[1] = {1.1920928955078125e-7f};
static const float degrees[1] = {57.295780181884766f};
static const float positiveAngle[1] = {90.0f};
static const float negativeAngle[1] = {-90.0f};
__declspec(force_export) static const float alignment[1] = {0.0f};

#pragma always_inline on
static inline void applyVelocityTransform(
    soModuleAccesser* owner, soKineticEnergy*& energy, const float* constants
) {
    float scale = owner->getPostureModule().getScale();
    Vec3f position = owner->getPostureModule().getPos();
    Vec3f rotation;
    Vec3f modelScale;

    energy = static_cast<soKineticEnergy*>(
        __dynamic_cast(
            owner->getKineticModule().getEnergy(0), 0,
            lbl_27_data_457C0, lbl_27_data_CDF8, 1
        )
    );

    float direction = owner->getPostureModule().getLr();
    Vec2f velocity;
    Vec2f::copy(velocity, energy->getSpeed());
    float sum = velocity.m_x * velocity.m_x + velocity.m_y * velocity.m_y;
    float magnitude;

    if ((float)(double)nw4r::math::FAbs(sum) <= epsilon[0]) {
        magnitude = zero[0];
    } else {
        magnitude = sum * rsqrtf(sum);
    }

    float angle;
    if (magnitude > threshold[0]) {
        angle = -(float)atan2(velocity.m_y, velocity.m_x * direction);
    } else {
        angle = zero[0];
    }

    rotation.m_x = degrees[0] * angle;
    rotation.m_y = (positiveDirection[0] == direction) ? positiveAngle[0] : negativeAngle[0];
    rotation.m_z = zero[0];

    modelScale.m_x = scale;
    modelScale.m_y = scale;
    modelScale.m_z = scale;

owner->getModelModule().setNodeSRT(
        0, &modelScale, &rotation, &position
    );
    owner->getPostureModule().setRot(&rotation, 0);
}
#pragma always_inline reset

extern "C" void fn_27_3A9BB8(void* arg0) {
    Self* self = static_cast<Self*>(arg0);
    const float* constants = lbl_27_rodata_7EF0;
    int state = self->owner->getStatusModule().getStatusKind();

    if (state == 1) {
        soKineticEnergy* energy;
        soModuleAccesser* owner = self->owner;
        applyVelocityTransform(owner, energy, constants);
        return;
    }

    if (state == 2) {
        float scale = self->owner->getPostureModule().getScale();
        Vec3f position = self->owner->getPostureModule().getPos();
        Vec3f rotation = self->owner->getPostureModule().getRot(0);
        Vec3f modelScale;
        const Offsets offsets = {
            {2.0f, 4.0f, 6.0f, 8.0f, 10.0f, 12.0f, 14.0f, 16.0f},
            {2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f, 9.0f}
        };
        u32 index = self->owner->getWorkManageModule().getInt(0x20000000);

        switch (index) {
        case 0:
        case 2:
        case 4:
        case 6:
            rotation.m_x +=
                offsets.base[index] + offsets.spread[index] * randf();
            break;
        case 1:
        case 3:
        case 5:
            rotation.m_x -=
                offsets.base[index] + offsets.spread[index] * randf();
            break;
        }

        modelScale.m_x = scale;
        modelScale.m_y = scale;
        modelScale.m_z = scale;

        self->owner->getModelModule().setNodeSRT(
            0, &modelScale, &rotation, &position
        );
        return;
    }

    fn_27_492C(arg0);
}
