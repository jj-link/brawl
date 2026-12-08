#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on
struct Quad { Vec2f v[4]; };
struct Line { Vec2f n; float d; };
struct Edge { Line line; float pad; Vec2f start; Vec2f dir; };
extern "C" void fn_8003DC00(Vec2f*, const Vec2f*);
extern "C" void fn_8003DBA8(Vec2f*);
extern float lbl_805A17A8;
inline void finishEdge(Edge& e, const float& y, Vec2f d) { e.start.m_y = y; fn_8003DC00(&e.dir, &d); }
inline Vec2f startAndDelta(Vec2f& a, float& startY, float by, float y, float bx, float x) { bx -= x; by -= y; a.m_x = x; startY = y; return Vec2f(bx, by); }
#define MK(e, A, B) { float ya; finishEdge(e, ya, startAndDelta((e).start, ya, (B).m_y, (A).m_y, (B).m_x, (A).m_x)); }
inline void setLine(Line& l, const Vec2f& r, const Vec2f& a) {
    Vec2f normal(-r.m_y, r.m_x);
    fn_8003DBA8(&normal);
    float dot = normal.m_x * a.m_x + normal.m_y * a.m_y;
    l.n = normal;
    l.d = -dot;
}
inline float dist(const Line& l, const Vec2f& p) {
    return l.d + (l.n.m_x * p.m_x + l.n.m_y * p.m_y);
}
inline s32 countSides(Line& l, const Vec2f& r, const Vec2f& st, const Vec2f* a) {
    Vec2f normal(-r.m_y, r.m_x);
    fn_8003DBA8(&normal);
    float dot = normal.m_x * st.m_x + normal.m_y * st.m_y;
    l.n = normal;
    l.d = -dot;
    const float nx = (float)(double)l.n.m_x;
    const float ny = (float)(double)l.n.m_y;
    s32 n = l.d + (nx * a[0].m_x + ny * a[0].m_y) > lbl_805A17A8 ? 1 : -1;
    n = l.d + (nx * a[1].m_x + ny * a[1].m_y) > lbl_805A17A8 ? n + 1 : n - 1;
    n = l.d + (nx * a[2].m_x + ny * a[2].m_y) > lbl_805A17A8 ? n + 1 : n - 1;
    n = l.d + (nx * a[3].m_x + ny * a[3].m_y) > lbl_805A17A8 ? n + 1 : n - 1;
    return n;
}
extern "C" s32 fn_80042FB4(const Quad* q, const Vec2f* p) {
    s32 result = 0;
    {
        Edge e0;
        MK(e0, q->v[0], q->v[1]);
        setLine(e0.line, e0.dir, e0.start);
        if (!(dist(e0.line, p[0]) < lbl_805A17A8) || !(dist(e0.line, p[1]) < lbl_805A17A8))
    {
        Edge e1;
        MK(e1, q->v[1], q->v[2]);
        setLine(e1.line, e1.dir, e1.start);
        if (!(dist(e1.line, p[0]) < lbl_805A17A8) || !(dist(e1.line, p[1]) < lbl_805A17A8))
    {
        Edge e2;
        MK(e2, q->v[2], q->v[3]);
        setLine(e2.line, e2.dir, e2.start);
        if (!(dist(e2.line, p[0]) < lbl_805A17A8) || !(dist(e2.line, p[1]) < lbl_805A17A8))
    {
        Edge e3;
        MK(e3, q->v[3], q->v[0]);
        setLine(e3.line, e3.dir, e3.start);
        if (!(dist(e3.line, p[0]) < lbl_805A17A8) || !(dist(e3.line, p[1]) < lbl_805A17A8))
    {
        Edge e4;
        MK(e4, p[0], p[1]);
        setLine(e4.line, e4.dir, e4.start);
        s32 n = 0;
        for (int i = 0; i < 4; i++) {
            if (dist(e4.line, q->v[i]) > lbl_805A17A8) n++; else n--;
        }
        if (n != 4 && n != -4) result = 1;
    }
    }
    }
    }
    }
    return result;
}
