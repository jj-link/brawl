#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern "C" const f32 lbl_27_rodata_3C;

struct Object {
    nw4r::math::VEC3 a;
    char pad0[4];
    nw4r::math::VEC3 result;
    char pad1[0x18];
    nw4r::math::VEC3 b;
};

extern "C" void fn_27_26BC(register Object* object) {
    nw4r::math::VEC3 result;
    nw4r::math::VEC3 sum;
    register f32 aXY, aZ, bXY, bZ;
    register nw4r::math::VEC3* sumPtr = &sum;
    asm { psq_l aXY, 0(object), 0, 0 }
    asm { psq_l bXY, 0x34(object), 0, 0 }
    asm { psq_l aZ, 8(object), 1, 0 }
    asm { ps_add aXY, aXY, bXY }
    asm { psq_l bZ, 0x3c(object), 1, 0 }
    asm { ps_add aZ, aZ, bZ }
    asm { psq_st aXY, 0(sumPtr), 0, 0 }
    asm { psq_st aZ, 8(sumPtr), 1, 0 }
    register f32 factor = lbl_27_rodata_3C;
    register f32 scaledXY, scaledZ;
    register nw4r::math::VEC3* resultPtr = &result;
    asm { ps_muls0 scaledXY, aXY, factor }
    asm { ps_muls0 scaledZ, aZ, factor }
    asm { psq_st scaledXY, 0(resultPtr), 0, 0 }
    asm { psq_st scaledZ, 8(resultPtr), 1, 0 }
    object->result.x = result.x;
    object->result.y = result.y;
    object->result.z = result.z;
}
