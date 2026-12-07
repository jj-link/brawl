#include <types.h>
#pragma force_active on

extern const float lbl_805A4058;

static inline u32 lessZero(const float* p, float zero) {
    return (u32)(p[3] < zero) |
           (((u32)(p[2] < zero) << 1) |
            (((u32)(p[0] < zero) << 3) |
             ((u32)(p[1] < zero) << 2)));
}

extern "C" void fn_802CDCC8(float* a, const u32* b, float* c) {
    u32* bits = (u32*)c;
    float v0 = a[4];
    u32 b0 = b[0];
    c[0] = v0;
    u32 b3 = b[3];
    u32 b2 = b[2];
    c[1] = a[5];
    u32 b1 = b[1];
    c[2] = a[6];
    u32 m3 = b3 & 0x80000000;
    u32 m2 = b2 & 0x80000000;
    u32 m1 = b1 & 0x80000000;
    u32 m0 = b0 & 0x80000000;
    u32 r0 = bits[0];
    u32 r1 = bits[1];
    u32 x0 = r0 ^ m0;
    float v3 = a[7];
    u32 x1 = r1 ^ m1;
    u32 r2 = bits[2];
    c[3] = v3;
    u32 x2 = r2 ^ m2;
    float zero = lbl_805A4058;
    bits[2] = x2;
    bits[3] ^= m3;
    bits[0] = x0;
    bits[1] = x1;
    bits[3] = lessZero(c, zero) & 0xE;
}