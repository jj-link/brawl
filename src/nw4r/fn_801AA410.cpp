#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>

extern "C" {
extern const f32 lbl_805A33CC;
extern const f32 lbl_805A33D4;
void fn_80162384(f32*, f32*, f32);
}

extern "C" void fn_801AA410(nw4r::math::MTX34* m, const f32* in) {
    f32 s, c;
    f32 scaled = in[2];
    scaled = lbl_805A33D4 * scaled;
    fn_80162384(&s, &c, scaled);

    const f32& half = lbl_805A33CC;
    f32 p, q;

    p = c * m->_00 + s * m->_10;
    q = -s * m->_00 + c * m->_10;
    m->_00 = p;
    m->_10 = q;

    p = c * m->_01 + s * m->_11;
    q = -s * m->_01 + c * m->_11;
    m->_01 = p;
    m->_11 = q;

    p = c * m->_02 + s * m->_12;
    q = -s * m->_02 + c * m->_12;
    m->_02 = p;
    m->_12 = q;

    p = c * (m->_03 - half) + s * (m->_13 - half);
    q = -s * (m->_03 - half) + c * (m->_13 - half);
    m->_03 = half + p;
    m->_13 = half + q;
}
