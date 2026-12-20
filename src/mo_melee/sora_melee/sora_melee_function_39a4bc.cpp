#pragma force_active on
#pragma fp_contract off

#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <types.h>

struct Vec2 {
    float x;
    float y;

    Vec2 operator*(float scale) const {
        Vec2 result = {x * scale, y * scale};
        return result;
    }

    Vec2 operator-(const Vec2& other) const {
        Vec2 result = {x - other.x, y - other.y};
        return result;
    }

    float dot(const Vec2& other) const {
        return x * other.x + y * other.y;
    }
};

struct Event {
    int kind;
    bool flag;
    float value;
    char pad[4];
    bool flag2;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(unsigned long);
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual u64 slot13(short*);
    virtual int slot14(int, int);
    virtual void slot15();
    virtual void slot16(int, Event*, int);
    virtual void slot17(int, int, int);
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
    virtual int slot54();
};

struct WorkBase {
    char pad[8];
};

struct Work : WorkBase {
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
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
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
    virtual int isFlag(int, int);
    virtual void slot56();
    virtual u64 getVector(int, int);
};

struct Modules {
    char pad0[0x10];
    Work* work;
    char pad1[8];
    Object_vptr_0* collision;
    char pad2[0x34];
    Object_vptr_0* event;
    char pad3[0xc];
    Object_vptr_0* variable;
    char pad4[0x14];
    Object_vptr_0* energy;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

struct EnergyResult {
    char pad[8];
    Vec2f velocity;
};

extern "C" {
extern char lbl_27_data_457C0[];
extern char lbl_27_data_CDF8[];
void* __dynamic_cast(void*, long, const void*, const void*, short);

void fn_27_39A4BC(void*, Access* arg1) {
    short id;
    Event event;
    int value;

    // Retain the original order of the floating-point constants.
    (void)0.0f;
    (void)1.1754943508222875e-38f;
    (void)360.0f;
    (void)2.0f;

    Access& access = *arg1;
    value = access.modules->variable->slot4(0x20000000);
    for (int i = 0; i < access.modules->collision->slot54(); ++i) {
        if (access.modules->collision->slot14(i, 0)) {
            access.modules->collision->slot17(i, value, 0);
        }
    }

    Work* work = access.modules->work;
    if (work->isFlag(0xf7, 0)) {
        id = 1;
        Vec2 original;
        Vec2 velocity;
        Vec2 normal;
        u64 bits;
        u64 nbits;
        bits = access.modules->energy->slot13(&id);
        __memcpy(&original, &bits, sizeof(original));
        __memcpy(&velocity, &original, sizeof(velocity));
        work = access.modules->work;
        nbits = work->getVector(0xff, 0);
        __memcpy(&normal, &nbits, sizeof(normal));

        float squared = normal.x * normal.x + normal.y * normal.y;
        float length;
        if ((float)(double)nw4r::math::FAbs(squared) <= 1.1754943508222875e-38f) {
            length = 0.0f;
        } else {
            length = squared * rsqrtf(squared);
        }

        if (length) {
            velocity = velocity - (normal * 2.0f) * normal.dot(velocity);
            EnergyResult* result = (EnergyResult*)__dynamic_cast(
                access.modules->energy->slot6(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
            Vec2f updated(velocity.x, velocity.y);
            float dot = original.x * updated.m_x + original.y * updated.m_y;
            result->velocity = updated;
            if (dot < 0.0f) {
                event.kind = 0x1a;
                event.flag = false;
                event.value = 0.0f;
                event.flag2 = false;
                const float normalX = normal.x;
                event.value = (float)(normalX < 0.0f ? -1 : 1);
                access.modules->event->slot16(0, &event, 0);
            }
        }
    }
}
}
