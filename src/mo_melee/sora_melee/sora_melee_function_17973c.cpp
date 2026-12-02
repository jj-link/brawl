#pragma force_active on

#include <types.h>
#include <so/so_value_accesser.h>

struct Mot {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void f10(float); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void f19();
};

struct P10Base {
    char pad[8];
};

struct P10 : P10Base {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual float f18(int); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void f29(int, int);
};

struct P40 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual int f23();
};

struct P54 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual float f40(int);
};

struct P5C {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47();
    virtual void f48(float, float, float, int, int, int, int);
};

struct P64 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void f5(int, u32);
};

struct P7C {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void* f6(int);
};

struct Energy {
    char p0[5];
    unsigned char flag;
    char p6[0x12];
    float f18;
    float f1c;
};

struct EnergyV {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void f5(int, void*, void*, void*);
};

struct TaskBase {
    char pad[0x3c];
};

struct Task : TaskBase {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void f43();
};

struct Modules {
    char p0[0xc];
    Mot* pc;
    P10* p10;
    char p14[0x24];
    P10* p38;
    char p3c[4];
    P40* p40;
    char p44[0x10];
    P54* p54;
    char p58[4];
    P5C* p5c;
    char p60[4];
    P64* p64;
    char p68[0x14];
    P7C* p7c;
};

struct Owner {
    char p0[8];
    Task* task;
    char pc[0xcc];
    Modules* mod;
};

struct V2 {
    float x, y;
};

struct V3 {
    float x, y, z;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
extern char lbl_27_data_2E5F8[];
extern char lbl_27_data_CDF8[];
extern const float lbl_27_rodata_2348;
extern const float lbl_27_rodata_234C;
void fn_27_1795AC(void*, Owner*, int, int, int*);

void fn_27_17973C(void* self, Owner* a) {
    void* status = self;
    int n;
    int r;
    V3 v3;
    V2 v2;
    V2 s;
    Energy* e;

    self =__dynamic_cast(
        a->mod->p7c->f6(3), 0, lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
    e = static_cast<Energy*>(self);
    float z = lbl_27_rodata_2348;
    v3.x = z;
    v3.y = z;
    v3.z = z;
    v2.x = z;
    v2.y = z;
    ((EnergyV*)e)->f5(0x16, &v2, &v3, a);

    float c = lbl_27_rodata_234C;
    e->f18 = c;
    e->f1c = c;
    s.x = c;
    e->flag |= 0x80;
    s.y = s.x;

    a->mod->pc->f10(-a->mod->p54->f40(0));
    a->mod->pc->f19();
    a->task->f43();

    self = a->mod->p38;
    P10* p38 = static_cast<P10*>(self);
    float k = soValueAccesser::getConstantFloat((soModuleAccesser*)a, 0xcc2, 0);
    float f31 = p38->f18(0);
    f31 *= k;
    float g;
    float f30;
    int value = soValueAccesser::getConstantInt((soModuleAccesser*)a, 0x5a2d, 0);
    self = a->mod->p5c;
    P5C* p5c = static_cast<P5C*>(self);
    f30 = (float)value + f31;
    g = soValueAccesser::getConstantFloat((soModuleAccesser*)a, 0xcbc, 0);
    p5c->f48(
        f30,
        soValueAccesser::getConstantFloat((soModuleAccesser*)a, 0xcbb, 0),
        g, 0, -1, 0, 0);

    fn_27_1795AC(status, a, 0x7e, 0x81, &n);
    a->mod->p64->f5(n, 0x20000000);

    self = reinterpret_cast<void*>(a->mod->p40->f23());
    if (reinterpret_cast<int>(self) > 0) {
        switch (soValueAccesser::getConstantInt((soModuleAccesser*)a, 0x5a98, 0)) {
        case 1:
            self = reinterpret_cast<void*>(reinterpret_cast<int>(self) + 6);
            break;
        case 2:
            self = reinterpret_cast<void*>(reinterpret_cast<int>(self) + 12);
            break;
        }
        a->mod->p64->f5(reinterpret_cast<int>(self), 0x20000002);
    }

    a->mod->p10->f29(1, 0);
}
}
