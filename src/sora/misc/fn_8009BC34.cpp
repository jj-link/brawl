#include <types.h>
#include <cmath>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <revolution/MTX/mtx.h>
#pragma force_active on

extern "C" void fn_801EC158(Mtx);
extern "C" void fn_801ED008(const nw4r::math::VEC3*, nw4r::math::VEC3*);
extern "C" float fn_801622C4(float);
extern "C" float fn_8016232C(float);
extern "C" void fn_801EC934(Mtx, const Quaternion*);

extern float lbl_805A1D80;
extern double lbl_805A1D90;
extern float lbl_805A1D98;

static inline void applyRotation(Mtx obj, nw4r::math::VEC3* v, float s, float c) {
    nw4r::math::VEC3Scale(v, v, s);
    float z = v->z;
    float y = v->y;
    float x = v->x;
    Quaternion q = {x, y, z, c};
    fn_801EC934(obj, &q);
}

static inline void applyRotationCS(Mtx obj, nw4r::math::VEC3* v, float c, float s) {
    applyRotation(obj, v, s, c);
}

static inline float radToIndex(float radians) {
    return lbl_805A1D98 * radians;
}

static inline float computeSin(float radians) {
    return fn_801622C4(radToIndex(radians));
}

static inline float computeCos(float radians) {
    return fn_8016232C(radToIndex(radians));
}

extern "C" void fn_8009BC34(Mtx obj, nw4r::math::VEC3* v, const float* ang) {
        float s;
    float x;
    fn_801EC158(obj);
    double ay = __fabs(v->y);
    double ax = __fabs(v->x);
    double az = __fabs(v->z);
    float sum = (float)az + ((float)ax + (float)ay);
    if (sum >= lbl_805A1D90) {
        fn_801ED008(v, v);
        s = computeSin(lbl_805A1D80 * *ang);
        float c = computeCos(lbl_805A1D80 * *ang);
        applyRotation(obj, v, s, c);
    }
}
