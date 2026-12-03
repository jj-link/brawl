#include <types.h>
#pragma force_active on

void fn_80268A84(void *arg0, s32 arg1, s32 arg2)
{
    s32 tb;
    u8 *obj;
    s32 skip;
    u16 *row;
    s32 col;
    u8 *dst;
    u8 *src;
    u8 *pcb;
    u8 *pcr;
    s32 x;
    s32 x_count;
    s32 y_count;
    s32 x_end;
    s32 y_end;
    u32 pitch;
    s32 pos;
    s32 idx;
    s8 cb, cr;
    s32 yy;
    s32 r, g, b;

    src = (u8 *)arg0 + 0x1848;
    pcb = (u8 *)arg0 + 0x18C8;
    pcr = (u8 *)arg0 + 0x1908;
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
        y_count = 16 / *(u8 *)(obj + 0x2C);
    x_end = arg1 + x_count;
    y_end = arg2 + y_count;
    skip = 8 - x_count;

    for (; arg2 < y_end; arg2++) {
        row = (u16 *)(dst + ((arg2 & 3) << 3));
        col = (arg2 >> 2) * pitch;

        for (x = arg1; x < x_end; x++) {
            cb = (s8)*pcb++;
            cr = (s8)*pcr++;
            yy = *src++;
            g = yy + ((-(cb * 0x58 + cr * 0xB7)) >> 8);
            r = yy + ((cr * 0x167) >> 8);
            b = yy + ((cb * 0x1C6) >> 8);

            if ((r | g | b) >> 8) {
                b = b > 255 ? 255 : (b < 0 ? 0 : b);
                g = g > 255 ? 255 : (g < 0 ? 0 : g);
                r = r > 255 ? 255 : (r < 0 ? 0 : r);
            }

            pos = x & 3;
            tb = x >> 2;
            idx = tb + col;
            row[pos + idx * 16] =
                ((r << 8) & 0xF800) + ((g << 3) & 0x7E0) + ((b & 0xF8) >> 3);
        }

        src += skip;
        if (arg2 & 1) {
            pcb += skip;
            pcr += skip;
        } else {
            pcb -= x_count;
            pcr -= x_count;
        }
    }
}
