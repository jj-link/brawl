#include <types.h>
#include <mt/mt_prng.h>
#pragma force_active on

class WorkModule {
public:
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5(int, int);
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10(int, int);
    virtual void w11();
    virtual float w12(int);
    virtual void w13(float, int);
};

class Module34 {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
};

class Module44 {
public:
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual void b10();
    virtual void b11();
    virtual void b12();
    virtual void b13();
    virtual void b14();
    virtual void b15();
    virtual void b16(int, int);
};

class Module70 {
public:
    virtual void c0();
    virtual void c1();
    virtual void c2();
    virtual void c3();
    virtual void c4();
    virtual void c5();
    virtual void c6();
    virtual void c7();
    virtual void c8();
    virtual void c9();
    virtual void c10();
    virtual void c11();
    virtual void c12();
    virtual void c13();
    virtual void c14();
    virtual void c15();
    virtual int c16();
};

struct Enumeration {
    char pad0[0x34];
    Module34* m34;
    char pad1[0x44 - 0x38];
    Module44* m44;
    char pad2[0x64 - 0x48];
    WorkModule* work;
    char pad3[0x70 - 0x68];
    Module70* m70;
};

struct Accessor {
    char pad[0xd8];
    Enumeration* enumeration;
};

struct Params {
    char pad[0x3c];
    float f3c;
    int i40;
    int i44;
};

struct Fighter {
    char pad0[0x60];
    Accessor* accessor;
    char pad1[0x2510 - 0x64];
    Params* params;
    char pad2[0x2548 - 0x2514];
    float f2548;
};

struct Event {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    char pad1[0x32 - 0x10];
    unsigned char b32;
    char pad2[0x50 - 0x33];
    int i50;
};

extern "C" {
int fn_27_68140(float, float, float, float, float);
extern const float lbl_122_rodata_130[];

void fn_122_265F4(Fighter* self, Event* ev) {
    float seed;
    static const u32 prefix[] = {0x3ec4ec4f, 0x40a00000, 0x41f00000};
    const u32* data = prefix;
    seed = 0.0f;
    seed = -1.0f;
    seed = 1.0f;
    seed = 20.0f;
    seed = 0.01745329238474369f;
    seed = 57.295780181884766f;
    seed = 90.0f;
    seed = 360.0f;
    seed = 361.0f;
    seed = 0.5f;
    seed = -180.0f;
    seed = 180.0f;
    seed = 0.38461539149284363f;
    seed = 5.0f;
    seed = 30.0f;
    if (ev->b32 == 2) {
        self->accessor->enumeration->work->w5(0, 0x10000005);
        return;
    }

    self->accessor->enumeration->work->w10((int)ev->f4, 0x10000005);

    if (ev->f8 <= 0.0f) {
        return;
    }

    self->accessor->enumeration->m34->a4();

    if (self->accessor->enumeration->m70->c16() == 0) {
        self->accessor->enumeration->work->w5(self->params->i44, 0x20000002);
    }

    if (self->params->i40 > 0) {
        self->accessor->enumeration->work->w5(self->params->i40, 0x10000006);

        float f1 = (float)ev->i50;
        float f31 = self->f2548;
        float f2 = f1 - f31;

        if (f1 >= 361.0f) {
            f2 = f31 - self->accessor->enumeration->work->w12(0x21000002);

            if (0.0f == f2) {
                f2 = randf() - 0.5f;
            }
        }

        if (0.0f != f2) {
            if (f2 < -180.0f) {
                f2 += 360.0f;
            } else if (f2 > 180.0f) {
                f2 -= 360.0f;
            }

            float sgn;
            if (f2 > 0.0f) {
                sgn = 1.0f;
            } else {
                sgn = -1.0f;
            }

            float prod = ev->f4 * self->params->f3c;
            sgn = prod * sgn;
            self->accessor->enumeration->work->w13(sgn / (float)self->params->i40, 0x11000001);
        }
    }

    if (ev->fC > 0.0f) {
        int r = fn_27_68140(ev->f8, 0.38461539149284363f, 5.0f, 1.0f, 30.0f);
        self->accessor->enumeration->m44->b16(r, 1);
    }
}
}
