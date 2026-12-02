#include <nw4r/math/math_types.h>

#pragma force_active on

using nw4r::math::VEC2;
using nw4r::math::VEC3;

static inline float lengthSquared(const VEC2& v) {
    return v.x * v.x + v.y * v.y;
}

static inline VEC2 subtract(const VEC2& center, const VEC2& point) {
    float dx = center.x - point.x;
    float dy = center.y - point.y;
    return VEC2(dx, dy);
}

extern "C" int fn_80041538(const VEC3* circle, const VEC2* point) {
    float x;
    float y = circle->y;
    VEC2 center;
    center.x = (x = circle->x);
    center.y = y;
    int inside = 0;
    VEC2 delta = subtract(center, *point);
    if (lengthSquared(delta) <= circle->z * circle->z) {
        inside = 1;
    }
    return inside;
}
