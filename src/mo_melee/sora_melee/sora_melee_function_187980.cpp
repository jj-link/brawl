#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

#pragma force_active on
#pragma opt_lifetimes on

using nw4r::math::VEC3;

extern "C" void* __dynamic_cast(void*, long, const void*, const void*, short);
extern "C" char lbl_27_data_2E5F8[], lbl_27_data_CDF8[];
extern const float lbl_27_rodata_24D0;

class soNullable {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();
    virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
    virtual void s84(); virtual void s85(); virtual void s86();
    virtual void slot87(bool);
    virtual int slot88();
};

class MotionBase {
    char pad[8];
};

class Motion : public MotionBase {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32();
    virtual int slot33(int);
    virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45();
    virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50();
    virtual VEC3 slot51(int);
};

class Position {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void set(const VEC3&);
    virtual VEC3 get();
};

class Work {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void flag(int);
};

class Control {
public:
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void* get(int);
};

class Kinetic {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void change(int, int);
};

class Other {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void set(int);
};

struct Modules {
    char pad0[4];
    Motion* motion;
    char pad8[4];
    Position* position;
    char pad10[0x30];
    Kinetic* kinetic;
    char pad44[0x10];
    soNullable* nullable;
    Other* other;
    char pad5c[8];
    Work* work;
    char pad68[0x14];
    Control* control;
};

struct Object {
    char pad[0xd8];
    Modules* modules;
};

struct Result {
    char pad[8];
    float x, y;
};

extern "C" void fn_27_187980(void*, Object* object, int status) {
    Modules* modules = object->modules;
    Position* position = modules->position;
    Motion* motion = modules->motion;
    soNullable* nullable = modules->nullable;

    if (nullable->slot88()) {
        int id = motion->slot33(0x12e);
        VEC3 pos = position->get();
        VEC3 offset = motion->slot51(id);
        Vec3fAddPS(reinterpret_cast<Vec3f*>(&pos), reinterpret_cast<const Vec3f*>(&pos), reinterpret_cast<const Vec3f*>(&offset));
        position->set(pos);
        nullable->slot87(true);
    }

    object->modules->work->flag(0x1200003b);

    if (status != 0xec) {
        Result* result = (Result*)__dynamic_cast(
            object->modules->control->get(3), 0,
            lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
        result->x = lbl_27_rodata_24D0;
        result->y = lbl_27_rodata_24D0;
        struct Pair { float x, y; } zero;
        zero.x = lbl_27_rodata_24D0;
        zero.y = zero.x;
        object->modules->kinetic->change(0, 0);
        object->modules->other->set(1);
    }
}
