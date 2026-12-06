#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8(s32* out);
    virtual void slot9(void* p);

    u8 pad[0x8];
    f32 f0c;
};

class Node {
public:
    u8 pad[0xa0];
    f32 fa0;
};

class Heap {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* alloc(u32 size);

    u8 pad0[0xc];
    u32 cur;
    u8 pad1[0x8];
    u32 end;
};

struct Pair {
    Object_vptr_0* first;
    u8 pad[4];
    Node* node;
};

struct In {
    Pair* p;
    Pair* q;
    s32 n8;
    u8 pad[0x54];
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6c;
};

struct Out {
    Node* a;
    Node* b;
    void* heap;
    s32 n0c;
    s32 n10;
    f32 f14;
    f32 f18;
    f32 f1c;
    u8 pad20[0x20];
    s32 n40;
    u8 pad44[0xc];
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5c;
    u8 pad60[0xc];
    f32 f6c;
    u8 pad70[0xc];
    f32 f7c;
};

extern Heap* lbl_805A0EC8;
extern f32 lbl_805A4660;
extern f32 lbl_805A4674;

extern "C" void fn_80315378(const In* self, Out* out) {
    f32 f6c; f32 f68; f32 f64; f32 f60; f32 sb; f32 sum; f32 sa;
    Node* na;
    Node* nb;
    Object_vptr_0* a;
    Pair* p;
    Pair* q;
    s32 n;
    Object_vptr_0* qa;
    p = self->p;
    q = self->q;
    f60 = self->f60;
    f64 = self->f64;
    f68 = self->f68;
    f6c = self->f6c;
    a = p->first;
    na = p->node;
    qa = q->first;
    nb = q->node;
    n = self->n8;
    out->a = na;
    n += 0x10;
    out->b = nb;
    sb = qa->f0c;
    sa = a->f0c;
    sum = sa + sb;
    out->f50 = f60;
    out->f54 = f64;
    out->f14 = sum;
    out->f58 = f68;
    out->f5c = f6c;
    out->n40 = n;

    s32 sp8;
    a->slot8(&sp8);
    out->n10 = sp8;
    out->n0c = sp8;

    u32 size = ((sp8 << 4) + 0x10) & ~0xF;
    Heap* h = lbl_805A0EC8;
    u32 cur = h->cur;
    u32 next = cur + size;
    void* ptr;
    if (next <= h->end) {
        h->cur = next;
        ptr = (void*)cur;
    } else {
        ptr = h->alloc(size);
    }
    out->heap = ptr;
    a->slot9(ptr);

    f32 one;
    f32 kb;
    f32 epsilon;
    f32 right;
    f32 w;
    f32 ka;
    f32 left;
    f32 x;
    f32 v;
    epsilon = lbl_805A4674;
    one = lbl_805A4660;
    ka = na->fa0;
    v = out->f6c;
    kb = nb->fa0;
    w = out->f7c;
    left = ka * v;
    right = kb * w;
    left *= v;
    right *= w;
    x = left + right;
    epsilon += x;
    out->f18 = x;
    out->f1c = one / epsilon;
}
