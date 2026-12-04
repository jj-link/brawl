#pragma force_active on
extern "C" {
void fn_80162384(float*, float*, float);
extern const float lbl_805A33BC;
extern const float lbl_805A33C0;
}
inline void transform(float* a, float t0, float t1, float t2, float t3) {
    float r0 = t0 * a[0] - t1 * a[4];
    float r4 = t3 * a[0] + t2 * a[4];
    a[0] = r0;
    a[4] = r4;
    float r1 = t0 * a[1] - t1 * a[5];
    float r5 = t3 * a[1] + t2 * a[5];
    a[1] = r1;
    a[5] = r5;
    float r2 = t0 * a[2] - t1 * a[6];
    float r6 = t3 * a[2] + t2 * a[6];
    a[2] = r2;
    a[6] = r6;
    float r3 = t1 + (t0 * a[3] - t1 * a[7]);
    float r7 = lbl_805A33BC + ((t3 * a[3] + t2 * a[7]) - t2);
    a[3] = r3;
    a[7] = r7;
}
extern "C" void fn_801A9924(float* a, const float* b) {
    float s, c;
    float angle = b[2];
    fn_80162384(&s, &c, lbl_805A33C0 * angle);
    float t0 = b[0] * c;
    float t1 = b[0] * s;
    float t2 = b[1] * c;
    float t3 = b[1] * s;
    transform(a, t0, t1, t2, t3);
}