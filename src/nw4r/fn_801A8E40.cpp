#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>

struct TexTransform {
    f32 scaleU, scaleV, angle, translateU, translateV;
};

extern "C" {
void fn_80162384(f32*, f32*, f32);
extern const f32 lbl_805A33A8;
extern const f32 lbl_805A33AC;
extern const f32 lbl_805A33B0;
}

static inline void SinCos(f32 angle, f32* sine, f32* cosine) {
    fn_80162384(sine, cosine, lbl_805A33A8 * angle);
}

extern "C" void fn_801A8E40(nw4r::math::MTX34* m, const TexTransform* srt) {
    f32 sine, cosine;
    f32 u, v;
    SinCos(srt->angle, &sine, &cosine);

    f32 e = lbl_805A33AC * sine - lbl_805A33AC;
    f32 d = lbl_805A33B0 * cosine;

    u = cosine * m->_00 + sine * m->_10;
    v = -sine * m->_00 + cosine * m->_10;
    m->_00 = u;
    m->_10 = v;

    u = cosine * m->_01 + sine * m->_11;
    v = -sine * m->_01 + cosine * m->_11;
    m->_01 = u;
    m->_11 = v;

    u = cosine * m->_02 + sine * m->_12;
    v = -sine * m->_02 + cosine * m->_12;
    m->_02 = u;
    m->_12 = v;

    u = d + (cosine * m->_03 + sine * m->_13) - e - srt->translateU;
    v = srt->translateV + (e + (d + (-sine * m->_03 + cosine * m->_13)));
    m->_03 = u;
    m->_13 = v;
}
