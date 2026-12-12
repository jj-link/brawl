#include <mt/mt_prng.h>
#include <math.h>
#pragma force_active on
extern const float lbl_2_rodata_138[];
extern "C" double fn_80400B34(double);
extern "C" void fn_2_7764(int, int, int, int, float, float, float);
extern "C" void fn_2_7DC4(int a, int b, int random, int d, int count, float* out1, float* out2) {
    const float* c = lbl_2_rodata_138;
    float r;
    float two;
    float radius;
    float divisor;
    float zero;
    float angle;
    float step;
    float x;
    float y;
    radius = c[21];
    float spread;
    spread = radius;
    zero = radius;
    float base;
    float factor;
    float limit;
    limit = c[42];
    divisor = c[40];
    two = c[26];
    factor = c[41];
    base = c[2];
    int i = 0;
    while (i < count) {
        if (radius <= zero) {
            fn_2_7764(a, b, d, i, zero, zero, zero);
            ++i;
        } else {
            step = two * (float)fn_80400B34(divisor / radius);
            angle = c[21];
            while (angle + step <= limit && i < count) {
                if (random) r = radius + spread * randf();
                else r = radius;
                x = r * (float)cos(angle);
                y = r * (float)sin(angle);
                fn_2_7764(a, b, d, i, x, c[21], y);
                angle += step;
                ++i;
            }
        }
        if (i >= count) break;
        if (random) spread += two;
        radius += base + spread * factor;
    }
    if (random) radius = (c[2] + spread * c[41]) + radius;
    float result = c[26] * radius;
    *out1 = result;
    *out2 = result;
}
