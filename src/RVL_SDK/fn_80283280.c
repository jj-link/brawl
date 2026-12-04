#include <types.h>
#include <math.h>
#include <revolution/MTX/mtx.h>

#pragma force_active on

extern int __cntlzw(unsigned int);

typedef Quaternion Vec4 __attribute__((aligned(16)));

static inline float abs_f32(float x) {
    return (float)fabs(x);
}

static inline int row_ok(const Vec4 *a, const Vec4 *b, float tol) {
    float dx;
    float dy;
    Vec4 d;
    Vec4 t;
    unsigned int bits;

    d.x = a->x - b->x;
    d.y = a->y - b->y;
    d.z = a->z - b->z;
    d.w = a->w - b->w;
    d.x = abs_f32(d.x);
    d.y = abs_f32(d.y);
    d.z = abs_f32(d.z);
    d.w = abs_f32(d.w);
    t.x = tol;
    t.y = tol;
    t.z = tol;
    t.w = tol;

    bits = ((t.x < d.x) << 3) |
           ((t.y < d.y) << 2) |
           ((t.z < d.z) << 1) |
           (t.w < d.w);

    {
        s8 ok = (u8)((u32)__cntlzw(bits & 0xE) >> 5);
        return ((u32)(-ok | ok)) >> 31;
    }
}

int fn_80283280(const Vec4 *a, const Vec4 *b, float tol) {
    int r0 = 0;
    int r5 = 0;

    if (row_ok(&a[0], &b[0], tol)) {
        if (row_ok(&a[1], &b[1], tol)) {
            r5 = 1;
        }
    }

    if (r5 != 0) {
        if (row_ok(&a[2], &b[2], tol)) {
            r0 = 1;
        }
    }

    return r0 << 24;
}
