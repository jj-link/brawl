#pragma force_active on
#pragma use_lmw_stmw on

static inline void write_plane(unsigned char *out, int row, int tile_x,
                               int column, int plane, unsigned short value)
{
    int block = (row + plane) + tile_x;
    ((unsigned short *)out)[column + block * 16] = value;
}

void fn_80266AF4(void *arg0, unsigned int arg1, unsigned int arg2)
{
    int blue;
    int half_skip, half_width;
    unsigned char *out;
    int row, lum;
    int row_skip;
    unsigned char *info, *base;
    int column;
    unsigned char *pix = (unsigned char *)arg0 + 0x1848;
    signed char *u = (signed char *)arg0 + 0x1948;
    signed char *v = (signed char *)arg0 + 0x1988;
    unsigned int x;
    int x_end, y_end, stride, cr, green_offset, cb;
    int green, red;
    int width, height;
    info = *(unsigned char **)((unsigned char *)arg0 + 0x19D0);
    stride = (*(unsigned int *)(info + 0x48) >> 1) & 0x7FFFFFFE;
    base = *(unsigned char **)(info + 0x64);
    width = 16 / (int)info[0x2C];
    height = 16 / (int)info[0x2C];
    row_skip = 16 - width;
    x_end = arg1 + width;
    half_skip = (16 - width) >> 1;
    y_end = arg2 + height;
    half_width = (width + 1) >> 1;
    for (; (int)arg2 < y_end; arg2++) {
        out = base + ((arg2 & 3) << 3);
        row = ((int)arg2 >> 2) * stride;
        for (x = arg1; (int)x < x_end; x += 2) {
            signed char vval, uval;
            uval = *u++;
            vval = *v++;
            cr = (vval * 0x167) >> 8;
            green_offset = -(uval * 0x58 + vval * 0xB7) >> 8;
            cb = (uval * 0x1C6) >> 8;
            lum = pix[0];
            blue = lum + cr;
            red = lum + cb;
            green = lum + green_offset;
            if ((blue | green | red) >> 8) {
                red = red > 255 ? 255 : (red < 0 ? 0 : red);
                green = green > 255 ? 255 : (green < 0 ? 0 : green);
                blue = blue > 255 ? 255 : (blue < 0 ? 0 : blue);
            }
            {
                int tile_x = ((int)x >> 2) * 2;
                column = x & 3;
                write_plane(out, row, tile_x, column, 0,
                            (unsigned char)blue + 0xFF00);
                write_plane(out, row, tile_x, column, 1,
                            ((unsigned char)green << 8) + (unsigned char)red);
            }
            {
            int g2, b2, r2;
            lum = pix[1];
            pix += 2;
            b2 = lum + cr;
            r2 = lum + cb;
            g2 = lum + green_offset;
            if ((b2 | g2 | r2) >> 8) {
                r2 = r2 > 255 ? 255 : (r2 < 0 ? 0 : r2);
                g2 = g2 > 255 ? 255 : (g2 < 0 ? 0 : g2);
                b2 = b2 > 255 ? 255 : (b2 < 0 ? 0 : b2);
            }
            {
                int tile_x = ((int)(x + 1) >> 2) * 2;
                column = (x + 1) & 3;
                write_plane(out, row, tile_x, column, 0,
                            (unsigned char)b2 + 0xFF00);
                write_plane(out, row, tile_x, column, 1,
                            ((unsigned char)g2 << 8) + (unsigned char)r2);
            }
            }
        }
        pix += row_skip;
        if (arg2 & 1) {
            u += half_skip;
            v += half_skip;
        } else {
            u -= half_width;
            v -= half_width;
        }
    }
}
