#include <types.h>
#include <mt/mt_coll2d.h>
#pragma force_active on

extern "C" int fn_800408C4(const clSegment2D*, const Vec2f*, Vec2f*);
extern "C" int fn_8004094C(const clSegment2D*, const Vec2f*, Vec2f*);
extern "C" const f32 lbl_805A1F90;
extern "C" const f32 lbl_805A1FA0;

static inline f32 scale(f32 a, f32 b) { return a * b; }
static inline Vec2f direction(clSegment2D* line) { return line->m_p1Pos - line->m_p0Pos; }
static inline f32 nx(clSegment2D* line) { return -direction(line).m_y; }
static inline f32 negY(const Vec2f& v) { return -v.m_y; }
static inline f32 posX(const Vec2f& v) { return v.m_x; }
static inline f32 normalY(clSegment2D* line) { return (line->m_p1Pos - line->m_p0Pos).m_x; }

static inline void computeNormal(Vec2f& out, clSegment2D* line) {
    out.m_x = nx(line);
    out.m_y = (line->m_p1Pos - line->m_p0Pos).m_x;
}

static inline void computeNormal(Vec2f* out, clSegment2D* line) {
    out->m_y = normalY(line);
    out->m_x = nx(line);
}

static inline void assignNormal(Vec2f& out, f32 x, f32 y) {
    out.m_x = x;
    out.m_y = y;
}

static inline void assignNormal(Vec2f& out, const Vec2f& a, const Vec2f& b) {
    out.m_x = -a.m_y;
    out.m_y = b.m_x;
}

class SegmentNormal : public Vec2f {
public:
    SegmentNormal(clSegment2D* line) : Vec2f(negY(line->m_p1Pos - line->m_p0Pos), (line->m_p1Pos - line->m_p0Pos).m_x) {}
    SegmentNormal(const Vec2f& first, const Vec2f& second) : Vec2f(-first.m_y, second.m_x) {}
};

extern "C" void fn_800A46B4(void* self, clSegment2D* line, Vec2f* pos, Vec2f* radius) {
    register f32 miny, maxy, minx, x0, x1, maxx, y0, y1;
    Vec2f hit;
    SegmentNormal normal(line);
    x1 = line->m_p1Pos.m_x;
    x0 = line->m_p0Pos.m_x;
    asm { ps_sub minx, x0, x1 }
    asm { ps_sub maxx, x0, x1 }
    asm { ps_sel minx, minx, x1, x0 }
    asm { ps_sel maxx, maxx, x0, x1 }
    y1 = line->m_p1Pos.m_y;
    y0 = line->m_p0Pos.m_y;
    asm { ps_sub miny, y0, y1 }
    asm { ps_sub maxy, y0, y1 }
    asm { ps_sel miny, miny, y1, y0 }
    asm { ps_sel maxy, maxy, y0, y1 }
    u8* flags = (u8*)self + 0x145;
    if (minx <= pos->m_x && pos->m_x <= maxx && fn_800408C4(line, pos, &hit)) {
        f32 r, y;
        y = pos->m_y;
        r = radius->m_y;
        f32 hi = y + r;
        f32 lo = y - r;
        if (normal.m_y < lbl_805A1F90 && y < hit.m_y && hit.m_y < hi && !(*flags & 1)) {
            if (*flags & 2) pos->m_y = scale(y + (hit.m_y - r), lbl_805A1FA0);
            else pos->m_y = hit.m_y - r;
            *flags |= 1;
        }
        if (normal.m_y > lbl_805A1F90 && pos->m_y > hit.m_y && hit.m_y > lo && !(*flags & 2)) {
            if (*flags & 1) pos->m_y = scale(pos->m_y + (hit.m_y + radius->m_y), lbl_805A1FA0);
            else pos->m_y = hit.m_y + radius->m_y;
            *flags |= 2;
        }
    }
    if (miny <= pos->m_y && pos->m_y <= maxy && fn_8004094C(line, pos, &hit)) {
        f32 r, x;
        x = pos->m_x;
        r = radius->m_x;
        f32 hi = x + r;
        f32 lo = x - r;
        if (normal.m_x < lbl_805A1F90 && lo < hit.m_x && hit.m_x < hi && !(*flags & 4)) {
            if (*flags & 8) pos->m_x = scale(x + (hit.m_x - r), lbl_805A1FA0);
            else pos->m_x = hit.m_x - r;
            *flags |= 4;
        }
        if (normal.m_x > lbl_805A1F90 && pos->m_x + radius->m_x > hit.m_x && hit.m_x > lo && !(*flags & 8)) {
            if (*flags & 4) pos->m_x = scale(pos->m_x + (hit.m_x + radius->m_x), lbl_805A1FA0);
            else pos->m_x = hit.m_x + radius->m_x;
            *flags |= 8;
        }
    }
}
