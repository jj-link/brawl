#include <types.h>
#include <new>
#include <ai/ai_mgr.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX/vec.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

extern const float lbl_50_rodata_164;
extern const float lbl_50_rodata_168;
inline void updateScale(u8* self, u8* callback) {
    Vec scaled;
    LocalScale((const Vec*)(self + 0x158), &scaled, lbl_50_rodata_164);
    float* data = *(float**)(callback + 4);
    data[8] = scaled.x;
    data[9] = scaled.y;
    data[10] = scaled.z;
}
inline void initBound(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
}

extern "C" void fn_50_A5B0(u8* self) {
    u8* p = self + 0xD0;
    if (p != 0) {
        u8* a = *(u8**)(self + 0x44);
        u8* m = *(u8**)a;
        if (m != 0) {
            if (*(u32*)(m + 0x11C) == 0) {
                *(u32*)(p + 0xC) = 0;
                u32* q = *(u32**)(p + 4);
                *q = *(u32*)(self + 0xC4);
                *(u8**)(m + 0x11C) = p;
                ((nw4r::g3d::ScnMdlSimple*)m)->EnableScnMdlCallbackTiming(1);
                q = *(u32**)(p + 4);
                *(u16*)(m + 0x122) = (u16)*q;
            }
            float* d = *(float**)(p + 4);
            d[2] = *(float*)(self + 0x16C);
            d[3] = *(float*)(self + 0x170);
            d[4] = *(float*)(self + 0x174);
            d = *(float**)(p + 4);
            d[5] = *(float*)(self + 0x184);
            d[6] = *(float*)(self + 0x188);
            d[7] = *(float*)(self + 0x18C);
            Vec2f bounds[2];
            Vec scaled;
            LocalScale((const Vec*)(self + 0x158), &scaled, lbl_50_rodata_164);
            d = *(float**)(p + 4);
            d[8] = scaled.x;
            d[9] = scaled.y;
            d[10] = scaled.z;
            initBound(bounds[0], *(float*)(self + 0x16C) - lbl_50_rodata_168, *(float*)(self + 0x170) - lbl_50_rodata_168);
            initBound(bounds[1], lbl_50_rodata_168 + *(float*)(self + 0x16C), lbl_50_rodata_168 + *(float*)(self + 0x170));
            *(int*)(self + 0x19C) = g_aiMgr->setDangerZone(&bounds[0], &bounds[1], *(int*)(self + 0x19C), false, false);
        }
    }
}
