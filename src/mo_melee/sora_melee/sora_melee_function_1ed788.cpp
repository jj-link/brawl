#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
extern "C" const float lbl_27_rodata_2B80[];

extern "C" int fn_27_1ED788(float* a, float* b, float* c, float* d, float* out) {
    const float* tbl = lbl_27_rodata_2B80;
    float det = (c[0] - d[0]) * (a[1] - b[1]) - (a[0] - b[0]) * (c[1] - d[1]);
    float num = (a[0] - b[0]) * (d[1] - b[1]) - (d[0] - b[0]) * (a[1] - b[1]);
    if (nw4r::ut::Abs(det) < tbl[65]) {
        return 0;
    }
    float t = num / det;
    if (t < tbl[2] || t > tbl[21]) {
        return 0;
    }
    float v;
    float u;
    if (a[0] != b[0]) {
        u = (t * (c[0] - d[0]) + (d[0] - b[0])) / (a[0] - b[0]);
    } else {
        u = (t * (c[1] - d[1]) + (d[1] - b[1])) / (a[1] - b[1]);
    }
    if (u < tbl[2] || u > tbl[21]) {
        return 0;
    }
    if (out) {
        float x = a[0] * u + b[0] * (tbl[21] - u);
        float y = a[1] * u + b[1] * (tbl[21] - u);
        out[0] = x;
        out[1] = y;
    }
    return 1;
}
