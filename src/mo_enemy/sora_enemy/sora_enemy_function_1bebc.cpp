#include <mt/mt_vector.h>
#include <types.h>

#pragma force_active on
#pragma scheduling off

extern "C" void fn_41_1BEBC(register const Vec3f* lhs, register const Vec3f* rhs,
                           register Vec3f* out) {
    register f32 xy;
    register f32 z;
    register f32 rhsXY;
    register f32 rhsZ;

    asm { psq_l xy, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l z, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add xy, xy, rhsXY }
    asm { ps_add z, z, rhsZ }
    asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
    asm { psq_st z, Vec3f.m_z(out), 1, 0 }
}
