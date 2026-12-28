#pragma force_active on
#pragma fp_contract on
#include <types.h>

extern "C" int fn_80325034(const void* a, const void* b, const void* c, void* r);
extern "C" double __frsqrte(double);

extern float lbl_80532550[4];
extern const float lbl_805A47C8;
extern float lbl_805A47CC;
extern float lbl_805A47D4;
extern float lbl_805A47D8;
extern float lbl_805A47E4;
extern float lbl_805A47E8;
extern signed char lbl_805A47DC[8];
extern signed char lbl_80414558[16];

struct V4 { float x, y, z, w; } __attribute__((aligned(16)));

static inline float dot3(const V4& a, const V4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline float rsqrt(float v, float zero = lbl_805A47C8) {
    if (v <= zero) {
        union { int i; float f; } u;
        u.i = 0x7F800000;
        return u.f;
    }
    double d = __frsqrte(v);
    float e = (float)d;
    return lbl_805A47D4 * e * (lbl_805A47D8 - e * (v * e));
}

extern "C" int fn_8032561C(V4* p, V4* tri, V4* temp, V4* result) {
    float f27, f26;
    V4 a, b, c, n;
    a.x = tri[1].x - p->x;
    a.y = tri[1].y - p->y;
    a.z = tri[1].z - p->z;
    a.w = tri[1].w - p->w;
    b.x = tri[0].x - tri[1].x;
    b.y = tri[0].y - tri[1].y;
    b.z = tri[0].z - tri[1].z;
    b.w = tri[0].w - tri[1].w;
    c.x = tri[2].x - tri[1].x;
    c.y = tri[2].y - tri[1].y;
    float u = dot3(a, b);
    c.z = tri[2].z - tri[1].z;
    c.w = tri[2].w - tri[1].w;

    float v = dot3(a, c);
    f26 = v * temp->z - temp->y * u;
    f27 = u * temp->z - temp->x * v;

    n.x = lbl_805A47E4 + f26;
    n.y = (lbl_805A47E8 - f26) - f27;
    n.z = lbl_805A47E4 + f27;
    n.w = lbl_805A47E4;

    int m = (int)(lbl_80532550[3] < n.w) |
            (((int)(lbl_80532550[2] < n.z) << 1) |
             (((int)(lbl_80532550[0] < n.x) << 3) |
              ((int)(lbl_80532550[1] < n.y) << 2)));
    m &= 0xe;

    if (m == 0xe) {
        float nz, ny, nx;
        nx = b.y * c.z - b.z * c.y;
        ny = b.z * c.x - b.x * c.z;
        nz = b.x * c.y - b.y * c.x;
        const float& zero = lbl_805A47C8;
        float w = temp->w;
        nx *= w;
        ny *= w;
        nz *= w;
        result[0].x = nx;
        result[0].y = ny;
        result[0].z = nz;
        result[0].w = zero * w;
        float d = dot3(result[0], a);
        result[1].x = d;
        if (d > zero) {
            result[0].x = -result[0].x;
            result[0].y = -result[0].y;
            result[0].z = -result[0].z;
            result[0].w = -result[0].w;
        } else {
            result[1].x = -d;
        }
        return 0;
    }

    int s = lbl_80414558[m];
    if (s < 0) {
        int edge = (s += 8);
        V4 t;
        int a = lbl_805A47DC[edge];
        fn_80325034(p, &tri[lbl_805A47DC[s + 2]], &tri[a], &t);
        float pw, py, pz, dx;
        py = p->y;
        pz = p->z;
        pw = p->w;
        dx = p->x - t.x;
        result[0].x = dx;
        float dy = py - t.y;
        result[0].y = dy;
        float tz = t.z;
        float dz = pz - tz;
        result[0].z = dz;
        result[0].w = pw - t.w;
        float dd = dx * dx + dy * dy + dz * dz;
        float inverse;
        if (dd <= lbl_805A47C8) {
            union { int i; float f; } u;
            u.i = 0x7f800000;
            inverse = u.f;
        } else {
            double approximation = __frsqrte(dd);
            float estimate = (float)approximation;
            inverse = lbl_805A47D4 * estimate * (lbl_805A47D8 - estimate * (dd * estimate));
        }
        float r = lbl_805A47CC / inverse;
        float inv = lbl_805A47CC / r;
        result[1].x = r;
        result[0].x *= inv;
        result[0].y *= inv;
        result[0].z *= inv;
        result[0].w *= inv;
    } else {
        V4 t1, t2, d1, d2;
        fn_80325034(p, &tri[s], &tri[lbl_805A47DC[s + 2]], &t1);
        fn_80325034(p, &tri[lbl_805A47DC[s]], (V4*)((char*)tri + (s << 4)), &t2);
        d1.x = p->x - t1.x;
        d1.y = p->y - t1.y;
        d1.z = p->z - t1.z;
        d1.w = p->w - t1.w;
        d2.x = p->x - t2.x;
        d2.y = p->y - t2.y;
        d2.z = p->z - t2.z;
        d2.w = p->w - t2.w;
        float l1 = dot3(d1, d1);
        float l2 = dot3(d2, d2);
        if (l1 < l2) {
            float r = rsqrt(l1);
            result[1].x = l1 * r;
            result[0].x = r * d1.x;
            result[0].y = r * d1.y;
            result[0].z = r * d1.z;
            result[0].w = r * d1.w;
        } else {
            float r = rsqrt(l2);
            result[1].x = l2 * r;
            result[0].x = r * d2.x;
            result[0].y = r * d2.y;
            result[0].z = r * d2.z;
            result[0].w = r * d2.w;
        }
    }
    return 1;
}
