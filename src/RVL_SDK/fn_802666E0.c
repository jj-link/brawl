#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on

static inline void write_plane(u8 *out, int row, int tile_x, int column,
                               int plane, u16 value)
{
    int block = (row + plane) + tile_x;
    ((u16 *)out)[column + block * 16] = value;
}

void fn_802666E0(void *arg0, unsigned int arg1, unsigned int arg2)
{
    int row_skip;
    int half_skip;
    u8 *out;
    int row, lum;
    int column;
    u8 *info, *base;
    u8 *pix = (u8 *)arg0 + 0x1848;
    s8 *u = (s8 *)arg0 + 0x18C8;
    s8 *v = (s8 *)arg0 + 0x1908;
    unsigned int x;
    int x_end, y_end, stride, cr, green_offset, cb;
    int blue;
    int green, red;
    int width, height;

    info = *(u8 **)((u8 *)arg0 + 0x19D0);
    stride = (*(unsigned int *)(info + 0x48) >> 1) & 0x7FFFFFFE;
    base = *(u8 **)(info + 0x64);
    width = 16 / (int)info[0x2C];
    height = 8 / (int)info[0x2C];
    x_end = arg1 + width;
    row_skip = 16 - width;
    y_end = arg2 + height;
    half_skip = row_skip >> 1;
    for (; (int)arg2 < y_end; arg2++) {
        out = base + ((arg2 & 3) << 3);
        row = ((int)arg2 >> 2) * stride;
        for (x = arg1; (int)x < x_end; x += 2) {
            int vval, uval;
            uval = *u++;
            vval = *v++;
            cr = (vval * 0x167) >> 8;
            green_offset = -(uval * 0x58 + vval * 0xB7) >> 8;
            cb = (uval * 0x1C6) >> 8;
            lum = *pix++;
            blue = lum + cr;
            green = lum + green_offset;
            red = lum + cb;
            if ((blue | green | red) >> 8) {
                red = red > 255 ? 255 : (red < 0 ? 0 : red);
                green = green > 255 ? 255 : (green < 0 ? 0 : green);
                blue = blue > 255 ? 255 : (blue < 0 ? 0 : blue);
            }
            {
                int tile_x = ((int)x >> 2) * 2;
                column = x & 3;
                write_plane(out, row, tile_x, column, 0, (u8)blue + 0xFF00);
                write_plane(out, row, tile_x, column, 1, ((u8)green << 8) + (u8)red);
            }
            {
                int y2, r2, g2, b2;
                y2 = *pix++;
                b2 = y2 + cr;
                r2 = y2 + cb;
                g2 = y2 + green_offset;
                if ((b2 | g2 | r2) >> 8) {
                    r2 = r2 > 255 ? 255 : (r2 < 0 ? 0 : r2);
                    g2 = g2 > 255 ? 255 : (g2 < 0 ? 0 : g2);
                    b2 = b2 > 255 ? 255 : (b2 < 0 ? 0 : b2);
                }
                {
                    int tile_x = ((int)(x + 1) >> 2) * 2;
                    column = (x + 1) & 3;
                    write_plane(out, row, tile_x, column, 0, (u8)b2 + 0xFF00);
                    write_plane(out, row, tile_x, column, 1, ((u8)g2 << 8) + (u8)r2);
                }
            }
        }
        pix += row_skip;
        u += half_skip;
        v += half_skip;
    }
}
