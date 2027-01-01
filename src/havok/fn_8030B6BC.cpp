#include <types.h>
#pragma force_active on

extern "C" void fn_8027CE3C(void*, int);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual u32* slot3(u32);
    virtual void slot4(u32*);
    u32 pad[3];
    u32* cur;
    u32 pad2[1];
    u32* mark;
    u32* end;
};

class Class_804888F8 {
public:
    virtual void fn_8030A578();
    virtual void fn_80312920();
    virtual void fn_8030B884();
    virtual void fn_8030C454();
    virtual void fn_8030BFB8();
};

struct Ent { unsigned int x, y; u16 idx; u16 p; u32 flags; };
struct Pair { int* a; int b; };
struct Vec2 { Pair* data; int size; int cap; };
struct T { u16 v; u16 w; };
struct Self {
    u8 pad[0x70];
    Ent* ents;
    int n;
    u32 pad2;
    T* tbl;
};

extern "C" Object_vptr_0* lbl_805A0EC8;
extern "C" void fn_8030B338(Self*, int, u16, Ent*, u16, u32*);

extern "C" void fn_8030B6BC(Self* self, int* key, Vec2* out) {
    int n = self->n;
    union { Pair pair; u32 words[2]; } tmp;
    Object_vptr_0* allocator = lbl_805A0EC8;
    u32 bytes = ((((n >> 5) + 8) * 4 + 0x10) & ~0xF);
    u32* buf = allocator->cur;
    u32* np = (u32*)((char*)buf + bytes);
    if (np <= allocator->end) {
        allocator->cur = np;
    } else {
        buf = allocator->slot3(bytes);
    }
    u32* p = buf;
    n = (int)n;
    int index = *key;
    Ent* e = &self->ents[index];
    fn_8030B338(self, n, self->tbl[e->idx].v, e, (u16)index, buf);
    tmp.pair.a = key;
    Ent* base = self->ents;
    u32* lim = buf + (self->n >> 5) + 1;
    for (; p < lim; base = (Ent*)((char*)base + 0x200), p++) {
        Ent* q = base;
        u32 m = *p;
        while (m != 0) {
            if ((u8)m == 0) {
                m >>= 8;
                q += 8;
                continue;
            }
            if (m & 1) {
                unsigned int ex, qy, ey, qx;
                qx = q->x;
                ey = e->y;
                ex = e->x;
                qy = q->y;
                qx = (unsigned int)qx;
                ey = (unsigned int)ey;
                int d = (qy - ex) | (ey - qx);
                if (((d & 0x8000) | (d & 0x80000000)) == 0 && !(q->flags & 1)) {
                    tmp.pair.b = q->flags;
                    int cap = out->cap & 0x3FFFFFFF;
                    cap = (int)cap;
                    if (out->size == cap) fn_8027CE3C(out, 8);
                    Pair* dest = &out->data[out->size++];
                    dest->a = (int*)tmp.words[0];
                    dest->b = tmp.words[1];
                }
            }
            m >>= 1;
            q++;
        }
    }
    Object_vptr_0* heap = lbl_805A0EC8;
    heap->cur = buf;
    if (buf == heap->mark) heap->slot4(buf);
}
