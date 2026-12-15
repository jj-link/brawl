#include <types.h>
#include <nw4r/math/math_types.h>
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


using nw4r::math::VEC3;
static inline void addVector(register VEC3* lhs, register const VEC3* rhs, bool sumInRhs = false) {
    register f32 dz, dx, z, x;
    asm { psq_l x, 0(lhs), 0, 0 }
    asm { psq_l dx, 0(rhs), 0, 0 }
    asm { psq_l z, 8(lhs), 1, 0 }
    asm { psq_l dz, 8(rhs), 1, 0 }
    if (sumInRhs) {
        asm { ps_add dx, x, dx }
        asm { ps_add z, z, dz }
        asm { psq_st dx, 0(lhs), 0, 0 }
    } else {
        asm { ps_add x, x, dx }
        asm { ps_add z, z, dz }
        asm { psq_st x, 0(lhs), 0, 0 }
    }
    asm { psq_st z, 8(lhs), 1, 0 }
}

template <bool accumulatorFirst>
static inline void addScaledVector(register VEC3* lhs, register VEC3* rhs, register f32 factor) {
    register f32 z, x, dz, dx;

    if (accumulatorFirst) {
        asm { psq_l x, 0(lhs), 0, 0 }
        asm { psq_l z, 8(lhs), 1, 0 }
    }
    asm { psq_l dx, 0(rhs), 0, 0 }
    asm { psq_l dz, 8(rhs), 1, 0 }
    asm { ps_muls0 dx, dx, factor }
    if (!accumulatorFirst) {
        asm { psq_l x, 0(lhs), 0, 0 }
    }
    asm { ps_muls0 dz, dz, factor }
    if (!accumulatorFirst) {
        asm { psq_l z, 8(lhs), 1, 0 }
    }
    asm { ps_add x, x, dx }
    asm { psq_st dx, 0(rhs), 0, 0 }
    asm { ps_add dx, z, dz }
    asm { psq_st dz, 8(rhs), 1, 0 }
    asm { psq_st x, 0(lhs), 0, 0 }
    asm { psq_st dx, 8(lhs), 1, 0 }
}

extern "C" {
extern float lbl_27_rodata_78;
}

struct Index { short value; short pad; Index(short v) : value(v) {} };

class ObjC {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual VEC3 s4();
    virtual void s5(VEC3* out);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual VEC3 s14(int arg);
    virtual void s15(VEC3* out, int arg);
};

class ObjS {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual VEC3 s14(short* p);
    virtual VEC3 s15(short* p);
};

struct ObjBBase { char pad[8]; };
class ObjB : public ObjBBase {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual float s13();
};

struct Modules {
    char pad0[0xc];
    ObjC* c;
    char pad1[0x6c];
    ObjS* s;
    char pad2[0x38];
    ObjB* b;
};

struct Accesser {
    char pad[0xd8];
    Modules* modules;
};

struct Self {
    char pad[0x60];
    Accesser* a;
};

extern "C" void fn_27_4570(Self* self, u32 mode) {
    Accesser* a = self->a;
    VEC3 v94 = a->modules->c->s4();
    VEC3 v88 = a->modules->c->s14(0);
    if (mode == 1) {
        float f = a->modules->b->s13();
        if (lbl_27_rodata_78 == f) {
            Index s24(-9);
            addVector(&v94, &a->modules->s->s14(&s24.value));
            Index s20(-9);
            addVector(&v88, &a->modules->s->s15(&s20.value));
        } else {
            Index s1c(1);
            VEC3 v7c = a->modules->s->s14(&s1c.value);
            addScaledVector<false>(&v94, &v7c, f);
            Index s18(-10);
            addVector(&v94, &a->modules->s->s14(&s18.value));
            Index s14(1);
            v7c = a->modules->s->s15(&s14.value);
            addScaledVector<true>(&v88, &v7c, f);
            Index s10(-10);
            addVector(&v88, &a->modules->s->s15(&s10.value));
        }
    }
    Index s0c(8);
    VEC3 v70 = a->modules->s->s14(&s0c.value);
    addVector(&v94, &v70);
    a->modules->c->s5(&v94);
    Index s8(8);
    v70 = a->modules->s->s15(&s8.value);
    addVector(&v88, &v70, true);
    a->modules->c->s15(&v88, 0);
}
