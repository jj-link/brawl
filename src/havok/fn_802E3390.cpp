#include <types.h>
#pragma force_active on

struct Inner;
struct Obj;

struct Msg {
    s8 kind;
    void* owner;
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
    virtual void slot7(void**, int, Inner*, Msg*);
};

struct Inner {
    char pad0[8];
    Object_vptr_0* unk8;
    char pad1[0x78 - 0xC];
    int unk78;
    int unk7C;
    char pad2[4];
    s8 unk84;
    char pad3[0xB6 - 0x85];
    s8 unkB6;
};

struct Obj {
    char pad0[8];
    Inner* unk8;
    char pad1[0x1C - 0xC];
    int unk1C;
    char pad2[0xA8 - 0x20];
    u8 unkA8;
};

extern "C" u32 fn_802E1A30(Obj*);
extern "C" void fn_802E1A54(Obj*);
extern "C" void fn_802EFE70(Inner*);
extern "C" void fn_802EFF2C(Inner*, Msg*);
extern "C" void fn_802F1480(void**, int, Inner*);
extern "C" void fn_802F4FF0(Inner*, Obj*);

extern "C" void fn_802E3390(Obj* self) {
    Inner* r31 = self->unk8;
    if (r31) {
        if (r31->unk7C) {
            Msg m;
            m.kind = 0x15;
            m.owner = self;
            fn_802EFF2C(r31, &m);
            return;
        }

        Msg m2;
        r31->unk7C = *reinterpret_cast<const int*>(reinterpret_cast<const char*>(&r31->unk78) + sizeof(r31->unk78)) + 1;
        m2.owner = self;
        m2.kind = 0;
        r31->unk8->slot7(&m2.owner, 1, r31, &m2);

        if (self->unk1C)
            fn_802F1480(&m2.owner, 1, r31);

        if ((s8)(fn_802E1A30(self) >> 24) == 0) {
            int flag = 0;
            if (r31->unkB6 != 0 &&
                (s8)((u32)__cntlzw((u32)(self->unkA8 - 7)) >> 5) == 0)
                flag = 1;
            if (flag)
                fn_802E1A54(self);
            fn_802F4FF0(r31, self);
        }

        int t = r31->unk7C - 1;
        r31->unk7C = t;
        if (t == 0 && r31->unk78 && r31->unk84 == 0)
            fn_802EFE70(r31);
    }
}
