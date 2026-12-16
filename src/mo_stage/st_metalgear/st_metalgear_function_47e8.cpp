#pragma force_active on
#pragma fp_contract off

#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

static inline void subtractPoints(register Vec3f* out, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 deltaXY, rhsZ, lhsZ, rhsXY, lhsXY;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub deltaXY, lhsXY, rhsXY }
    asm { ps_sub lhsZ, lhsZ, rhsZ }
    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st lhsZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" {
extern const float lbl_71_rodata_58[];
}

struct Inner {
    char pad[0x48];
    Vec3f v[4];
};

struct Self {
    char pad0[0x158];
    Inner* inner;
    char pad1[0x186 - 0x15c];
    u8 mode;
    char pad2[0x1a4 - 0x187];
    Vec3f pos;
};

extern "C" int fn_71_47E8(Self* self) {
    const float* k = lbl_71_rodata_58;
    Vec3f d1;
    Vec3f d2;

    switch (self->mode) {
    case 0: {
        Inner* in = self->inner;
        Vec3f t1;
        Vec3f t2;
        subtractPoints(&t1, &in->v[2], &self->pos);
        Vec3fSub_vb75923(&t2, &in->v[3], &self->pos);
        d1 = t1;
        d2 = t2;
        break;
    }
    case 1: {
        Inner* in = self->inner;
        Vec3f t1;
        Vec3f t2;
        subtractPoints(&t1, &in->v[0], &self->pos);
        Vec3fSub_vb75923(&t2, &in->v[1], &self->pos);
        d1 = t1;
        d2 = t2;
        break;
    }
    default:
        return 0;
    }

    u32 r = 0;
    s32 t = 0;
    if ((f32)(double)nw4r::math::FAbs(d1.m_x) < k[0x90 / 4]) {
        t = 1;
    }
    if (t != 0) {
        t = 0;
        if ((f32)(double)nw4r::math::FAbs(d1.m_y) < k[0x90 / 4]) {
            t = 1;
        }
        if (t != 0) {
            t = 0;
            if ((f32)(double)nw4r::math::FAbs(d1.m_z) < k[0x90 / 4]) {
                t = 1;
            }
            if (t != 0) {
                r = 1;
            }
        }
    }
    if (r == 1) {
        return 0;
    }

    u32 r2 = 0;
    s32 t2 = 0;
    if ((f32)(double)nw4r::math::FAbs(d2.m_x) < k[0x90 / 4]) {
        t2 = 1;
    }
    if (t2 != 0) {
        t2 = 0;
        if ((f32)(double)nw4r::math::FAbs(d2.m_y) < k[0x90 / 4]) {
            t2 = 1;
        }
        if (t2 != 0) {
            t2 = 0;
            if ((f32)(double)nw4r::math::FAbs(d2.m_z) < k[0x90 / 4]) {
                t2 = 1;
            }
            if (t2 != 0) {
                r2 = 1;
            }
        }
    }
    if (r2 == 1) {
        return 0;
    }

    f32 sq1 = d1.m_z * d1.m_z + (d1.m_x * d1.m_x + d1.m_y * d1.m_y);
    f32 len1;
    if ((f32)(double)nw4r::math::FAbs(sq1) <= k[0x84 / 4]) {
        len1 = k[0];
    } else {
        len1 = sq1 * rsqrtf(sq1);
    }
    if (len1 < k[0x78 / 4]) {
        return 0;
    }

    f32 sq2 = d2.m_z * d2.m_z + (d2.m_x * d2.m_x + d2.m_y * d2.m_y);
    f32 len2;
    if ((f32)(double)nw4r::math::FAbs(sq2) <= k[0x84 / 4]) {
        len2 = k[0];
    } else {
        len2 = sq2 * rsqrtf(sq2);
    }
    if (len2 < k[0x78 / 4]) {
        return 0;
    }

    return 1;
}
