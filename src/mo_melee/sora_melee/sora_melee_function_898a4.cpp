#pragma pool_data on
#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
extern "C" const unsigned char lbl_27_rodata_B90[12];
#include <revolution/MTX/mtx.h>
typedef Vec Vec3;
struct Words { unsigned int x, y, z; };
struct Constants { float a, b, c; };
static inline float clampf(float v, float limit)
{
    if (0.0f != v) {
        if (limit >= 0.0f) {
            float absolute = (float)(double)nw4r::math::FAbs(v);
            if (limit < absolute) {
                v = limit * (v > 0.0f ? 1.0f : -1.0f);
            }
        }
    }
    return v;
}
extern "C" void fn_27_898A4(Vec3* result, const Vec3* arg0, const Vec3* arg1)
{

    *(Words*)result = *(const Words*)arg0;
    result->x = clampf(arg0->x, arg1->x);
    result->y = clampf(arg0->y, arg1->y);
    result->z = clampf(arg0->z, arg1->z);
}