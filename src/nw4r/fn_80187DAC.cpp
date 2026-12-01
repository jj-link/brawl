#pragma force_active on

#include <nw4r/math/math_types.h>
#include <types.h>

extern "C" f32 fn_8016232C(f32);
extern "C" f32 fn_801622C4(f32);

extern const f32 lbl_805A3110;
extern const f32 lbl_805A3114;
extern const f32 lbl_805A3118;
extern const f32 lbl_805A311C;

static inline f32 CosDeg(f32 deg) {
    return fn_8016232C(lbl_805A3114 * deg);
}
static inline f32 SinDeg(f32 deg) {
    return fn_801622C4(lbl_805A3114 * deg);
}

struct In {
    f32 x, y, angle, sx, sy;
};

static inline void SetMatrix(nw4r::math::MTX34* out, f32 a, f32 b, f32 zero, f32 tx, f32 d, f32 e, f32 ty) {
    out->_00 = a;
    out->_01 = b;
    out->_02 = zero;
    out->_03 = tx;
    out->_10 = d;
    out->_11 = e;
    out->_12 = zero;
    out->_13 = ty;
    out->_20 = zero;
    out->_21 = zero;
    out->_22 = lbl_805A311C;
    out->_23 = zero;
}
static inline void Build(nw4r::math::MTX34* out, const In* in, f32 angle, const nw4r::math::VEC2& p) {
    f32 c = CosDeg(angle);
    f32 s = SinDeg(in->angle);
    f32 b;
    f32 a;
    f32 e;
    f32 d;
    f32 zero;
    zero = lbl_805A3118;
    d = s * in->sx;
    a = c * in->sx;
    b = -s * in->sy;
    e = c * in->sy;
    f32 tx = b * -p.y + (in->x + p.x + a * -p.x);
    f32 ty = e * -p.y + (in->y + p.y + d * -p.x);
    SetMatrix(out, a, b, zero, tx, d, e, ty);
}

extern "C" void fn_80187DAC(nw4r::math::MTX34* out, const In* in) {
    Build(out, in, in->angle, nw4r::math::VEC2(lbl_805A3110, lbl_805A3110));
}
