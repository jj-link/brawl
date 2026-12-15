#pragma optimization_level 2
#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
struct S {
    f32 pad0, pad1, pad2;
    nw4r::math::VEC3 pos;
    f32 pad3, pad4, pad5, pad6, pad7, pad8;
    nw4r::math::VEC3 vel;
};
extern "C" void fn_27_254BC(register S* s, register f32 scale) {
    nw4r::math::VEC3 tmp;
    register nw4r::math::VEC3* scaled = &tmp;
    register f32 z, xy, sumXY, scaledZ, scaledXY;

    asm { psq_l xy, 0x30(s), 0, 0 }
    asm { psq_l z, 0x38(s), 1, 0 }
    asm { ps_muls0 scaledXY, xy, scale }
    asm { psq_l xy, 0x0c(s), 0, 0 }
    asm { ps_muls0 scaledZ, z, scale }
    asm { psq_l z, 0x14(s), 1, 0 }
    asm { ps_add sumXY, xy, scaledXY }
    asm { psq_st scaledXY, 0(scaled), 0, 0 }
    asm { ps_add z, z, scaledZ }
    asm { psq_st scaledZ, 8(scaled), 1, 0 }
    asm { psq_st sumXY, 0x0c(s), 0, 0 }
    asm { psq_st z, 0x14(s), 1, 0 }
}
