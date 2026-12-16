#include <types.h>
#include <mt/mt_matrix.h>

#pragma force_active on
#pragma scheduling off

extern "C" void fn_8003E46C(register const Matrix* matrix, register const Vec3f* pos,
                            register Vec3f* out)
{
    register f32 xy, z, row0, row1, row2, row1ZW, row2ZW;

    asm { psq_l xy, 0(pos), 0, 0 }
    asm { psq_l z, 8(pos), 1, 0 }
    asm { psq_l row0, 0(matrix), 0, 0 }
    asm { psq_l row1, 16(matrix), 0, 0 }
    asm { psq_l row2, 32(matrix), 0, 0 }
    asm { ps_mul row0, row0, xy }
    asm { ps_mul row1, row1, xy }
    asm { ps_mul row2, row2, xy }
    asm { psq_l xy, 8(matrix), 0, 0 }
    asm { psq_l row1ZW, 24(matrix), 0, 0 }
    asm { psq_l row2ZW, 40(matrix), 0, 0 }
    asm { ps_madd row0, xy, z, row0 }
    asm { ps_madd row1, row1ZW, z, row1 }
    asm { ps_madd row2, row2ZW, z, row2 }
    asm { ps_sum0 row0, row0, row0, row0 }
    asm { ps_sum0 row1, row1, row1, row1 }
    asm { ps_sum0 row2, row2, z, row2 }
    asm { psq_st row0, 0(out), 1, 0 }
    asm { psq_st row1, 4(out), 1, 0 }
    asm { psq_st row2, 8(out), 0, 0 }
}
