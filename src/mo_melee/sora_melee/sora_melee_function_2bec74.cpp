#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

extern "C" void fn_27_2BEC74(register void* object, register const Vec3f* factors)
{
    register f32 factorZ, factorXY, objectZ, objectXY;

    asm { psq_l objectXY, 0x14(object), 0, 0 }
    asm { psq_l factorXY, Vec3f.m_x(factors), 0, 0 }
    asm { psq_l objectZ, 0x1c(object), 1, 0 }
    asm { psq_l factorZ, Vec3f.m_z(factors), 1, 0 }
    asm { ps_mul factorXY, objectXY, factorXY }
    asm { ps_mul factorZ, objectZ, factorZ }
    asm { psq_st factorXY, 0x14(object), 0, 0 }
    asm { psq_st factorZ, 0x1c(object), 1, 0 }
}
