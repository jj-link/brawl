#include <types.h>
#include <mt/mt_coll2d.h>
#pragma force_active on

extern "C" int fn_800436E8(clRhombus2D*, clSegment2D*);
extern "C" int fn_8004104C(clSegment2D*, Vec2f*);

extern "C" u8 fn_801256E4(const clRhombus2D* shape, const clSegment2D* segment) {
    clRhombus2D* self = const_cast<clRhombus2D*>(shape);
    clSegment2D* line = const_cast<clSegment2D*>(segment);
    clSegment2D edge;
    Vec2f lower, upper;
    register Vec2f* lo = &lower;
    register Vec2f* hi = &upper;
    register const clSegment2D* ln = segment;
    register f32 d1, b, a, d2;

    asm { psq_l a, 0(ln), 0, 0 }
    asm { psq_l b, 8(ln), 0, 0 }
    asm { ps_sub d1, a, b }
    asm { ps_sub d2, a, b }
    asm { ps_sel d1, d1, b, a }
    asm { ps_sel b, d2, a, b }
    asm { psq_st d1, 0(lo), 0, 0 }
    asm { psq_st b, 0(hi), 0, 0 }

    int result = 0;
    if (!(lower.m_y > shape->m_upPos.m_y) &&
        !(lower.m_x > shape->m_rightPos.m_x) &&
        !(upper.m_y < shape->m_downPos.m_y) &&
        !(upper.m_x < shape->m_leftPos.m_x)) {
        result = fn_800436E8(self, line);
        if (result == 0) {
            int d;
            int c;
            int b;
            int a;
            __memcpy(&a, &self->m_upPos.m_x, sizeof(f32));
            __memcpy(&b, &self->m_upPos.m_y, sizeof(f32));
            __memcpy(&c, &self->m_rightPos.m_x, sizeof(f32));
            __memcpy(&d, &self->m_rightPos.m_y, sizeof(f32));
            __memcpy(&edge.m_p0Pos.m_x, &a, sizeof(f32));
            __memcpy(&edge.m_p0Pos.m_y, &b, sizeof(f32));
            __memcpy(&edge.m_p1Pos.m_x, &c, sizeof(f32));
            __memcpy(&edge.m_p1Pos.m_y, &d, sizeof(f32));
            if (fn_8004104C(&edge, &line->m_p0Pos) == 0 &&
                fn_8004104C(&edge, &line->m_p1Pos) == 0) {
                f32 y2, x2, y1, x1;
                x1 = self->m_rightPos.m_x;
                y1 = self->m_rightPos.m_y;
                x2 = self->m_downPos.m_x;
                y2 = self->m_downPos.m_y;
                edge.m_p0Pos.m_x = x1;
                edge.m_p0Pos.m_y = y1;
                edge.m_p1Pos.m_x = x2;
                edge.m_p1Pos.m_y = y2;
                if (fn_8004104C(&edge, &line->m_p0Pos) == 0 &&
                    fn_8004104C(&edge, &line->m_p1Pos) == 0) {
                    f32 y4, x4, y3, x3;
                    x3 = self->m_downPos.m_x;
                    y3 = self->m_downPos.m_y;
                    x4 = self->m_leftPos.m_x;
                    y4 = self->m_leftPos.m_y;
                    edge.m_p0Pos.m_x = x3;
                    edge.m_p0Pos.m_y = y3;
                    edge.m_p1Pos.m_x = x4;
                    edge.m_p1Pos.m_y = y4;
                    if (fn_8004104C(&edge, &line->m_p0Pos) == 0 &&
                        fn_8004104C(&edge, &line->m_p1Pos) == 0) {
                        f32 y6, x6, y5, x5;
                        x5 = self->m_leftPos.m_x;
                        y5 = self->m_leftPos.m_y;
                        x6 = self->m_upPos.m_x;
                        y6 = self->m_upPos.m_y;
                        edge.m_p0Pos.m_x = x5;
                        edge.m_p0Pos.m_y = y5;
                        edge.m_p1Pos.m_x = x6;
                        edge.m_p1Pos.m_y = y6;
                        if (fn_8004104C(&edge, &line->m_p0Pos) == 0 &&
                            fn_8004104C(&edge, &line->m_p1Pos) == 0) {
                            result = 16;
                        }
                    }
                }
            }
        }
    }
    return (u8)result;
}
