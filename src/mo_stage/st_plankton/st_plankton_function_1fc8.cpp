#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma fp_contract off

inline float mul(float x, float y) {
    return x * y;
}

inline float clamp(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

extern "C" void fn_74_1FC8(void* arg0, float farg0) {
    // Preserve the REL constant pool's first-use order.
    (void)0.0f;
    (void)32.0f;
    (void)0.0078125f;
    (void)2.0f;
    (void)100.0f;
    (void)1.0f;
    (void)191.0f;
    (void)4503599627370496.0;
    (void)0.87266463f;
    (void)-0.0f;
    (void)-0.2f;
    (void)-0.4f;
    (void)-0.5f;
    (void)-0.3f;
    (void)-0.1f;
    (void)-15.0f;
    (void)4503601774854144.0;
    (void)3.6f;
    (void)50.0f;
    (void)252.0f;
    (void)1.40625f;
    (void)192.0f;
    (void)40.0f;
    (void)0.9f;
    (void)3.0f;

    char* self = (char*)arg0;
    float vlo = *(float*)(self + 0x394);
    const float vhi = *(float*)(self + 0x3A0);
    float range = vhi - vlo;
#define RANGE range
#define POS (farg0 - vlo)
    float t5 = mul(RANGE, 0.0078125f);
    t5 = 32.0f * t5;
    range += 2.0f * t5;
    float t = (t5 + POS) / range;
    float t3 = clamp(t, 0.f, 1.f);
    int j = (int)(192.0f * t3);
    j -= 2;
    char* p = self + j * 12;

    for (int n = 0; n < 5; n++) {
        if (j >= 0 && j < 0xC0) {
            *(float*)(p + 0x594) =
                40.0f * (0.9f * (3.0f - nw4r::math::FAbs((float)n - 2.0f)));
        }
        p += 12;
        j++;
    }
}
