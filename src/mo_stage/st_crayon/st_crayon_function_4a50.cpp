#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma opt_propagation off
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
void fn_8003DBA8(Vec2f*);
double fn_80400B30(double);
extern const float lbl_56_rodata_80[];
}

static const unsigned int constantPrefix[15] = {
    0, 0, 0, 0x10, 0, 0,
    0x3f800000, 0xbf800000, 0x41700000, 0x3f000000,
    0x40c90fdb, 0x43b40000, 0x43f00000, 0x42c80000, 0x43340000
};

static inline float acosf_(float x) { return fn_80400B30(x); }

extern "C" int fn_56_4A50(Vec2f* vector) {
    float pool10 = 0.2f;
    float pool11 = 60.0f;
    float pool12 = 30.0f;
    float pool13 = 150.0f;
    float pool14 = -100.0f;
    float pool15 = 20.0f;
    float pool16 = 800.0f;
    float pool17 = 16.0f;
    float pool18 = 50.0f;
    float pool19 = 0.01f;
    float pool20 = -0.01f;
    float pool21 = 1.5707964f;
    double pool22 = 4503601774854144.0;
    double pool23 = 2.0;
    float pool24 = 0.05f;
    float pool25 = 2.0f;
    float pool26 = 200.0f;
    float pool27 = 90.0f;
    float pool28 = 270.0f;
    float pool29 = 300.0f;
    float pool30 = 3.1415927f;
    float pool31 = 5.0f;
    float pool32 = 6.0f;
    float pool33 = 4.0f;
    float pool34 = -140.0f;
    float pool35 = -20.0f;
    float pool36 = 40.0f;
    float pool37 = 80.0f;
    float pool38 = 140.0f;

    fn_8003DBA8(vector);
    float angle = acosf_(-vector->m_x);
    if (vector->m_y > *(const float*)&constantPrefix[0]) {
        angle = -angle;
    }

    int index = (int)((4.0f * angle) / 3.1415927f);
    static const union Quarter { unsigned int bits; float value; } quarter = {0x3e800000};
    float t;
    t = 3.1415927f * (float)index;
    float a = (float)(double)nw4r::math::FAbs(t * quarter.value - angle);
    t = 3.1415927f * (float)(index + 1);
    double bDouble = fabs((double)(t * quarter.value - angle));
    float b = (float)bDouble;
    t = 3.1415927f * (float)(index - 1);
    float c = (float)(double)nw4r::math::FAbs(t * quarter.value - angle);

    if (a < b && a < c) {
        return index * 45;
    }
    if (b < a && b < c) {
        return (index + 1) * 45;
    }
    return (index - 1) * 45;
}
