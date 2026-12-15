#include <types.h>
#pragma force_active on

struct Pair {
    u32 a;
    u32 b;
};

struct Word {
    u32 a;
    Word() {}
    Word(const Word& o) : a(o.a) {}
};

struct Elem {
    u32 flags;
    u8 pad[0x40];
};

struct Src {
    u16 unk0;
    u16 unk2;
    Elem* unk4;
    u32* unk8;
};

class Obj {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int v17();
    virtual void v18();
    virtual void v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(Pair* p, u32 i);
    virtual Word v26(u32 i);
    virtual void v27(Elem* a, Elem* b, u32 i);
    virtual void v28();
    virtual void v29();
    virtual int v30(u32 i);
    virtual int v31(u32 i);
};

extern "C" void fn_8000D530(Pair* dst, Src* src, u32 idx);

extern "C" void fn_8019C668(Obj* self, Src* src) {
    int c20 = self->v20();
    int c21 = self->v21();
    int c22 = self->v22();
    u32 n2;
    u32 i2;
    u32 i1;
    u32* out;
    u32 n1;

    if (c20 != 0) {
        u32 v = src->unk2;
        u32 t = v;
        n1 = *(v < (u32)c20 ? &t : (const u32*)&c20);
        for (i1 = 0; i1 < n1; i1++) {
            Pair s;
            fn_8000D530(&s, src, i1);
            Pair q = s;
            self->v25(&q, i1);
        }
    }

    if (c21 != 0) {
        out = src->unk8;
        u32 v = src->unk0;
        u32 t = v;
        n2 = *(v < (u32)c21 ? &t : (const u32*)&c21);
        for (i2 = 0; i2 < n2; i2++) {
            *out = self->v26(i2).a;
            out++;
        }
    }

    const int count = c22;
    if (count != 0) {
        Elem* base = src->unk4;
        u32 len = src->unk0;
        int t = len;
        int sum = count + self->v17();
        int* p = &c22;
        if (len < (u32)c22) {
            p = &t;
        }
        u32 cnt1 = (u32)*p;
        int* q = &sum;
        if (len < (u32)sum) {
            q = &t;
        }
        u32 cnt2 = (u32)*q;

        for (u32 k = 0; k < cnt1; k++) {
            base[k].flags &= 0xFFFFFFFB;
        }

        Elem* a = base;
        for (u32 i = 0; i < cnt1; i++) {
            Elem* b = NULL;
            if (!(a->flags & 4)) {
                if (self->v31(i) != 0) {
                    u32 idx = self->v30(i);
                    if (idx < cnt2) {
                        b = base + idx;
                    }
                }
                self->v27(a, b, i);
            }
            a++;
        }
    }
}