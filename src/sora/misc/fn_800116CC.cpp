#include <mt/mt_coll2d.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::VEC2;
using nw4r::math::VEC3;

extern "C" int fn_800418D0(const clAABBox2D* box, const VEC2* point);
extern "C" int fn_80041538(const VEC3* circle, const VEC2* point);

struct CircleShape {
    char padding[0x20];
    VEC2 offset;
    char padding28[4];
    clAABBox2D bounds;
    char padding3C[0xC];
    VEC3 circle;
};

extern "C" int fn_800116CC(const CircleShape* shape, const VEC2* point) {
    int result = 0;
    if (fn_800418D0(&shape->bounds, point) != 0) {
        VEC3 circle;
        circle.x = shape->circle.x + shape->offset.x;
        circle.y = shape->circle.y + shape->offset.y;
        circle.z = shape->circle.z;
        result = fn_80041538(&circle, point);
    }
    return result;
}
