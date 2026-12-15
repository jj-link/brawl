#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

extern "C" {
void fn_27_26DDB0(void* self, Matrix* matrix);
extern f32 lbl_40_rodata_570;
extern f32 lbl_40_rodata_5A8;
}

struct Child {
    char pad0[0x15C];
    s32 state;
};

struct Params {
    char pad0[0x10];
    f32 f10;
    char pad1[0x74 - 0x14];
    f32 f74;
};

struct Self {
    char pad0[0x174];
    Child* child[13];
    u8 count;
    char pad1[0x1AC - 0x1A9];
    Params* params;
};

// The checker reports 99.8%, with three register differences in the Z subtraction.
extern "C" void fn_40_2FC14(Self* self) {
    Matrix mi(true);
    Matrix mj(true);
    f32 r10;
    f32 r74;
    const f32 eps = lbl_40_rodata_5A8;

    for (s32 i = 0; i < self->count; i++) {
        if (self->child[i]->state == 2) {
            fn_27_26DDB0(self->child[i], &mi);
            f32 z = mi._23;
            f32 y = mi._13;
            f32 x = mi._03;
            Vec3f pi(x, y, z);
            r10 = self->params->f10;
            r74 = self->params->f74;

            for (s32 j = 0; j < self->count; j++) {
                f32 len2;
                f32 len;
                if (i != j) {
                    fn_27_26DDB0(self->child[j], &mj);
                    const f32 jy = mj._13;
                    const f32 jx = mj._03;
                    const Vec3f pj(jx, jy, mj._23);
                    Vec3f d;
                    register Vec3f* out = &d;
                    register const Vec3f* lhs = &pj;
                    register const Vec3f* rhs = &pi;
                    register f32 leftXY, difference, leftZ;

                    asm { psq_l leftXY, Vec3f.m_x(lhs), 0, 0 }
                    asm { psq_l difference, Vec3f.m_x(rhs), 0, 0 }
                    asm { ps_sub difference, leftXY, difference }
                    asm { psq_l leftZ, Vec3f.m_z(lhs), 1, 0 }
                    asm { psq_l leftXY, Vec3f.m_z(rhs), 1, 0 }
                    asm { psq_st difference, Vec3f.m_x(out), 0, 0 }
                    asm { ps_sub difference, leftZ, leftXY }
                    asm { psq_st difference, Vec3f.m_z(out), 1, 0 }

                    const f32 dz = d.m_z;
                    len2 = dz * dz + (d.m_x * d.m_x + d.m_y * d.m_y);
                    if ((float)(double)nw4r::ut::Abs(len2) <= eps) {
                        len = lbl_40_rodata_570;
                    } else {
                        len = len2 * rsqrtf(len2);
                    }

                    if (len < r10 + r74) {
                        if (self->child[j]->state == 0) {
                            self->child[j]->state = 1;
                        }
                    }
                }
            }
        }
    }
}
