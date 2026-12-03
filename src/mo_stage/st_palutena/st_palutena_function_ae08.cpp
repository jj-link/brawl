#include <types.h>
#include <revolution/OS/OSFastCast.h>

#pragma force_active on
#pragma fp_contract off
#pragma opt_propagation off

extern "C" {
float fn_801622C4(float);
}

struct Obj {
    char pad0[0x15d];
    u8 state;
    char pad15e[0x168 - 0x15e];
    float f168;
    char pad16c[0x1a0 - 0x16c];
    float f1a0;
    char pad1a4[0x1b4 - 0x1a4];
    float f1b4;
};

extern "C" void fn_67_AE08(Obj* self, float dt) {
    float value0 = 0.0f;
    float value1 = 44.0f;
    float value2 = 5.0f;
    float value3 = 56.0f;
    float value4 = 1.0f;
    float value5 = 0.97f;
    float value6 = 0.25f;
    float value7 = 2.0f;
    float value8 = 0.01745329238474369f;
    float value9 = 32768.0f;
    float value10 = 0.00390625f;
    float value11 = 0.75f;
    float value12 = 16384.0f;
    float value13 = 0.02454369328916073f;
    float value14 = 57.295780181884766f;
    float value15 = 360.0f;
    float value16 = 180.0f;
    float value17 = 210.0f;
    float value18 = -1.0f;
    float value19 = 0.125f;
    float value20 = 240.0f;
    float value21 = 0.35f;
    float value22 = 270.0f;
    float value23 = 1.17549435e-38f;
    float value24 = -3.1415927410125732f;
    float value25 = 1.5707963705062866f;
    float value26 = -1.5707963705062866f;
    float value27 = -3.0f;
    float value28 = 12.0f;
    float value29 = -0.5f;
    float value30 = 2.5f;
    float value31 = 0.025f;
    float t = self->f1a0 - dt;
    self->f1a0 = t;
    if (t < 0.0f) {
        self->f1a0 = 0.0f;
    }

    switch (self->state) {
    case 0:
        break;
    case 1: {
        float v = self->f168 + dt;
        float rate = 0.125f;
        float s = v * rate;
        self->f168 = v;
        if (s < 0.0f) {
            s = 0.0f;
        }
        if (s > 1.0f) {
            s = 1.0f;
        }
        if (1.0f == s) {
            self->state = 2;
            self->f168 = 0.0f;
        }
        unsigned short spA = (unsigned short)(16384.0f * s);
        float r = fn_801622C4(0.00390625f * __OSu16tof32(&spA));
        self->f1b4 = -3.0f * r;
        break;
    }
    case 2: {
        float v = self->f168 + dt;
        float s = v / 12.0f;
        self->f168 = v;
        if (s < 0.0f) {
            s = 0.0f;
        }
        if (s > 1.0f) {
            s = 1.0f;
        }
        if (1.0f == s) {
            self->state = 0;
            self->f168 = 0.0f;
        }
        unsigned short spA = (unsigned short)(16384.0f * s);
        float r = fn_801622C4(0.00390625f * __OSu16tof32(&spA));
        self->f1b4 = -0.5f - 2.5f * (1.0f - r);
        break;
    }
    }

    if (0.0f == self->f1a0) {
        float v = self->f1b4 + 0.025f * dt;
        self->f1b4 = v;
        if (v > 0.0f) {
            self->f1b4 = 0.0f;
        }
    }
}
