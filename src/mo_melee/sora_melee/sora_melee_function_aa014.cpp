#include <orch_helpers.h>
#pragma force_active on

#pragma fp_contract off
#pragma optimization_level 4

extern "C" {
extern const float lbl_27_rodata_D60[];
float rsqrtf__Ff(float);
}

static inline void subtractVectors(register Vec3f* out, register const Vec3f* lhs,
                                   register const Vec3f* rhs) {
    register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub xy, lhsXY, rhsXY }
    asm { ps_sub z, lhsZ, rhsZ }
    asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
    asm { psq_st z, Vec3f.m_z(out), 1, 0 }
}

struct Entry {
    Vec3f a;
    Vec3f b;
    Vec3f c;
    Vec3f d;
    unsigned char kind;
    unsigned char other;
};

class soNullable {
public:
    virtual void isNull();
    virtual Entry* fn_27_A995C(int);
    virtual void fn_27_A9A8C();
    virtual int fn_27_A9B0C();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct Owner {
    char pad[0x30];
    soNullable* list;
};

static inline float entryDistance(const Vec3f* lhs, const Vec3f* rhs, const float* k) {
    Vec3f delta;
    subtractVectors(&delta, lhs, rhs);
    float sq = delta.m_z * delta.m_z + (delta.m_x * delta.m_x + delta.m_y * delta.m_y);
    if ((float)(double)nw4r::math::FAbs(sq) <= k[1])
        return k[0];
    return rsqrtf__Ff(sq) * sq;
}

static inline unsigned int matchEntry(
    const Entry* e,
    const Vec3f* a,
    const Vec3f* b,
    Vec3f* c,
    Vec3f* d,
    unsigned int kind,
    unsigned int other,
    const float* const k
) {
    if (e->other != other)
        return false;
    if (e->kind != kind)
        return false;

    if (entryDistance(&e->a, a, k) > k[2])
        return false;
    if (entryDistance(&e->b, b, k) > k[2])
        return false;

    *c = e->c;
    *d = e->d;
    return true;
}

extern "C" int fn_27_AA014(
    Owner* self,
    const Vec3f* a,
    const Vec3f* b,
    Vec3f* c,
    Vec3f* d,
    unsigned int kind,
    unsigned int other
) {
    const float* k = lbl_27_rodata_D60;
    const Entry* e;
    int i;

    if (self->list->fn_27_A9B0C() <= 0)
        return 0;

    for (i = 0; i < self->list->fn_27_A9B0C(); i++) {
        e = self->list->fn_27_A995C(i);
        if (matchEntry(e, a, b, c, d, kind, other, k) == 1)
            return 1;
    }

    return 0;
}
