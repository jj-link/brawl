#include <types.h>
#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_arithmetic.h>
#include <ut/ut_nw.h>
#include <nw4r/ut/ut_Rect.h>

static inline f32 selectLower(f32 a, f32 b) {
    return nw4r::math::FSelect(a - b, b, a);
}

static inline f32 selectUpper(f32 a, f32 b) {
    return nw4r::math::FSelect(a - b, a, b);
}

static inline void setBounds(Rect2D* out, const Vec3f& a, const Vec3f& b) {
    f32 ax = a.m_x;
    f32 bx = b.m_x;
    f32 by = b.m_y;
    out->m_left = nw4r::math::FSelect(ax - bx, bx, ax);
    out->m_right = nw4r::math::FSelect(ax - bx, ax, bx);
    out->m_up = selectUpper(by, a.m_y);
    out->m_down = selectLower(by, a.m_y);
}

#pragma force_active on

extern "C" void fn_800B6A04(MuObject* o, Rect2D* out, int a, int b) {
    Vec3f p;
    Vec3f q;
    p = nwSMGetGlobalPosition(o->m_sceneModel, a);
    q = nwSMGetGlobalPosition(o->m_sceneModel, b);

    out->m_left = selectLower(p.m_x, q.m_x);
    out->m_right = nw4r::math::FSelect(p.m_x - q.m_x, p.m_x, q.m_x);
    out->m_up = selectUpper(q.m_y, p.m_y);
    out->m_down = nw4r::math::FSelect(q.m_y - p.m_y, p.m_y, q.m_y);
}
