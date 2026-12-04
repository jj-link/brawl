#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

static inline nw4r::math::VEC3* ScaleVector(nw4r::math::VEC3* out, const nw4r::math::VEC3* in, float scale) {
    LocalScale(static_cast<const Vec*>(*in), static_cast<Vec*>(*out), scale);
    return out;
}

#define V1(n) virtual void n##x();
#define V4(n) V1(n##a) V1(n##b) V1(n##c) V1(n##d)
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)

extern "C" float rsqrtf__Ff(float);

struct Q {
    char pad[8];
    V16(a) V16(b) V4(c) V4(d) V1(e) V1(f) V1(g) V1(h) V1(i)
    virtual int f47(void*);
};

struct Lbl {
    char pad[4];
    V4(a) V1(b)
    virtual float f7(void*, int, int);
};
extern Lbl lbl_27_bss_71C8;

struct DObj {
    V4(a) V4(b) V1(c) V1(d)
    virtual void f12(float);
};

struct Obj15C0 {
    V16(a) V16(b) V4(c) V4(d) V1(e)
    virtual void f43(nw4r::math::VEC2*, float);
    V1(f) V1(g) V1(h)
    virtual void f47();
    V1(i)
    virtual void f49();
};

struct Obj297C {
    V1(a) V1(b)
    virtual unsigned int* f4(int);
};

struct Obj2AAC {
    V16(a) V1(b)
    virtual int f19(unsigned int);
    virtual void f20(unsigned int);
};

struct Obj2C34 {
    V1(a) V1(b) V1(c)
    virtual void f5(int, void*);
};

struct Obj3474 {
    V16(a) V16(b) V16(c)
    virtual void f50(nw4r::math::VEC3*, nw4r::math::VEC3*, void*, int);
};

struct Self {
    char pad0[0xCC];
    char b[0x8D0 - 0xCC];
    Q* p8D0;
    char pad1[0xDB4 - 0x8D4];
    DObj dObj;
    char pad2[0x15C0 - 0xDB8];
    Obj15C0 o15c0;
    char pad3[0x297C - 0x15C4];
    Obj297C o297c;
    char pad4[0x2AAC - 0x2980];
    Obj2AAC o2aac;
    char pad5[0x2C34 - 0x2AB0];
    Obj2C34 o2c34;
    char pad6[0x3474 - 0x2C38];
    Obj3474 o3474;
};

extern "C" void fn_27_28E48C(Self* self, nw4r::math::VEC3* v, float scale) {
            float x;
    nw4r::math::VEC3 n;
    nw4r::math::VEC2 p2;
    nw4r::math::VEC3 t;
    float pool = 0.0f;
    pool = 2.0f;
    pool = 0.8f;
    pool = 1.0f;
    pool = -1.0f;
    double pad = 2.2250738585072014e-308 * 2.220446049250313e-16;
    pool = 0.001f;
    pool = 0.5f;
    pool = 0.25f;
    pool = 0.017453292f;
    pool = 60000.0f;
    double conversionBias = 4503601774854144.0;
    pool = 1.0e10f;
    pool = 15.0f;
    pool = 20.0f;
    pool = -1000.0f;
    pool = 10.0f;
    pool = 0.7f;
    pool = 0.9f;
    pool = 0.3f;
    pool = 0.05f;
    pool = 300.0f;
    pool = 4096.0f;
    pool = 25.0f;
    pool = 1.25f;
    pool = 1.17549435e-38f;

    n.x = 0.0f;
    n.y = 0.0f;
    n.z = 0.0f;

    if (self->p8D0->f47(self) != 0) {
        float f30 = v->z * v->z + (v->x * v->x + v->y * v->y);
        float var;
        if ((float)(double)nw4r::math::FAbs(f30) <= 1.17549435e-38f) {
            var = 0.0f;
        } else {
            var = f30 * rsqrtf__Ff(f30);
        }
        if (var >= 0.5f) {
            n.x = -((Lbl*)&lbl_27_bss_71C8)->f7(self->b, 0xD4C, 0);
            n.y = -((Lbl*)&lbl_27_bss_71C8)->f7(self->b, 0xD4D, 0);
            float z = -((Lbl*)&lbl_27_bss_71C8)->f7(self->b, 0xD4E, 0);
            x = v->x;
            n.z = z;
            if (x < 0.0f) {
                LocalScale((const Vec*)&n, (Vec*)&n, -1.0f);
            }
        }
    }

    float sc = ((Lbl*)&lbl_27_bss_71C8)->f7(self->b, 0xD4A, 0);
    ScaleVector(&t, v, sc);
    self->dObj.f12(scale);
    self->o3474.f50(&t, &n, self->b, 1);
    self->o2c34.f5(3, self->b);
    self->o2aac.f20(0x22000000);
    if (self->o2aac.f19(0x22000000) != 0) {
        unsigned int* p = self->o297c.f4(8);
        if ((*p & 0x4C00) == 0) {
            float y = v->y;
            float x = v->x;
            p2.y = y;
            p2.x = x;
            self->o15c0.f43(&p2, y);
            ((Lbl*)&lbl_27_bss_71C8)->f7(self->b, 0xD6F, 0);
            self->o15c0.f47();
            ((Lbl*)&lbl_27_bss_71C8)->f7(self->b, 0xD70, 0);
            self->o15c0.f49();
        }
    }
}
