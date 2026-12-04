#include <types.h>
#include <string.h>
#include <revolution/GX/GXTypes.h>
#pragma force_active on
typedef struct Obj {
    u32 pad0 : 24;
    u32 filter : 3;
    u32 enable : 1;
    u32 wrapT : 2;
    u32 wrapS : 2;
    u32 pad4 : 16;
    u32 lod : 8;
    u32 pad5 : 8;
    u32 pad8 : 8;
    u32 format : 4;
    u32 height : 10;
    u32 width : 10;
    u32 padC : 8;
    u32 image : 24;
    u32 unk10;
    u32 fmt;
    u16 unk18;
    u16 unk1A;
    u16 count;
    u8 size;
    u8 flags;
} Obj;
extern const f32 lbl_805A3820;
void fn_801F28F0(void *arg, u32 image, u16 width, u16 height, u32 fmt, u32 wrapS, u32 wrapT, u8 mipmap)
{
    s32 x, y;
    u32 n;
    u32 format;
    Obj *p = (Obj *)arg;
    memset(p, 0, 0x20);
    p->wrapS = wrapS;
    p->wrapT = wrapT;
    p->enable = 1;
    if (mipmap) {
        p->flags |= 1;
        if ((u32)(fmt - 8) <= 2)
            p->filter = 5;
        else
            p->filter = 6;
        if (width > height)
            n = 31 - __cntlzw(width);
        else
            n = 31 - __cntlzw(height);
        p->lod = (s32)(lbl_805A3820 * (f32)n);
    } else {
        p->filter = 4;
    }
    format = fmt & 15;
    ((u32 *)p)[2] = GX_BITSET(((u32 *)p)[2], 22, 10, width - 1);
    ((u32 *)p)[2] = GX_BITSET(((u32 *)p)[2], 12, 10, height - 1);
    p->fmt = fmt;
    ((u32 *)p)[3] = GX_BITSET(((u32 *)p)[3], 8, 24, image >> 5);
    ((u32 *)p)[2] = GX_BITSET(((u32 *)p)[2], 8, 4, format);
    switch (format) {
    case 0:
    case 8:
        p->size = 1; x = 3; y = 3; break;
    case 1:
    case 2:
    case 9:
        p->size = 2; x = 3; y = 2; break;
    case 3:
    case 4:
    case 5:
    case 10:
        p->size = 2; x = 2; y = 2; break;
    case 6:
        p->size = 3; x = 2; y = 2; break;
    case 14:
        p->size = 0; x = 3; y = 3; break;
    default:
        p->size = 2; x = 2; y = 2; break;
    }
    {
        s32 tilesX, tilesY;
        tilesX = ((s32)width + (1 << x) - 1) >> x;
        tilesY = ((s32)height + (1 << y) - 1) >> y;
        p->count = (tilesX * tilesY) & 0x7fff;
        p->flags |= 2;
    }
}