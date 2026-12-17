#include <mt/mt_vector.h>
#include <internal/fdlibm_public.h>
#pragma force_active on

struct soModuleAccesser;
struct Modules;

class soNullable {
public:
    virtual void isNull();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
};

class Class_7618 {
public:
    virtual void fn_27_66114();
    virtual void fn_27_66154();
    virtual void fn_27_661B4();
    virtual void fn_27_661B8();
    virtual int fn_27_661C8(unsigned long);
    virtual void fn_27_661D4(int, unsigned long, const void*);
    virtual void fn_27_66284();
    virtual void fn_27_6636C();
    virtual void fn_27_665FC();
    virtual void fn_27_666AC();
    virtual void fn_27_666FC();
    virtual void fn_27_66864();
    virtual float fn_27_669B0(unsigned long);
    virtual void fn_27_66A70();
    virtual void fn_27_66BD4();
    virtual void fn_27_66BDC();
    virtual void fn_27_66CBC();
};

class soPostureModuleImpl {
public:
    virtual void isNull();
    virtual ~soPostureModuleImpl();
    virtual void fn_27_2362C();
    virtual void fn_27_236B0();
    virtual void fn_27_25088();
    virtual void fn_27_23E84();
    virtual void fn_27_25184();
    virtual void fn_27_2370C();
    virtual void fn_27_23728();
    virtual float fn_27_23E28();
    virtual void fn_27_23CC0();
    virtual void fn_27_25068();
    virtual void fn_27_23A9C();
    virtual void fn_27_23B18();
    virtual void fn_27_250FC();
    virtual void fn_27_250A4();
    virtual void fn_27_23BF8();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int slot6(int, const Vec3f&, const Vec3f&, int, int, float);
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
    virtual void slot41(void*);
};

struct Object_vptr_3c_base { char pad[0x3c]; };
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
    virtual void slot40();
};

struct Obj4_base { char pad[8]; };
class Obj4 : public Obj4_base {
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
    virtual Vec3f slot37(int, const Vec3f*, int, int, Modules*);
};

class Energy {
public:
    virtual void s08();
    virtual void s0c();
    virtual unsigned long long s10();
    virtual void s14();
    virtual void s18();
    virtual void reset(int, const Vec2f*, const Vec3f&, soModuleAccesser*);
    unsigned char p04;
    unsigned char flags;
    char p06[2];
    Vec2f speed;
    Vec2f accel;
    Vec2f limit;
    void setLimit(const Vec2f& v) { limit = v; }
};

struct Modules {
    char p0[4];
    Obj4* o4;
    char p8[4];
    soPostureModuleImpl* posture;
    char p10[0xc];
    Object_vptr_0* o1c;
    char p20[0x44];
    Class_7618* work;
    char p68[8];
    soNullable* status;
    char p74[8];
    soNullable* kinetic;
    char p80[8];
    Object_vptr_0* o88;
};

struct soModuleAccesser {
    char p0[8];
    void* cast;
    char pc[0xcc];
    Modules* modules;
};

struct Data34 {
    int id;
    float angle;
    float minR;
    float maxR;
};

struct FnRet {
    char pad[0x34];
    Data34* data;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_27_2FFA0C(void*);
extern const char lbl_27_data_80608[];
extern const char lbl_27_data_248[];
extern const char lbl_27_data_457C0[];
extern const char lbl_27_data_CDF8[];
extern const float lbl_27_rodata_6540[];
}

inline int playEffect(const Vec3f& pos, const Vec3f& rot, Object_vptr_0* const& effects, int id, const float* constants) {
    return effects->slot6(id, pos, rot, 0, -1, constants[1]);
}

inline Vec3f makeZero(const float* k) {
    return Vec3f(k[0], k[0], k[0]);
}

inline void finishEnergy(Energy* e, soModuleAccesser* acc) {
    unsigned long long res = e->s10();
    acc->modules->o1c->slot41(&res);
}

extern "C" void fn_27_2FFF50(void*, soModuleAccesser* acc) {
        Vec3f zero;
    const float* const k = lbl_27_rodata_6540;
    int state = acc->modules->status->slot16();
    switch (state) {
    case 0: {
        int v;
        Data34* d = ((FnRet*)fn_27_2FFA0C(__dynamic_cast(acc->cast, 0x3c, lbl_27_data_80608, lbl_27_data_248, 1)))->data;
        acc->modules->work->fn_27_661D4(d->id, 0x10000005, d);
        zero.m_x = k[0];
        zero.m_y = k[0];
        zero.m_z = k[0];
        ((Object_vptr_3c*)acc->cast)->slot40();
        if (acc->modules->work->fn_27_661C8(0x10000007) == 3) {
            Object_vptr_0* o88;
            Obj4* o4;
            v = playEffect(
                (o4 = acc->modules->o4, o88 = acc->modules->o88, o4->slot37(0, &zero, 0, 0, acc->modules)),
                Vec3f(k[0], k[0], k[0]), o88, 0x40003, k);
        } else {
            Object_vptr_0* o88;
            Obj4* o4;
            v = playEffect(
                (o4 = acc->modules->o4, o88 = acc->modules->o88, o4->slot37(0, &zero, 0, 0, acc->modules)),
                Vec3f(k[0], k[0], k[0]), o88, 0x1080001, k);
        }
        acc->modules->work->fn_27_661D4(v, 0x10000006, acc->modules);
        break;
    }
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: {
        Data34* d = ((FnRet*)fn_27_2FFA0C(__dynamic_cast(acc->cast, 0x3c, lbl_27_data_80608, lbl_27_data_248, 1)))->data;
        Vec2f v;
        float facing = acc->modules->posture->fn_27_23E28();
        float ratio = acc->modules->work->fn_27_669B0(0x11000001);
        float angle = d->angle;
        float r = d->minR + ratio * (d->maxR - d->minR);
        v.m_x = facing * (r * (float)cos(angle));
        v.m_y = r * (float)sin(angle);
        Energy* e = (Energy*)__dynamic_cast(acc->modules->kinetic->slot6(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
        e->reset(0, &v, Vec3f(k[0], k[0], k[0]), acc);
        e->setLimit(Vec2f(k[2], k[2]));
        e->flags |= 0x80;
        finishEnergy(e, acc);
        break;
    }
    }
}
