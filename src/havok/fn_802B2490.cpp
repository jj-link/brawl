#pragma force_active on
#pragma opt_dead_assignments off
#include <types.h>

extern "C" int __cntlzw(unsigned int);

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int unused;
};

struct Timer {
    unsigned int unused0;
    TimerEntry* current;
    unsigned int unused8;
    TimerEntry* end;
};

extern Timer lbl_80532448;
extern char lbl_8040FCA8[];
extern const float lbl_805A3F38;

inline void record(int offset) {
    Timer* timer = &lbl_80532448;
    TimerEntry* entry = timer->current;
    if ((signed char)(((unsigned int)timer->end
        << __cntlzw((unsigned int)timer->end ^ (unsigned int)entry)) >> 31)) {
        entry->name = lbl_8040FCA8 + offset;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = entry + 1;
    }
}

class Obj {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(void* s, int a, void* buf);

    int pad[2];
    float f;
};

class Callback {
public:
    virtual void slot0();
    virtual void slot1(void* a, void* b);
};

struct Vec4 {
    float x, y, z, w;
};

struct Mat {
    float m[4][4];
} __attribute__((aligned(16)));

struct Holder {
    Obj* obj;
    int u4;
    void* xf;
};

struct Frame {
    Vec4 v;
    s16 s20[4];
    s8 b28[4];
    char pad2c[4];
    Mat m30;
    int i70[4];
    s8 b80;
    char pad81[3];
    int i84;
    __attribute__((aligned(16))) unsigned char buf90[0xC0];
    unsigned char buf150[0xA0];
};

extern "C" void fn_80287600(void*, void*, void*);
extern "C" void fn_8031C8CC(void*, Obj*, Obj*, void*);
extern "C" void fn_8031CD64(void*, Obj*, Obj*, void*);
extern "C" int fn_803198C8(void*, Obj*, Obj*, void*, void*);

extern "C" void fn_802B2490(Holder* a, Holder* b, void* c, Callback* cb) {
    Frame f;
    int r;

    record(0);
    Obj* o1 = a->obj;
    Obj* o2 = b->obj;
    fn_80287600(&f.m30, a->xf, b->xf);
    if (o2->slot2() == 6) {
        fn_8031C8CC(f.s20, o1, o2, &f.m30);
    } else {
        fn_8031CD64(f.s20, o1, o2, &f.m30);
    }

    int zero = 0;
    f.b80 = 1;
    f.i70[0] = f.b28[0];
    f.i70[1] = f.b28[1];
    f.i70[2] = f.b28[2];
    f.i70[3] = f.b28[3];
    f.i84 = zero;
    o1->slot11(f.s20, f.i70[0], f.buf90);
    o2->slot11(f.s20 + f.i70[0], f.i70[1], f.buf150);

    r = fn_803198C8(f.i70, o1, o2, &f.m30, &f.v);
    record(6);
    if (r == 0) {
        float distance;
        float radius1;
        radius1 = o1->f;
        distance = f.v.w;
        float radius2 = o2->f;
        if (((distance - radius1) - radius2) < lbl_805A3F38) {
            cb->slot1(a, b);
        }
    } else {
        cb->slot1(a, b);
    }
}
