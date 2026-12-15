#include <types.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

extern "C" nw4r::math::MTX34* fn_801628B4(
    register nw4r::math::MTX34* out,
    register const nw4r::math::MTX34* in,
    register const nw4r::math::VEC3* scale) {
    register f32 xy, z;
    register f32 row0XY, row0ZW;
    register f32 row1XY;
    register f32 row2XY, row2ZW;

    asm { psq_l xy, 0(scale), 0, 0 }
    asm { psq_l row0XY, 0(in), 0, 0 }
    asm { psq_l row1XY, 16(in), 0, 0 }
    asm { psq_l row2XY, 32(in), 0, 0 }
    asm { ps_mul row0XY, row0XY, xy }
    asm { ps_mul row1XY, row1XY, xy }
    asm { psq_l z, 8(scale), 1, 0 }
    asm { ps_mul row2XY, row2XY, xy }
    asm { psq_l row0ZW, 8(in), 0, 0 }
    asm { psq_l xy, 24(in), 0, 0 }
    asm { psq_l row2ZW, 40(in), 0, 0 }
    asm { ps_mul row0ZW, row0ZW, z }
    asm { psq_st row0XY, 0(out), 0, 0 }
    asm { ps_mul xy, xy, z }
    asm { ps_mul row2ZW, row2ZW, z }
    asm { psq_st row1XY, 16(out), 0, 0 }
    asm { psq_st row0ZW, 8(out), 0, 0 }
    asm { psq_st xy, 24(out), 0, 0 }
    asm { psq_st row2XY, 32(out), 0, 0 }
    asm { psq_st row2ZW, 40(out), 0, 0 }
    return out;
}