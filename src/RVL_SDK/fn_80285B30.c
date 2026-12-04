#pragma force_active on
#pragma fp_contract on
#include <types.h>
#include <math.h>
#include <revolution/MTX/mtx.h>
extern const f32 lbl_805A3D48;
extern const f32 lbl_805A3D4C;
extern int __cntlzw(unsigned int);
typedef Quaternion Vec4 __attribute__((aligned(16)));

















static inline void store_cross_product(Vec4 *v, f32 z, f32 y, f32 x)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void store_differences(Vec4 *v, f32 w, f32 z, f32 y, f32 x)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}





























static inline f32 dot3(const f32 *v) {
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}
s32 fn_80285B30(const Mtx m, f32 tol)
{
    Vec4 c;
    Vec4 t;
    Vec4 d;
    u32 flags;
    if ((f32)fabs(dot3(m[0]) - lbl_805A3D48) > tol)
        return 0;
    if ((f32)fabs(dot3(m[1]) - lbl_805A3D48) > tol)
        return 0;
    if ((f32)fabs(dot3(m[2]) - lbl_805A3D48) > tol)
        return 0;
    c.w = lbl_805A3D4C;
    store_cross_product(&c, m[0][0] * m[1][1] - m[0][1] * m[1][0], m[0][2] * m[1][0] - m[0][0] * m[1][2], m[0][1] * m[1][2] - m[0][2] * m[1][1]);
    t.x = tol;
    t.y = tol;
    t.z = tol;
    t.w = tol;
    store_differences(&d, (f32)fabs(c.w - m[2][3]), (f32)fabs(c.z - m[2][2]), (f32)fabs(c.y - m[2][1]), (f32)fabs(c.x - m[2][0]));
    flags = ((t.x < d.x) << 3) | ((t.y < d.y) << 2) | ((t.z < d.z) << 1) | (t.w < d.w);
    return (__cntlzw(flags & 0xE) << 19) & 0xFF000000;
}