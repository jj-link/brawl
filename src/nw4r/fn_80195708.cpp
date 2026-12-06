#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
#pragma fp_contract on

extern "C" {
f32 fn_801622A0(f32);
f32 fn_80162540(f32, f32);

extern f32 lbl_805A31F0;
extern f32 lbl_805A31F4;
extern const f32 lbl_805A3210;
extern const f32 lbl_805A3214;
extern const f32 lbl_805A3218;
}

typedef nw4r::math::VEC3 Vec3;

struct Src {
    u32 flags;
    f32 v4;
    f32 v8;
    f32 vC;
    nw4r::math::VEC3 rawR;
    f32 v1C;
    f32 v20;
    f32 v24;
    f32 v28;
    f32 v2C;
    f32 v30;
    f32 v34;
    f32 v38;
    f32 v3C;
    f32 v40;
    f32 v44;
};

static inline f32 Sqrt01(f32 x) {
    if (x <= lbl_805A31F0) {
        return lbl_805A31F0;
    }
    return x * fn_801622A0(x);
}

extern "C" int fn_80195708(const Src* src, Vec3* dst) {
    u32 f = src->flags;
    if (f & 0x20) {
        f32 zero = lbl_805A31F0;
        dst->x = zero;
        dst->y = zero;
        dst->z = zero;
        return 1;
    }
    if (src->flags & 0x80000000) {
        *dst = src->rawR;
        return 1;
    }
    f32 t = lbl_805A31F4 - src->v3C * src->v3C;
    f32 r = Sqrt01(t);
    if (lbl_805A31F0 == r) {
        f32 s2 = src->v34 + src->v20;
        f32 s1 = src->v24 + src->v30;
        f32 a1 = fn_80162540(s1, s2);
        f32 y, x, d1, d2;
        d2 = src->v34 - src->v20;
        x = lbl_805A3210 * a1;
        d1 = src->v24 + src->v30;
        y = nw4r::math::FSelect(src->v3C, lbl_805A3218, lbl_805A3214);
        dst->x = x;
        dst->y = y;
        dst->z = lbl_805A3210 * fn_80162540(d1, d2);
    } else {
        f32 p2 = src->v44;
        f32 p1 = src->v40;
        f32 n1, x, h1, h2, y;
        x = lbl_805A3210 * fn_80162540(p1, p2);
        n1 = -src->v3C;
        dst->x = x;
        y = lbl_805A3210 * fn_80162540(n1, r);
        h2 = src->v1C;
        h1 = src->v2C;
        dst->y = y;
        dst->z = lbl_805A3210 * fn_80162540(h1, h2);
    }
    return 0;
}
