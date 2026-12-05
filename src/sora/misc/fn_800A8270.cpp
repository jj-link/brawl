#include <types.h>
#include <cm/cm_camera_controller.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
extern "C" double fn_80400AB8(double);
extern "C" void fn_800A6E78(float* out, void* self);
extern "C" const float lbl_805A2060;
extern "C" const float lbl_805A20C8;
extern "C" const float lbl_805A20CC;
extern "C" const float lbl_805A20D0;
extern "C" const float lbl_805A20D4;
#pragma force_active on
static inline void clampHalf(Vec2f& out, Vec2f v, float x, float y) {
    out.m_x = nw4r::math::FSelect(x - v.m_x, v.m_x, x);
    out.m_y = nw4r::math::FSelect(y - v.m_y, v.m_y, y);
}
static inline void fromCenter(Vec2f c, Vec2f q, Vec2f& hi, Vec2f& lo) {
    hi = c - q * lbl_805A2060;
    lo = c + q * lbl_805A2060;
}
static inline void fromCenterR(const Vec2f& c, const Vec2f& q, Vec2f& hi, Vec2f& lo) {
    hi = c - q * lbl_805A2060;
    lo = c + q * lbl_805A2060;
}
static inline Vec2f clampRet(Vec2f v, float x, float y) {
    return Vec2f(nw4r::math::FSelect(x - v.m_x, v.m_x, x), nw4r::math::FSelect(y - v.m_y, v.m_y, y));
}
static inline void setRect(Rect2D* r, float left, float right, float up, float down) {
    r->m_right = right;
    r->m_left = left;
    r->m_up = up;
    r->m_down = down;
}
extern "C" void fn_800A8270(void* self, Rect2D* out) {
    int mode = *(int*)((char*)self + 0x8);
    if (mode == 0 || mode == 2) {
        CameraController* cc = CameraController::getInstance();
        Rect2D rc = *(const Rect2D*)((char*)cc + 0x148);
        Vec2f hi(rc.m_left, rc.m_down);
        Vec2f lo(rc.m_right, rc.m_up);
        float tmp[0x58 / sizeof(float)];
        fn_800A6E78(tmp, self);
        if (tmp[0x10] == tmp[0x13]) {
            void* cam = *(void**)self;
            float fov = *(float*)((char*)cam + 0xd0);
            float tanv = (float)fn_80400AB8(lbl_805A2060 * fov);
            const Vec2f& end = lo;
            const Vec2f& start = hi;
            float aspect = *(float*)((char*)cam + 0xe4);
            float k = *(float*)((char*)self + 0x3c);
            float ta = tanv * aspect;
            float tk = tanv * k;
            float tak = ta * k;
            Vec2f cl;
            Vec2f half;
            Vec2f::copy(half, (end - start) * lbl_805A2060);
            float x = half.m_x;
            float dx = tak - x;
            float y = half.m_y;
            float dy = tk - y;
            cl.m_x = nw4r::math::FSelect(dx, x, tak);
            cl.m_y = nw4r::math::FSelect(dy, y, tk);
            hi.m_x = start.m_x + cl.m_x;
            hi.m_y = start.m_y + cl.m_y;
            lo.m_x = end.m_x - cl.m_x;
            lo.m_y = end.m_y - cl.m_y;
        } else {
            Vec2f center, q;
            Vec2f::copy(center, (lo + hi) * lbl_805A2060);
            Vec2f::copy(q, (lo - hi) * lbl_805A2060);
            hi = center - q * lbl_805A2060;
            lo = center + q * lbl_805A2060;
        }
        setRect(out, hi.m_x, lo.m_x, lo.m_y, hi.m_y);
        return;
    }
    out->m_left = lbl_805A20C8;
    out->m_right = lbl_805A20CC;
    out->m_up = lbl_805A20D0;
    out->m_down = lbl_805A20D4;
}