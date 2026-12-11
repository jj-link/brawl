#include <types.h>
#pragma force_active on

typedef struct Self {
    u8 pad[0x1C];
    u32 unk1C;
    u32 unk20;
    u32 unk24;
} Self;

typedef u32 LT;

extern void fn_80350868(u8 *, u32);
extern s32 fn_803509A8(u8 *, u32 *, s32);

static inline u32 swapw(u32 x)
{
    x = ((((x >> 8U) & 0xFF0000) & (~0xFF)) |
             ((x >> 8U) & 0xFF)) |
            ((((x << 8) & 0xFF000000) & (~0xFF00)) |
             ((x << 8) & 0xFF00));
    return (x >> 16) | (x << 16);
}

static inline LT pack(u32 *d, u32 a, u32 b)
{
    d[0] = swapw(a);
    d[1] = swapw(b);
    return 8;
}

static inline s32 calc(u64 value, u32 k24)
{
    u8 buf[0x100];
    u32 data[2];
    s32 c;

    fn_80350868(buf, 7);
    { int i; u32 *p = data+2, *q=data; data[0]=(u32)(value>>32); data[1]=k24; for(i=2;i!=0;--i) { --p;p[3-2*i] = swapw(p[3-2*i]); } c=fn_803509A8(buf,data,sizeof(data))&0x7f;}
    return c;
}

u64 fn_80351964(Self *self)
{
    u32 hi = 0; u32 lo = 0; u32 v = self->unk1C;
    if (v != 0) { hi = calc(((u64)v << 32) | v, self->unk24); lo = v; }
    return ((u64)hi << 32) | lo;
}
