#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma fp_contract on
extern f32 lbl_805A4068;
extern f32 lbl_805A406C;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4& o) { *this = o; }
    V4& operator=(const V4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
} __attribute__((aligned(16)));
static inline f32 dot3(const V4& a, const V4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
extern "C" void fn_802CF338(const V4* a, const V4* u, const V4* b, const V4* v,
                            f32* dist, f32* s, f32* t, V4* pa, V4* pb) {
    V4 d;
    V4 p;
    V4 q;
    V4 diff;
    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    d.w = b->w - a->w;
    f32 uv = dot3(*u, *v);
    f32 uu = dot3(*u, *u);
    f32 vv = dot3(*v, *v);
    f32 det = uu * vv - uv * uv;
    f32 magnitude = (f32)__fabs(uu * vv);
    f32 ud = dot3(*u, d);
    f32 vd = dot3(*v, d);
    f32 absdet = (f32)__fabs(det);
    if (absdet > lbl_805A406C * (magnitude + uv * uv)) {
        *s = (ud * vv - vd * uv) / det;
    } else {
        *s = lbl_805A4068;
    }
    *t = (*s * uv - vd) / vv;
    p = *a;
    f32 scaleA = *s;
    p.x += scaleA * u->x;
    p.y += scaleA * u->y;
    p.z += scaleA * u->z;
    p.w += scaleA * u->w;
    q = *b;
    f32 scaleB = *t;
    q.x += scaleB * v->x;
    q.y += scaleB * v->y;
    q.z += scaleB * v->z;
    q.w += scaleB * v->w;
    *pa = p;
    *pb = q;
    diff.x = p.x - q.x;
    diff.y = p.y - q.y;
    diff.z = p.z - q.z;
    diff.w = p.w - q.w;
    *dist = dot3(diff, diff);
}
