#include <types.h>
#pragma force_active on

extern char lbl_80486388[32];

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
    virtual int slot8();
};

struct Data {
    void* vtable;
    Object_vptr_0* object;
    int a;
    int pad;
    int b;
    int c;
    int d;
    int e;
    int pad2;
    int f;
    int x[17];
    int y[17];
    int sizes[17];
    s8 small[516];
    int large[8];
};

static inline s8 category(int n) {
    int k;

    if (n <= 8) k = 1;
    else if (n <= 16) k = 2;
    else if (n <= 32) k = 3;
    else if (n <= 48) k = 4;
    else if (n <= 64) k = 5;
    else if (n <= 96) k = 6;
    else if (n <= 128) k = 7;
    else if (n <= 160) k = 8;
    else if (n <= 192) k = 9;
    else if (n <= 256) k = 10;
    else if (n <= 320) k = 11;
    else if (n <= 512) k = 12;
    else if (n <= 1024) k = 13;
    else if (n <= 2048) k = 14;
    else if (n <= 4096) k = 15;
    else if (n <= 8192) k = 16;
    else {
        *(int*)0 = 0;
        k = -1;
    }

    return k;
}

#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#pragma opt_lifetimes off
extern "C" Data* fn_8027E5A8(Data* self, Object_vptr_0* object, int value) {
    int k;
    int i;

    self->vtable = lbl_80486388;
    self->a = 1;
    self->b = 0;
    self->c = 0;
    self->d = -1;
    self->e = 0;
    self->object = object;

    if (object->slot8())
        self->f = value;
    else
        self->f = 0;

    for (i = 16; i >= 0; --i) {
        self->x[i] = 0;
        self->y[i] = 0;
    }

    {
        int n = 513;
        for (i = 0; i < n; ++i) {
            int k2 = category(i);
            self->small[i] = k2;
            self->sizes[k2] = i;
        }
    }

    for (i = 0; i < 8; ++i) {
        int n = (i + 1) << 10;
        k = category(n);
        self->large[i] = k;
        self->sizes[k] = n;
    }

    return self;
}
