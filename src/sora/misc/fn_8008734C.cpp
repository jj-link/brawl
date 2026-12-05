#include <types.h>
#include <mt/mt_coll2d.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" double fn_80400B44(double, double);
extern "C" double fn_80400D94(double);

extern const float lbl_805A1BB8;
extern const double lbl_805A1C28;
extern const double lbl_805A1C30;
extern const double lbl_805A1C38;
extern const double lbl_805A1C40;
extern const double lbl_805A1C48;
extern const double lbl_805A1C50;

struct Result {
    bool error;
    Vec2f p;
    bool valid1;
    Vec2f q;
    bool valid2;
};

static inline float orderedMin(float a, float b) { return nw4r::math::FSelect(a - b, b, a); }
static inline float orderedMax(float a, float b) { return nw4r::math::FSelect(a - b, a, b); }

static inline bool InBox(const clSegment2D* line, const Vec2f& pt) {
    float minx = orderedMin(line->m_p0Pos.m_x, line->m_p1Pos.m_x);
    float miny = orderedMin(line->m_p0Pos.m_y, line->m_p1Pos.m_y);
    float maxx = orderedMax(line->m_p0Pos.m_x, line->m_p1Pos.m_x);
    float maxy = orderedMax(line->m_p0Pos.m_y, line->m_p1Pos.m_y);
    if (minx <= pt.m_x && pt.m_x <= maxx && miny <= pt.m_y && pt.m_y <= maxy)
        return true;
    return false;
}

static inline bool InBoxSecond(const clSegment2D* line, const Vec2f& pt) {
    float minx = orderedMin(line->m_p0Pos.m_x, line->m_p1Pos.m_x);
    float miny = orderedMin(line->m_p0Pos.m_y, line->m_p1Pos.m_y);
    float maxx = orderedMax(line->m_p0Pos.m_x, line->m_p1Pos.m_x);
    float maxy = orderedMax(line->m_p0Pos.m_y, line->m_p1Pos.m_y);
    if (minx <= pt.m_x && pt.m_x <= maxx && miny <= pt.m_y && pt.m_y <= maxy)
        return true;
    return false;
}

static inline double multiply(double left, double right) {
    return left * right;
}

static inline double multiplyReversed(double right, double left) {
    return left * right;
}

static inline double scaledProduct(double dy, double slope) {
    return (lbl_805A1C28 * dy) * slope;
}

static inline double scaledProductReversed(double slope, double dy) {
    return (lbl_805A1C28 * dy) * slope;
}

extern "C" void fn_8008734C(Result* out, void* unused, const clSegment2D* line, const clSegment2D* circle) {
    out->error = false;
    out->p.m_x = lbl_805A1BB8;
    out->p.m_y = lbl_805A1BB8;
    out->valid1 = false;
    out->q.m_x = lbl_805A1BB8;
    out->q.m_y = lbl_805A1BB8;
    out->valid2 = false;

    Vec2f left, right;
    Vec2f::copy(left, line->m_p0Pos.m_x <= line->m_p1Pos.m_x ? line->m_p0Pos : line->m_p1Pos);
    Vec2f::copy(right, line->m_p0Pos.m_x <= line->m_p1Pos.m_x ? line->m_p1Pos : line->m_p0Pos);

    double cy = circle->m_p1Pos.m_y;
    double cx = circle->m_p1Pos.m_x;
    double x = circle->m_p0Pos.m_x;
    double rx = right.m_x, ry = right.m_y, lx = left.m_x, ly = left.m_y;

    double r = fn_80400B44(x - cx, lbl_805A1C28)
             + fn_80400B44((double)circle->m_p0Pos.m_y - cy, lbl_805A1C28);
    double slope = (ry - ly) / (lbl_805A1C30 + (rx - lx));
    double intercept = ry + (-slope * rx);
    double d = intercept - cy;
    double a = lbl_805A1C38 + fn_80400B44(slope, lbl_805A1C28);
    double bxterm = lbl_805A1C40 * cx;
    double b = bxterm + multiply(lbl_805A1C28 * d, slope);
    double c = (fn_80400B44(cx, lbl_805A1C28)
              + fn_80400B44(d, lbl_805A1C28)) - r;
    double square = fn_80400B44(b, lbl_805A1C28);
    double scale = lbl_805A1C48 * a;
    double disc = square - scale * c;

    if (disc >= lbl_805A1C50) {
        out->p.m_x = (float)((-b + fn_80400D94(disc)) / (lbl_805A1C28 * a));
        out->p.m_y = (float)(intercept + slope * (double)out->p.m_x);
        out->q.m_x = (float)((-b - fn_80400D94(disc)) / (lbl_805A1C28 * a));
        out->q.m_y = (float)(intercept + slope * (double)out->q.m_x);

        out->valid1 = InBox(line, out->p);

        out->valid2 = InBoxSecond(line, out->q);
        out->error = false;
    } else {
        out->error = true;
    }
}
