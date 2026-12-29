#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <types.h>
#pragma force_active on

extern "C" void fn_801109AC(void* p);
extern "C" void fn_8011097C(void* p);
extern "C" const float lbl_61_rodata_0;
extern "C" const float lbl_61_rodata_28;

struct CollisionFlags61 {
    u32 high : 8;
    u32 count : 8;
    u32 low : 16;
};

struct fzeroObj61 {
    u8 pad000[0x1E0];
    u8 unk1E0;
    u8 unk1E1;
    u8 unk1E2;
    u8 pad1E3[0x610 - 0x1E3];
    f32 unk610;
    u8 pad614[0x0C];
    f32 unk620;
    u8 pad624[0x1C];
    f32 unk640;
    u8 pad644[0x0C];
    f32 unk650;
    u8 pad654[0x974 - 0x654];
    f32 unk974;
    u8 pad978[0xBF4 - 0x978];
    grCollision* unkBF4;
};

extern "C" void fn_61_1E3C(fzeroObj61* self) {
    if (self->unkBF4 != NULL) {
        Vec3f a;
        Vec3f b;
        bool r6 = false;
        int r0 = 0;
        Vec3f d;
        Vec3f result;
        register const Vec3f* first = &a;
        register const Vec3f* second = &b;
        register Vec3f* out = &result;
        register f32 work1, work2, zDelta, work4, zB;

        work1 = self->unk610;
        a.m_x = work1;
        a.m_y = self->unk620;
        work1 = lbl_61_rodata_0;
        work2 = self->unk650;
        const f32 bx = self->unk640;
        register f32 work5;
        a.m_z = work1;
        asm { psq_l work4, Vec3f.m_x(first), 0, 0 }
        b.m_z = work1;
        asm { psq_l work5, Vec3f.m_z(first), 1, 0 }
        asm { psq_l zB, Vec3f.m_z(second), 1, 0 }
        b.m_x = bx;
        asm { ps_sub zDelta, zB, work5 }
        b.m_y = work2;
        asm { psq_l work1, Vec3f.m_x(second), 0, 0 }
        asm { psq_st zDelta, Vec3f.m_z(out), 1, 0 }
        asm { ps_sub work2, work1, work4 }
        asm { psq_st work2, Vec3f.m_x(out), 0, 0 }
        const f32 absX = (f32)(double)nw4r::math::FAbs(result.m_x);
        d.m_x = result.m_x;
        d.m_y = result.m_y;
        d.m_z = result.m_z;
        if (absX < lbl_61_rodata_28) {
            r0 = 1;
        }
        if (r0 != 0) {
            r0 = 0;
            if ((f32)(double)nw4r::ut::Abs(d.m_y) < lbl_61_rodata_28) {
                r0 = 1;
            }
            if (r0 != 0) {
                r0 = 0;
                if ((f32)(double)nw4r::ut::Abs(d.m_z) < lbl_61_rodata_28) {
                    r0 = 1;
                }
                if (r0 != 0) {
                    r6 = true;
                }
            }
        }

        if (!r6) {
            switch (self->unk1E0) {
            case 5:
            case 6:
                if (a.m_y < b.m_y) {
                    b.m_y = a.m_y;
                } else if (a.m_y > b.m_y) {
                    a.m_y = b.m_y;
                }
                break;
            }

            grCollisionJoint* joint = self->unkBF4->getJoint(0);
            if (joint == NULL) {
                return;
            }
            f32* rect = reinterpret_cast<f32*>(joint->m_vtxDatas);
            if (rect == NULL) {
                return;
            }
            reinterpret_cast<CollisionFlags61*>(reinterpret_cast<char*>(joint) + 0x48)->count = 3;
            rect[0] = a.m_x;
            rect[1] = a.m_y;
            rect[2] = b.m_x;
            rect[3] = b.m_y;
        }

        int state2 = self->unk1E2;
        switch (state2) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if ((u32)(((u8)self->unkBF4->_spacer[0]) >> 7 & 1) == 1) {
                fn_801109AC(self->unkBF4);
            }
            break;
        default:
            if (a.m_y < self->unk974 || b.m_y < self->unk974) {
                if ((u32)(((u8)self->unkBF4->_spacer[0]) >> 7 & 1) == 1) {
                    fn_801109AC(self->unkBF4);
                }
            } else if ((((u8)self->unkBF4->_spacer[0]) >> 7 & 1) == 0) {
                fn_8011097C(self->unkBF4);
            }
            break;
        }
    }
}
