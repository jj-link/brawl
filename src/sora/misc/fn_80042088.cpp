#pragma force_active on
#include <types.h>

struct Point { u32 x, y; };
struct Edge { Point a, b; };
extern "C" int fn_80041978(const f32*, const Edge*);

inline void bounds(register const f32* in, register f32* out) {
    register f32 d2, p1, d, mn, mx, min2, mn2, d4, d3, p2;
    f32 x = in[0];
    f32 y = in[1];
    out[2] = x;
    out[3] = y;
    asm { psq_l p1, 8(in), 0, 0 }
    asm { psq_l p2, 16(in), 0, 0 }
    asm { psq_l mx, 8(out), 0, 0 }
    out[0] = x;
    out[1] = y;
    asm { ps_sub d, mx, p1 }
    asm { ps_sel mx, d, mx, p1 }
    asm { psq_l mn, 0(out), 0, 0 }
    asm { ps_sub d2, mn, p1 }
    asm { ps_sub d3, mx, p2 }
    asm { ps_sel mn2, d2, p1, mn }
    asm { ps_sel d3, d3, mx, p2 }
    asm { ps_sub d4, mn2, p2 }
    asm { psq_st d3, 8(out), 0, 0 }
    asm { ps_sel min2, d4, p2, mn2 }
    asm { psq_st min2, 0(out), 0, 0 }
}
inline int inside(const f32* box, const f32* p) {
    int r = 0;
    if (!(box[2] < p[0]) && !(box[0] > p[0]) &&
        !(box[3] < p[1]) && !(box[1] > p[1]))
        r = 1;
    return r;
}
extern "C" int fn_80042088(const Point* tri, const f32* box) {
    f32 b[4];
    bounds((const f32*)tri, b);
    int overlap;
    int result = 0;
    if (b[2] < box[0]) overlap = 0;
    else if (b[3] < box[1]) overlap = 0;
    else if (b[0] > box[2]) overlap = 0;
    else overlap = !(b[1] > box[3]);
    if (overlap) {
        Edge e1;
        e1.a = tri[0]; e1.b = tri[1];
        result = 1;
        if (!fn_80041978(box, &e1)) {
            Edge e2;
            e2.a = tri[1]; e2.b = tri[2];
            if (!fn_80041978(box, &e2)) {
                Edge e3;
                e3.a = tri[2]; e3.b = tri[0];
                if (!fn_80041978(box, &e3)) {
                    for (int i = 0; i < 3; i++) {
                        if (inside(box, (const f32*)&tri[i])) break;
                    }
                    result = 0;
                }
            }
        }
    }
    return result;
}
