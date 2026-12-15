#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

static inline void AddVec3(register Vec3f* out, register const Vec3f* lhs,
                           register const Vec3f* rhs)
{
    register f32 lhsXY;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 rhsZ;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add rhsXY, lhsXY, rhsXY }
    asm { ps_add rhsZ, lhsZ, rhsZ }
    asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rhsZ, Vec3f.m_z(out), 1, 0 }
}

Vec3f Vec3f::operator+(const Vec3f& v)
{
    Vec3f out;
    AddVec3(&out, this, &v);
    return out;
}