#include <types.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma scheduling off
#pragma optimization_level 1

extern "C" void fn_801626E8(f32* out, f32* a, f32* b) {
    f32 x, y, d, r;
    x = a[0];
    y = b[0];
    d = x - y;
    r = nw4r::math::FSelect(d, x, y);
    x = a[1];
    y = b[1];
    d = x - y;
    out[0] = r;
    r = nw4r::math::FSelect(d, x, y);
    out[1] = r;
}
