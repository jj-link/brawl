#include <types.h>
#pragma force_active on

struct Obj {
    u8 pad[0x1A];
    u16 id;
};

struct S {
    u8 *base;
    u8 pad[8];
    u8 xC;
};

struct Holder {
    u8 pad[0x68];
    S *s;
};

struct A {
    void *f0;
    void *f4;
    Holder *x8;
};

struct Rec {
    u8 pad[5];
    s8 tag;
};

extern "C" void fn_802F34F0(Obj *, Obj *, S *);

extern "C" void fn_802F343C(A *a, Rec **b) {
    S *s = a->x8->s;
    Obj *p2 = (Obj *)((u8 *)b[0] + b[0]->tag);
    Obj *q2 = (Obj *)((u8 *)b[1] + b[1]->tag);
    u8 *base = s->base;
    u16 id2 = q2->id;
    u16 id1 = p2->id;
    int row = id1 << 3;
    row += id1;
    s8 v = *(s8 *)(base + row + (id2 + 0x19D4));
    if (v == 0) {
        return;
    }
    s->xC = *(base + v * 0x3C + 0x1A38);
    fn_802F34F0(p2, q2, s);
}
