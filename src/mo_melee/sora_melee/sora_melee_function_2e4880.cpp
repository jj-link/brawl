#include <types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <math.h>
#include <so/stageobject.h>
#include <so/kinetic/so_kinetic_energy.h>

#pragma fp_contract off
#pragma force_active on

namespace {

struct RotationOffsets {
    float minimum[8];
    float range[8];
};

}

extern "C" {
extern char lbl_27_data_457C0[], lbl_27_data_CDF8[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_492C(void*);
}

namespace {

__declspec(force_export) static const float negativeDirection[1] = {-1.0f};
static const float zero[1] = {0.0f};
static const float positiveDirection[1] = {1.0f};
__declspec(force_export) static const float angleLimit[1] = {20.0f};
static const float epsilon[1] = {1.1754943508222875e-38f};
static const float threshold[1] = {1.1920928955078125e-07f};
static const float degrees[1] = {57.29578f};
static const float positiveAngle[1] = {90.0f};
static const float negativeAngle[1] = {-90.0f};
__declspec(force_export) static const float alignment[1] = {0.0f};

inline void updateSpeedRotation(StageObject* self) {


    soModuleAccesser* accesser = self->m_moduleAccesser;
    float scale = accesser->getPostureModule().getScale();
    Vec3f position = accesser->getPostureModule().getPos();
    soKineticEnergy* energy = static_cast<soKineticEnergy*>(__dynamic_cast(
        accesser->getKineticModule().getEnergy(0), 0,
        lbl_27_data_457C0, lbl_27_data_CDF8, 1));
    float lr = accesser->getPostureModule().getLr();
    Vec2f speed;
    Vec2f::copy(speed, energy->getSpeed());
    float sum = speed.m_x * speed.m_x + speed.m_y * speed.m_y;

    float length;
    if ((float)(double)nw4r::ut::Abs(sum) <= epsilon[0]) {
        length = zero[0];
    } else {
        length = sum * rsqrtf(sum);
    }

    float angle;
    if (length > threshold[0]) {
        angle = -(float)atan2(speed.m_y, speed.m_x * lr);
    } else {
        angle = zero[0];
    }

    Vec3f rotation;
    rotation.m_x = degrees[0] * angle;
    rotation.m_y = positiveDirection[0] == lr ? positiveAngle[0] : negativeAngle[0];
    rotation.m_z = zero[0];

    Vec3f nodeScale(scale, scale, scale);
    accesser->getModelModule().setNodeSRT(0, &nodeScale, &rotation, &position);
    accesser->getPostureModule().setRot(&rotation, 0);
}

inline RotationOffsets randomRotationOffsets() {
    const RotationOffsets offsets = {
        {2.0f, 4.0f, 6.0f, 8.0f, 10.0f, 12.0f, 14.0f, 16.0f},
        {2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f, 9.0f}
    };
    return offsets;
}

}

extern "C" void fn_27_2E4880(StageObject* self) {
    int kind = self->m_moduleAccesser->getStatusModule().getStatusKind();

    if (kind == 1) {
        updateSpeedRotation(self);
    } else if (kind == 2) {
        float scale = self->m_moduleAccesser->getPostureModule().getScale();
        Vec3f position = self->m_moduleAccesser->getPostureModule().getPos();
        Vec3f rotation = self->m_moduleAccesser->getPostureModule().getRot(0);
        const RotationOffsets offsets = randomRotationOffsets();
        int type = self->m_moduleAccesser->getWorkManageModule().getInt(0x20000000);

        switch (type) {
        case 0:
        case 2:
        case 4:
        case 6:
            rotation.m_x += offsets.minimum[type] + offsets.range[type] * randf();
            break;
        case 1:
        case 3:
        case 5:
            rotation.m_x -= offsets.minimum[type] + offsets.range[type] * randf();
            break;
        }

        Vec3f nodeScale(scale, scale, scale);
        self->m_moduleAccesser->getModelModule().setNodeSRT(0, &nodeScale, &rotation, &position);
    } else {
        fn_27_492C(self);
    }
}
