#pragma force_active on
#pragma fp_contract on
#include <types.h>

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4 __attribute__((aligned(16)));

typedef struct Out {
    Vec4 v;
    f32 f10, f14, f18, f1c;
} Out;

typedef struct A {
    u8 pad0[2];
    u8 flag, idx;
    f32 f4, f8, fc;
} A;

typedef struct B {
    u8 pad0[0x38];
    f32 f38;
    u8 pad1[8];
    Vec4 *ref;
} B;

extern const u8 lbl_8040F958[12];
extern const f32 lbl_805A3D90, lbl_805A3DB8, lbl_805A3DBC, lbl_805A3DC0;
extern f32 fn_802820A4(f32, f32);

static inline void copyVec(Vec4 *d, const Vec4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void cross(Vec4 *d, const Vec4 *a, const Vec4 *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = lbl_805A3D90;
}

static inline f32 dot(const Vec4 *a, const Vec4 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

s32 fn_8028AE3C(const A *a, const B *b, const Vec4 *rowsA,
                const Vec4 *rowsB, Out *out)
{
    if (a->flag) {
        u8 idx = a->idx;
        u32 offsetP = lbl_8040F958[idx + 1];
        const Vec4 *p = (const Vec4 *)((const char *)rowsA + offsetP);
        const Vec4 *q = rowsA + idx;
        const Vec4 *m = rowsB + idx;
        u32 offsetN = lbl_8040F958[idx + 2];
        const Vec4 *n = (const Vec4 *)((const char *)rowsB + offsetN);
        Vec4 c3, c2, c1, c0;
        f32 target;

        {
            f32 factor = b->f38;
            out->f1c = a->fc * factor;
        }
        copyVec(&out->v, q);
        copyVec(&c3, p);
        copyVec(&c2, n);
        copyVec(&c1, m);
        out->f10 = a->f4;
        out->f14 = a->f8;
        {
            f32 x = dot(&c2, &c3);
            cross(&c0, &c2, &c1);
            out->f18 = fn_802820A4(x, dot(&c0, &c3));
        }

        target = lbl_805A3DB8 * b->ref->y;
        while (target - out->f18 > lbl_805A3DC0) {
            out->f18 += lbl_805A3DBC;
        }
        while (out->f18 - target > lbl_805A3DC0) {
            out->f18 -= lbl_805A3DBC;
        }
        return 0;
    }
    return 1;
}
