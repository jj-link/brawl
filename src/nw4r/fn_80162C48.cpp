#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern const f32 lbl_805A2C44;

static inline void ScaleVector(nw4r::math::VEC3* out, const nw4r::math::VEC3* in, f32 scale)
{
    out->x = scale * in->x;
    out->y = scale * in->y;
    out->z = scale * in->z;
}

extern "C" void fn_80162C48(nw4r::math::VEC3* out, const nw4r::math::MTX44* m,
                            const nw4r::math::VEC3* v)
{
    nw4r::math::VEC3 transformed;


    transformed.x = m->_03 + (m->_02 * v->z + (m->_00 * v->x + m->_01 * v->y));
    transformed.y = m->_13 + (m->_12 * v->z + (m->_10 * v->x + m->_11 * v->y));
    transformed.z = m->_23 + (m->_22 * v->z + (m->_20 * v->x + m->_21 * v->y));
    f32 w = m->_33 + (m->_32 * v->z + (m->_30 * v->x + m->_31 * v->y));
    f32 scale = lbl_805A2C44 / w;

    ScaleVector(out, &transformed, scale);
}
