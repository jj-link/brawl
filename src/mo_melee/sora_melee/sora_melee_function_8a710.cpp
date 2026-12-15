#include <types.h>
#include <mt/mt_common.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

using nw4r::math::VEC3;

extern "C" void fn_27_8964C(
    VEC3* out, const VEC3* a, const VEC3* b,
    const VEC3* c, const VEC3* d);
extern "C" void fn_27_898A4(
    VEC3* out, const VEC3* a, const VEC3* b);

extern const float lbl_27_rodata_BC0;
extern const float lbl_27_rodata_BC4;

struct SoraMelee8A710 {
    u8 pad0[8];
    VEC3 v08;
    VEC3 v14;
    VEC3 v20;
    VEC3 v2C;
    VEC3 v38;
};

static inline void AddVector(register VEC3* position, register const VEC3* delta) {
    register f32 deltaZ;
    register f32 deltaXY;
    register f32 positionZ;
    register f32 positionXY;

    asm { psq_l positionXY, VEC3.x(position), 0, 0 }
    asm { psq_l deltaXY, VEC3.x(delta), 0, 0 }
    asm { psq_l positionZ, VEC3.z(position), 1, 0 }
    asm { psq_l deltaZ, VEC3.z(delta), 1, 0 }
    asm { ps_add positionXY, positionXY, deltaXY }
    asm { ps_add positionZ, positionZ, deltaZ }
    asm { psq_st positionXY, VEC3.x(position), 0, 0 }
    asm { psq_st positionZ, VEC3.z(position), 1, 0 }
}

extern "C" void fn_27_8A710(SoraMelee8A710* self) {
    VEC3 in = self->v14;
    VEC3 res;
    fn_27_8964C(&res, &self->v08, &in, &self->v20, &self->v2C);
    in = res;

    float len;
    float lenSq = in.z * in.z + (in.x * in.x + in.y * in.y);
    if ((float)(double)nw4r::math::FAbs(lenSq) <= lbl_27_rodata_BC4) {
        len = lbl_27_rodata_BC0;
    } else {
        len = lenSq * rsqrtf(lenSq);
    }

    if (lbl_27_rodata_BC0 != len) {
        VEC3* position = &self->v08;
        AddVector(position, &in);
    }

    VEC3 tmp;
    fn_27_898A4(&tmp, &self->v08, &self->v38);
    self->v08 = tmp;
}
