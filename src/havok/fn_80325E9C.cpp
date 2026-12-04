#include <types.h>
#pragma force_active on

class Class_80488CC0 {
public:
    virtual void fn_80325E9C();
    virtual void fn_80080A64();
    virtual void fn_80325C48();
    virtual void fn_80325F84();
    virtual void fn_80325C34();
    virtual void fn_802DE25C();
};

class Sub {
public:
    virtual void slot0(s32);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();

    u16 cnt4;
    s16 cnt6;
};

struct Obj {
    void* vtable;
    u16 type;
    u8 pad06[0xDA];
    Sub* subs[3];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(void*, u16, s32);
};

extern Object_vptr_0* lbl_805A0EB8;
extern u8 lbl_80488CB8[];

extern "C" void* fn_80325E9C(Obj* self, s32 deleting) {
    if (self) {
        int off;
        int i = 0;
        off = 0;
        self->vtable = lbl_80488CB8;
        for (; i < 3; ++i) {
            Sub* s = (Sub*)(*(u32*)((u32)self + off + 0xE0));
            if (s && s->cnt4 != 0) {
                if (--s->cnt6 == 0 && s) {
                    s->slot0(1);
                }
            }
            off += 4;
        }
        if ((self ? deleting : static_cast<s32>(static_cast<u32>(deleting))) > 0) {
            lbl_805A0EB8->slot5(self, self->type, 0x2a);
        }
    }
    return self;
}
