#include <ft/ft_manager.h>
#include <string.h>
#include <types.h>
#pragma force_active on

extern "C" s32 fn_27_10B224(ftManager*, Rect2D*, s32*, Vec3f*, s32);
extern "C" const f32 lbl_47_rodata_F0[];

extern "C" void fn_47_AF24(void* self) {
    s32 resultBuffer[9];
    const f32* constants = lbl_47_rodata_F0;

    memset(resultBuffer, 0, 0x24);

    f32* bounds = *(f32**)((u8*)self + 0x158);
    f32 halfHeight;
    f32 y2;
    f32 y1;
    y1 = bounds[1];
    y2 = bounds[4];
    halfHeight = (y1 - y2) * constants[2];
    f32 halfWidth = constants[2] * (bounds[3] - bounds[0]);
    f32 centerY = y2;
    centerY += halfHeight;
    f32 centerX = constants[1];

    Rect2D rect;
    rect.m_left = centerX - halfWidth;
    rect.m_right = centerX + halfWidth;
    rect.m_up = centerY + halfHeight;
    rect.m_down = centerY - halfHeight;

    if (fn_27_10B224(g_ftManager, &rect, resultBuffer, 0, 1) > 0) {
        *(f32*)((u8*)self + 0x164) = constants[0];
    }
}
