#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <types.h>

#pragma force_active on

extern const float lbl_41_rodata_D58;
extern const float lbl_41_rodata_D6C;

static inline void subtract(register Vec3f* out, register const Vec3f* lhs, register const Vec3f* rhs) {
    register f32 lhsXY;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 rhsZ;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub rhsXY, lhsXY, rhsXY }
    asm { ps_sub rhsZ, lhsZ, rhsZ }
    asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rhsZ, Vec3f.m_z(out), 1, 0 }
}

static inline float vectorLength(const Vec3f& difference) {
    const float squared = difference.m_z * difference.m_z +
                          (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
    double magnitude = nw4r::math::FAbs(squared);
    if (static_cast<float>(magnitude) <= lbl_41_rodata_D6C) {
        return lbl_41_rodata_D58;
    }
    return squared * rsqrtf(squared);
}

extern "C" float fn_41_243F4(const Vec3f* a, const Vec3f* b) {
    Vec3f difference;
    subtract(&difference, a, b);
    return vectorLength(difference);
}
