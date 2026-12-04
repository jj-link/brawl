#pragma force_active on
#pragma fp_contract off
extern const float lbl_805A1D28;
extern const float lbl_805A1D30;
extern const float lbl_805A1D34;
extern "C" double __frsqrte(double);
static inline float rsqrtf(float x) {
    float scale = lbl_805A1D28;
    if (x != lbl_805A1D28) {
        if (x <= lbl_805A1D28) {
            union { unsigned int i; float f; } u;
            u.i = 0x7F800000;
            scale = u.f;
        } else {
            double e = __frsqrte(x);
            float r = (float)e;
            scale = (lbl_805A1D30 * r) * (lbl_805A1D34 - r * (x * r));
        }
    }
    return scale;
}
static inline float narrow(double value) { return value; }
static inline float narrowExplicit(double value) { return (float)value; }
static inline float componentSquare(double value) {
    float single = (float)value;
    return single * single;
}
extern "C" double __frsp(double);
extern "C" double __round_to_single(double);
static inline void normalize(float* p) {
    double d[4];
    d[3] = lbl_805A1D28; d[0] = p[0]; d[1] = p[1]; d[2] = p[2];
    float x = d[0], y = d[1], z = d[2];
    float s = z * z + (x * x + y * y);
    float scale = rsqrtf(s);
    p[0] *= scale; p[1] *= scale; p[2] *= scale; p[3] *= scale;
}
extern "C" void fn_80098094(char* obj, unsigned int idx, const float* v) {
    float* p = *(float**)(*(char**)(obj + 8) + (idx << 2)) + 52;
    p[0] = v[0]; p[1] = v[1]; p[2] = v[2];
    normalize(p);
}
