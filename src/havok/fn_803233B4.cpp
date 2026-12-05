#pragma fp_contract on
#include <nw4r/ut/ut_algorithm.h>
#include <math.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" double __frsqrte(double);
extern float lbl_805A4798;
extern float lbl_805A47A0;
extern float lbl_805A47A4;
extern float lbl_805A47A8;
extern float lbl_805A47AC;

struct V { float x, y, z, w; } __attribute__((aligned(16)));
struct Pair { V a, b; };
struct Result { V point; V normal; float dist; } __attribute__((aligned(16)));
extern "C" int fn_80324DD8(const V*, const V*, const V*, const V*, Result*);

static inline float infinity() {
    union { unsigned int bits; float value; } u;
    u.bits = 0x7f800000;
    return u.value;
}

static inline void addScaled0(V& dst, const V& src, const V& n, float o) {
    dst.x = src.x + o * n.x;
    dst.y = src.y + o * n.y;
    dst.z = src.z + o * n.z;
    dst.w = src.w + o * n.w;
}

static inline void addScaled1(V& dst, const V& src, const V& n, float o) {
    dst.x = src.x + n.x * o;
    dst.y = src.y + n.y * o;
    dst.z = src.z + n.z * o;
    dst.w = src.w + n.w * o;
}

static inline void addScaled2(V& dst, const V& src, const V& n, float o) {
    dst.x = o * n.x + src.x;
    dst.y = o * n.y + src.y;
    dst.z = o * n.z + src.z;
    dst.w = o * n.w + src.w;
}

static inline void addScaled3(V& dst, const V& src, const V& n, float o) {
    dst.x = n.x * o + src.x;
    dst.y = n.y * o + src.y;
    dst.z = n.z * o + src.z;
    dst.w = n.w * o + src.w;
}

static inline void addScaled4(V& dst, const V& src, const V& n, float o) {
    dst.x = src.x - (-o * n.x);
    dst.y = src.y - (-o * n.y);
    dst.z = src.z - (-o * n.z);
    dst.w = src.w - (-o * n.w);
}

static inline void addScaled5(float o, const V& n, const V& src, V& dst) {
    dst.x = src.x + o * n.x;
    dst.y = src.y + o * n.y;
    dst.z = src.z + o * n.z;
    dst.w = src.w + o * n.w;
}

static inline void addScaled6(float o, const V& n, const V& src, V& dst) {
    dst.x = src.x + n.x * o;
    dst.y = src.y + n.y * o;
    dst.z = src.z + n.z * o;
    dst.w = src.w + n.w * o;
}

static inline void addScaled7(float o, const V& n, const V& src, V& dst) {
    dst.x = o * n.x + src.x;
    dst.y = o * n.y + src.y;
    dst.z = o * n.z + src.z;
    dst.w = o * n.w + src.w;
}

static inline void addScaled8(float o, const V& n, const V& src, V& dst) {
    dst.x = n.x * o + src.x;
    dst.y = n.y * o + src.y;
    dst.z = n.z * o + src.z;
    dst.w = n.w * o + src.w;
}

static inline void addScaled9(float o, const V& n, const V& src, V& dst) {
    dst.x = src.x - (-o * n.x);
    dst.y = src.y - (-o * n.y);
    dst.z = src.z - (-o * n.z);
    dst.w = src.w - (-o * n.w);
}

static inline void addScaled10(V* dst, const V* src, const V* n, float o) {
    dst->x = src->x + o * n->x;
    dst->y = src->y + o * n->y;
    dst->z = src->z + o * n->z;
    dst->w = src->w + o * n->w;
}

static inline void addScaled11(V* dst, const V* src, const V* n, float o) {
    dst->x = src->x + n->x * o;
    dst->y = src->y + n->y * o;
    dst->z = src->z + n->z * o;
    dst->w = src->w + n->w * o;
}

static inline void addScaled12(V* dst, const V* src, const V* n, float o) {
    dst->x = o * n->x + src->x;
    dst->y = o * n->y + src->y;
    dst->z = o * n->z + src->z;
    dst->w = o * n->w + src->w;
}

static inline void addScaled13(V* dst, const V* src, const V* n, float o) {
    dst->x = n->x * o + src->x;
    dst->y = n->y * o + src->y;
    dst->z = n->z * o + src->z;
    dst->w = n->w * o + src->w;
}

static inline void addScaled14(V* dst, const V* src, const V* n, float o) {
    dst->x = src->x - (-o * n->x);
    dst->y = src->y - (-o * n->y);
    dst->z = src->z - (-o * n->z);
    dst->w = src->w - (-o * n->w);
}

static inline void addScaled15(V& dst, const V& src, const V& n, float rb, float dist) {
    dst.x = src.x + (rb - dist) * n.x;
    dst.y = src.y + (rb - dist) * n.y;
    dst.z = src.z + (rb - dist) * n.z;
    dst.w = src.w + (rb - dist) * n.w;
}

static inline void addScaled16(V& dst, const V& src, const V& n, float rb, float dist) {
    dst.x = src.x + n.x * (rb - dist);
    dst.y = src.y + n.y * (rb - dist);
    dst.z = src.z + n.z * (rb - dist);
    dst.w = src.w + n.w * (rb - dist);
}

static inline void addScaled17(V& dst, const V& src, const V& n, float rb, float dist) {
    dst.x = (rb - dist) * n.x + src.x;
    dst.y = (rb - dist) * n.y + src.y;
    dst.z = (rb - dist) * n.z + src.z;
    dst.w = (rb - dist) * n.w + src.w;
}

static inline void addScaled18(V& dst, const V& src, const V& n, float rb, float dist) {
    dst.x = n.x * (rb - dist) + src.x;
    dst.y = n.y * (rb - dist) + src.y;
    dst.z = n.z * (rb - dist) + src.z;
    dst.w = n.w * (rb - dist) + src.w;
}

static inline void addScaled19(V& dst, const V& src, const V& n, float rb, float dist) {
    dst.x = src.x - (-(rb - dist) * n.x);
    dst.y = src.y - (-(rb - dist) * n.y);
    dst.z = src.z - (-(rb - dist) * n.z);
    dst.w = src.w - (-(rb - dist) * n.w);
}

static inline void addScaled20(V& dst, const V& src, const V& n, const float& o) {
    dst.x = src.x + o * n.x;
    dst.y = src.y + o * n.y;
    dst.z = src.z + o * n.z;
    dst.w = src.w + o * n.w;
}

static inline void addScaled21(V& dst, const V& src, const V& n, const float& o) {
    dst.x = src.x + n.x * o;
    dst.y = src.y + n.y * o;
    dst.z = src.z + n.z * o;
    dst.w = src.w + n.w * o;
}

static inline void addScaled22(V& dst, const V& src, const V& n, const float& o) {
    dst.x = o * n.x + src.x;
    dst.y = o * n.y + src.y;
    dst.z = o * n.z + src.z;
    dst.w = o * n.w + src.w;
}

static inline void addScaled23(V& dst, const V& src, const V& n, const float& o) {
    dst.x = n.x * o + src.x;
    dst.y = n.y * o + src.y;
    dst.z = n.z * o + src.z;
    dst.w = n.w * o + src.w;
}

static inline void addScaled24(V& dst, const V& src, const V& n, const float& o) {
    dst.x = src.x - (-o * n.x);
    dst.y = src.y - (-o * n.y);
    dst.z = src.z - (-o * n.z);
    dst.w = src.w - (-o * n.w);
}

static inline void addScaled25(V& dst, const V& src, const V& n, double o) {
    dst.x = src.x + ((float)o) * n.x;
    dst.y = src.y + ((float)o) * n.y;
    dst.z = src.z + ((float)o) * n.z;
    dst.w = src.w + ((float)o) * n.w;
}

static inline void addScaled26(V& dst, const V& src, const V& n, double o) {
    dst.x = src.x + n.x * ((float)o);
    dst.y = src.y + n.y * ((float)o);
    dst.z = src.z + n.z * ((float)o);
    dst.w = src.w + n.w * ((float)o);
}

static inline void addScaled27(V& dst, const V& src, const V& n, double o) {
    dst.x = ((float)o) * n.x + src.x;
    dst.y = ((float)o) * n.y + src.y;
    dst.z = ((float)o) * n.z + src.z;
    dst.w = ((float)o) * n.w + src.w;
}

static inline void addScaled28(V& dst, const V& src, const V& n, double o) {
    dst.x = n.x * ((float)o) + src.x;
    dst.y = n.y * ((float)o) + src.y;
    dst.z = n.z * ((float)o) + src.z;
    dst.w = n.w * ((float)o) + src.w;
}

static inline void addScaled29(V& dst, const V& src, const V& n, double o) {
    dst.x = src.x - (-((float)o) * n.x);
    dst.y = src.y - (-((float)o) * n.y);
    dst.z = src.z - (-((float)o) * n.z);
    dst.w = src.w - (-((float)o) * n.w);
}

static inline void addScaled30(Pair* out, const Result& r, float rb, float dist, float sum) {
    out->a.x = r.point.x + (rb - dist) * out->b.x;
    out->a.y = r.point.y + (rb - dist) * out->b.y;
    out->a.z = r.point.z + (rb - dist) * out->b.z;
    out->a.w = r.point.w + (rb - dist) * out->b.w;
    out->b.w = dist - sum;
}

static inline void addScaled31(Pair* out, const Result& r, float rb, float dist, float sum) {
    out->a.x = r.point.x + out->b.x * (rb - dist);
    out->a.y = r.point.y + out->b.y * (rb - dist);
    out->a.z = r.point.z + out->b.z * (rb - dist);
    out->a.w = r.point.w + out->b.w * (rb - dist);
    out->b.w = dist - sum;
}

static inline void addScaled32(Pair* out, const Result& r, float rb, float dist, float sum) {
    out->a.x = (rb - dist) * out->b.x + r.point.x;
    out->a.y = (rb - dist) * out->b.y + r.point.y;
    out->a.z = (rb - dist) * out->b.z + r.point.z;
    out->a.w = (rb - dist) * out->b.w + r.point.w;
    out->b.w = dist - sum;
}

static inline void addScaled33(Pair* out, const Result& r, float rb, float dist, float sum) {
    out->a.x = out->b.x * (rb - dist) + r.point.x;
    out->a.y = out->b.y * (rb - dist) + r.point.y;
    out->a.z = out->b.z * (rb - dist) + r.point.z;
    out->a.w = out->b.w * (rb - dist) + r.point.w;
    out->b.w = dist - sum;
}

static inline void addScaled34(Pair* out, const Result& r, float rb, float dist, float sum) {
    out->a.x = r.point.x - (-(rb - dist) * out->b.x);
    out->a.y = r.point.y - (-(rb - dist) * out->b.y);
    out->a.z = r.point.z - (-(rb - dist) * out->b.z);
    out->a.w = r.point.w - (-(rb - dist) * out->b.w);
    out->b.w = dist - sum;
}

extern "C" int fn_803233B4(const Pair* a, const Pair* b, Pair* out,
                           float ra, float rb, float rc) {
    float nz;
    float dist;
    V d, e;
    d.x = a->b.x - a->a.x;
    d.y = a->b.y - a->a.y;
    d.z = a->b.z - a->a.z;
    d.w = a->b.w - a->a.w;
    e.x = b->b.x - b->a.x;
    e.y = b->b.y - b->a.y;
    e.z = b->b.z - b->a.z;
    e.w = b->b.w - b->a.w;
    Result r;
    int hit = fn_80324DD8(&a->a, &d, &b->a, &e, &r);
    float sum = ra + rb;
    float limit = rc + sum;
    if (r.dist > limit * limit)
        return 1;
    float inv;
    if (r.dist <= lbl_805A4798) {
        inv = infinity();
    } else {
        float t = (float)__frsqrte(r.dist);
        inv = lbl_805A47A8 * t * (lbl_805A47AC - t * (r.dist * t));
    }
    dist = lbl_805A47A0 / inv;
    if (hit) {
        if (r.dist > lbl_805A4798) {
            out->b.x = r.normal.x;
            out->b.y = r.normal.y;
            out->b.z = r.normal.z;
            out->b.w = r.normal.w;
        } else {
            goto fallback;
        }
    } else {
        V n;
        float nx = d.y * e.z - d.z * e.y;
        float ny = d.z * e.x - d.x * e.z;
        nz = d.x * e.y - d.y * e.x;
        n.x = nx;
        n.y = ny;
        n.z = nz;
        n.w = lbl_805A4798;
        if (nx * nx + ny * ny + nz * nz > lbl_805A47A4) {
            if (nx * r.normal.x + ny * r.normal.y + nz * r.normal.z < lbl_805A4798) {
                n.x = -n.x;
                n.y = -n.y;
                n.z = -n.z;
                n.w = -n.w;
            }
            out->b.x = n.x;
            out->b.y = n.y;
            out->b.z = n.z;
            out->b.w = n.w;
        } else {
        fallback:
            int i = 0;
            int j = 1;
            int k = 2;
            float* v = &out->b.x;
            float x = (float)fabs(d.x);
            float y = (float)fabs(d.y);
            float z = (float)fabs(d.z);
            if (y < x) {
                x = y;
                j = 0;
                i = 1;
            }
            if (z < x) {
                k = i;
                i = 2;
            }
            const float (&p)[4] = *(const float (*)[4])&d;
            float zero = lbl_805A4798;
            v[i] = zero;
            v[3] = zero;
            v[j] = p[k];
            v[k] = -p[j];
        }
    }
    float len = out->b.x * out->b.x + out->b.y * out->b.y +
                out->b.z * out->b.z;
    float scale = lbl_805A4798;
    if (len != lbl_805A4798) {
        if (len <= lbl_805A4798) {
            scale = infinity();
        } else {
            float t = (float)__frsqrte(len);
            scale = lbl_805A47A8 * t * (lbl_805A47AC - t * (len * t));
        }
    }
    out->b.x *= scale;
    out->b.y *= scale;
    out->b.z *= scale;
    out->b.w *= scale;
    addScaled0(out->a, r.point, out->b, rb - dist);
    out->b.w = dist - sum;
    return 0;
}
