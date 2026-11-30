#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

struct V2 {
    float x, y;
};

struct V3 {
    float x, y, z;
};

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
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual V2 slot13(short*);
    virtual float slot14(int);
    virtual void slot15();
    virtual int slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual V3 slot66(int);
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual int slot40();
};

class Work {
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
    virtual void slot13(float, int);
};

struct Params {
    char pad[0x3c];
    float* values;
};

struct Modules {
    char pad[8];
    Object_vptr_0* motion;
    Object_vptr_0* posture;
    char p10[0x54];
    Work* work;
    char p68[8];
    Object_vptr_0* status;
    char p74[8];
    Object_vptr_0* kinetic;
};

struct Owner {
    char p0[8];
    Object_vptr_3c* object;
    char p0c[0xcc];
    Modules* modules;
};

extern "C" {
extern char g_ftCommonDataAccesser;
extern const float lbl_27_rodata_20C0[];
Params* fn_27_145534(void*, int);
}

extern "C" void fn_27_16901C(void*, Owner* self) {
    union { Params* data; int id; } temp;
    const float* c = lbl_27_rodata_20C0;

    fn_27_145534(&g_ftCommonDataAccesser, self->object->slot40());
    temp.data = fn_27_145534(&g_ftCommonDataAccesser, self->object->slot40());

    float limit;
    switch (self->modules->status->slot16()) {
    case 19:
        limit = temp.data->values[0];
        break;
    case 20:
        limit = temp.data->values[1];
        break;
    default:
        limit = c[0];
        break;
    }

    short flag = 1;
    V2 speed = self->modules->kinetic->slot13(&flag);
    float x = speed.x;
    float value;
    if (x * self->modules->posture->slot9() < c[0]) {
        value = c[0];
    } else {
        value = x / limit;
    }
    self->modules->work->slot13(value, 0x21000004);

    switch (self->modules->status->slot16()) {
    case 19:
        temp.id = 46;
        break;
    case 20:
        temp.id = 47;
        break;
    default:
        temp.id = -1;
        break;
    }

    const V3& v = self->modules->motion->slot66(temp.id);
    float f = self->modules->motion->slot14(temp.id);
    if ((float)(double)nw4r::math::FAbs(v.z) < c[1]) {
        const_cast<V3&>(v).z = c[4];
    }
    self->modules->work->slot13(
        (float)(double)nw4r::math::FAbs(limit / (v.z / f)), 0x21000005);
}
