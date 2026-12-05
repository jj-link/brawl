#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on

typedef struct
{
    char pad[0x2C];
    u8 divisor;
    char pad2[0x48 - 0x2D];
    u32 width;
    char pad3[0x64 - 0x4C];
    u16 *pixels;
} Image;

typedef struct
{
    char pad[0x1848];
    u8 y[0x80];
    u8 cb[0x40];
    u8 cr[0x40];
    char pad2[0x19D0 - 0x1948];
    Image *image;
} Context;

inline s32 inline_fn(s32 arg0)
{
    return arg0;
}

static inline void write_plane(u16 *dest, s32 pos, s32 col, u16 value)
{
    dest[col + pos * 16] = value;
}

static inline void write(u16 *dest, s32 pos, s32 col, u16 ar, u16 gb)
{
    write_plane(dest, pos, col, ar);
    write_plane(dest, pos + 1, col, gb);
}

static inline void convert(s32 stride, s8 u, s8 v, s32 *red, s32 *green, s32 *blue)
{
    s32 g, b, r, gu, gv, go, bo, ro;
            go = -((s8)u * 88 + (s8)v * 183) >> 8;
            g = stride + go;
            bo = (s8)v * 359 >> 8;
            b = stride + bo;
            ro = (s8)u * 454 >> 8;
            r = stride + ro;
    *red = r;
    *green = g;
    *blue = b;
}

static inline void convert2(s32 stride, s8 u, s8 v, s32 *red, s32 *green, s32 *blue)
{
    s32 g, b, r, gu, gv, go, bo, ro;
            gu = (s8)u;
            gv = (s8)v;
            g = stride + (-(gu * 88 + gv * 183) >> 8);
            b = stride + (gv * 359 >> 8);
            r = stride + (gu * 454 >> 8);
    *red = r;
    *green = g;
    *blue = b;
}

static inline void convert3(s32 stride, s8 u, s8 v, s32 *red, s32 *green, s32 *blue)
{
    s32 g, b, r, gu, gv, go, bo, ro;
            gu = (s8)u;
            gv = (s8)v;
            g = stride + (-(gu * 88 + gv * 183) >> 8);
            b = inline_fn(stride) + (gv * 359 >> 8);
            r = stride + (gu * 454 >> 8);
    *red = r;
    *green = g;
    *blue = b;
}

void fn_80266F38(Context *ctx, s32 x, s32 y)
{
    int new_var2;
    u16 *dest;
    s32 skip;
    s32 row;
    int new_var;
    u16 *pixels;
    Image *img;
    u8 *yp;
    u8 *up;
    u8 *vp;
    s32 i;
    s32 n;
    s32 endx;
    s32 endy;
    s32 stride;
    s8 v;
    s32 b;
    s32 g;
    s32 r;
    s32 pos;
    s32 tb;
    u8 u;
    s32 gu, gv, go, bo, ro;
    s32 cu, cv;
    s32 lum;
    s32 save_pos, next_pos, alpha_blue;

    yp = ctx->y;
    up = ctx->cb;
    vp = ctx->cr;
    img = ctx->image;
    pixels = img->pixels;
    stride = (img->width >> 1) & (~1);
    n = 8 / img->divisor;
    endx = x + n;
    endy = y + (16 / img->divisor);
    skip = 8 - n;

    for (; y < endy; y++)
    {
        dest = pixels + ((y & 3) * 4);
        row = (y >> 2) * stride;
        for (i = x; i < endx; i++)
        {
            u = *(up++);
            v = *(vp++);
            cu = (s8)u;
            cv = (s8)v;
            lum = *(yp++);
            gu = cu * 88;
            gv = cv * 183;
            go = -(gu + gv) >> 8;
            bo = cv * 359 >> 8;
            ro = cu * 454 >> 8;
            g = lum + go;
            b = lum + bo;
            r = lum + ro;
            if (((b | g) | r) >> 8)
            {
                r = (r > 255) ? (255) : ((r < 0) ? (0) : (r));
                g = (g > 255) ? (255) : ((g < 0) ? (0) : (g));
                b = ((b > 255) & 0xFFFFFFFF) ? (255) : ((b < 0) ? (0) : (b));
            }
            tb = (i >> 2) * 2;
            pos = tb + row;
            new_var = i & 3;
            new_var2 = (((u8) g) << 8) + ((u8) r);
            write_plane(dest, tb + row, new_var, 0xFF00 + (u8)b);
            write_plane(dest, (row + 1) + tb, new_var, new_var2);
        }

        yp += skip;
        if (y & 1)
        {
            up += skip;
            vp += skip;
        }
        else
        {
            up -= n;
            vp -= n;
        }
    }
}
