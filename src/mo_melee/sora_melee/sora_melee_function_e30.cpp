#include <mt/mt_vector.h>
#include <types.h>

#pragma force_active on

static inline void SubtractVec3(register Vec3f* out, register const Vec3f* lhs,
                                register const Vec3f* rhs)
{
    register f32 lhsXY;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 rhsZ;

    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_sub rhsXY, lhsXY, rhsXY }
    asm { ps_sub rhsZ, lhsZ, rhsZ }
    asm { psq_st rhsXY, 0(out), 0, 0 }
    asm { psq_st rhsZ, 8(out), 1, 0 }
}

extern "C" Vec3f __mi__5Vec3fFRC5Vec3f(const Vec3f* lhs, const Vec3f* rhs)
{
    Vec3f out;
    SubtractVec3(&out, lhs, rhs);
    return out;
}
