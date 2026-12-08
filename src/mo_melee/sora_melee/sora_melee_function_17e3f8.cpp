#include <so/so_value_accesser.h>

#pragma force_active on

struct Cmd {
    int id;
    float a;
    float b;
    char c0;
    char c1;
    char c2;
    char c3;
};

class Class_1250 {
public:
    virtual void fn_27_13C90();
    virtual void fn_27_14068();
    virtual void fn_27_140C0();
    virtual void fn_27_1412C();
    virtual void fn_27_14134();
    virtual void fn_27_14370();
    virtual float fn_27_14A28();
    virtual void fn_27_14A30();
    virtual void fn_27_14A38();
    virtual void fn_27_14A48();
    virtual void fn_27_14A68();
    virtual void fn_27_14AD8();
    virtual float fn_27_14A60();
    virtual void fn_27_14D08();
    virtual void fn_27_14EDC();
    virtual void fn_27_14D00();
    virtual void fn_27_14B80();
    virtual void fn_27_14B88();
    virtual void fn_27_16A70();
    virtual void fn_27_16AB8();
    virtual void fn_27_1CBB4();
    virtual void fn_27_14A20();
    virtual void fn_27_1CBAC();
    virtual void fn_27_1CBA4();
    virtual void fn_27_14B98();
    virtual void fn_27_14B90();
    virtual void fn_27_1CB88();
    virtual void fn_27_14CF8();
    virtual void fn_27_16778();
    virtual void fn_27_1688C();
    virtual void fn_27_1C2E4(Cmd*);
    virtual void fn_27_1BC08();
    virtual void fn_27_1BCF0();
};

class Class_20E8 {
public:
    virtual void fn_27_1F1B8();
    virtual void fn_27_14068();
    virtual void fn_27_140C0();
    virtual void fn_27_1412C();
    virtual int fn_27_14134(unsigned long);
    virtual void fn_27_14370();
    virtual void fn_27_14A28();
    virtual void fn_27_14A30();
    virtual void fn_27_14A38();
    virtual void fn_27_14A48();
    virtual void fn_27_14A68();
    virtual void fn_27_14AD8();
    virtual void fn_27_14A60();
    virtual void fn_27_14D08();
    virtual void fn_27_14EDC();
    virtual void fn_27_14D00();
    virtual void fn_27_14B80();
    virtual void fn_27_14B88();
    virtual void fn_27_16A70();
    virtual void fn_27_16AB8();
    virtual void fn_27_1CBB4();
    virtual void fn_27_14A20();
    virtual void fn_27_1CBAC();
    virtual void fn_27_1CBA4();
    virtual void fn_27_14B98();
    virtual void fn_27_14B90();
    virtual void fn_27_1CB88();
    virtual void fn_27_14CF8();
    virtual void fn_27_16778();
    virtual void fn_27_1688C();
    virtual void fn_27_1C2E4();
    virtual void fn_27_1BC08();
    virtual void fn_27_1BCF0();
};

class Class_16D80 {
public:
    virtual void fn_27_B21D0();
    virtual void fn_27_B4674();
    virtual void fn_27_B2228();
    virtual void fn_27_B2248();
    virtual void fn_27_B2304();
    virtual void fn_27_B2348();
    virtual void fn_27_B238C();
    virtual void fn_27_B242C();
    virtual void fn_27_B24B0();
    virtual void fn_27_B2530();
    virtual void fn_27_B2668();
    virtual void fn_27_B48D0();
    virtual void fn_27_B2728();
    virtual void fn_27_B2888();
    virtual void fn_27_B294C();
    virtual void fn_27_B2A10();
    virtual int fn_27_B2A24();
    virtual void fn_27_B2A58();
    virtual void fn_27_B2AA0();
    virtual void fn_27_B2AE8();
    virtual void fn_27_B2B2C();
    virtual void fn_27_B2B64();
    virtual void fn_27_B2BD0();
    virtual void fn_27_B2B60();
    virtual void fn_27_B4664();
    virtual void fn_27_B48F4();
    virtual void fn_27_B496C();
    virtual void fn_27_B49B0();
    virtual void fn_27_B49E4();
    virtual void fn_27_B4A70();
    virtual void fn_27_B2BD4();
    virtual void fn_27_B2C90();
    virtual int fn_27_B2CC4(int);
};

struct Modules {
    char pad0[8];
    Class_1250* motion;
    char pad1[0x58];
    Class_20E8* work;
    char pad2[8];
    Class_16D80* status;
};

struct Accesser {
    char pad[0xd8];
    Modules* modules;
};

struct Rodata {
    int kinds1[3];
    int kinds2[3];
    float zero;
    float one;
};

extern "C" {
extern const Rodata lbl_27_rodata_23B0;
float fn_27_1949F0(Accesser*);
void fn_27_1652A8(Accesser*, unsigned long, float, float,
                  unsigned long, unsigned long, int);
void fn_27_164BF0(Accesser*, const int*, unsigned long, unsigned long, float);
#define fn_27_164BF0(a, f, k, low, high) fn_27_164BF0((a), (k), (low), (high), (f))
}

struct Ids { char pad[4]; char lo; char hi; };

#pragma always_inline on
static inline void applyMotionIds(Accesser* a, float f, const Rodata* k, const Ids* id) {
    int (Rodata::*first)[3] = &Rodata::kinds1;
    char Ids::*hi = &Ids::hi;
    char Ids::*lo = &Ids::lo;
    fn_27_164BF0(a, f, k->*first, (unsigned long)&(id->*lo), (unsigned long)&(id->*hi));
}

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_27_17E3F8(Accesser* a, int arg1, int arg2) {
    const Rodata* k = &lbl_27_rodata_23B0;
    int current = a->modules->status->fn_27_B2A24();
    int previous = a->modules->status->fn_27_B2CC4(0);

    if (current == a->modules->work->fn_27_14134(0x20000001) ||
        current == a->modules->work->fn_27_14134(0x2000000b)) {
        float x = k->zero;
        float y = k->one;
        char flag = 0;
        k = 0;
        if (previous == a->modules->work->fn_27_14134(0x20000008) ||
            previous == a->modules->work->fn_27_14134(0x20000009)) {
            k = (const Rodata*)1;
        }
        if (k) {
            x = a->modules->motion->fn_27_14A60();
            y = a->modules->motion->fn_27_14A28();
            flag = 1;
        }
        Cmd cmd;
        cmd.id = arg1;
        cmd.a = x;
        cmd.b = y;
        cmd.c0 = 0;
        cmd.c1 = 0;
        cmd.c2 = flag;
        cmd.c3 = 0;
        a->modules->motion->fn_27_1C2E4(&cmd);
    } else if (current == a->modules->work->fn_27_14134(0x20000002)) {
        float f = fn_27_1949F0(a);
        float v = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)a, 0xbfd, 0);
        arg1 = 0x21000000;
        const Ids* id = (const Ids*)arg1;
        fn_27_1652A8(a, 12, v, f, (unsigned long)&id->lo, (unsigned long)&id->hi, 0);
        applyMotionIds(a, f, k, id);
    } else if (current == a->modules->work->fn_27_14134(0x20000003)) {
        float f = fn_27_1949F0(a);
        float v = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)a, 0xd7d, 0);
        float product = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)a, 0xbfd, 0);
        product *= v;
        fn_27_1652A8(a, 12, product, f, 0x21000004, 0x21000005, 1);
        fn_27_164BF0(a, f, k->kinds2, 0x21000004, 0x21000005);
    } else {
        int found = 0;
        if (current == a->modules->work->fn_27_14134(0x20000008) ||
            current == a->modules->work->fn_27_14134(0x20000009)) {
            found = 1;
        }
        if (found) {
            float x = k->zero;
            float y = k->one;
            char flag = 0;
            k = 0;
            if (previous == a->modules->work->fn_27_14134(0x20000001) ||
                previous == a->modules->work->fn_27_14134(0x20000002) ||
                previous == a->modules->work->fn_27_14134(0x20000004) ||
                previous == a->modules->work->fn_27_14134(0x20000003) ||
                previous == a->modules->work->fn_27_14134(0x20000005) ||
                previous == a->modules->work->fn_27_14134(0x20000006) ||
                previous == a->modules->work->fn_27_14134(0x20000007) ||
                previous == a->modules->work->fn_27_14134(0x2000000a) ||
                previous == a->modules->work->fn_27_14134(0x2000000b)) {
                k = (const Rodata*)1;
            }
            if (k) {
                x = a->modules->motion->fn_27_14A60();
                y = a->modules->motion->fn_27_14A28();
                flag = 1;
            }
            Cmd cmd;
            cmd.id = arg2;
            cmd.a = x;
            cmd.b = y;
            cmd.c0 = 0;
            cmd.c1 = 0;
            cmd.c2 = flag;
            cmd.c3 = 0;
            a->modules->motion->fn_27_1C2E4(&cmd);
        }
    }
}
#pragma pop
