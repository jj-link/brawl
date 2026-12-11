#include <types.h>
#pragma force_active on

typedef struct Self {
    u8 pad[0x24];
    u32 unk24;
} Self;

typedef struct Arg {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Arg;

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

static inline int test(u64 value, u32 k24)
{
    u8 buf[0x100];
    u32 data[2];
    s32 c;

    if (value & 0x8000000000000000ULL)
        return 0;

    fn_80350868(buf, 7);
    data[0] = swapw((u32)(value >> 32));
    data[1] = swapw(k24);
    c = fn_803509A8(buf, data, 8) & 0x7f;
    if (((s64)c) == ((u32)value))
        return 1;
    return 0;
}

u32 fn_803517BC(Self *self, Arg *arg)
{
    u32 k24;
    u32 w2;
    u32 w1;
    int new_var;

    switch ((arg->unk0 >> 11) & 3) {
    case 2:
        k24 = self->unk24;
        w1 = arg->unk4;
        w2 = arg->unk8;
        if (test((((u64)w1) << 32) | w2, self->unk24)) {
            s32 result;
            s32 m;
            k24 = self->unk24;
            result = test((((u64)w1) << 32) | w2, self->unk24);
            result = ((-result) | result) >> 31;
            m = result;
            new_var = 32;
            return (u32)(((((u64)((u32)m)) << new_var) &
                          (0xffffffff00000000ULL & (((u64)w1) << 32))) >> 32);
        }
        return 0;

    case 3:
        return arg->unk4;

    case 1:
        return -1;

    default:
        return 0;
    }
}
