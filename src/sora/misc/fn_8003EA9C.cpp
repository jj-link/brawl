#include <types.h>
#include <mt/mt_matrix.h>

#pragma force_active on
#pragma scheduling on
#pragma optimizewithasm off

#include <math.h>
extern "C" const f32 lbl_805A1728;
extern "C" const f32 lbl_805A172C;

extern "C" void fn_8003EA9C(float angle, Matrix* self) {
    float a0 = angle;
    float s = (float)sin(a0);
    register f32 zero, one, a, b;
    float c = (float)cos(a0);
    Matrix temp(true);
    zero = lbl_805A1728;
    one = lbl_805A172C;
    register Matrix* dst = &temp;
    asm { ps_merge00 a, one, zero }
    asm { ps_merge00 b, zero, one }
    asm { psq_st a, 0(dst), 0, 0 }
    asm { psq_st zero, 8(dst), 0, 0 }
    asm { psq_st b, 16(dst), 0, 0 }
    asm { psq_st zero, 24(dst), 0, 0 }
    asm { psq_st zero, 32(dst), 0, 0 }
    asm { psq_st a, 40(dst), 0, 0 }
    float neg = -s;
    temp.m[1][1] = c;
    temp.m[1][2] = neg;
    temp.m[2][1] = s;
    temp.m[2][2] = c;
    self->mul(&temp, self);
}
