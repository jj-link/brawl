#include <types.h>
#include <revolution/OS/OSFastCast.h>

#pragma force_active on
#pragma fp_contract off
#pragma opt_propagation off

extern "C" {
float fn_801622C4(float);
}

struct PalutenaMotion {
    char pad0[0x1D2];
    u8 state;
    char pad1D3[1];
    float cooldown;
    float elapsed;
    char pad1DC[0x1EC - 0x1DC];
    float displacement;
};

extern "C" void fn_67_8E84(PalutenaMotion* self, float dt) {
    float value0 = 0.0f;
    float value1 = 0.125f;
    float value2 = 1.0f;
    float value3 = 16384.0f;
    float value4 = 0.00390625f;
    float value5 = -3.0f;
    float value6 = 12.0f;
    float value7 = -0.5f;
    float value8 = 2.5f;
    float value9 = 0.025f;
    float value10 = 5.0f;
    float t = self->cooldown - dt;
    self->cooldown = t;
    if (t < 0.0f) {
        self->cooldown = 0.0f;
    }

    switch (self->state) {
    case 0:
        break;
    case 1: {
        float v = self->elapsed + dt;
        float rate = 0.125f;
        float s = v * rate;
        self->elapsed = v;
        if (s < 0.0f) {
            s = 0.0f;
        }
        if (s > 1.0f) {
            s = 1.0f;
        }
        if (1.0f == s) {
            self->state = 2;
            self->elapsed = 0.0f;
        }
        unsigned short spA = (unsigned short)(16384.0f * s);
        float r = fn_801622C4(0.00390625f * __OSu16tof32(&spA));
        self->displacement = -3.0f * r;
        break;
    }
    case 2: {
        float v = self->elapsed + dt;
        float s = v / 12.0f;
        self->elapsed = v;
        if (s < 0.0f) {
            s = 0.0f;
        }
        if (s > 1.0f) {
            s = 1.0f;
        }
        if (1.0f == s) {
            self->state = 0;
            self->elapsed = 0.0f;
        }
        unsigned short spA = (unsigned short)(16384.0f * s);
        float r = fn_801622C4(0.00390625f * __OSu16tof32(&spA));
        self->displacement = -0.5f - 2.5f * (1.0f - r);
        break;
    }
    }

    if (0.0f == self->cooldown) {
        float v = self->displacement + 0.025f * dt;
        self->displacement = v;
        if (v > 0.0f) {
            self->displacement = 0.0f;
        }
    }
}
