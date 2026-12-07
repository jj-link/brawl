#include <mt/mt_vector.h>
#pragma force_active on
struct Quad { Vec2f v[4]; };
struct Line { Vec2f n; float d; };
struct Edge { Line line; float pad; Vec2f start; Vec2f dir; };
extern "C" void fn_8003DC00(Vec2f*, const Vec2f*);
extern "C" void fn_8003DBA8(Vec2f*);
extern float lbl_805A17A8;
inline void initEdgeD(Edge& e, Vec2f d, float x, float y) {
    e.start.m_x = x;
    e.start.m_y = y;
    fn_8003DC00(&e.dir, &d);
}
inline void initEdgeF(Edge& e, float x, float y, Vec2f d) {
    e.start.m_x = x;
    e.start.m_y = y;
    fn_8003DC00(&e.dir, &d);
}
inline Vec2f subXY(const Vec2f& b, float x, float y) {
    return Vec2f(b.m_x - x, b.m_y - y);
}
inline void setLine(Line& l, const Vec2f& r, const Vec2f& a) {
    Vec2f normal(-r.m_y, r.m_x);
    fn_8003DBA8(&normal);
    float dot = normal.m_x * a.m_x + normal.m_y * a.m_y;
    l.n = normal;
    l.d = -dot;
}
inline Vec2f makeDelta(float dx, float dy) { return Vec2f(dx, dy); }
inline void initDir(Vec2f& out, Vec2f d) { fn_8003DC00(&out, &d); }
inline void finishEdge(Edge& e, const float& y, Vec2f d) { e.start.m_y = y; fn_8003DC00(&e.dir, &d); }
inline void finishEdge2(Edge& e, Vec2f d, const float& y) { e.start.m_y = y; fn_8003DC00(&e.dir, &d); }
inline Vec2f startAndDelta(Vec2f& a, float& startY, float by, float y, float bx, float x) { bx -= x; by -= y; a.m_x = x; startY = y; return Vec2f(bx, by); }
#define MK(e, A, B) { float ya; finishEdge(e, ya, startAndDelta((e).start, ya, (B).m_y, (A).m_y, (B).m_x, (A).m_x)); }
extern "C" int fn_80042C74(const Quad* q, const Vec2f* p) {
    int result = 0;

    {
        Edge e0;
        MK(e0, q->v[0], q->v[1]);
        setLine(e0.line, e0.dir, e0.start);
        if (!(e0.line.d + (e0.line.n.m_x * p->m_x + e0.line.n.m_y * p->m_y) < lbl_805A17A8))
    {
        Edge e1;
        MK(e1, q->v[1], q->v[2]);
        setLine(e1.line, e1.dir, e1.start);
        if (!(e1.line.d + (e1.line.n.m_x * p->m_x + e1.line.n.m_y * p->m_y) < lbl_805A17A8))
    {
        Edge e2;
        MK(e2, q->v[2], q->v[3]);
        setLine(e2.line, e2.dir, e2.start);
        if (!(e2.line.d + (e2.line.n.m_x * p->m_x + e2.line.n.m_y * p->m_y) < lbl_805A17A8))
    {
        Edge e3;
        MK(e3, q->v[3], q->v[0]);
        setLine(e3.line, e3.dir, e3.start);
        if (!(e3.line.d + (e3.line.n.m_x * p->m_x + e3.line.n.m_y * p->m_y) < lbl_805A17A8)) result = 1;
    }
    }
    }
    }
    return result;
}
