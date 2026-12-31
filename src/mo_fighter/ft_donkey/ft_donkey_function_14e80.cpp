#include <so/stageobject.h>
#pragma force_active on

struct DonkeyLaunchFlags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct DonkeyLaunchParam {
    int resource, team, teamOwner, teamAnother, index, owner;
    int reserved0, reserved1;
    Vec3f position;
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    DonkeyLaunchFlags flags;
};

struct DonkeyLaunchObject : StageObject {
    unsigned char padding[0x1F8C - 0x64];
    const float* parameters;
};

struct DonkeyEnergy {
    unsigned char prefix[5];
    unsigned char flags;
    unsigned char padding[2];
    Vec2f speed, acceleration, brake, speedLimit, speedMax;
};

extern "C" {
extern const float lbl_92_rodata_B8[];
extern const char lbl_92_data_7A30[], lbl_92_data_1874[];
void fn_27_1D8370(void*, const DonkeyLaunchParam*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_8003DC64(Vec2f*, float, Vec2f*);
void fn_92_BA0C(Vec2f*, const Vec2f*);
}

#pragma opt_propagation off
extern "C" void fn_92_14E80(DonkeyLaunchObject* object, int resource, int parameter,
    const Vec3f* position, float angle, float power, float scaleArgument, float offsetArgument,
    int reverse)
{
    float target;
    float scale = scaleArgument;
    const float offset = offsetArgument;
    const float* constants = lbl_92_rodata_B8;
    float facing = angle <= constants[4] ? constants[0] : constants[1];

    DonkeyLaunchParam initialize;
    initialize.resource = resource;
    initialize.team = 0xffff;
    initialize.teamOwner = 0xffff;
    initialize.teamAnother = 0xffff;
    initialize.index = -1;
    initialize.owner = -1;
    initialize.reserved0 = 0;
    initialize.reserved1 = 0;
    __memcpy(&initialize.position, position, sizeof(Vec3f));
    initialize.facing = facing;
    initialize.parameter = parameter;
    initialize.variant = 0;
    initialize.situation = 2;
    initialize.status = 0x80;
    initialize.reserved2 = 0;
    initialize.motion = 0x35f;
    initialize.reserved3 = 0;
    initialize.flags.first = 1;
    initialize.flags.second = 0;
    initialize.flags.third = 0;
    initialize.flags.fourth = 0;
    initialize.flags.fifth = 1;
    initialize.flags.sixth = 0;
    initialize.flags.seventh = 0;
    initialize.flags.eighth = 0;
    initialize.flags.ninth = 0;
    initialize.flags.tenth = 0;
    fn_27_1D8370(object, &initialize);

    int status = reverse ? 1 : 0;
    object->m_moduleAccesser->getWorkManageModule().onFlag(0x12000000);
    object->m_moduleAccesser->getStatusModule().changeStatusForce(status, object->m_moduleAccesser);

    Vec3f rotation;
    rotation.m_x = constants[2];
    rotation.m_y = constants[2];
    rotation.m_z = constants[5] * angle;
    object->m_moduleAccesser->getPostureModule().setRot(&rotation, 0);

    DonkeyEnergy* energy = static_cast<DonkeyEnergy*>(__dynamic_cast(
        object->m_moduleAccesser->getKineticModule().getEnergy(0), 0,
        lbl_92_data_7A30, lbl_92_data_1874, static_cast<short>(1)));

    Vec2f zero;
    zero.m_x = constants[2];
    zero.m_y = constants[2];
    Vec2f speed;
    float vertical;
    if (reverse) {
        vertical = object->parameters[2];
    } else {
        vertical = object->parameters[1];
    }
    vertical *= scale;
    speed.m_x = constants[2];
    speed.m_y = vertical;

    object->m_moduleAccesser->getCollisionAttackModule().setPowerMul(power);
    object->m_moduleAccesser->getPostureModule().setScale(constants[0]);

    float rate;
    const float* params = object->parameters;
    target = offset * params[4];
    const float duration = params[3];
    if (duration > constants[2]) {
        float difference = target;
        difference -= offset;
        rate = difference / duration;
    }
    object->m_moduleAccesser->getPostureModule().setScale(offset);
    object->m_moduleAccesser->getWorkManageModule().setFloat(target, 0x21000000);
    object->m_moduleAccesser->getWorkManageModule().setFloat(rate, 0x21000001);

    fn_8003DC64(&speed, angle, &speed);
    fn_92_BA0C(&energy->speed, &speed);
    fn_92_BA0C(&energy->acceleration, &zero);
    fn_92_BA0C(&energy->speedLimit, &zero);
    fn_92_BA0C(&energy->brake, &speed);
    fn_92_BA0C(&energy->speedMax, &speed);
    energy->flags |= 0x80;
    object->updateNodeSRT();
}
