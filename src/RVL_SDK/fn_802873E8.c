#pragma force_active on
#pragma fp_contract on
#include <types.h>

typedef struct Vec4 { f32 x, y, z, w; } Vec4 __attribute__((aligned(16)));
typedef struct Mtx34 { Vec4 c0, c1, c2; } Mtx34;
typedef struct Mat4 { Vec4 c0, c1, c2, c3; } Mat4;

extern f32 lbl_805A3D80;

inline void rot(Mtx34 *m, const Vec4 *v, Vec4 *o, f32 zero) {
    f32 nz = v->z, ny = v->y, nx = v->x;
    o->x = nx * m->c0.x + ny * m->c1.x + nz * m->c2.x;
    o->y = nx * m->c0.y + ny * m->c1.y + nz * m->c2.y;
    o->z = nx * m->c0.z + ny * m->c1.z + nz * m->c2.z;
    o->w = zero;
}

void fn_802873E8(Vec4 *dst, const Mat4 *in, const Vec4 *src) {
    f32 zero = lbl_805A3D80;
    Mtx34 n;
    s32 i;

    n.c0.x = in->c0.x; n.c0.y = in->c0.y; n.c0.z = in->c0.z; n.c0.w = in->c0.w;
    n.c1.x = in->c1.x; n.c1.y = in->c1.y; n.c1.z = in->c1.z; n.c1.w = in->c1.w;
    n.c2.x = in->c2.x; n.c2.y = in->c2.y; n.c2.z = in->c2.z; n.c2.w = in->c2.w;

    for (i = 0; i < 4; ) {
        Vec4 *o = &dst[i];
        const Vec4 *v = &src[i];
        ++i;
        rot(&n, v, o, zero);
    }

    dst[3].x = dst[3].x + in->c3.x;
    dst[3].y = dst[3].y + in->c3.y;
    dst[3].z = dst[3].z + in->c3.z;
    dst[3].w = dst[3].w + in->c3.w;
}