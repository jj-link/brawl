#include <mt/mt_vector.h>
#pragma force_active on

extern "C" bool fn_800414C0(const float* a, const float* b) {
    Vec2f p(a[0], a[1]);
    Vec2f q(b[0], b[1]);
    Vec2f d;
    d.m_x = p.m_x - q.m_x;
    d.m_y = p.m_y - q.m_y;
    return (d.m_x * d.m_x + d.m_y * d.m_y) <= (a[2] + b[2]) * (a[2] + b[2]);
}