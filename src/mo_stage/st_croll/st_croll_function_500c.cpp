#include <gf/gf_camera.h>
#define PSVECNormalize fn_801ED008
#include <nw4r/math/math_types.h>
#undef PSVECNormalize
#include <types.h>
#pragma force_active on

extern "C" {
void fn_80019E88(gfCamera* self, float* out, float a, float b);
}

struct Out {
    nw4r::math::MTX34 b;
    nw4r::math::VEC3 base;
    nw4r::math::VEC3 pos;
    nw4r::math::VEC3 dir;
    float f54, f58, f5c, f60;
};

extern "C" Out* fn_90_500C(Out* o, gfCamera* i, const float* p, float a, float b) {
    f32 bz, by, bx;
    nw4r::math::MTX34 copy(*reinterpret_cast<const nw4r::math::MTX34*>(i));
    bx = i->m_centerPos.m_x;
    by = i->m_centerPos.m_y;
    bz = i->m_centerPos.m_z;
    o->b = copy;
    o->base.x = bx;
    o->base.y = by;
    o->base.z = bz;
    fn_80019E88(i, &o->dir.x, p[0], p[1]);
    nw4r::math::VEC3Normalize(&o->dir, &o->dir);
    nw4r::math::VEC3 sum = o->base + o->dir * a;
    o->f54 = p[0];
    o->pos = sum;
    o->f58 = p[1];
    o->f5c = b;
    o->f60 = a;
    return o;
}
