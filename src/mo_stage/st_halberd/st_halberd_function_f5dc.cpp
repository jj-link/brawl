#pragma force_active on
#pragma fp_contract off

#include <types.h>
#include <orch_helpers.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>

extern "C" void fn_8003DE70(Vec3f* v);
extern "C" void fn_8009EF8C(void* obj, const Vec3f* v);
extern "C" const float lbl_57_rodata_300[];

static inline Vec3f& subtractInto(const Vec3f& lhs, const Vec3f& rhs, Vec3f& out) {
    Vec3fSub_v905145(&out, &lhs, &rhs);
    return out;
}

static inline void updatePos(char* self, char* p, const float* k) {
            *(Vec3f*)(*(char**)(p + 4) + 8) = *(Vec3f*)(self + 0x1c4);

            Vec3f sum;
            Vec3f diff;
            Vec3f dir;
            Vec3f rhs;
            rhs.m_x = *(float*)(self + 0x1f4);
            rhs.m_y = *(float*)(self + 0x1f8);
            rhs.m_z = *(float*)(self + 0x1fc);

            subtractInto(*(const Vec3f*)(self + 0x1c4), rhs, diff);

            dir.m_x = diff.m_x;
            float ax = (float)(double)nw4r::math::FAbs(diff.m_x);
            dir.m_y = diff.m_y;
            dir.m_z = diff.m_z;
            int r4 = 0;
            int r0 = 0;
            if (ax < k[12]) r0 = 1;
            if (r0 != 0) {
                r0 = 0;
                if ((float)(double)nw4r::math::FAbs(dir.m_y) < k[12]) r0 = 1;
                if (r0 != 0) {
                    r0 = 0;
                    if ((float)(double)nw4r::math::FAbs(dir.m_z) < k[12]) r0 = 1;
                    if (r0 != 0) r4 = 1;
                }
            }

            if (r4 == 0) {
                float sq = dir.m_z * dir.m_z + (dir.m_x * dir.m_x + dir.m_y * dir.m_y);
                float len;
                if ((float)(double)nw4r::math::FAbs(sq) <= k[2]) {
                    len = k[0];
                } else {
                    len = sq * rsqrtf(sq);
                }
                float scale = len * k[13];
                fn_8003DE70(&dir);
                register f32 rhsZ, rhsXY, dirZ, dirXY;
                register const Vec3f* rhsPtr = &rhs;
                register const Vec3f* dirPtr = &dir;
                register Vec3f* sumPtr = &sum;
                dir.m_x = dir.m_x * scale;
                dir.m_y = dir.m_y * scale;
                dir.m_z = dir.m_z * scale;
                asm { psq_l rhsXY, Vec3f.m_x(rhsPtr), 0, 0 }
                asm { psq_l rhsZ, Vec3f.m_z(rhsPtr), 1, 0 }
                asm { psq_l dirXY, Vec3f.m_x(dirPtr), 0, 0 }
                asm { psq_l dirZ, Vec3f.m_z(dirPtr), 1, 0 }
                asm { ps_add dirXY, rhsXY, dirXY }
                asm { ps_add dirZ, rhsZ, dirZ }
                asm { psq_st dirXY, Vec3f.m_x(sumPtr), 0, 0 }
                asm { psq_st dirZ, Vec3f.m_z(sumPtr), 1, 0 }
                rhs = sum;
                struct PostureFlags {
                    u32 high : 3;
                    u32 movement : 3;
                    u32 low : 26;
                };
                fn_8009EF8C(self + 0x1e4, &rhs);
                ((PostureFlags*)(self + 0x1ec))->movement = 0;
            }
}

extern "C" void fn_57_F5DC(char* self) {
    const float* k = lbl_57_rodata_300;
    char* p = self + 0xd0;
    if (p != 0) {
        nw4r::g3d::ScnMdlSimple* model = *(nw4r::g3d::ScnMdlSimple**)(*(char**)(self + 0x44));
        if (model != 0) {
            if (model->m_calcWorldCallBack == 0) {
                *(u32*)(p + 0xc) = 0;
                **(u32**)(p + 4) = *(u32*)(self + 0xc4);
                model->m_calcWorldCallBack = (nw4r::g3d::ICalcWorldCallBack*)p;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = (s16)**(u32**)(p + 4);
            }

            updatePos(self, p, k);
        }
    }
}
