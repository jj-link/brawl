#pragma force_active on
#pragma fp_contract on

typedef struct Vec4 {
    float x, y, z, w;
} Vec4;

typedef struct {
    unsigned char pad0[3];
    unsigned char idxA, idxB, idxC;
    unsigned char pad1[2];
    float f8, fC, f10;
} S0;

typedef struct {
    unsigned char pad[0x38];
    float f38;
} S1;

typedef struct {
    Vec4 axis;
    float f10, f14, f18, f1C;
} Out;

extern const float lbl_805A3D90, lbl_805A3D94, lbl_805A3D98;
extern const float lbl_805A3DA0[2], lbl_805A3DA8[2];
extern const float lbl_805A3DB0, lbl_805A3DB4;
extern double __frsqrte(double);
extern float fn_802820A4(float, float);

static float invsqrt(float x)
{
    union {
        unsigned int i;
        float f;
    } u;
    double e;
    float r;

    if (x <= lbl_805A3D90) {
        u.i = 0x7F800000;
        return u.f;
    }

    e = __frsqrte(x);
    r = (float)e;
    return (lbl_805A3DB0 * r) * (lbl_805A3DB4 - r * (x * r));
}

static inline void cross_product(Vec4 *cross, const Vec4 *ea, const Vec4 *eb, float zero)
{
    float x = ea->y * eb->z - ea->z * eb->y;
    float y = ea->z * eb->x - ea->x * eb->z;
    float z = ea->x * eb->y - ea->y * eb->x;
    cross->x = x;
    cross->y = y;
    cross->z = z;
    cross->w = zero;
}

static inline void scaled(Vec4 *dst, const Vec4 *v, float f)
{
    float x = v->x;
    float y = v->y;
    float z = v->z;
    float w = v->w;
    dst->x = f * x;
    dst->y = f * y;
    dst->z = f * z;
    dst->w = f * w;
}

static inline void set_result(Out *out, const S0 *a, Vec4 *v, float squaredLength, float f, float angle)
{
    float inv, x, y, z, w;
    if (squaredLength <= lbl_805A3D90) {
        union { unsigned int bits; float value; } inf;
        inf.bits = 0x7F800000;
        inv = inf.value;
    } else {
        double estimate = __frsqrte(squaredLength);
        float e = (float)estimate;
        inv = (lbl_805A3DB0 * e) * (lbl_805A3DB4 - e * (squaredLength * e));
    }
    x = v->x * inv;
    y = v->y * inv;
    z = v->z * inv;
    w = v->w * inv;
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    scaled(&out->axis, v, f);
    out->f18 = angle;
    out->f10 = a->f8;
    out->f14 = a->fC;
}

int fn_8028B0F0(const S0 *a, const S1 *b, Vec4 *arrA, Vec4 *arrB, Out *out, int context)
{
    Vec4 __attribute__((aligned(16))) cross;
    Vec4 *ea;
    Vec4 *eb;
    float f18, f10, ret, dot, p, a1b1, mag, n2, factor;
    int c, i, j;
    const float *table, *offsetTable;

    i = a->idxA;
    ea = arrA + i;
    j = a->idxB;
    eb = arrB + j;
    cross_product(&cross, ea, eb, lbl_805A3D90);
    n2 = cross.z * cross.z + (cross.x * cross.x + cross.y * cross.y);
    if (n2 < lbl_805A3D94)
        return 1;

    mag = lbl_805A3D98 / invsqrt(n2);
    a1b1 = ea->y * eb->y;
    p = ea->x * eb->x + a1b1;
    dot = p + ea->z * eb->z;
    c = a->idxC;
    ret = fn_802820A4(mag, dot);
    {
        float weight = b->f38;
        const float *bias = lbl_805A3DA8;
        const float *coeff = lbl_805A3DA0;
        int offset = c * 4;
        float coeffValue = *(const float *)((const char *)coeff + offset);
        f18 = (*(const float *)((const char *)bias + offset)) + ret * coeffValue;
        f10 = coeff[1 - a->idxC];
        out->f1C = a->f10 * weight;
    }
    set_result(out, a, &cross, n2, f10, f18);
    return 0;
}
