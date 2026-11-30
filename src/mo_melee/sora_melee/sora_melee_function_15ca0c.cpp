// Closest checked candidate: 93.9% match; the generated code is not exact.
#pragma force_active on

#include <types.h>
#include <string.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/so_value_accesser.h>

extern float lbl_27_rodata_1F50[];
extern const float lbl_27_rodata_1F54[];

#define ZERO (lbl_27_rodata_1F54[0])
#define NEG1 (lbl_27_rodata_1F50[0])

extern "C" void fn_27_8A098(void* self, void* accesser);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(unsigned long);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned long);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual float slot16();
    virtual unsigned int slot17(unsigned long);
    virtual float slot18();
};

struct ModuleImpl {
    char pad0[0xc];
    Object_vptr_0* p0C;
    char pad1[0x4c];
    Object_vptr_0* p5C;
    char pad2[0x4];
    Object_vptr_0* p64;
};

struct Accesser {
    char pad0[0xd8];
    ModuleImpl* impl;
};

struct Pair {
    float x;
    float y;
};

struct Self {
    char pad0[0x10];
    Pair v10;
    Pair v18;
    char pad1[0x14];
    unsigned int mode;
    float f38;
    float f3C;
    float f40;
    float f44;
};

inline float signedOffset(float stick, float offset) {
    return (stick > ZERO) ? offset : -offset;
}

#define STICK_ACCEL(result, stick, scale, offset, zero) \
    result = stick * scale; \
    result += signedOffset(stick, offset)

extern "C" void fn_27_15CA0C(void* arg0, void* arg1) {
    Self* self = (Self*)arg0;
    Accesser* acc = (Accesser*)arg1;
    Pair saved = self->v18;
    Pair adjusted;
    float f31 = acc->impl->p5C->slot16();
    float f27 = acc->impl->p5C->slot18();
    float f30 = ZERO;
    float f29 = self->v10.y;
    float f28 = f30;
    float f26 = f30;
    int flag = 1;

    if (acc->impl->p64->slot4(0x10000038) > 0) {
        f31 = ZERO;
    }
    if (ZERO != f31) {
        f28 = self->f40;
    }
    if (ZERO != f27) {
        f26 = self->f40;
    }

    switch (self->mode) {
    case 0:
    case 1:
    case 4:
    case 6:
    case 7:
    case 9:
    case 17:
    case 18:
        STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        break;

    case 5:
        if (f31 * acc->impl->p0C->slot9() > ZERO) {
            STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        } else {
            f30 = ZERO;
            Pair v = { f30, f30 };
            self->v18 = v;
        }
        break;

    case 13:
        if (acc->impl->p64->slot17(0x22000010) == 1) {
            f31 = ZERO;
        } else if (f31 * acc->impl->p0C->slot9() > ZERO) {
            STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
            float r = acc->impl->p64->slot12(0x21000004);
            f30 *= r;
            const float y = saved.y;
            Pair v = { saved.x * r, y };
            self->v18 = v;
        }
        break;

    case 15: {
        STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        float x = (float)(double)nw4r::ut::Abs(
            f31 * soValueAccesser::getConstantFloat(
                (soModuleAccesser*)arg1, 0xC14, 0));
        Pair v = { x, NEG1 };
        self->v18 = v;
        break;
    }

    case 16: {
        STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        f28 = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)arg1, 0xD1F, 0);
        float speed = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)arg1, 0xC14, 0);
        float x = (float)(double)nw4r::ut::Abs(f31 * (speed * f28));
        Pair v = { x, NEG1 };
        self->v18 = v;
        break;
    }

    case 3:
        if (acc->impl->p64->slot4(0x20000002) == 0) {
            STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        }
        break;

    case 10:
        STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        f30 *= soValueAccesser::getConstantFloat(
            (soModuleAccesser*)arg1, 0xBE0, 0);
        break;

    case 8:
        STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        if (!(f30 * self->f38 < ZERO)) {
            f30 = ZERO;
            flag = 0;
            Pair v = { ZERO, ZERO };
            self->v18 = v;
        }
        break;

    case 11:
    case 12: {
        STICK_ACCEL(f30, f31, self->f3C, f28, ZERO);
        STICK_ACCEL(f29, f27, self->f44, f26, ZERO);
        __memcpy(&adjusted, &self->v18, sizeof(adjusted));
        const float a = (float)(double)nw4r::ut::Abs(f27);
        adjusted.y = a * self->v18.y;
        self->v18 = adjusted;
        break;
    }
    }

    Pair v10 = { f30, f29 };
    self->v10 = v10;
    if (flag != 0) {
        float a = (float)(double)nw4r::ut::Abs(f31);
        const float y = self->v18.y;
        Pair v = { a * self->v18.x, y };
        self->v18 = v;
    }

    fn_27_8A098(arg0, arg1);
    self->v18 = saved;
}
