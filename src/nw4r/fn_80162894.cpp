#include <nw4r/math/math_types.h>
#include <types.h>

#pragma force_active on

extern f32 lbl_805A2C40;

extern "C" nw4r::math::MTX34* fn_80162894(register nw4r::math::MTX34* matrix) {
    register f32 zero = lbl_805A2C40;
    asm { psq_st zero, 0(matrix), 0, 0 }
    asm { psq_st zero, 8(matrix), 0, 0 }
    asm { psq_st zero, 16(matrix), 0, 0 }
    asm { psq_st zero, 24(matrix), 0, 0 }
    asm { psq_st zero, 32(matrix), 0, 0 }
    asm { psq_st zero, 40(matrix), 0, 0 }
    return matrix;
}
