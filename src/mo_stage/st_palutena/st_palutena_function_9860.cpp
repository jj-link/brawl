#pragma force_active on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#include <types.h>
#include <revolution/OS/OSFastCast.h>

extern "C" {
float fn_801622C4(float);
}

struct Inner {
    unsigned char pad[0x30];
    float field_30;
};

struct PalutenaObj {
    unsigned char pad[0xD4];
    Inner* inner;
    unsigned char pad_d8[0x88];
    unsigned char state;
    unsigned char pad_161[3];
    float timer;
    float pos;
};

extern "C" void fn_67_9860(PalutenaObj* self, float delta) {
    const float zero = 0.0f;
    float pool;
    pool = zero;
    pool = 50.0f;
    pool = 0.125f;
    pool = 1.0f;
    pool = 16384.0f;
    pool = 0.00390625f;
    pool = -3.0f;
    pool = 12.0f;
    pool = -0.5f;
    pool = 2.5f;
    pool = 0.05f;
    pool = 5.0f;
    double dpool;
    dpool = 4503599627370496.0;

    self->timer -= delta;
    if (self->timer < zero) {
        self->timer = zero;
    }

    int state = self->state;
    switch (state) {
    case 1: {
        self->pos += delta;
        float rate = 0.125f;
        float val = self->pos * rate;
        if (val < zero) val = zero;
        if (val > 1.0f) val = 1.0f;
        if (1.0f == val) {
            self->state = 2;
            self->pos = zero;
        }
        u16 angle = (u16)(16384.0f * val);
        self->inner->field_30 =
            -3.0f * fn_801622C4(0.00390625f * __OSu16tof32(&angle));
        break;
    }
    case 2: {
        self->pos += delta;
        float val = self->pos / 12.0f;
        if (val < zero) val = zero;
        if (val > 1.0f) val = 1.0f;
        if (1.0f == val) {
            self->state = 0;
            self->pos = zero;
        }
        u16 angle = (u16)(16384.0f * val);
        self->inner->field_30 =
            -0.5f - 2.5f * (1.0f - fn_801622C4(0.00390625f * __OSu16tof32(&angle)));
        break;
    }
    case 0:
        break;
    }

    if (zero == self->timer) {
        self->inner->field_30 += 0.05f * delta;
        if (self->inner->field_30 > zero) {
            self->inner->field_30 = zero;
        }
    }
}
