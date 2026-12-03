#include <types.h>
#pragma force_active on

struct Vec2 {
    float x, y;
};
inline Vec2 operator-(const Vec2& a, const Vec2& b) { Vec2 r; r.x = a.x - b.x; r.y = a.y - b.y; return r; }
inline Vec2 operator+(const Vec2& a, const Vec2& b) { Vec2 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
inline Vec2 operator*(const Vec2& a, float s) { Vec2 r; r.x = a.x * s; r.y = a.y * s; return r; }

extern const f32 lbl_805A17A8;
extern const f32 lbl_805A17B0;

inline const Vec2& project(const Vec2& v, const Vec2& delta, Vec2& c, Vec2& d, float& t) {
    Vec2 dir = v;
    c = delta;
    d = dir;
    float length = d.x * d.x + d.y * d.y;
    float dot = c.x * d.x + c.y * d.y;
    t = dot / length;
    return dir;
}

extern "C" int fn_800407A0(const Vec2* a, const Vec2* p, Vec2* out) {
    Vec2 c, d;
    int result = 0;
    Vec2 delta = *p - a[0];
    float t;
    const Vec2& dir = project(a[1] - a[0], delta, c, d, t);
    *out = a[0] + dir * t;
    if (!(t > lbl_805A17B0) && !(t < lbl_805A17A8)) {
        result = 1;
    }
    return result;
}
