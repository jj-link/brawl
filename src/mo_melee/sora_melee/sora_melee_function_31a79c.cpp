#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual unsigned long long slot13(short*);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual int slot17(int);
};

struct Energy {
    char pad00[0x15];
    bool horizontalEnabled : 1;
    unsigned char : 7;
    char pad16[2];
    Vec2f speed;
    Vec2f acceleration;
    Vec2f brake;
    Vec2f limit;
    Vec2f maxSpeed;
    char pad40[0x15];
    bool verticalEnabled : 1;
    unsigned char : 7;
    char pad56[2];
    float verticalSpeed;
    float verticalAcceleration;
    float verticalLimit;
};

struct Params {
    char pad0[0x14];
    float f14;
    char pad18[0x44];
    float f5C;
    float f60;
    float f64;
    float f68;
    char pad6C[0x14];
    float f80;
    float f84;
    float f88;
};

struct Owner {
    char pad[0x4870];
    Params* params;
};

struct Modules {
    char pad0[0x64];
    Object_vptr_0* work;
    char pad68[0x14];
    Object_vptr_0* control;
};

struct Accesser {
    char pad0[8];
    void* owner;
    char padC[0xcc];
    Modules* modules;
};

extern "C" {
extern char lbl_27_data_48E80[];
extern char lbl_27_data_248[];
extern const float lbl_27_rodata_74D8;
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

union Stick { unsigned long long raw; float v[2]; };
inline void getStick(Accesser* a, Stick& stick) {
    Object_vptr_0* control = a->modules->control;
    Stick copy;
    short id = -1;
    copy.raw = control->slot13(&id);
    stick = copy;
    control->slot12();
}
extern "C" void fn_27_31A79C(void* arg0, Energy* out, Accesser* a) {
    Stick stick;
    Object_vptr_0* control = a->modules->control;
    Stick copy;
    short id = -1;
    copy.raw = control->slot13(&id);
    stick = copy;
    control->slot12();

    Params* p = ((Owner*)__dynamic_cast(
        a->owner, 0x3c, lbl_27_data_48E80, lbl_27_data_248, 1))->params;

    if (nw4r::math::FAbs(stick.v[0]) > p->f64) {
        long s;
        if (stick.v[0] < lbl_27_rodata_74D8) {
            s = -1;
        } else {
            s = 1;
        }
        stick.v[0] = p->f64 * (float)s;
    }

    if (nw4r::math::FAbs(stick.v[1]) > p->f68) {
        long s;
        if (stick.v[1] < lbl_27_rodata_74D8) {
            s = -1;
        } else {
            s = 1;
        }
        stick.v[1] = p->f64 * (float)s;
    }

    if (a->modules->work->slot17(0x12000003)) {
        stick.v[1] += p->f5C;
    } else if (stick.v[1] < lbl_27_rodata_74D8) {
        stick.v[1] += p->f60;
    }

    float verticalSpeed;
    float absx = nw4r::math::FAbs(stick.v[0]);
    float f5 = p->f80;
    if (f5 < absx) {
        f5 = absx;
    }
    verticalSpeed = stick.v[1];
    out->speed = Vec2f(stick.v[0], lbl_27_rodata_74D8);
    out->acceleration = Vec2f(lbl_27_rodata_74D8, lbl_27_rodata_74D8);
    out->limit = Vec2f(p->f14, lbl_27_rodata_74D8);
    out->maxSpeed = Vec2f((float)f5, lbl_27_rodata_74D8);
    out->brake = Vec2f(p->f80, lbl_27_rodata_74D8);
    out->horizontalEnabled = true;
    out->verticalSpeed = verticalSpeed;
    out->verticalAcceleration = -p->f84;
    out->verticalLimit = p->f88;
    out->verticalEnabled = true;
}
