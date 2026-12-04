#include <mt/mt_coll2d.h>
#include <types.h>
#include <gr/collision/gr_collision.h>
#pragma force_active on

struct Rec {
    grCollisionLine* a;
    void* b;
    grCollision* c;
    u8 d;
    u8 flag : 1;
    u8 rest : 7;
    void clear() { a = 0; b = 0; c = 0; d = 0; flag = 0; }
    bool valid() const { return a && b && c; }
};
struct Line { Vec2f a, b; int c; };
struct Box { Vec2f a, b; char pad[8]; };
struct Self { char pad[0x380]; Vec2f a; char pad2[8]; Vec2f b; char pad3[0x14]; clRhombus2D rhombus; };
extern "C" {
void fn_80111968(const grCollision*, void*, const grCollisionLine*, int);
int fn_80113EC0(const Rec*, Rec*);
int fn_801150D0(const Rec*, Rec*, float);
void fn_800429C8(void*, void*, void*);
int fn_80042FB4(void*, void*);
int fn_80042C74(void*, void*);
int fn_800408C4(void*, void*, void*);
void fn_80125250(Self*, int, const Rec*, float);
extern float lbl_805A29C8;
extern float lbl_805A29DC;
extern float lbl_805A29F0;
}
extern "C" void fn_8012EF84(Self* self, const Rec* arg, float* out) {
    int enabled;
    Rec r1, r0;
    clRhombus2D* rhombus = &self->rhombus;
    int moved = 0;
    r1.a = 0;
    r1.b = 0;
    r1.c = 0;
    r1.d = 0;
    r1.flag = 0;
    r0.clear();
    Box box;
    fn_80111968(arg->c, &box, arg->a, 0);
    fn_80113EC0(arg, &r0);
    Line first;
    first.a = self->a;
    first.b = self->b;
    first.c = 0;
    Line second;
    second.a = rhombus->m_downPos;
    second.b = rhombus->m_rightPos;
    second.c = 0;
    bool equal = false;
    if (first.a.m_x == second.a.m_x && first.a.m_y == second.a.m_y)
        equal = true;
    if (!equal) {
        equal = 0;
        if (first.b.m_x == second.b.m_x && first.b.m_y == second.b.m_y)
            equal = 1;
        if (!equal) {
            char shape[0x28];
            fn_800429C8(shape, &first, &second);
            if (fn_80042FB4(shape, &box) && fn_80042C74(shape, &box)) {
                Vec2f point, displacement;
                if (second.a.m_x < box.a.m_x) {
                    Vec2f* endpoint;
                    if (fn_800408C4(&second, (endpoint = &box.a), &point)) {
                        displacement = (*endpoint - point) + Vec2f(lbl_805A29F0, lbl_805A29DC);
                        if (displacement.m_y > lbl_805A29F0)
                            moved = 1;
                    }
                } else {
                    Line* p = &second;
                    int ok = 0;
                    if (second.a.m_x <= box.b.m_x)
                        ok = 1;
                    else if (fn_801150D0(arg, &r1, second.a.m_x)) {
                        if (r1.valid() && ((((u8*)r1.b)[0x54] >> 4) & 1) &&
                            ((((u8*)r1.c)[0x2c] >> 7) & 1))
                            enabled = 1;
                        else
                            enabled = 0;
                        if (enabled) {
                            fn_80111968(r1.c, &box, r1.a, 0);
                            ok = 1;
                        }
                    }
                    if (ok && fn_800408C4(&box, p, &point)) {
                        displacement = (point - second.a) + Vec2f(lbl_805A29F0, lbl_805A29DC);
                        if (displacement.m_y > lbl_805A29F0)
                            moved = 1;
                    }
                }
                if (moved) {
                    rhombus->move(displacement);
                    fn_80125250(self, 7, arg, *out = lbl_805A29C8);
                }
            }
        }
    }
}
