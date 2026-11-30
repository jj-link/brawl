#include <types.h>
#pragma force_active on
#pragma fp_contract on

extern "C" double __frsqrte(double);

extern const float lbl_805A41B8;
extern const float lbl_805A41BC;
extern const float lbl_805A41C0;
extern const float lbl_805A41C4;
extern const float lbl_805A41C8;
extern const float lbl_805A41CC;

static inline float invsqrt(float x) {
    float denom;
    if (x <= lbl_805A41B8) {
        union { unsigned int i; float f; } u;
        u.i = 0x7F800000;
        denom = u.f;
    } else {
        double estimate = __frsqrte(x);
        float r = estimate;
        denom = (lbl_805A41BC * r) * (lbl_805A41C0 - r * (x * r));
    }
    return lbl_805A41C4 / denom;
}

struct Out { char pad[4]; short s; unsigned char c6; unsigned char c7; };

struct Ctx {
    int a, b, c, pad;
    int d, e;
    Out* out;
    float f;
    int g;
    void* self;
    float h;
};

extern "C" void fn_802F4258(void*, Ctx*);
extern "C" void fn_802E3F48(void*, Ctx*);
extern "C" int fn_80282148(float);

extern "C" int fn_802D8340(void* self, unsigned char* arg1, unsigned char* arg2, int,
                           int d, int e, float* p, Out* out, float h) {
    Ctx x;
    unsigned char* n1 = arg1;
    while (*(unsigned char**)(n1 + 0xC) != 0) n1 = *(unsigned char**)(n1 + 0xC);
    unsigned char* o1 = n1 + *(int*)(n1 + 0x10);
    unsigned char* n2 = arg2;
    while (*(unsigned char**)(n2 + 0xC) != 0) n2 = *(unsigned char**)(n2 + 0xC);
    unsigned char* o2 = n2 + *(int*)(n2 + 0x10);

    float v1 = *(float*)(o1 + 0x60) * *(float*)(o2 + 0x60);
    out->s = fn_80282148(lbl_805A41C8 * invsqrt(v1));
    float a = *(float*)(o2 + 0x64);
    float b = *(float*)(o1 + 0x64);
    float v2 = b * a;
    out->c6 = fn_80282148(lbl_805A41CC * invsqrt(v2));

    float t = *p;
    x.a = (int)arg1;
    x.b = (int)arg2;
    x.c = 0;
    x.d = d;
    x.e = e;
    x.out = out;
    x.f = t;
    x.self = self;
    x.g = 0;
    x.h = h;
    fn_802F4258(*(void**)((unsigned char*)self + 8), &x);
    if (*(int*)(o1 + 0x1B8) != 0) fn_802E3F48(o1, &x);
    if (*(int*)(o2 + 0x1B8) != 0) fn_802E3F48(o2, &x);
    *p = x.f;
    return x.g;
}
