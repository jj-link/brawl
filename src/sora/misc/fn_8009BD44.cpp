#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>

extern "C" void fn_801EC158(Mtx);
extern const f32 lbl_805A1D7C;

extern "C" void fn_8009BD44(const nw4r::math::_MTX34* src, nw4r::math::_MTX34* dst, nw4r::math::_MTX34* out) {
    fn_801EC158(dst->mtx);
    *out = *src;
    f32 zero, t1, t2, t3;
    t3 = src->_03;
    t2 = src->_13;
    t1 = src->_23;
    zero = lbl_805A1D7C;
    dst->_03 = t3;
    dst->_13 = t2;
    dst->_23 = t1;
    out->_03 = zero;
    out->_13 = zero;
    out->_23 = zero;
}
