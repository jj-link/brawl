#include <types.h>
#include <mt/mt_matrix.h>
#pragma force_active on

void Matrix::mulPos(register const Vec3f* pos, register Vec3f* outVec)
{
    register const f32* matrix = &m[0][0];
    register f32 inputXY, inputZ, x, y, z, xZW, zZW;

    asm { psq_l inputXY, 0(pos), 0, 0 }
    asm { psq_l x, 0(matrix), 0, 0 }
    asm { psq_l z, 32(matrix), 0, 0 }
    asm { psq_l y, 16(matrix), 0, 0 }
    asm { ps_mul x, x, inputXY }
    asm { ps_mul z, z, inputXY }
    asm { psq_l inputZ, 8(pos), 1, 0 }
    asm { ps_mul y, y, inputXY }
    asm { psq_l xZW, 8(matrix), 0, 0 }
    asm { psq_l inputXY, 24(matrix), 0, 0 }
    asm { psq_l zZW, 40(matrix), 0, 0 }
    asm { ps_madd x, xZW, inputZ, x }
    asm { ps_madd y, inputXY, inputZ, y }
    asm { ps_madd z, zZW, inputZ, z }
    asm { ps_sum0 x, x, x, x }
    asm { ps_sum0 y, y, y, y }
    asm { ps_sum0 z, z, inputZ, z }
    asm { psq_st x, 0(outVec), 1, 0 }
    asm { psq_st y, 4(outVec), 1, 0 }
    asm { psq_st z, 8(outVec), 1, 0 }
}
