#include <types.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

extern "C" void fn_80162798(register nw4r::math::MTX33* dst,
                             register const nw4r::math::MTX34* src) {
    register f32 row0XY, row0Z;
    register f32 row1XY, row1Z;
    register f32 row2XY, row2Z;

    asm { psq_l row0XY, 0(src), 0, 0 }
    asm { psq_l row0Z, 8(src), 0, 0 }
    asm { psq_l row1XY, 16(src), 0, 0 }
    asm { psq_l row1Z, 24(src), 0, 0 }
    asm { psq_l row2XY, 32(src), 0, 0 }
    asm { psq_l row2Z, 40(src), 0, 0 }
    asm { psq_st row0XY, 0(dst), 0, 0 }
    asm { psq_st row0Z, 8(dst), 1, 0 }
    asm { psq_st row1XY, 12(dst), 0, 0 }
    asm { psq_st row1Z, 20(dst), 1, 0 }
    asm { psq_st row2XY, 24(dst), 0, 0 }
    asm { psq_st row2Z, 32(dst), 1, 0 }
}
