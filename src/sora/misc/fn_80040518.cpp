#pragma force_active on
#include <types.h>

struct Vec2 { f32 x, y; };
struct Rect { Vec2 p; Vec2 s; };

extern "C" void fn_80040518(const Rect* a, Rect* b) {
    Vec2 u;
    Vec2 t;
    register f32 dy2, y, dx2, x, dy1, sy, dx1, sx;

    t.x = a->p.x + a->s.x;
    t.y = a->p.y + a->s.y;
    ((unsigned int*)&u)[0] = ((unsigned int*)&t)[0];
    ((unsigned int*)&u)[1] = ((unsigned int*)&t)[1];
    x = a->p.x;
    y = a->p.y;
    sx = u.x;
    asm { ps_sub dx1, x, sx }
    sy = u.y;
    asm { ps_sub dx2, x, sx }
    asm { ps_sub dy1, y, sy }
    asm { ps_sub dy2, y, sy }
    asm { ps_sel dx1, dx1, sx, x }
    asm { ps_sel dy1, dy1, sy, y }
    asm { ps_sel dx2, dx2, x, sx }
    asm { ps_sel dy2, dy2, y, sy }

    b->p.x = dx1;
    b->p.y = dy1;
    b->s.x = dx2;
    b->s.y = dy2;
}
