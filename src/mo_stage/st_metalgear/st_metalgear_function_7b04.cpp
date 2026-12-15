#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#pragma force_active on

extern "C" void fn_71_7B04(void* arg0) {
    register u8* s = (u8*)arg0;
    u8* p = s + 0xd0;
    if (p != 0) {
        u32 idx = *(u32*)(s + 0xc0);
        u8* a = *(u8**)(s + 0x44);
        u8* m = *(u8**)(a + idx * 4);
        if (m != 0) {
            float* dst;
            if (*(u32*)(m + 0x11c) == 0) {
                *(u32*)(p + 0xc) = 0;
                u32 vv = *(u32*)(s + 0xc4);
                u32* q = *(u32**)(p + 4);
                *q = vv;
                *(u8**)(m + 0x11c) = p;
                ((nw4r::g3d::ScnMdlSimple*)m)->EnableScnMdlCallbackTiming(1);
                q = *(u32**)(p + 4);
                *(u16*)(m + 0x122) = (u16)*q;
            }
            {
                Vec3f v;
                nw4r::math::VEC3 tmp;
                register nw4r::math::VEC3* out = &tmp;
                register f32 work0, work1, work2;

                asm { psq_l work0, 0x164(s), 0, 0 }
                asm { psq_l work2, 0x184(s), 0, 0 }
                asm { psq_l work1, 0x16c(s), 1, 0 }
                asm { ps_add work2, work0, work2 }
                asm { psq_l work0, 0x18c(s), 1, 0 }
                dst = *(float**)(p + 4);
                asm { ps_add work0, work1, work0 }
                asm { psq_st work2, 0(out), 0, 0 }
                asm { psq_st work0, 8(out), 1, 0 }
                v = *(const Vec3f*)&tmp;
                dst[11] = v.m_x;
                dst[12] = v.m_y;
                dst[13] = v.m_z;
            }
        }
    }
}
