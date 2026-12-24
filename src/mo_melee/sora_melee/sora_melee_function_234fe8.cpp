#pragma force_active on
#include <types.h>
#include <st/st_trigger_observe.h>
#include <nw4r/math/math_arithmetic.h>

extern const float lbl_27_rodata_38F8;

extern "C" void fn_27_234FE8(void*, const stSimpleAreaData* src, stGimmickAreaData* dst) {
    u8 type = *reinterpret_cast<const u8*>(&src->m_useTwoBoundingPoints);

    dst->m_shapeType = static_cast<gfArea::ShapeType>(Gimmick::Area_ScrollLock);
    dst->m_group = gfArea::Stage_Group_Space_Normal;
    dst->m_checkTargetGroup = 0;
    dst->m_checkTargetLocalGroup = 0;
    dst->m_16 = 0;
    dst->m_18 = 0;
    *reinterpret_cast<int*>(dst->_20) = 0;

    if (type == 1) {
        float y2;
        float y1;
        float x2;
        float x1;
        x1 = src->m_pos1.m_x;
        x2 = src->m_pos2.m_x;
        const float half = lbl_27_rodata_38F8;
        y1 = src->m_pos1.m_y;
        y2 = src->m_pos2.m_y;
        float centerX = x1 + x2;
        float centerY = y1 + y2;
        dst->m_shapeType = gfArea::Shape_Rectangle;
        float width = x2 - x1;
        float height = y2 - y1;
        dst->m_offsetPos.m_x = centerX * half;
        dst->m_offsetPos.m_y = centerY * half;
        double absWidth = fabs(width);
        float w = absWidth;
        dst->m_range.m_x = w;
        double absHeight = fabs(height);
        float h = absHeight;
        dst->m_range.m_y = h;
        return;
    }

    if (type == 0) {
        float radius;
        float y;
        float x;
        radius = src->m_pos2.m_y;
        x = src->m_pos1.m_x;
        y = src->m_pos1.m_y;

        dst->m_shapeType = gfArea::Shape_Circle;
        dst->m_offsetPos.m_x = x;
        dst->m_offsetPos.m_y = y;
        dst->m_range.m_x = radius;
        dst->m_range.m_y = radius;
    }
}
