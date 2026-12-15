#include <mt/mt_vector.h>
#include <types.h>

#pragma force_active on

static inline void AddVec3(register Vec3f* out, register const Vec3f* lhs,
                           register const Vec3f* rhs)
{
    register f32 lhsXY, lhsZ, rhsXY, rhsZ;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add rhsXY, lhsXY, rhsXY }
    asm { ps_add rhsZ, lhsZ, rhsZ }
    asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rhsZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" Vec3f fn_96_1A404(const Vec3f* lhs, const Vec3f* rhs)
{
    Vec3f out;
    AddVec3(&out, lhs, rhs);
    return out;
}
