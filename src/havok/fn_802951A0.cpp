#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <math.h>
#pragma force_active on

extern const f32 lbl_805A3E48;
extern const f32 lbl_805A3E4C;

struct Sub {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fc;
    f32 f10;
};

struct B {
    f32 f0;
    Sub* p4;
    f32 f8;
    f32 fc;
    f32 f10;
    f32 f14;
};

struct A {
    char pad0[8];
    s8 type;
    char pad9[3];
    f32 fc;
    f32 f10;
    f32 f14;
    f32 f18;
    union {
        f32 f1c;
        s8 b1c;
    };
    f32 f20;
};

struct Out {
    f32 v0;
    f32 v4;
    f32 v8;
    f32 vc;
    f32 v10;
    f32 v14;
};

extern "C" void fn_802951A0(A* a, B* b, Out* o) {
    f32 aw;
    f32 r0, r2, r1, r3, r4, r5;
    switch (a->type) {
    case 1: {
        f32 c;
        Sub* s = b->p4;
        f32 sc = s->fc;
        f32 base = b->f10;
        f32 w = b->f14;
        aw = w * a->f1c;
        f32 v = aw * sc;
        f32 lim = a->f20 * sc;
        if ((f32)(double)nw4r::math::FAbs(w - v) > lim) {
            v += ((w - v) > lbl_805A3E48 ? lim : -lim);
        } else {
            v = w;
        }
        aw = (f32)fabs(w);
        f32 hi = aw - b->fc;
        f32 lo = -aw - b->fc;
        if (v < lo) {
            c = lo;
        } else if (v > hi) {
            c = hi;
        } else {
            c = v;
        }
        aw = base + c;
        c = s->f10;
        r1 = aw * c;
        r0 = b->fc;
        r2 = a->f10;
        r3 = -r2;
        r4 = a->f14;
        r5 = a->f18;
        break;
    }
    case 2:
        if (a->b1c) {
            f32 sum = b->f10 + b->f14;
            f32 p = b->p4->f10;
            r1 = sum * p;
        } else {
            r1 = a->f18;
        }
        r4 = a->f14;
        r0 = b->fc;
        r5 = r4;
        r2 = a->f10;
        r3 = a->fc;
        break;
    case 3: {
        f32 s = b->p4->f0;
        f32 inv = lbl_805A3E4C / b->f0;
        r1 = lbl_805A3E48;
        r0 = b->f10 + b->f14;
        f32 x = inv * (s * (a->f14 * s));
        r4 = x < lbl_805A3E48 ? lbl_805A3E48 : (x > lbl_805A3E4C ? lbl_805A3E4C : x);
        f32 y = inv * (a->f18 * s);
        r5 = y < lbl_805A3E48 ? lbl_805A3E48 : (y > lbl_805A3E4C ? lbl_805A3E4C : y);
        r2 = a->f10;
        r3 = a->fc;
        break;
    }
    default:
        return;
    }
    o->v4 = r1;
    o->v0 = r0;
    o->v8 = r2;
    o->vc = r3;
    o->v10 = r4;
    o->v14 = r5;
}
