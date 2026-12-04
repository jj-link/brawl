#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on

static inline void write_pixel(u8 *out, int row, int tile_x, int column, u16 value)
{
    int block = tile_x + row;
    ((u16 *)out)[column + block * 16] = value;
}

void fn_80267F8C(void *arg0, u32 arg1, u32 arg2)
{
    int row_skip;
    int quarter_skip;
    u8 *out;
    int row, lum;
    int column;
    u8 *info, *base;
    u8 *pix = (u8 *)arg0 + 0x1848;
    s8 *u = (s8 *)arg0 + 0x1948;
    s8 *v = (s8 *)arg0 + 0x1988;
    u32 x;
    int x_end, y_end, stride, cr, green_offset, cb;
    int red;
    int green, blue;
    int width, height;

    info = *(u8 **)((u8 *)arg0 + 0x19D0);
    stride = *(u32 *)(info + 0x48) >> 2;
    base = *(u8 **)(info + 0x64);
    if (*(u32 *)(info + 0x24) == arg1)
        width = info[0x22];
    else
        width = 32 / (int)info[0x2C];
    if (*(u32 *)(info + 0x28) == arg2)
        height = info[0x23];
    else
        height = 8 / (int)info[0x2C];
    x_end = arg1 + width;
    row_skip = 32 - width;
    y_end = arg2 + height;
    quarter_skip = row_skip >> 2;
    for (; (int)arg2 < y_end; arg2++) {
        out = base + ((arg2 & 3) << 3);
        row = ((int)arg2 >> 2) * stride;
        for (x = arg1; (int)x < x_end; x++) {
            column = x & 3;
            if (!column) {
                s8 vval = *v++;
                s8 uval = *u++;
                cr = (vval * 0x167) >> 8;
                green_offset = -(uval * 0x58 + vval * 0xB7) >> 8;
                cb = (uval * 0x1C6) >> 8;
            }
            lum = *pix++;
            red = lum + cr;
            blue = lum + cb;
            green = lum + green_offset;
            if ((red | green | blue) >> 8) {
                blue = blue > 255 ? 255 : (blue < 0 ? 0 : blue);
                green = green > 255 ? 255 : (green < 0 ? 0 : green);
                red = red > 255 ? 255 : (red < 0 ? 0 : red);
            }
            write_pixel(out, row, (int)x >> 2, column,
                        ((red << 8) & 0xf800) + ((green << 3) & 0x7e0) + ((blue & 0xf8) >> 3));
        }
        pix += row_skip;
        u += quarter_skip;
        v += quarter_skip;
    }
}
