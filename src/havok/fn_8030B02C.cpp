#include <types.h>
#pragma force_active on

struct Elem {
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    u16 z0;
    u16 z1;
    u16 pad[2];
};

struct Hdr {
    u16 minX;
    u16 minY;
    u16 maxX;
    u16 maxY;
    u16 minZ;
    u16 maxZ;
};

extern "C" void fn_8030B02C(void* unused1, Elem* base, s32 count, Hdr* h)
{
    u16 bnd[2][8] __attribute__((aligned(16)));
    u32 xh;
    u16 xl;
    u16 zl;
    u16 zh;
    u16 yl;
    u16 yh;

    bnd[1][4] = h->minZ - 1;
    bnd[1][5] = h->minZ - 1;
    bnd[1][0] = h->minX - 1;
    bnd[1][2] = h->minX - 1;
    bnd[1][1] = h->minY - 1;
    bnd[1][3] = h->minY - 1;
    bnd[0][4] = h->maxZ - 2;
    bnd[0][5] = h->maxZ - 2;
    bnd[0][0] = h->maxX - 2;
    bnd[0][2] = h->maxX - 2;
    bnd[0][1] = h->maxY - 2;
    bnd[0][3] = h->maxY - 2;

    zh = (u16)(h->maxZ - 2);
    zl = (u16)(h->minZ - 1);
    xl = (u16)(h->minX - 1);
    xh = (u16)(h->maxX - 2);
    yh = (u16)(h->maxY - 2);
    yl = (u16)(h->minY - 1);

    Elem* end = base + count;
    for (Elem* p = base; p < end; p++) {
        p->z0 = p->z0 + (u16)(((u32)(zl - p->z0) >> 31) + ((u32)(zh - p->z0) >> 31));
        p->x0 = p->x0 + (u16)(((u32)(xl - p->x0) >> 31) + ((u32)(xh - p->x0) >> 31));
        p->z1 = p->z1 + (u16)(((u32)(zl - p->z1) >> 31) + ((u32)(zh - p->z1) >> 31));
        p->x1 = p->x1 + (u16)(((u32)(xl - p->x1) >> 31) + ((u32)(xh - p->x1) >> 31));
        p->y0 = p->y0 + (u16)(((u32)(yl - p->y0) >> 31) + ((u32)(yh - p->y0) >> 31));
        p->y1 = p->y1 + (u16)(((u32)(yl - p->y1) >> 31) + ((u32)(yh - p->y1) >> 31));
    }
}
