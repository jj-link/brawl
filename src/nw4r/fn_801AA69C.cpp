#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>

struct TexTransform {
    f32 scaleU, scaleV, angle, translateU, translateV;
};

extern "C" {
extern const f32 lbl_805A33CC, lbl_805A33D4;
void fn_80162384(f32*, f32*, f32);
}

static inline void SinCos(f32 angle, f32* sine, f32* cosine) {
    fn_80162384(sine, cosine, lbl_805A33D4 * angle);
}

extern "C" void fn_801AA69C(nw4r::math::MTX34* m, const TexTransform* srt) {
    f32 sine, cosine;
    f32 u, v;
    SinCos(srt->angle, &sine, &cosine);

    const f32& half = lbl_805A33CC;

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

    u = half + (cosine * ((m->_03 - srt->translateU) - half)
             + sine * ((m->_13 + srt->translateV) - half));
    v = half + (-sine * ((m->_03 - srt->translateU) - half)
             + cosine * ((m->_13 + srt->translateV) - half));
    m->_03 = u;
    m->_13 = v;
}