#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <math.h>
#pragma force_active on

extern "C" {
extern const f32 lbl_805A4000;
extern const f32 lbl_805A4004;
extern const f32 lbl_805A4008;
extern const f32 lbl_805A400C;
extern const f32 lbl_805A4010;
extern const f32 lbl_805A4014;
extern const f32 lbl_805A4018;
extern const f32 lbl_805A401C;
extern const f32 lbl_805A4020;
extern const f32 lbl_805A4024;
extern const f32 lbl_805A4028;
extern const f32 lbl_805A402C;
extern const f32 lbl_805A4030;
extern const f32 lbl_805A4034;
extern const f32 lbl_805A4038;
extern const f32 lbl_805A403C;
extern const f32 lbl_805A4040;
extern const f32 lbl_805A4044;
extern const f32 lbl_805A4048;
extern const f32 lbl_805A404C;
extern const f32 lbl_805A4050;
extern const f32 lbl_805A4054;
}

#define F(o) (*(f32*)(a + (o)))
#define B(o) (*(u8*)(a + (o)))
#define H(o) (*(u16*)(a + (o)))
#define S(o) (*(f32*)(b + (o)))
struct CollisionSettingsInput {
    f32 values[4];
    u16 ids[4];
    s8 flags[3];
};
#define T(o) (reinterpret_cast<const CollisionSettingsInput*>(b)->ids[((o) - 0x10) / 2])

static inline f64 AbsResult(f32 x) {
    return nw4r::math::FAbs(x);
}

template <class Half, class Byte>
static inline void ReadDefaults(u16 input, Half& half, Byte& byte) {
    half = input;
    byte = 0;
}

template <class Byte>
static inline void ZeroDefault(Byte& byte) {
    byte = 0;
}

static inline void StoreDefaults(u8* out, u16 h, int zero) {
    out[0x1a74] = zero;
}

extern "C" void fn_802CCB1C(void* x, void* y) {
    u8* a = (u8*)x;
    u8* b = (u8*)y;
    f32 s8v = S(8);
    f32 half = lbl_805A4000;
    F(0x1c38) = s8v;
    F(0x1c34) = S(12);
    f32 t1 = half * S(0);
    f32 z = S(8) * (t1 * S(8));
    F(0x1a64) = S(4);
    F(0x1a68) = S(4);
    F(0x1a70) = S(4);
    if (*(s8*)(b + 0x19)) {
        F(0x1a70) = lbl_805A4004 * z;
    }
    F(0x1a6c) = S(4);
    if (*(s8*)(b + 0x1a)) {
        F(0x1a6c) = lbl_805A4008 * z;
    }
    f64 dabs;
    f32 absIn, c01, c05, base;
    f32 v0, v1, v2, v3, one, v5, v6, maxv, v8;
    u16 h;
    int zero;
    base = lbl_805A4010;
    zero = 0;
    absIn = lbl_805A4018 * base;
    maxv = lbl_805A400C;
    c05 = lbl_805A4000;
    c01 = lbl_805A4014;
    v6 = c05 * base;
    F(0x1a94) = maxv;
    v8 = fabs(absIn);
    B(0x1a74) = zero;
    v5 = c01 * base;
    one = lbl_805A401C;
    h = T(0x10);
    
    v3 = F(0x1a64);
    v2 = F(0x1a68);
    v1 = F(0x1a6c);
    v0 = F(0x1a70);
    H(0x1a9c) = h;
    F(0x1a78) = v6;
    F(0x1a7c) = v6;
    F(0x1a88) = v5;
    F(0x1a8c) = v5;
    F(0x1a90) = v8;
    F(0x1a80) = one;
    F(0x1a84) = one;
    F(0x1a98) = one;
    F(0x1b54) = v3;
    F(0x1b58) = v2;
    F(0x1b5c) = v1;
    F(0x1b60) = v0;
    B(0x1b64) = zero;
    F(0x1b68) = v6;
    F(0x1b6c) = v6;
    F(0x1b70) = one;
    F(0x1b74) = one;
    F(0x1b78) = v5;
    F(0x1b7c) = v5;
    F(0x1b80) = v8;
    F(0x1b84) = maxv;
    F(0x1b88) = one;
    H(0x1b8c) = h;
    F(0x1aa0) = v3;
    F(0x1aa4) = v2;
    F(0x1aa8) = v1;
    F(0x1aac) = v0;
    B(0x1ab0) = zero;
    F(0x1ab4) = v6;
    F(0x1ab8) = v6;
    F(0x1abc) = one;
    F(0x1ac0) = one;
    F(0x1ac4) = v5;
    F(0x1ac8) = v5;
    F(0x1acc) = v8;
    F(0x1ad0) = maxv;
    F(0x1ad4) = one;
    H(0x1ad8) = h;
    F(0x1adc) = v3;
    F(0x1ae0) = v2;
    F(0x1ae4) = v1;
    F(0x1ae8) = v0;
    B(0x1aec) = zero;
    F(0x1af0) = v6;
    F(0x1af4) = v6;
    F(0x1af8) = one;
    F(0x1afc) = one;
    F(0x1b00) = v5;
    F(0x1b04) = v5;
    F(0x1b08) = v8;
    F(0x1b0c) = maxv;
    F(0x1b10) = one;
    H(0x1b14) = h;
    F(0x1b18) = v3;
    F(0x1b1c) = v2;
    F(0x1b20) = v1;
    F(0x1b24) = v0;
    B(0x1b28) = zero;
    F(0x1b2c) = v6;
    F(0x1b30) = v6;
    F(0x1b34) = one;
    F(0x1b38) = one;
    F(0x1b3c) = v5;
    F(0x1b40) = v5;
    F(0x1b44) = v8;
    F(0x1b48) = maxv;
    F(0x1b4c) = one;
    H(0x1b50) = h;
    F(0x1b60) = S(4);
    F(0x1b58) = S(4);
    F(0x1b5c) = S(4);
    if (*(s8*)(b + 0x18)) {
        f32 c08, c24, c28, first, speed, rate, impulse, product, c2C;
        c24 = lbl_805A4024;
        c28 = lbl_805A4028;
        c2C = lbl_805A402C;
        c08 = lbl_805A4008;
        product = c28 * c2C;
        first = lbl_805A4020;
        impulse = c08 * c24;
        F(0x1ab8) = c24;
        c24 = lbl_805A4004 * c24;
        rate = lbl_805A4034;
        F(0x1ab4) = first;
        speed = lbl_805A4030;
        F(0x1ac4) = c28;
        F(0x1ac8) = c2C;
        F(0x1acc) = product;
        F(0x1ad0) = impulse;
        F(0x1abc) = speed / S(12);
        F(0x1ac0) = rate / S(12);
        F(0x1ad4) = c24 / S(12);
        H(0x1ad8) = T(0x12);
        B(0x1ab0) = 1;
    }
    if (*(s8*)(b + 0x18)) {
        f32 minus, first, rate, speed, range, product, amplitude, step, size;
        step = lbl_805A403C;
        amplitude = lbl_805A4044;
        size = lbl_805A4028;
        minus = lbl_805A4008;
        product = size * amplitude;
        first = lbl_805A4038;
        range = minus * step;
        speed = lbl_805A4030;
        rate = lbl_805A4034;
        F(0x1af0) = first;
        F(0x1af4) = step;
        F(0x1b00) = lbl_805A4040;
        F(0x1b04) = amplitude;
        F(0x1b08) = product;
        F(0x1b0c) = range;
        F(0x1af8) = speed / S(12);
        F(0x1afc) = rate / S(12);
        F(0x1b10) = range / S(12);
        H(0x1b14) = T(0x14);
        B(0x1aec) = 1;
    }
    F(0x1b18) = S(4);
    if (*(s8*)(b + 0x18)) {
        f32 minus, first, rate, speed, range, product, amplitude, step, size;
        step = lbl_805A404C;
        amplitude = lbl_805A4054;
        size = lbl_805A4028;
        minus = lbl_805A4008;
        product = size * amplitude;
        first = lbl_805A4048;
        range = minus * step;
        speed = lbl_805A4030;
        rate = lbl_805A4034;
        F(0x1b2c) = first;
        F(0x1b30) = step;
        F(0x1b3c) = lbl_805A4050;
        F(0x1b40) = amplitude;
        F(0x1b44) = product;
        F(0x1b48) = range;
        F(0x1b34) = speed / S(12);
        F(0x1b38) = rate / S(12);
        F(0x1b4c) = range / S(12);
        H(0x1b50) = T(0x16);
        B(0x1b28) = 1;
    }
    u8* p = a;
    for (int i = 0; i < 9; ++i, p += 9) {
        for (int j = 0; j < 9; ++j) {
            p[0x19d4 + j] = 1;
        }
    }
    B(0x19de) = 0;
    B(0x19df) = 0;
    B(0x19e5) = 2;
    B(0x19e0) = 1;
    B(0x19e1) = 3;
    B(0x19e2) = 4;
    B(0x19e3) = 3;
    B(0x19e7) = 0;
    B(0x19e8) = 0;
    B(0x19ee) = 2;
    B(0x19e9) = 1;
    B(0x19ea) = 2;
    B(0x19eb) = 2;
    B(0x19ec) = 2;
    B(0x1a1d) = 2;
    B(0x1a1e) = 2;
    B(0x1a24) = 2;
    B(0x1a1f) = 1;
    B(0x1a20) = 2;
    B(0x1a21) = 2;
    B(0x1a22) = 2;
    B(0x19f0) = 1;
    B(0x19f1) = 1;
    B(0x19f7) = 1;
    B(0x19f2) = 1;
    B(0x19f3) = 1;
    B(0x19f4) = 1;
    B(0x19f5) = 2;
    B(0x19f9) = 3;
    B(0x19fa) = 2;
    B(0x1a00) = 2;
    B(0x19fb) = 1;
    B(0x19fc) = 1;
    B(0x19fd) = 2;
    B(0x19fe) = 2;
    B(0x1a02) = 4;
    B(0x1a03) = 2;
    B(0x1a09) = 2;
    B(0x1a04) = 1;
    B(0x1a05) = 2;
    B(0x1a06) = 2;
    B(0x1a07) = 2;
    B(0x1a0b) = 3;
    B(0x1a0c) = 2;
    B(0x1a12) = 2;
    B(0x1a0d) = 2;
    B(0x1a0e) = 2;
    B(0x1a0f) = 2;
    B(0x1a10) = 2;
}
