#include <types.h>
#pragma force_active on

extern "C" u8 lbl_27_data_13378[];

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
    virtual void slot8(s32);
};

class Table {
public:
    virtual void g0();
    virtual void* get(s32);
};

struct Key {
    s16 value;
    Key(const Key& other) : value(other.value) {}
};

class Sub {
public:
    virtual void s2(Key, void*, u32, void*, void*);
    virtual void s3();
};

struct Mid {
    u8 pad[0xC];
    Sub sub;
};

struct Outer {
    u8 pad[0x14];
    Mid* mid;
};

struct Loc {
    void* table;
    void* end;
    u32 bits;
    u8 rest[0x60];

    Loc() {
        table = lbl_27_data_13378;
        end = lbl_27_data_13378 + 0x48;
        bits &= 0x1fff;
    }
};

extern "C" void fn_27_87DD8(void* arg0, s32 arg1, Key arg2) {
    Loc loc;

    ((Outer*)arg0)->mid->sub.s2(arg2, &loc, loc.bits, loc.end, loc.table);

    s32 count =
        (s32)((loc.bits << 12) & 0xFE000000) >> 26;

    for (s32 i = 0; i < count; i++) {
        void* entry = ((Table*)&loc)->get(i);
        void* inner = *(void**)entry;
        Object_vptr_0* leaf = (Object_vptr_0*)*(void**)inner;
        leaf->slot8(arg1);
    }
}
