#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

#pragma scheduling off

extern "C" void fn_27_B1CF4(register void* object, register const Vec3f* offset) {
    register f32 xy;
    register f32 z;
    register f32 offsetXY;
    register f32 offsetZ;

    asm { psq_l xy, 0x28(object), 0, 0 }
    asm { psq_l offsetXY, Vec3f.m_x(offset), 0, 0 }
    asm { psq_l z, 0x30(object), 1, 0 }
    asm { psq_l offsetZ, Vec3f.m_z(offset), 1, 0 }
    asm { ps_add xy, xy, offsetXY }
    asm { ps_add z, z, offsetZ }
    asm { psq_st xy, 0x28(object), 0, 0 }
    asm { psq_st z, 0x30(object), 1, 0 }
}
