#include <so/so_module_accesser.h>
#include <so/visibility/so_visibility_module_simple.h>
#include <math.h>
#pragma force_active on

struct LaunchFlags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct LaunchInitialize {
    int resource, team, teamOwner, teamAnother, index, owner;
    int reserved0, reserved1;
    Vec3f position;
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    LaunchFlags flags;
};

class VisibilitySigned {
public:
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void setStatusDefault(unsigned int, int, bool);
};

struct PokeBase {
    unsigned char pad0[0x3C];
};

class PokeObject : public PokeBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    unsigned char pad1[0x60 - 0x40];
    soModuleAccesser* accesser;
};

extern "C" {
extern const float lbl_116_rodata_38;
extern const float lbl_116_rodata_40;
extern const char lbl_116_data_7710[], lbl_116_data_2260[];
void fn_27_1D8370(void*, const LaunchInitialize*);
void fn_116_13834(Vec2f*, float, float);
void fn_116_CB3C(Vec2f*, const Vec2f*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

extern "C" void fn_116_1355C(PokeObject* object, int resource, int team, int parameter,
    const Vec3f* position, float facing, float angle, float scale, int value, int flag)
{
    char* energy;
    LaunchInitialize initialize;
    initialize.resource = resource;
    initialize.team = team;
    initialize.teamOwner = team;
    initialize.teamAnother = team;
    initialize.index = -1;
    initialize.owner = -1;
    initialize.reserved0 = 0;
    initialize.reserved1 = 0;
    __memcpy(&initialize.position, position, sizeof(Vec3f));
    initialize.facing = facing;
    initialize.parameter = parameter;
    initialize.variant = 0;
    initialize.situation = 5;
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

    ((VisibilitySigned*)&object->accesser->getVisibilityModule())->setStatusDefault(0, flag ? 1 : 0, true);
    object->accesser->getWorkManageModule().setInt(value, 0x10000005);
    object->accesser->getWorkManageModule().setFloat(-angle, 0x11000001);
    object->accesser->getStatusModule().changeStatusForce(0, object->accesser);

    energy = (char*)__dynamic_cast(
        object->accesser->getKineticModule().getEnergy(0),
        0, lbl_116_data_7710, lbl_116_data_2260, 1);
    float sinValue = (float)sin(lbl_116_rodata_40 * angle);
    float cosValue = (float)cos(lbl_116_rodata_40 * angle);
    Vec2f pos;
    fn_116_13834(&pos, facing * (scale * cosValue), scale * sinValue);
    fn_116_CB3C((Vec2f*)(energy + 8), &pos);

    Vec2f zero;
    zero.m_x = lbl_116_rodata_38;
    zero.m_y = lbl_116_rodata_38;
    fn_116_CB3C((Vec2f*)(energy + 0x18), &zero);

    double dy = fabs(pos.m_y);
    float absY = dy;
    double dx = fabs(pos.m_x);
    float absX = dx;
    Vec2f step;
    fn_116_13834(&step, absX / (float)(value - 1), absY / (float)(value - 1));
    fn_116_CB3C((Vec2f*)(energy + 0x20), &step);

    object->v43();
}
