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

extern "C" void fn_801AA870(nw4r::math::MTX34* m, const TexTransform* srt) {
    f32 sine, cosine;
    f32 u, v;
    SinCos(srt->angle, &sine, &cosine);

    const f32& half = lbl_805A33CC;
    f32 xx = srt->scaleU * cosine;
    f32 xy = srt->scaleU * sine;
    f32 yy = srt->scaleV * cosine;
    f32 yx = srt->scaleV * sine;

    u = xx * m->_00 + xy * m->_10;
    v = -yx * m->_00 + yy * m->_10;
    m->_00 = u;
    m->_10 = v;

    u = xx * m->_01 + xy * m->_11;
    v = -yx * m->_01 + yy * m->_11;
    m->_01 = u;
    m->_11 = v;

    u = xx * m->_02 + xy * m->_12;
    v = -yx * m->_02 + yy * m->_12;
    m->_02 = u;
    m->_12 = v;

    u = half + (xx * ((m->_03 - srt->translateU) - half)
             + xy * ((m->_13 + srt->translateV) - half));
    v = half + (-yx * ((m->_03 - srt->translateU) - half)
             + yy * ((m->_13 + srt->translateV) - half));
    m->_03 = u;
    m->_13 = v;
}