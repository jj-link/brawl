#include <types.h>
#include <nw4r/math/math_types.h>

#include <revolution/MTX/vec.h>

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

static inline nw4r::math::VEC3* MyScale(nw4r::math::VEC3* pOut, const nw4r::math::VEC3* pIn, f32 s) {
    LocalScale((const Vec*)pIn, (Vec*)pOut, s);
    return pOut;
}

static inline nw4r::math::VEC3 MyScaled(const nw4r::math::VEC3& in, f32 s) {
    nw4r::math::VEC3 out;
    LocalScale((const Vec*)&in, (Vec*)&out, s);
    return out;
}

extern "C" f32 randaf__Fv();

struct Constants {
    float zero;
    float rest[38];
};

extern "C" const Constants lbl_27_rodata_4610;

struct Object_vptr_4_base {
    char pad[4];
};

class Object_vptr_4 : public Object_vptr_4_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual f32 slot5(void*, s32, s32);
    virtual s32 slot6(void*, s32, s32);
};

extern Object_vptr_4 lbl_27_bss_71C8;

struct ObjDB4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void m5();
};

struct Obj297C {
    virtual void d0();
    virtual void d1();
    virtual u32* m2(s32);
};

struct Obj3474 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22();
    virtual void m23(nw4r::math::VEC3*, void*);
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42();
    virtual void m43(const nw4r::math::VEC3&, void*);
};

struct Obj2AAC {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4();
    virtual void m5(s32, s32);
};

struct Obj19CC {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18();
    virtual void m19(s32, s32);
};

struct Obj3AB4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 m3();
};

struct Obj3A68 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void m12(s32, s32, s32);
};

extern "C" void fn_27_28D07C(
    char* self, nw4r::math::VEC3* arg1, s32 arg2, f32 farg0)
{
    const float* k = &lbl_27_rodata_4610.zero + 1;
    ((ObjDB4*)(self + 0xdb4))->m5();

    f32 t = k[33] + randaf__Fv();
    nw4r::math::VEC3 v;
    v.x = k[-1];
    v.y = t;
    v.z = k[-1];

    if (k[-1] == farg0) {
        v.x = randaf__Fv();
    } else {
        v.x = farg0;
    }

    f32 f30 = k[34] *
        ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(self + 0xcc, 0xd50, 0);
    if (f30 > ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(
                  self + 0xcc, 0xd51, 0)) {
        f30 = ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(
            self + 0xcc, 0xd51, 0);
    }

    f30 = f30 * k[35];
    f32 f6 = k[36] *
        ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(self + 0xcc, 0xd6b, 0);
    if (f6 > k[2]) {
        f6 = k[2];
    }
    f6 *= (k[20] * f30 + k[22]);

    v.x = v.x * (k[37] + k[1] * f6);
    v.y = v.y * (k[37] + k[1] * f30);

    switch (arg2) {
    case 0:
        v.x = k[-1];
        v.y = k[-1];
        break;
    case 1:
        v.y = ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(
            self + 0xcc, 0xd52, 0);
        break;
    case 2:
        v.y = k[-1];
        arg1->y = arg1->y - k[16];
        break;
    case 3:
        v.y = v.y * (k[20] * randaf__Fv());
        break;
    }

    if (*((Obj297C*)(self + 0x297c))->m2(8) & 0x800) {
        v.x = k[-1];
    }
    ((Obj3474*)(self + 0x3474))->m23(&v, self + 0xcc);

    f32 e = ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(
        self + 0xcc, 0xd4e, 0);
    f32 d = ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(
        self + 0xcc, 0xd4d, 0);
    nw4r::math::VEC3 w;
    w.x = ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(
        self + 0xcc, 0xd4c, 0);
    w.y = d;
    w.z = e;

    f32 s = ((Object_vptr_4*)&lbl_27_bss_71C8)->slot5(self + 0xcc, 0xd4f, 0);
    MyScale(&w, &w, s);
    ((Obj3474*)(self + 0x3474))->m43(w, self + 0xcc);
    ((Obj2AAC*)(self + 0x2aac))->m5(
        ((Object_vptr_4*)&lbl_27_bss_71C8)->slot6(
            self + 0xcc, 0x59dc, 0),
        0x1000000a);
    ((Obj19CC*)(self + 0x19cc))->m19(2, 0);

    if (((Obj3AB4*)(self + 0x3ab4))->m3() > 2) {
        ((Obj3A68*)(self + 0x3a68))->m12(2, 0, -1);
    }
}
