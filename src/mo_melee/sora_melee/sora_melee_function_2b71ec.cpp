#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>

inline void PSVECAdd(const Vec*, const Vec*, Vec*);
inline void PSVECScale(const Vec*, Vec*, f32);
inline void PSVECNormalize(const Vec*, Vec*);
inline f32 PSVECMag(const Vec*);
inline f32 PSVECDotProduct(const Vec*, const Vec*);
inline void PSVECCrossProduct(const Vec*, const Vec*, Vec*);
inline f32 PSVECSquareDistance(const Vec*, const Vec*);
inline void C_VECHalfAngle(const Vec*, const Vec*, Vec*);

#pragma always_inline on
#include <../src/revolution/MTX/vec.c>
#pragma always_inline reset

#pragma force_active on

using namespace nw4r::math;

struct AngleConstants {
    f32 unused0;
    f32 zero;
    f32 unused1[13];
    f32 halfTurn;
    f32 unused2[10];
    double modulus;
    f32 fullTurn;
    f32 negativeHalfTurn;
};

extern "C" const AngleConstants lbl_27_rodata_5EB8;
extern "C" double fn_80400B3C(double angle, double modulus);

static inline VEC3 scaleVector(const VEC3& v, float t) {
    VEC3 out;
    PSVECScale(v, out, t);
    return out;
}

static inline void addAngles(register Vec* out, register const Vec* a, register const Vec* b) {
    register f32 ax, az, bx, bz, rx, rz;
    asm { psq_l ax, Vec.x(a), 0, 0 }
    asm { psq_l az, Vec.z(a), 1, 0 }
    asm { psq_l bx, Vec.x(b), 0, 0 }
    asm { psq_l bz, Vec.z(b), 1, 0 }
    asm { ps_add rx, ax, bx }
    asm { ps_add rz, az, bz }
    asm { psq_st rx, Vec.x(out), 0, 0 }
    asm { psq_st rz, Vec.z(out), 1, 0 }
}

static inline f32 wrap(double angle, const AngleConstants* constants) {
    f32 wrapped = static_cast<f32>(fn_80400B3C(angle, constants->modulus));
    if (wrapped < constants->zero) {
        wrapped += constants->fullTurn;
    }
    return wrapped;
}

static inline void subtractComponents(register Vec* out, register const Vec* lhs, register const Vec* rhs, register f32 rightXY) {
    register f32 rightZ, leftZ, leftXY;
    asm { psq_l leftXY, Vec.x(lhs), 0, 0 }
    asm { psq_l leftZ, Vec.z(lhs), 1, 0 }
    asm { psq_l rightZ, Vec.z(rhs), 1, 0 }
    asm { ps_sub rightXY, leftXY, rightXY }
    asm { ps_sub rightZ, leftZ, rightZ }
    asm { psq_st rightXY, Vec.x(out), 0, 0 }
    asm { psq_st rightZ, Vec.z(out), 1, 0 }
}

static inline VEC3 subtractAngles(const VEC3& vb, const VEC3& va, f32 rightXY) {
    VEC3 result;
    subtractComponents(result, vb, va, rightXY);
    return result;
}

extern "C" void fn_27_2B71EC(VEC3* result, const VEC3* a, const VEC3* b, f32 t) {
    const AngleConstants* k = &lbl_27_rodata_5EB8;
    VEC3 va(wrap(a->x, k), wrap(a->y, k), wrap(a->z, k));
    register const Vec* source = va;
    register f32 rightXY;
    const float bx = wrap(b->x, k);
    const float by = wrap(b->y, k);
    const double raw = fn_80400B3C(b->z, k->modulus);
    float bz = (float)raw;
    if (bz < k->zero) bz += k->fullTurn;
    asm { psq_l rightXY, Vec.x(source), 0, 0 }
    VEC3 vb(bx, by, bz);
    VEC3 d = subtractAngles(vb, va, rightXY);

    if (d.x > k->halfTurn) {
        d.x -= k->fullTurn;
    } else if (d.x < k->negativeHalfTurn) {
        d.x += k->fullTurn;
    }

    if (d.y > k->halfTurn) {
        d.y -= k->fullTurn;
    } else if (d.y < k->negativeHalfTurn) {
        d.y += k->fullTurn;
    }

    if (d.z > k->halfTurn) {
        d.z -= k->fullTurn;
    } else if (d.z < k->negativeHalfTurn) {
        d.z += k->fullTurn;
    }

    VEC3 s = scaleVector(d, t);
    addAngles(*result, *a, s);
}
