#include <nw4r/ut/ut_Rect.h>
#pragma force_active on

struct Pane {
    char pad[0x4c];
    float width, height;
};

struct DrawInfo {
    char pad[0x34];
    nw4r::ut::Rect view;
};

extern const float lbl_805A30B0;
extern "C" nw4r::math::VEC2 fn_8018352C(const Pane*);

inline bool IsYAxisUp(float height)
{
    return height < lbl_805A30B0;
}

struct PaneRect {
    float left, top, right, bottom;

    PaneRect(float l, float t, float r, float b)
        : left(l), top(t), right(r), bottom(b) {}
};

extern "C" PaneRect fn_80182A10(const Pane* pane, const DrawInfo* drawInfo)
{
    PaneRect rect(lbl_805A30B0, lbl_805A30B0, lbl_805A30B0, lbl_805A30B0);
    const nw4r::math::VEC2 pos = fn_8018352C(pane);
    float viewHeight = drawInfo->view.GetHeight();

    rect.left = pos.x;
    rect.top = pos.y;
    rect.right = pos.x + pane->width;
    rect.bottom = pos.y + pane->height;
    if (IsYAxisUp(viewHeight)) {
        rect.top = -rect.top;
        rect.bottom = -rect.bottom;
    }
    return rect;
}