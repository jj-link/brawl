#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::MTX34;
using nw4r::math::VEC3;

extern "C" MTX34* fn_80162908(register MTX34* out, register const MTX34* in,
                              register const VEC3* translation) {
    register f32 xy, zOne;
    register f32 row0XY, row0ZT, row1XY, row1ZT, row2XY, row2ZT;
    register f32 product, terms, sum;

    asm { psq_l row0XY, 0(in), 0, 0 }
    asm { psq_l xy, 0(translation), 0, 0 }
    asm { psq_l row0ZT, 8(in), 0, 0 }
    asm { psq_l row1XY, 16(in), 0, 0 }
    asm { ps_mul product, row0XY, xy }
    asm { psq_l zOne, 8(translation), 1, 0 }
    asm { psq_l row1ZT, 24(in), 0, 0 }
    asm { ps_madd terms, row0ZT, zOne, product }
    asm { psq_l row2XY, 32(in), 0, 0 }
    asm { ps_mul product, row1XY, xy }
    asm { psq_l row2ZT, 40(in), 0, 0 }
    asm { psq_st row0ZT, 8(out), 0, 0 }
    asm { ps_sum0 sum, terms, sum, terms }
    asm { ps_madd terms, row1ZT, zOne, product }
    asm { psq_st row1ZT, 24(out), 0, 0 }
    asm { ps_mul product, row2XY, xy }
    asm { psq_st sum, 12(out), 1, 0 }
    asm { ps_sum0 sum, terms, sum, terms }
    asm { ps_madd terms, row2ZT, zOne, product }
    asm { psq_st row2ZT, 40(out), 0, 0 }
    asm { psq_st sum, 28(out), 1, 0 }
    asm { ps_sum0 sum, terms, sum, terms }
    asm { psq_st row0XY, 0(out), 0, 0 }
    asm { psq_st row1XY, 16(out), 0, 0 }
    asm { psq_st row2XY, 32(out), 0, 0 }
    asm { psq_st sum, 44(out), 1, 0 }

    return out;
}
