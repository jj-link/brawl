#include <gr/collision/gr_collision.h>
#include <types.h>

#pragma force_active on

namespace {
struct Segment : clSegment2D {
    s32 index;

    void set(const Vec2f& first, const Vec2f& second, s32 value) {
        m_p0Pos.m_x = first.m_x;
        m_p0Pos.m_y = first.m_y;
        m_p1Pos.m_x = second.m_x;
        m_p1Pos.m_y = second.m_y;
        index = value;
    }
};

struct Endpoint : Vec2f {
    Endpoint(const Vec2f& pos) {
        m_x = pos.m_x;
        m_y = pos.m_y;
    }
};

inline const Vec2f& getPreviousPosition(const grCollision* collision, int index) {
    return (&collision->m_vtxPositions[2 * index])[1];
}
}

extern "C" void fn_80111AF4(const grCollision* collision, Segment* out,
                           const grCollisionLine* line, s32 index) {
    Endpoint first = getPreviousPosition(collision, static_cast<u16>(line->m_point0Index));
    Endpoint second = getPreviousPosition(collision, static_cast<u16>(line->m_point1Index));
    out->set(first, second, index);
}