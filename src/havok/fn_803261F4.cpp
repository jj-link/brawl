#pragma force_active on
#pragma opt_loop_invariants off
#include <types.h>

extern "C" void fn_802EFE70(void* p);
extern const f32 lbl_805A4800;
extern const f32 lbl_805A4804;

struct Alloc {
    char pad[4];
    s32 state;
};
extern Alloc* lbl_805A0EB8;

struct Vec4 {
    f32 x, y, z, w;

    void set(f32 a, f32 b) {
        x = a;
        y = b;
        z = b - a;
        w = reciprocal(z);
    }

    static f32 reciprocal(f32 v) {
        if (lbl_805A4800 == v)
            return lbl_805A4800;
        return lbl_805A4804 / v;
    }
} __attribute__((aligned(16)));

struct Pair {
    s32 w[2];
};

struct Elem {
    f32 key;
    Pair p4;
    f32 f0c;
    Pair p10;
    s32 w18;
    s32 pad1c;
    f32 f20, f24, f28, f2c, f30, f34, f38, f3c;
};

struct Work {
    char pad[0x10];
    Vec4 value;
};

struct Node {
    char pad0[0x68];
    Work* work;
    char pad1[0x78 - 0x6c];
    s32 f78;
    s32 cnt7c;
    char pad2[0x84 - 0x80];
    s8 f84;
    char pad3[0x170 - 0x85];
    Vec4 value;
};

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
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14(Node* node, Elem* e, f32 t);

    char pad4[4];
    Node* node;
    char pad_c[4];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad_1c[0x28 - 0x1c];
    Elem* arr;
    s32 count;
    char pad_30[8];
    s32 counter;
};

static inline void copyElem(Elem* d, const Elem* s) {
    d->key = s->key;
    d->p4 = s->p4;
    d->f0c = s->f0c;
    d->p10 = s->p10;
    d->w18 = s->w18;
    d->f20 = s->f20;
    d->f24 = s->f24;
    d->f28 = s->f28;
    d->f2c = s->f2c;
    d->f30 = s->f30;
    d->f34 = s->f34;
    d->f38 = s->f38;
    d->f3c = s->f3c;
}

static inline void removeElem(Object_vptr_0* self, s32 idx) {
    s32 c = self->count;
    Elem* base = self->arr;
    self->count = --c;
    copyElem(&base[idx], &base[c]);
}

extern "C" s32 fn_803261F4(Object_vptr_0* self, f32 farg0) {
    f32 start = farg0;
    s32 i;
    for (;;) {
        f32 best = start;
        s32 idx = -1;
        for (s32 i = 0; i < self->count; i++) {
            if (*(f32*)((char*)self->arr + i * sizeof(Elem)) < best) {
                idx = i;
                best = *(f32*)((char*)self->arr + i * sizeof(Elem));
            }
        }
        if (idx < 0) {
            return 0;
        }
        Elem local;
        copyElem(&local, &self->arr[idx]);
        removeElem(self, idx);

        self->f10 = local.key;
        Vec4 v;
        v.set(self->f10, self->f14);
        self->node->value = v;
        self->node->work->value = v;
        self->node->cnt7c++;

        self->slot14(self->node, &local, self->f18);

        Node* m = self->node;
        if (--m->cnt7c == 0 && m->f78 != 0) {
            s8 test = m->f84;
            if (((u32)(-test | test) >> 31) == 0) {
                fn_802EFE70(m);
            }
        }
        self->counter = self->counter + 1;
        if (lbl_805A0EB8->state == 1) {
            return 3;
        }
    }
}
