#include <mt/mt_coll2d.h>
#include <types.h>
#pragma force_active on

struct Src {
    u8 pad[0xf];
    u8 padBits : 4;
    u8 right : 1;
    u8 left : 1;
    u8 up : 1;
    u8 down : 1;
};
struct Entry {
    Src* line;
    void* ground;
    void* collision;
    u8 byte;
    u8 flag : 1;
    u8 rest : 7;
    Entry() : line(0), ground(0), collision(0), byte(0), flag(0) {}
};
struct Seg : clSegment2D { int extra; };
struct Offset : Vec2f { Offset(float y, float x) : Vec2f(x, y) {} };
struct Self {
    u8 pad0[0x2ca];
    union { u8 flag; struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 rest : 4; } flags; };
    u8 pad1[0x30c - 0x2cb];
    Entry saved;
    u8 pad2[0x370 - 0x31c];
    clRhombus2D rhombus;
};
extern "C" void fn_80111968(void*, Seg*, Src*, int);
extern "C" int fn_80113DF8(Entry*, Entry*);
extern "C" u32 fn_800436E8(clRhombus2D*, Seg*);
extern "C" int fn_8004094C(Seg*, Vec2f*, Vec2f*);
extern "C" int fn_800408C4(Seg*, Vec2f*, Vec2f*);
extern "C" int fn_8011A944(Self*, Entry*);
extern f32 lbl_805A29DC, lbl_805A29F0, lbl_805A29F4;
struct Segment : Seg {
    Segment(void* const& owner, Src* line) { fn_80111968(owner, this, line, 0); }
};
extern "C" int fn_8012A8B8(Self& selfr, const Entry& argr) {
    Self* self = &selfr;
    Entry* arg = (Entry*)&argr;
    clRhombus2D* rh = &self->rhombus;
    Seg seg;
    fn_80111968(argr.collision, &seg, argr.line, 0);
    Entry res;
    fn_80113DF8(arg, &res);
    u32 hit = fn_800436E8(rh, &seg);
    Vec2f hitPos;
    Vec2f disp;
    if (hit != 0 && fn_8011A944(self, arg) == 0) {
        Src* src = arg->line;
        if (src->right && hit == 3) {
            if (fn_8004094C(&seg, &rh->m_rightPos, &hitPos)) {
                disp = (hitPos - rh->m_rightPos) + Offset(lbl_805A29F0, lbl_805A29F4);
                rh->move(disp);
                self->flag |= 0x80;
            }
        } else if (src->left && hit == 12) {
            if (fn_8004094C(&seg, &rh->m_leftPos, &hitPos)) {
                disp = (hitPos - rh->m_leftPos) + Offset(lbl_805A29F0, lbl_805A29DC);
                rh->move(disp);
                self->flag |= 0x40;
            }
        } else if (src->up && hit == 9) {
            if (fn_800408C4(&seg, &rh->m_leftPos, &hitPos)) {
                disp = (hitPos - rh->m_upPos) + Offset(lbl_805A29F4, lbl_805A29F0);
                rh->move(disp);
                self->flags.c = 1;
                self->saved = argr;
            }
        } else if (src->down && hit == 6) {
            if (fn_800408C4(&seg, &rh->m_leftPos, &hitPos)) {
                disp = (hitPos - rh->m_downPos) + Offset(lbl_805A29DC, lbl_805A29F0);
                rh->move(disp);
                self->flag |= 0x10;
            }
        }
    }
    return hit != 0;
}
