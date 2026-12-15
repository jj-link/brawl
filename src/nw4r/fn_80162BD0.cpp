#include <types.h>

#pragma force_active on
#pragma scheduling off

extern f32 lbl_805A2C40;
extern f32 lbl_805A2C44;

extern "C" void fn_80162BD0(register void* matrix) {
    register f32 zero = lbl_805A2C40;
    register f32 oneZero = lbl_805A2C44;
    register f32 zeroOne;

    asm { psq_st zero, 8(matrix), 0, 0 }
    asm { ps_merge01 zeroOne, zero, oneZero }
    asm { ps_merge10 oneZero, oneZero, zero }
    asm { psq_st zero, 24(matrix), 0, 0 }
    asm { psq_st zero, 32(matrix), 0, 0 }
    asm { psq_st zeroOne, 16(matrix), 0, 0 }
    asm { psq_st oneZero, 0(matrix), 0, 0 }
    asm { psq_st oneZero, 40(matrix), 0, 0 }
    asm { psq_st zero, 48(matrix), 0, 0 }
    asm { psq_st zeroOne, 56(matrix), 0, 0 }
}
