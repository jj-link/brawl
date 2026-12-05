#pragma force_active on
extern "C" void fn_80162384(float*, float*, float);
extern const float lbl_805A33A0;
extern const float lbl_805A33A4;
extern const float lbl_805A33A8;
extern const float lbl_805A33AC;
extern const float lbl_805A33B0;
inline void SinCos(float angle, float* s, float* c) { fn_80162384(s, c, lbl_805A33A8 * angle); }
extern "C" void fn_801A8A00(float* dst, const float* src) {
    float s, c;
    float scaled = src[2];
    SinCos(scaled, &s, &c);
    float ny = lbl_805A33AC;
    float half = ny * s - ny;
    float a = half;
    float t = lbl_805A33B0 * c;
    float b = t;
    t = b - a;
    ny = src[1];
    float y = ny;
    ny = -ny;
    float x = src[0];
    dst[0] = x * c;
    half = src[3];
    half = t - half;
    float u = src[4] + (b + a);
    b = s;
    t = x * b;
    dst[1] = t;
    b = lbl_805A33A0;
    dst[2] = b;
    dst[3] = x * half;
    dst[4] = ny * s;
    dst[5] = y * c;
    dst[6] = b;
    dst[7] = y * u + lbl_805A33A4;
}
