#pragma force_active on

extern "C" void fn_80162384(float*, float*, float);
extern const float lbl_805A33A4;
extern const float lbl_805A33A8;
extern const float lbl_805A33AC;

inline void SinCos(float angle, float* sine, float* cosine) {
    fn_80162384(sine, cosine, lbl_805A33A8 * angle);
}

extern "C" void fn_801A9028(float* dst, const float* src) {
    float sine, cosine;
    float u, v;
    SinCos(src[2], &sine, &cosine);

    float uc = src[0] * cosine;
    float us = src[0] * sine;
    float vc = src[1] * cosine;
    float vs = src[1] * sine;

    u = uc * dst[0] + us * dst[4];
    v = -vs * dst[0] + vc * dst[4];
    dst[0] = u;
    dst[4] = v;

    u = uc * dst[1] + us * dst[5];
    v = -vs * dst[1] + vc * dst[5];
    dst[1] = u;
    dst[5] = v;

    u = uc * dst[2] + us * dst[6];
    v = -vs * dst[2] + vc * dst[6];
    dst[2] = u;
    dst[6] = v;

    u = (uc * (dst[3] - 0.5f) + us * (dst[7] - 0.5f)) +
        (0.5f - src[3]) * src[0];
    v = ((-vs * (0.5f + dst[3]) + vc * (dst[7] - 0.5f)) -
         (0.5f - src[4]) * src[1]) + 1.0f;
    dst[3] = u;
    dst[7] = v;
}