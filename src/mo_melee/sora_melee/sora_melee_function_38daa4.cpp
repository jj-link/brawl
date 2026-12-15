#pragma force_active on

#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_spline.h>

extern "C" {
extern const f32 lbl_27_rodata_7D24;
extern const f32 lbl_27_rodata_7D28;
void* __memcpy(void*, const void*, unsigned long);
}

extern "C" void fn_27_38DAA4(
    Vec3f* out, register const Vec3f* start, register const Vec3f* end,
    f32 height, f32 offset, register f32 u, register f32 v, f32 t)
{
    Vec3f points[4];
    Vec3f result;
    Vec3f scaledFirst;
    Vec3f deltaFirst;
    Vec3f scaledSecond;
    Vec3f deltaSecond;
    register Vec3f* curve = points;
    register Vec3f* firstDelta = &deltaFirst;
    register Vec3f* firstScaled = &scaledFirst;
    register Vec3f* secondDelta = &deltaSecond;
    register Vec3f* secondScaled = &scaledSecond;

    register f32 endXY, endZ;
    f32 startY, endY;
    register f32 startXY, startZ;
    register f32 firstZ, scaledFirstZ, controlFirstXY;
    register f32 firstXY, scaledFirstXY, controlFirstZ;
    register f32 secondXY, secondZ, scaledSecondXY, scaledSecondZ;
    register f32 controlSecondXY, controlSecondZ;

    asm { psq_l endXY, 0(end), 0, 0 }
    asm { psq_l startXY, 0(start), 0, 0 }
    asm { psq_l endZ, 8(end), 1, 0 }
    asm { ps_sub firstXY, endXY, startXY }
    asm { psq_l startZ, 8(start), 1, 0 }
    asm { ps_sub secondXY, endXY, startXY }
    asm { ps_sub secondZ, endZ, startZ }
    asm { ps_sub firstZ, endZ, startZ }
    endY = end->m_y;
    asm { ps_muls0 scaledFirstXY, firstXY, u }
    startY = start->m_y;
    asm { ps_muls0 scaledSecondXY, secondXY, v }
    asm { ps_muls0 scaledFirstZ, firstZ, u }
    asm { ps_muls0 scaledSecondZ, secondZ, v }
    asm { ps_add controlFirstXY, startXY, scaledFirstXY }
    asm { ps_add controlFirstZ, startZ, scaledFirstZ }
    asm { ps_add controlSecondXY, startXY, scaledSecondXY }
    asm { ps_add controlSecondZ, startZ, scaledSecondZ }

    __memcpy(&points[0], start, sizeof(Vec3f));
    asm { psq_st firstXY, 0(firstDelta), 0, 0 }
    asm { psq_st firstZ, 8(firstDelta), 1, 0 }
    asm { psq_st scaledFirstXY, 0(firstScaled), 0, 0 }
    asm { psq_st scaledFirstZ, 8(firstScaled), 1, 0 }
    asm { psq_st controlFirstXY, 12(curve), 0, 0 }
    asm { psq_st controlFirstZ, 20(curve), 1, 0 }
    asm { psq_st secondXY, 0(secondDelta), 0, 0 }
    asm { psq_st secondZ, 8(secondDelta), 1, 0 }
    asm { psq_st scaledSecondXY, 0(secondScaled), 0, 0 }
    asm { psq_st scaledSecondZ, 8(secondScaled), 1, 0 }
    asm { psq_st controlSecondXY, 24(curve), 0, 0 }
    asm { psq_st controlSecondZ, 32(curve), 1, 0 }
    __memcpy(&points[3], end, sizeof(Vec3f));

    if (endY < startY) {
        points[1].m_y = startY + lbl_27_rodata_7D24 * height;
        points[2].m_y = endY + lbl_27_rodata_7D24 * (startY + height - endY);
    } else {
        points[1].m_y = startY + lbl_27_rodata_7D28 * height;
        points[2].m_y = endY + lbl_27_rodata_7D28 * (startY + height - endY);
    }

    points[1].m_x = start->m_x + offset;
    points[2].m_x = end->m_x + offset;
    mtBezierCurve(t, points, &result);
    __memcpy(out, &result, sizeof(Vec3f));
}
