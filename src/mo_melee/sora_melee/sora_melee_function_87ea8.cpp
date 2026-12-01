#include <types.h>
#pragma force_active on

extern "C" u8 lbl_27_data_13378[];

struct Key {
    s16 value;
    Key(const Key& other) : value(other.value) {}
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
    virtual void slot9(s32);
};

struct Level2 {
    Object_vptr_0* obj;
};

struct Level1 {
    Level2* p;
};

class Table {
public:
    virtual void slot0();
    virtual Level1* get(s32);
};

class Sub {
public:
    virtual void slot0(Key, void*, u32, void*, void*);
    virtual void slot1();
};

struct Mid {
    u8 pad[0xc];
    Sub sub;
};

struct Owner {
    u8 pad[0x14];
    Mid* mid;
};

struct Array {
    Table* tbl;
    void* c;
    u32 bits;
    u8 rest[0x60];

    Array() {
        tbl = reinterpret_cast<Table*>(lbl_27_data_13378);
        c = lbl_27_data_13378 + 0x48;
        bits &= 0x1fff;
    }
};

extern "C" void fn_27_87EA8(Owner* self, s32 arg1, Key key) {
    Array arr;

    self->mid->sub.slot0(key, &arr, arr.bits, arr.c, arr.tbl);

    s32 n = static_cast<s32>((arr.bits << 12) & 0xfe000000) >> 26;
    for (s32 i = 0; i < n; ++i) {
        Object_vptr_0* obj =
            reinterpret_cast<Table*>(&arr)->get(i)->p->obj;
        obj->slot9(arg1);
    }
}
