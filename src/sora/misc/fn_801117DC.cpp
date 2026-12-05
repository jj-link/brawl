#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>
#pragma force_active on
struct Point { float x, y; char pad[8]; };
struct Context { char pad[16]; Point* points; };
struct Line {
    unsigned short a, b; char pad[10];
    unsigned char flags;
    unsigned char hi : 4;
    unsigned char up : 1;
    unsigned char down : 1;
    unsigned char left : 1;
    unsigned char right : 1;
};
struct Temp { Vec2f a,b,c,d; int zero; Temp(Point* p, Point* q, int z) : a(p->x,p->y), b(q->x,q->y), c(a), d(b), zero(z) {} };
extern float lbl_805A2910, lbl_805A2918;
extern const float lbl_805A2914;
extern "C" void fn_801117DC(Context* ctx, Line* line) {
    Point* p = &ctx->points[line->a];
    Point* q = &ctx->points[line->b];
    Temp t(p,q,0);
    float dx = t.d.m_x - t.c.m_x, dy = t.d.m_y - t.c.m_y;
    float ay = (float)(double)nw4r::ut::Abs(dy);
    line->up = 0;
    line->down = 0;
    line->left = 0;
    line->right = 0;
    if (ay < lbl_805A2914) {
        float ax = (float)(double)nw4r::ut::Abs(dx);
        if (ax < lbl_805A2914) { line->flags |= 0x80; return; }
        if (dx > lbl_805A2918) line->right = 1;
        else line->left = 1;
        return;
    }
    float ax = (float)(double)nw4r::ut::Abs(dx);
    if (ax < lbl_805A2914) {
        if (dy > lbl_805A2918) line->up = 1;
        else line->down = 1;
        return;
    }
    if ((float)(double)nw4r::ut::Abs(dx / dy) > lbl_805A2910) {
        if (dx > lbl_805A2918) line->right = 1;
        else line->left = 1;
        return;
    }
    if (dy > lbl_805A2918) line->up = 1;
    else line->down = 1;
}
