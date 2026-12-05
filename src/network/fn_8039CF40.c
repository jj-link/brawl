#include <types.h>
#pragma force_active on

typedef struct { u32 v; } Word;

typedef struct {
    u32 a[12];
    u8 b0, b1;
    u16 h;
    u32 p[5];
    u32 a48, a4c, a50;
    Word c[7];
    u32 a70, a74, a78;
} Out;

typedef struct {
    u32 a[12];
    u32 lo0, hi0, lo1, hi1, lo2, hi2, a48, a4c, lo3, hi3, lo4, hi4;
    u32 a60, a64, a68;
    Word c[7];
    u8 pad[0xc8 - 0x88];
    u8 b0, b1;
    u16 h;
    u8 pad2[0xe8 - 0xcc];
    u32 e8, ec, f0;
} Input;

static inline Word word(Word x) {
    Word w;
    w = x;
    return w;
}

s32 fn_8039CF40(const Input *in, Out *out)
{
    u32 p0, p1, p2, p3, p4;
    p0 = (in->lo0 & 0xfffff) | (in->hi0 << 20);
    p1 = (in->lo1 & 0xfffff) | (in->hi1 << 20);
    p2 = (in->lo2 & 0xfffff) | (in->hi2 << 20);
    p3 = (in->lo3 & 0xfffff) | (in->hi3 << 20);
    p4 = (in->lo4 & 0xfffff) | (in->hi4 << 20);
    out->a[0] = in->a[0];
    out->a[1] = in->a[1];
    out->a[2] = in->a[2];
    out->a[3] = in->a[3];
    out->a[4] = in->a[4];
    out->a[5] = in->a[5];
    out->a[6] = in->a[6];
    out->a[7] = in->a[7];
    out->a[8] = in->a[8];
    out->a[9] = in->a[9];
    out->a[10] = in->a[10];
    out->a[11] = in->a[11];
    out->b0 = in->b0;
    out->b1 = in->b1;
    out->h = in->h;
    out->p[0] = p0;
    out->p[1] = p1;
    out->p[2] = p2;
    out->p[3] = p3;
    out->p[4] = p4;
    out->a48 = in->a48;
    out->a4c = in->a4c;
    out->a70 = in->e8;
    out->a74 = in->ec;
    out->a78 = in->f0;
    out->a50 = in->a68;
    out->c[0] = word(in->c[0]);
    out->c[3] = word(in->c[3]);
    out->c[5] = word(in->c[5]);
    out->c[1] = word(in->c[1]);
    out->c[2] = word(in->c[2]);
    out->c[4] = word(in->c[4]);
    out->c[6] = word(in->c[6]);
    return 0;
}
