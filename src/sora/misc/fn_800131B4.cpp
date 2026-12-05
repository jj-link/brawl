#include <mt/mt_vector.h>
#pragma force_active on

extern const float lbl_805A13B8;

struct Node {
    Vec2f min;
    Vec2f max;
};

inline Vec2f sum(const float& x0, const float& y0, const float& x1, const float& y1) {
    float x = x0 + x1;
    float y = y0 + y1;
    return Vec2f(x, y);
}

extern "C" int fn_800131B4(const Node* node, const Vec2f* p) {
    Vec2f mid;
    Vec2f::copy(mid, (node->min + node->max) * lbl_805A13B8);
    

    if (node->min.m_x < p->m_x && p->m_x < mid.m_x) {
        if (mid.m_y < p->m_y && p->m_y < node->max.m_y)
            return 0;
        if (node->min.m_y < p->m_y && p->m_y < mid.m_y)
            return 1;
    }

    if (mid.m_x < p->m_x && p->m_x < node->max.m_x) {
        if (mid.m_y < p->m_y && p->m_y < node->max.m_y)
            return 2;
        if (node->min.m_y < p->m_y && p->m_y < mid.m_y)
            return 3;
    }

    return 0xff;
}
