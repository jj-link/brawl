#include <mt/mt_vector.h>
#include <types.h>

#pragma force_active on

extern "C" void fn_122_22C64(register Vec3f* dst, register const Vec3f* src)
{
    register f32 z, xy;

    asm { psq_l xy, Vec3f.m_x(src), 0, 0 }
    asm { psq_l z, Vec3f.m_z(src), 1, 0 }
    asm { ps_neg xy, xy }
    asm { ps_neg z, z }
    asm { psq_st xy, Vec3f.m_x(dst), 0, 0 }
    asm { psq_st z, Vec3f.m_z(dst), 1, 0 }
}
