#include <types.h>
#pragma force_active on
#define CALLARGS(bl,g,r) (bl, g, r)
static inline u16 pack(s32 bl, s32 g, s32 r) {
    return ((r << 8) & 0xF800) + ((g << 3) & 0x7E0) + ((bl & 0xF8) >> 3);
}

void fn_80268DA4(void *arg0, s32 arg1, s32 arg2) {
    s32 tb;
    u8 *obj;
    s32 skip;
    u16 *row;
    s32 col;
    u8 *dst;
    u8 *src;
    u8 *src2;
    u8 *src3;
    s32 x;
    s32 x_count;
    s32 y_count;
    s32 x_end;
    s32 y_end;
    u32 pitch;
    s32 pos;
    s32 idx;
    s32 g;
    s8 a;
    s8 b;
    s32 c;
    s32 r;
    s32 bl;
    src = (u8 *)arg0 + 0x1848;
    src2 = (u8 *)arg0 + 0x1888;
    src3 = (u8 *)arg0 + 0x18C8;
    obj = *(u8 **)((u8 *)arg0 + 0x19D0);
    pitch = *(u32 *)(obj + 0x48) >> 2;
    dst = *(u8 **)(obj + 0x64);
    if (*(u32 *)(obj + 0x24) == arg1)
        x_count = *(u8 *)(obj + 0x22);
    else
        x_count = 8 / *(u8 *)(obj + 0x2C);
    if (*(u32 *)(obj + 0x28) == arg2)
        y_count = *(u8 *)(obj + 0x23);
    else
        y_count = 8 / *(u8 *)(obj + 0x2C);
    x_end = arg1 + x_count;
    y_end = arg2 + y_count;
    skip = 8 - x_count;
    for (; arg2 < y_end; arg2++) {
        row = (u16 *)(dst + ((arg2 & 3) << 3));
        col = (arg2 >> 2) * pitch;
        for (x = arg1; x < x_end; x++) {
            a = (s8)*src2++;
            b = (s8)*src3++;
            c = *src++;
            g = c + (-(a * 0x58 + b * 0xB7) >> 8);
            r = c + ((b * 0x167) >> 8);
            bl = c + ((a * 0x1C6) >> 8);
            if (((r | g | bl) >> 8) != 0) {
                bl = bl > 255 ? 255 : (bl < 0 ? 0 : bl);
                g = g > 255 ? 255 : (g < 0 ? 0 : g);
                r = r > 255 ? 255 : (r < 0 ? 0 : r);
            }
            pos = x & 3;
            tb = x >> 2;
            idx = tb + col;
            row[pos + idx * 16] =
                pack CALLARGS(bl, g, r);
        }
        src += skip;
        src2 += skip;
        src3 += skip;
    }
}
