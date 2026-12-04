#include <types.h>
#pragma force_active on

static inline s32 clamp255(s32 v) {
    s32 flag = 0;
    if (v < 0x100 && v > -1) {
        flag = 1;
    }
    return flag ? v : (v < 0 ? 0 : 255);
}

void fn_802657A4(int* arg0, u8* arg1, u16 arg2) {
    int tmp[64];
    int* src = arg0 + 24;
    int* dst = tmp + 24;
    int row;
    int* c;
    int i;
    int x0, x1, x2;
    int ts, t, sum, x3;
    int diff, q;
    int y0, y3, y1, y2;

    for (i = 0; i < 4; i++) {
        x1 = src[1];
        x3 = src[3];
        x0 = src[0];
        x2 = src[2];
        q = x1 - x3;
        sum = x0 + x2;
        diff = x0 - x2;
        t = (q * 181) >> 8;
        ts = x1 + x3 + t;
        dst[0] = sum + ts;
        dst[1] = diff + t;
        dst[2] = diff - t;
        dst[3] = sum - ts;
        src -= 8;
        dst -= 8;
    }

    {
    for (row = 3; row >= 0; row--) {
        u8* out;
        int base, t, s1, d1, ts;
        y1 = tmp[row + 8];
        y3 = tmp[row + 24];
        y0 = tmp[row];
        y2 = tmp[row + 16];
        out = arg1 + row;
        base = y0 + 0x40000;
        t = ((y1 - y3) * 181) >> 8;
        ts = t + (y1 + y3);
        s1 = base + y2;
        d1 = base - y2;
        out[0] = (u8)clamp255((s1 + ts) >> 11);
        out[arg2] = (u8)clamp255((d1 + t) >> 11);
        out[arg2 * 2] = (u8)clamp255((d1 - t) >> 11);
        out[arg2 * 3] = (u8)clamp255((s1 - ts) >> 11);

    }
    }
}
