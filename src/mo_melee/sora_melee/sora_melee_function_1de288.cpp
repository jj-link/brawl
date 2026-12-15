#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern float lbl_27_rodata_2B40;
extern float lbl_27_rodata_2B44;
void fn_8003DE70(Vec3f*);
}

struct VectorSum {
    Vec3f value;

    VectorSum(register const Vec3f* base, register const Vec3f* offset) {
        register Vec3f* out = &value;
        register f32 offsetZ;
        register f32 offsetXY;
        register f32 baseZ;
        register f32 baseXY;
        asm { psq_l baseXY, 0(base), 0, 0 }
        asm { psq_l offsetXY, 0(offset), 0, 0 }
        asm { psq_l baseZ, 8(base), 1, 0 }
        asm { psq_l offsetZ, 8(offset), 1, 0 }
        asm { ps_add baseXY, baseXY, offsetXY }
        asm { ps_add baseZ, baseZ, offsetZ }
        asm { psq_st baseXY, 0(out), 0, 0 }
        asm { psq_st baseZ, 8(out), 1, 0 }
    }
};

struct Event {
    int kind;
    unsigned char flag;
    Vec3f pos;

    Event(int k, unsigned char f, const Vec3f& p)
        : kind(k), flag(f), pos(p) {}
};

struct SmallEvent {
    int kind;
    unsigned char flag;
    char pad[3];
    int value;
};

struct Init {
    int id;
    float a;
    float b;
    unsigned char c;
    unsigned char d;
    unsigned char e;
    unsigned char f;

    Init(int id_, float b_, float a_, unsigned char c_, unsigned char d_,
         unsigned char e_, unsigned char f_)
        : id(id_), a(a_), b(b_), c(c_), d(d_), e(e_), f(f_) {}
};

static Init* initPtr(const Init& r) {
    return const_cast<Init*>(&r);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(int);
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
    virtual void slot15(int, void*);
    virtual void slot16();
    virtual void slot17();
    virtual void slot18(int);
    virtual void slot19(int);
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
    virtual void slot30(Init*);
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
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75(int, int, int, int, int);
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87(int);
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual Vec3f slot91();
};

struct Base8 {
    int a;
    int b;
};

class Other : public Base8 {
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
    virtual void slot24(Vec3f*, Vec3f*);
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
    virtual void slot39(int);
};

struct Modules {
    char p0[8];
    Object_vptr_0* init;
    char p1[0x48];
    Object_vptr_0* obj;
    char p2[0xc];
    Object_vptr_0* work;
    char p3[0x34];
    Other* other;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

extern "C" void fn_27_1DE288(void*, Access* access) {
    Object_vptr_0* work = access->modules->work;
    Object_vptr_0* obj = access->modules->obj;

    access->modules->init->slot30(
        initPtr(Init(-1, lbl_27_rodata_2B44, lbl_27_rodata_2B40, 0, 0, 0, 0)));

    SmallEvent ev1;
    ev1.kind = 0x83a;
    ev1.flag = 0;
    obj->slot15(3, &ev1);
    if (ev1.flag) {
        obj->slot87(1);
        obj->slot75(3, work->slot4(0x10000006), ev1.value, 3, 1);
        work->slot18(0x22000005);
    } else {
        work->slot19(0x22000005);
    }
    work->slot19(0x12000003);

    Event ev2(0x836, 0,
              Vec3f(lbl_27_rodata_2B40, lbl_27_rodata_2B40,
                    lbl_27_rodata_2B40));
    obj->slot15(3, &ev2);

    Vec3f origin = access->modules->obj->slot91();
    Vec3f target = ev2.pos;
    Vec3f direction;
    Vec3fSub(&direction, &target, &origin);
    fn_8003DE70(&direction);

    target = VectorSum(&origin, &direction).value;

    access->modules->other->slot39(7);
    access->modules->other->slot24(&origin, &target);
    work->slot18(0x22000004);
}
