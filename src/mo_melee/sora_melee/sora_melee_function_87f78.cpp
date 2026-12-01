#include <types.h>
#pragma force_active on

extern "C" {
extern u8 lbl_27_data_13378[];

struct Attr {
    s16 mask;
    Attr(const Attr& other) : mask(other.mask) {}
};

class Idx {
public:
    virtual void a2();
    virtual Idx** a3(s32);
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
    virtual void slot10(s32);
};

class Top {
public:
    virtual void slot0(Attr, void*, u32, void*, void*);
    virtual void slot1();
};

class Object_vptr_c {
public:
    u8 pad[0xc];
    Top sub;
};

class Outer {
public:
    u8 pad[0x14];
    Object_vptr_c* mid;
};

struct Loc {
    void* vt;
    void* p;
    u32 c;
    u8 pad[0x68];

    Loc() {
        vt = lbl_27_data_13378;
        p = lbl_27_data_13378 + 0x48;
        c &= 0x1fff;
    }
};

void fn_27_87F78(Outer* arg0, s32 arg1, Attr arg2) {
    Loc loc;

    arg0->mid->sub.slot0(arg2, &loc, loc.c, loc.p, loc.vt);

    s32 n = (s32)((loc.c << 12) & 0xFE000000) >> 26;
    for (s32 i = 0; i < n; i++) {
        (*(Object_vptr_0**)*((Idx*)&loc)->a3(i))->slot10(arg1);
    }
}
}
