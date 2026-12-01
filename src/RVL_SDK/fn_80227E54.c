#include <types.h>
#pragma force_active on

extern unsigned char lbl_804F9FC0[0x14A0];
extern float lbl_804FB460[16];
extern u32 lbl_8059ED10;
extern float lbl_8059ED14;
extern u32 lbl_8059ED18;
extern u32 lbl_8059ED1C;
extern u32 lbl_8059ED20;
extern u32 lbl_8059ED24;
extern float lbl_8059ED28;
extern float lbl_8059ED40;
extern float lbl_8059ED7C;
extern u32 lbl_805A0CA0;
extern u32 lbl_805A0CA4;
extern float lbl_805A0CB8;
extern float lbl_805A0CBC;
extern float lbl_805A39E8;
extern float lbl_805A39F0;
extern float lbl_805A39F8;
extern float lbl_805A3A00;
extern float lbl_805A3A34;

void fn_80218D00(void);
u8 fn_8021C930(void);
s32 fn_80218D68(void);
void fn_8021A558(s32, s32);
f64 fn_80400D94(f64);
void OSRegisterVersion(u32);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
f64 cos(f64);
f64 sin(f64);
void* memset(void*, int, u32);

static inline f32 calc_scale(unsigned char *p, f32 *x, f32 *y, f32 zero) {
    f32 length = (f32)fn_80400D94(*x * *x + *y * *y);
    f32 a = *(f32 *)(p + 0xB8);
    f32 b;
    if (a < zero) *x += a;
    else *x -= a;
    b = *(f32 *)(p + 0xBC);
    if (b < zero) *y += b;
    else *y -= b;
    return length / (*x < *y ? *x : *y);
}

void fn_80227E54(void) {
    unsigned char *p;
    s32 i;
    f32 fa;
    f32 fc;
    f32 fb;
    f32 fe;
    f32 value;
    f32 fd;
    f32 f28;
    unsigned char *q;
    u32 n;

    fn_80218D00();
    memset(lbl_804F9FC0, 0, 0x14A0);
    {
        u8 result = fn_8021C930();
        i = 0;
        p = lbl_804F9FC0;
        fa = lbl_805A39F8;
        fb = lbl_805A39E8;
        fc = lbl_805A3A34;
        lbl_8059ED40 = fa + (f32)(u32)result;
    }
    do {
        p[0x520] = 1;
        fd = lbl_805A39F8;
        p[0x521] = 0;
        fe = lbl_805A3A00;
        p[0x5C] = 0xFD;
        p[0x5F] = 0;
        *(f32 *)(p + 0xA4) = lbl_8059ED14;
        *(u32 *)(p + 0xA8) = lbl_8059ED18;
        *(u32 *)(p + 0xAC) = lbl_8059ED1C;
        *(u32 *)(p + 0xB0) = lbl_8059ED20;
        *(u32 *)(p + 0xB4) = lbl_8059ED24;
        *(u32 *)(p + 0xB8) = lbl_805A0CA0;
        *(u32 *)(p + 0xBC) = lbl_805A0CA4;
        f28 = calc_scale(p, &fd, &fe, fb);
        *(f32 *)(p + 0xC0) = f28;
        *(f32 *)(p + 0x9C) = fb;
        *(f32 *)(p + 0x94) = fb;
        *(f32 *)(p + 0x8C) = fb;
        *(f32 *)(p + 0x84) = fb;
        *(f32 *)(p + 0xA0) = fa;
        *(f32 *)(p + 0x98) = fa;
        *(f32 *)(p + 0x90) = fa;
        *(f32 *)(p + 0x88) = fa;
        *(u16 *)(p + 0x4D0) = 0x9C40;
        *(s16 *)(p + 0x4D2) = 0;
        *(s16 *)(p + 0x4CC) = 0;
        *(u16 *)(p + 0x4CE) = 0x9C40;
        *(s16 *)(p + 0x4D4) = 0;
        *(u16 *)(p + 0x4D6) = 0x9C40;
        p[0x524] = 1;
        p[0x525] = 1;
        p[0x526] = 0;
        lbl_804FB460[0] = fa;
        lbl_804FB460[1] = fb;
        lbl_804FB460[2] = fb;
        lbl_804FB460[3] = fb;
        lbl_804FB460[4] = fb;
        lbl_804FB460[5] = (f32)cos(fc * lbl_8059ED7C);
        lbl_804FB460[6] = (f32)-sin(fc * lbl_8059ED7C);
        lbl_804FB460[7] = fb;
        lbl_804FB460[8] = fb;
        lbl_804FB460[9] = (f32)sin(fc * lbl_8059ED7C);
        lbl_804FB460[10] = (f32)cos(fc * lbl_8059ED7C);
        lbl_804FB460[11] = fb;
        q = p;
        n = 0;
        do {
            n += 1;
            *(signed char *)(q + 0x139) = -1;
            q += 0x38;
        } while (n < 16);
        i += 1;
        p += 0x528;
    } while (i < 4);
    {
        int enabled;
        f32 scaled;
        value = lbl_8059ED28;
        enabled = OSDisableInterrupts();
        lbl_8059ED28 = value;
        scaled = value / lbl_805A39F0;
        lbl_805A0CBC = scaled;
        lbl_805A0CB8 = scaled;
        OSRestoreInterrupts(enabled);
    }
    i = 3;
    p = lbl_804F9FC0 + 0xF78;
    do {
        if (fn_80218D68() == 3)
            fn_8021A558(i, 0);
        i--;
        p[0x51D] = 1;
        p -= 0x528;
    } while (i >= 0);
    OSRegisterVersion(lbl_8059ED10);
}
