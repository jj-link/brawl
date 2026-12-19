#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

#define ACCUMULATE_BOUNDS(xy, zw, advance) \
    asm { psq_l pointXY, xy(point), 0, 0 } \
    asm { psq_l pointZW, zw(point), 0, 0 } \
    asm { ps_sub minDeltaXY, minXY, pointXY } \
    asm { ps_sub maxDeltaXY, maxXY, pointXY } advance; \
    asm { ps_sub minDeltaZW, minZW, pointZW } \
    asm { ps_sub maxDeltaZW, maxZW, pointZW } \
    asm { ps_sel minXY, minDeltaXY, pointXY, minXY } \
    asm { ps_sel maxXY, maxDeltaXY, maxXY, pointXY } \
    asm { ps_sel minZW, minDeltaZW, pointZW, minZW } \
    asm { ps_sel maxZW, maxDeltaZW, maxZW, pointZW }

#define STORE_BOUNDS() \
    asm { psq_st maxZW, 0(maxZWPtr), 0, 0 } \
    asm { psq_st minZW, 0(minZWPtr), 0, 0 } \
    asm { psq_st maxXY, 0(maxXYPtr), 0, 0 } \
    asm { psq_st minXY, 0(minXYPtr), 0, 0 }

extern "C" {

char* fn_80111BD4(void* a, void* b, int index);
extern f32 lbl_805A293C;

void fn_801134A4(void* arg0) {
    u8* self = (u8*)arg0;
    Vec2f lowXY;
    Vec2f highXY;
    Vec2f lowZW;
    Vec2f highZW;
    Vec2f margin;
    f32* base = (f32*)fn_80111BD4(*(void**)(self + 0x30), self, 0);
    register f32* point = base + 4;
    u16 count = *(u16*)(self + 0x4C);

    highXY.m_x = base[0];
    highXY.m_y = base[1];
    lowXY.m_x = base[0];
    lowXY.m_y = base[1];
    highZW.m_x = base[2];
    highZW.m_y = base[3];
    lowZW.m_x = base[2];
    lowZW.m_y = base[3];

    if (count > 1) {
        register Vec2f* minXYPtr = &lowXY;
        register Vec2f* maxXYPtr = &highXY;
        register Vec2f* minZWPtr = &lowZW;
        register Vec2f* maxZWPtr = &highZW;
        register f32 minXY, minDeltaXY, pointXY, maxXY, maxDeltaXY, minZW, minDeltaZW, pointZW, maxZW, maxDeltaZW;

        asm { psq_l minXY, 0(minXYPtr), 0, 0 }
        asm { psq_l maxXY, 0(maxXYPtr), 0, 0 }
        asm { psq_l minZW, 0(minZWPtr), 0, 0 }
        asm { psq_l maxZW, 0(maxZWPtr), 0, 0 }

        for (u32 i = 1; i < count; ++i) {
            ACCUMULATE_BOUNDS(0, 8, point += 4);
            asm { psq_st minXY, 0(minXYPtr), 0, 0 }
            asm { psq_st maxXY, 0(maxXYPtr), 0, 0 }
            asm { psq_st minZW, 0(minZWPtr), 0, 0 }
            asm { psq_st maxZW, 0(maxZWPtr), 0, 0 }
        }
    }

finish:
    f32 one = lbl_805A293C;
    margin.m_x = one;
    margin.m_y = one;
    highXY.m_x += margin.m_x;
    highXY.m_y += margin.m_y;
    lowXY.m_x -= margin.m_x;
    lowXY.m_y -= margin.m_y;
    f32 lo_y = lowXY.m_y;
    highZW.m_x += margin.m_x;
    highZW.m_y += margin.m_y;
    lowZW.m_x -= margin.m_x;
    f32 lo_w = lowZW.m_y - margin.m_y;
    f32 lo_x = lowXY.m_x;
    f32 hi_x = highXY.m_x;
    f32 hi_y = highXY.m_y;
    f32 lo_z = lowZW.m_x;
    f32 hi_z = highZW.m_x;
    f32 hi_w = highZW.m_y;

    *(f32*)(self + 0x10) = lo_x;
    *(f32*)(self + 0x14) = lo_y;
    *(f32*)(self + 0x18) = hi_x;
    *(f32*)(self + 0x1C) = hi_y;
    *(f32*)(self + 0x20) = lo_z;
    *(f32*)(self + 0x24) = lo_w;
    *(f32*)(self + 0x28) = hi_z;
    *(f32*)(self + 0x2C) = hi_w;

    bool eq1 = false;
    if (lo_x == lo_z && lo_y == lo_w)
        eq1 = true;

    if (eq1) {
        bool eq2 = false;
        if (highXY.m_x == highZW.m_x && highXY.m_y == highZW.m_y)
            eq2 = true;
        if (eq2)
            return;
    }

    self[0x54] = (u8)(self[0x54] | 2);
}

}

#undef STORE_BOUNDS
#undef ACCUMULATE_BOUNDS
