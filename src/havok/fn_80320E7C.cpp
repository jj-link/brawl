#pragma force_active on
#pragma fp_contract on

extern const float lbl_805A474C;
extern const float lbl_805A4750;
extern const float lbl_805A4754;
extern const float lbl_805A4758;
extern const float lbl_805A4764;
extern const float lbl_805A4768;
extern const float lbl_805A476C;
extern "C" double __frsqrte(double);

static inline float invsqrt(float x) {
    if (x <= lbl_805A4750) {
        union { unsigned int i; float f; } u;
        u.i = 0x7F800000;
        return u.f;
    }
    float r = (float)__frsqrte(x);
    return (lbl_805A4754 * r) * (lbl_805A4758 - r * (x * r));
}

static inline float squareRoot(float x) {
    float denom;
    if (x <= lbl_805A4750) {
        union { unsigned int i; float f; } u;
        u.i = 0x7F800000;
        denom = u.f;
    } else {
        double estimate = __frsqrte(x);
        float r = (float)estimate;
        denom = (lbl_805A4754 * r) * (lbl_805A4758 - r * (x * r));
    }
    return lbl_805A476C / denom;
}

static inline void mul4(float* dst, const float* src, float scale) {
    dst[0] = scale * src[0];
    dst[1] = scale * src[1];
    dst[2] = scale * src[2];
    dst[3] = scale * src[3];
}
static inline void addMul4(float* dst, const float* src, float scale) {
    dst[0] = scale * src[0] + dst[0];
    dst[1] = scale * src[1] + dst[1];
    dst[2] = scale * src[2] + dst[2];
    dst[3] = scale * src[3] + dst[3];
}
static inline float lenSq(const float* p) {
    return p[2] * p[2] + (p[0] * p[0] + p[1] * p[1]);
}

struct PlaneRecord {
    float plane[20];
};

struct PlaneSet {
    char pad0[0x10];
    int count;
    char pad14[0xF5C];
    PlaneRecord records[1];
};

extern "C" void fn_80320E7C(PlaneSet* a, PlaneSet* b, float* out, float** pa, float** pb) {
    float best = lbl_805A474C;
    float weights[2];
    int i;
    float* q;
    float* p;
    int j;
    int offsetB;
    for (i = a->count - 1; i >= 0; --i) {
        unsigned int baseA = (unsigned int)a + i * sizeof(PlaneRecord);
        float firstDistance = *(float*)(baseA + 0xF80);
        p = (float*)(baseA + 0xF70);
        if (firstDistance * firstDistance > best) continue;
        for (j = b->count - 1; j >= 1; --j) {
            q = (float*)((unsigned int)b + j * sizeof(PlaneRecord));
            q = (float*)((unsigned int)q + 0xF70);
            float qb = q[4];
            float dist = qb * qb;
            if (dist > best) continue;
            float dot = p[2] * q[2] + (p[0] * q[0] + p[1] * q[1]);
            if (dot < lbl_805A4764) continue;
            float ap = p[4];
            float u = ap - qb * dot;
            float v = qb - ap * dot;
            float s, t;
            if (u > lbl_805A4768) {
                if (v > lbl_805A4768) {
                    float x, y;
                    if (u > v) {
                        float ratio = v / u;
                        s = lbl_805A476C / (ratio * dot + lbl_805A476C);
                        x = ap / (dot * ratio + lbl_805A476C);
                        t = ratio * s;
                        y = ratio * x;
                    } else {
                        float ratio = u / v;
                        t = lbl_805A476C / (ratio * dot + lbl_805A476C);
                        y = qb / (dot * ratio + lbl_805A476C);
                        s = ratio * t;
                        x = ratio * y;
                    }
                    x += y * dot;
                    dist = x * x + y * (y * (lbl_805A476C - dot * dot));
                } else if (qb > lbl_805A4750) {
                    t = lbl_805A4750;
                    s = lbl_805A476C;
                    dist = ap * ap;
                } else {
                    s = lbl_805A4754;
                    t = s;
                    dist = -dot * dot;
                }
            } else if (ap > lbl_805A4768) {
                s = lbl_805A4750;
                t = lbl_805A476C;
            } else {
                s = lbl_805A4754;
                t = s;
                dist = -dot * dot;
            }
            if (dist < best) {
                *pa = p;
                best = dist;
                weights[0] = s;
                weights[1] = t;
                *pb = q;
            }
        }
    }
    mul4(out, *pa, weights[0]);
    addMul4(out, *pb, weights[1]);
    float length = lenSq(out);
    float scale = lbl_805A4750;
    if (length != lbl_805A4750) scale = invsqrt(length);
    out[0] *= scale;
    out[1] *= scale;
    out[2] *= scale;
    out[3] *= scale;
    float value = lbl_805A4750 > best ? lbl_805A4750 : best;
    out[3] = squareRoot(value);
}
