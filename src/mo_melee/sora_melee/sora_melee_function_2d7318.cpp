#pragma force_active on

#include <types.h>

extern "C" int fn_27_2D74AC(float*, float*, float, float, float);

static inline int update_value(float* value, float* velocity, int target,
                               float scale, float damping) {
    return fn_27_2D74AC(value, velocity, (float)target, scale, damping);
}

extern "C" void fn_27_2D7318(void* arg0) {
    u8* p = (u8*)arg0;
    int ok;
    (void)0.0f;
    (void)4503601774854144.0;
    (void)0.07692308f;
    (void)0.5f;
    (void)-0.5f;
    (void)0.25f;
    (void)0.125f;

    if (p[1] & 1) {
        p[1] |= 4;
        ok = 1;
        if (update_value((float*)(p + 0x28), (float*)(p + 0x30),
                         *(s32*)(p + 0x20), 0.25, 0.5) == 0) {
            ok = 0;
        }
        if (*(s32*)(p + 0x0C) > 1 &&
            update_value((float*)(p + 0x24), (float*)(p + 0x2C),
                         *(s32*)(p + 0x1C), 0.25, 0.5) == 0) {
            ok = 0;
        }
        if (ok) {
            p[1] &= 0xFE;
        }
    }

    if (p[1] & 2) {
        ok = 1;
        if (update_value((float*)(p + 0x48), (float*)(p + 0x50),
                         *(s32*)(p + 0x40), 0.125, 0.25) == 0) {
            ok = 0;
        }
        if (*(s32*)(p + 0x0C) > 1 &&
            update_value((float*)(p + 0x44), (float*)(p + 0x4C),
                         *(s32*)(p + 0x3C), 0.125, 0.25) == 0) {
            ok = 0;
        }
        if (ok) {
            p[1] &= ~2;
        }
    }
}
