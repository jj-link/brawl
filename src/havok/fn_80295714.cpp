#include <types.h>
#pragma force_active on
extern const f32 lbl_805A3E4C;
struct Src { f32 a0, a4, a8, aC, a10, a14; };
struct Scale { f32 x0, x4, x8; };
struct Cmd { u32 tag; f32 f4, f8, fC, f10, f14, f18; };
struct Mtx { f32 m[12]; };
struct Bufs { char* p0; u32 p4; char* p8; };
inline f32 setCmd(Cmd* c, Src* src, f32 s, f32 one, Scale* scale) {
    f32 t;
    c->f8 = src->a8 * s;
    t = scale->x8;
    c->fC = src->aC * s;
    c->f10 = src->a4;
    c->f4 = one;
    c->f14 = src->a10;
    c->f18 = src->a14;
    c->tag = 0x0609001C;
    return t;
}
extern "C" void fn_80295714(Src* src, Scale* __restrict scale, Bufs* bufs) {
    char* mp = bufs->p0;
    Cmd* c = (Cmd*)bufs->p8;
    char* nextmp = mp + 0x30;
    char* nextc = (char*)c + 0x1C;
    f32 t = setCmd(c, src, scale->x4, lbl_805A3E4C, scale);
    ((Mtx*)mp)->m[3] = src->a0 * t;
    bufs->p0 = nextmp;
    bufs->p8 = nextc;
}