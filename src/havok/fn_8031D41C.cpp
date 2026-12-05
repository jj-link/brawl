#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
#pragma fp_contract on
extern const float lbl_805A46F8, lbl_805A46FC, lbl_805A4700;
extern "C" double __frsqrte(double);
extern "C" void fn_8031CF54(void*, float*, float*, void*, float*);
extern "C" void fn_8031D8FC(void*, const void*);

struct Vec { float x, y, z, w; } __attribute__((aligned(16)));

inline float invSqrt(float s) {
    float scale = lbl_805A46F8;
    if (s != lbl_805A46F8) {
        if (s <= lbl_805A46F8) { union { unsigned int i; float f; } u; u.i = 0x7f800000; scale = u.f; }
        else { float r = (float)__frsqrte(s); scale = (lbl_805A46FC*r)*(lbl_805A4700-r*(s*r)); }
    }
    return scale;
}

inline void normalize3(Vec& v) {
    float scale = invSqrt(v.z*v.z + (v.x*v.x + v.y*v.y));
    v.x *= scale; v.y *= scale; v.z *= scale; v.w *= scale;
}

inline float estimateSquareRoot(float x) { return (float)__frsqrte(x); }
inline double estimateSquareRootDouble(float x) { return __frsqrte(x); }

inline float invSqrtFirst(float s) {
    float scale = lbl_805A46F8;
    if (s != lbl_805A46F8) {
        if (s <= lbl_805A46F8) { union { unsigned int i; float f; } u; u.i = 0x7f800000; scale = u.f; }
        else { double estimate = __frsqrte(s); float r = (float)estimate; scale = (lbl_805A46FC*r)*(lbl_805A4700-r*(s*r)); }
    }
    return scale;
}

inline void normalizeFirst(Vec& v) {
    float scale = invSqrtFirst(v.z*v.z + (v.x*v.x + v.y*v.y));
    v.x *= scale; v.y *= scale; v.z *= scale; v.w *= scale;
}

inline void storeCross(Vec& out, float x, float y, float z, float w) {
    out.x = x; out.y = y; out.z = z; out.w = w;
}
inline void storeCrossReverse(Vec& out, float w, float z, float y, float x) {
    out.x = x; out.y = y; out.z = z; out.w = w;
}
inline void storeCrossZXY(Vec& out, float z, float x, float y, float w) {
    out.x = x; out.y = y; out.z = z; out.w = w;
}
inline void storeCrossYXZ(Vec& out, float y, float x, float z, float w) {
    out.x = x; out.y = y; out.z = z; out.w = w;
}
inline void setCross(Vec& out, const Vec& a, const Vec& b, float zero) {
    out.x = a.y*b.z - a.z*b.y;
    out.y = a.z*b.x - a.x*b.z;
    out.z = a.x*b.y - a.y*b.x;
    out.w = zero;
}
inline float dotSelf(const Vec& v) {
    return v.z*v.z + (v.x*v.x + v.y*v.y);
}
inline void scaleVector(Vec& v, float scale) {
    v.x *= scale; v.y *= scale; v.z *= scale; v.w *= scale;
}
inline void crossAndScale(Vec& out, Vec& v, float x, float y, float z, float w, float s) {
    storeCross(out,x,y,z,w);
    scaleVector(v, invSqrt(s));
}
inline void scaleAndCross(Vec& v, Vec& out, float s, float x, float y, float z, float w) {
    storeCross(out,x,y,z,w);
    scaleVector(v, invSqrt(s));
}

extern "C" void fn_8031D41C(void* self) {
    float a[16] __attribute__((aligned(16)));
    float b[16] __attribute__((aligned(16)));
    Vec d;
    Vec v;
    Vec w;
    float score1, score2;
    int k = 2, i = 0, j = 1;
    d.x = (*(float**)((char*)self + 0x68))[0] - (*(float**)((char*)self + 0x68))[4];
    d.y = (*(float**)((char*)self + 0x68))[1] - (*(float**)((char*)self + 0x68))[5];
    d.z = (*(float**)((char*)self + 0x68))[2] - (*(float**)((char*)self + 0x68))[6];
    d.w = (*(float**)((char*)self + 0x68))[3] - (*(float**)((char*)self + 0x68))[7];
    float min = (float)__fabs(d.x);
    float other = (float)__fabs(d.y);
    float last = (float)__fabs(d.z);
    if (other < min) { min = other; j = 0; i = 1; }
    if (last < min) { k = i; i = 2; }
    float* vp = &v.x;
    const float* dp = &d.x;
    vp[i] = lbl_805A46F8;
    v.w = lbl_805A46F8;
    vp[j] = dp[k];
    vp[k] = -dp[j];
    storeCrossReverse(w, lbl_805A46F8, d.x*v.y - d.y*v.x, d.z*v.x - d.x*v.z, d.y*v.z - d.z*v.y);
    normalizeFirst(v);
    normalize3(w);
    fn_8031CF54(self, &v.x, *(float**)((char*)self + 0x68), a, &score1);
    fn_8031CF54(self, &w.x, *(float**)((char*)self + 0x68), b, &score2);
    if (score1 > score2) fn_8031D8FC(self, a);
    else fn_8031D8FC(self, b);
}
