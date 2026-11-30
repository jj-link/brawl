#pragma force_active on
#pragma use_lmw_stmw on

static inline void write_plane(unsigned char *out, int row, int tile_x,
                               int column, int plane, unsigned short value)
{
    int block = (row + plane) + tile_x;
    ((unsigned short *)out)[column + block * 16] = value;
}

void fn_80266D58(void *arg0, unsigned int arg1, unsigned int arg2)
{
    int row_skip;
    int blue;
    int half_skip, half_width;
    unsigned char *out;
    int row, lum;
    int column;
    unsigned char *info, *base;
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
    if (*(unsigned int *)(info + 0x24) == arg1)
        width = info[0x22];
    else
        width = 16 / (int)info[0x2C];
    if (*(unsigned int *)(info + 0x28) == arg2)
        height = info[0x23];
    else
        height = 16 / (int)info[0x2C];
    row_skip = 16 - width;
    x_end = arg1 + width;
    half_skip = row_skip >> 1;
    y_end = arg2 + height;
    half_width = (width + 1) >> 1;
    for (; (int)arg2 < y_end; arg2++) {
        out = base + ((arg2 & 3) << 3);
        row = ((int)arg2 >> 2) * stride;
        for (x = arg1; (int)x < x_end; x++) {
            if (!(x & 1)) {
                signed char vval = *v++;
                signed char uval = *u++;
                cr = (vval * 0x167) >> 8;
                green_offset = -(uval * 0x58 + vval * 0xB7) >> 8;
                cb = (uval * 0x1C6) >> 8;
            }
            lum = *pix++;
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