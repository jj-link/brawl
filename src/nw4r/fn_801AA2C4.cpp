#pragma force_active on
extern "C" {
extern const float lbl_805A33C8;
extern const float lbl_805A33CC;
extern const float lbl_805A33D4;
void fn_80162384(float*, float*, float);
}
inline float combine(float a, float b, float c, float d) {
    return lbl_805A33CC + (a * b + c * d);
}
extern "C" {
void fn_801AA2C4(float* out, const float* in) {
    float s, c;
    float scaled = in[2];
    scaled = lbl_805A33D4 * scaled;
    fn_80162384(&s, &c, scaled);
    float cosine, x, y, sine;
    float half, f5, zero, f7, f8, f9;
    float initialX = in[0];
    cosine = c;
    x = initialX;
    sine = s;
    y = in[1];
    f5 = x * cosine;
    f7 = x * sine;
    half = lbl_805A33CC;
    f8 = y * cosine;
    x = in[3];
    f9 = y * sine;
    cosine = in[4];
    y = half + x;
    out[0] = f5;
    sine = cosine - half;
    zero = lbl_805A33C8;
    float nx = -f5;
    out[1] = f7;
    x = f9 * y;
    out[2] = zero;
    cosine = f8 * sine;
    y = nx * y;
    out[5] = f8;
    sine = f7 * sine;
    cosine = x + cosine;
    out[6] = zero;
    x = -f9;
    sine = y + sine;
    cosine = half + cosine;
    out[4] = x;
    sine = half + sine;
    out[7] = cosine;
    out[3] = sine;
}
}
