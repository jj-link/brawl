#pragma pool_data on
#include <so/so_module_accesser.h>
#include <math.h>
#pragma force_active on

struct IceFlags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct IceInitialize {
    int resource, team, teamOwner, teamAnother, index, owner;
    int reserved0, reserved1;
    Vec3f position;
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    IceFlags flags;
};

struct IceObject {
    unsigned char prefix[0x60];
    soModuleAccesser* accesser;
};

struct IceEnergy {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void reset(int, Vec2f*, Vec3f*, soModuleAccesser*);

    unsigned char byte4, flags;
    unsigned char pad[10];
    Vec2f accel;

    void setAccel(const Vec2f& v) {
        accel.m_x = v.m_x;
        accel.m_y = v.m_y;
        flags |= 0x80;
    }
};

extern "C" {
extern const float lbl_105_rodata_88[];
extern const char lbl_105_data_8D94[], lbl_105_data_2D50[];

void fn_27_1D8370(void*, const IceInitialize*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    soModuleAccesser*, unsigned long, unsigned long);
float randf__Fv();
Vec3f* fn_105_C1C0(Vec3f*, float, float, float);
Vec2f* fn_105_BD70(Vec2f*, float, float);
}

extern "C" void fn_105_17E50(
    IceObject* object, int resource, int parameter,
    const Vec3f* position, float facing)
{
    (void)1.0f;
    (void)-1.0f;
    (void)0.0f;
    (void)20.0f;
    (void)0.01745329238474369f;
    (void)1.5707963705062866f;
    (void)6.2831854820251465f;
    (void)4503601774854144.0;

    IceInitialize initialize;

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

    soMotionChangeParam motion;
    motion.m_kind = 0;
    motion.m_frame = 0.0f;
    motion.m_rate = 1.0f;
    motion._12 = 0;
    motion._13 = 0;
    motion._14 = 0;
    motion._15 = 0;
    object->accesser->getMotionModule().changeMotionRequest(&motion);

    Vec3f* rot;
    soModuleAccesser* accesser;
    IceEnergy* energy = static_cast<IceEnergy*>(__dynamic_cast(
        object->accesser->getKineticModule().getEnergy(0), 0,
        lbl_105_data_8D94, lbl_105_data_2D50, 0));

    if (energy) {
        float sine, cosine, speed, angle;
        float low = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
            object->accesser, 0xfa2, 0);
        angle = low + randf__Fv() *
            (getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                object->accesser, 0xfa3, 0) - low);
        int sign = (facing < 0.0f) ? -1 : 1;
        angle *= sign;
        angle = 0.01745329238474369f * angle - 1.5707963705062866f;

        while (angle < 0.0f)
            angle += 6.2831854820251465f;
        while (angle > 6.2831854820251465f)
            angle -= 6.2831854820251465f;

        speed = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
            object->accesser, 0xfa0, 0);
        accesser = object->accesser;
        sine = sin(angle);
        cosine = cos(angle);

        Vec3f rotation;
        Vec2f velocity;
        rot = fn_105_C1C0(
            &rotation, 0.0f, 0.0f, 0.0f);
        energy->reset(
            0, fn_105_BD70(&velocity, speed * cosine, speed * sine),
            rot, accesser);

        float acceleration =
            getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                object->accesser, 0xfa1, 0);
        energy->setAccel(Vec2f(0.0f, acceleration));
    }
}
