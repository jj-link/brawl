#include <nw4r/math/math_types.h>
#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on
#pragma optimization_level 4
extern "C" const float lbl_27_rodata_554;
typedef nw4r::math::VEC3 Vec3;
static inline void ScaleVector(Vec3& v, float s) {
    LocalScale(v, v, s);
}
static inline void ScaleVector(float s, Vec3& v) {
    LocalScale(v, v, s);
}
static inline void ScaleVector(Vec3* out, const Vec3* in, float s) {
    LocalScale(*in, *out, s);
}
static inline void ScaleVector(Vec* v, float s) {
    LocalScale(v, v, s);
}
extern "C" void fn_27_55874(void*, void*, int, int, int, const Vec3*, const Vec3*, int, int, float, float);
extern "C" void fn_27_55E8C(void* a, void* b, int c, int d, int e, const Vec3* v, float f, float s)
{
    bool unit = (lbl_27_rodata_554 == s);
    if (d == 0) {
        if (!unit) f = f;
    }
    Vec3 tmp(*v);
    if (!unit)
        ScaleVector(tmp, s);
    fn_27_55874(a, b, d, c, e, &tmp, 0, 0, 1, f, lbl_27_rodata_554);
}