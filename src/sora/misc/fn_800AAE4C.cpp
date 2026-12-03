#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

extern "C" double fn_80400AB8(double);
extern "C" {
extern const float lbl_805A2170, lbl_805A2178, lbl_805A2198, lbl_805A21A0, lbl_805A21A4;
}

extern "C" void fn_800AAE4C(void*, Vec3f* out, Vec3f* center, const Rect2D* rect, const Vec2f* pos, const Rect2D* bounds, const Vec2f* angle, float fov, float aspect) {
    Vec2f hi;
    Vec2f lo;
    Vec2f half;
    Vec2f mid;
    Vec2f::copy(hi, *pos + Vec2f(bounds->m_right, bounds->m_up));
    Vec2f::copy(lo, *pos + Vec2f(bounds->m_left, bounds->m_down));
    Vec2f::copy(half, Vec2f(rect->m_right - rect->m_left, rect->m_up - rect->m_down) * lbl_805A2198);
    Vec2f::copy(mid, Vec2f(rect->m_left + rect->m_right, rect->m_up + rect->m_down) * lbl_805A21A0);

    float t0;
    float dx;
    float dy;
    float t1;
    float scale;
    float xx;
    float yy;
    float sy;
    float sx;
    float t2;
    float t3;
    { float a = lbl_805A2198 * fov; t0 = (float)fn_80400AB8(a + angle->m_x); }
    t1 = (float)fn_80400AB8(lbl_805A2198 * fov - angle->m_x);
    { float a; float c; c = (float)fn_80400AB8(lbl_805A2198 * fov - angle->m_y); a = lbl_805A2198 * fov; t2 = aspect * c; t3 = aspect * (float)fn_80400AB8(a + angle->m_y); }
    dy = half.m_y * (t0 + t1);
    dx = half.m_x * (t3 + t2);
    if ((float)(double)nw4r::ut::Abs(dx) < lbl_805A21A4) dx = lbl_805A21A4;
    if ((float)(double)nw4r::ut::Abs(dy) < lbl_805A21A4) dy = lbl_805A21A4;
    dx = lbl_805A2178 / dx;
    dy = lbl_805A2178 / dy;
    sy = dy * (hi.m_y - lo.m_y);
    sx = dx * (hi.m_x - lo.m_x);
    yy = sy * (float)fn_80400AB8(angle->m_x);
    xx = sx * (float)fn_80400AB8(angle->m_y);
    if (sy > sx) scale = sy; else scale = sx;
    center->m_x = lbl_805A2198 * (hi.m_x + lo.m_x) - mid.m_x * (sx * (t3 + t2));
    center->m_y = lbl_805A2198 * (hi.m_y + lo.m_y) - mid.m_y * (sy * (t0 + t1));
    center->m_z = lbl_805A2170;
    if (sy < scale) yy = scale * (float)fn_80400AB8(angle->m_x);
    out->m_x = center->m_x + xx;
    out->m_y = center->m_y - yy;
    out->m_z = center->m_z + scale;
}
