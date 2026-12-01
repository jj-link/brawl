#include <mt/mt_coll2d.h>

#pragma force_active on

extern "C" float fn_800405E0(const clSegment2D* a, const Vec2f* b) {
    Vec2f e1, e2, c1, d1, d2, c2;

    d1.m_x = b->m_x - a->m_p0Pos.m_x;
    d1.m_y = b->m_y - a->m_p0Pos.m_y;
    d2.m_x = a->m_p1Pos.m_x - a->m_p0Pos.m_x;
    d2.m_y = a->m_p1Pos.m_y - a->m_p0Pos.m_y;

    ((unsigned int*)&c1)[0] = ((unsigned int*)&d1)[0];
    ((unsigned int*)&c1)[1] = ((unsigned int*)&d1)[1];
    ((unsigned int*)&c2)[0] = ((unsigned int*)&d2)[0];
    ((unsigned int*)&c2)[1] = ((unsigned int*)&d2)[1];

    e1.m_x = c1.m_x;
    e1.m_y = c1.m_y;
    e2.m_x = c2.m_x;
    e2.m_y = c2.m_y;

    float denom = e2.m_x * e2.m_x + e2.m_y * e2.m_y;
    float numer = e1.m_x * e2.m_x + e1.m_y * e2.m_y;
    return numer / denom;
}
