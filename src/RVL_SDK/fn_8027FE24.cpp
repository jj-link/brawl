#include <types.h>
#pragma force_active on

struct Class_8028096C {
    char data[12];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(int, int, char*, const char*, int);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
};

struct Slot {
    s8 flag;
    s32 size;
    void* ptr;
    s32 arg;
    s8 done;
};

class Class_804863B0 {
public:
    virtual void fn_8027F128();
    virtual void fn_8027F188();
    virtual void fn_8027F1C0();
    virtual void fn_8027F24C();
    virtual void* fn_8027F28C(s32 size, s32 arg);
    virtual void fn_8027F9C8(void* block, s32 size, s32 tag);
    char pad[0x28];
    s32 count;
    Slot slots[1];
};

extern "C" {
extern char lbl_8040F428[];
extern Object_vptr_0* lbl_805A0EB0;
extern void* lbl_805A0EC8;
void fn_8027EABC(void*, void*, s32, s32);
void __ct__14Class_8028096CFiiii(Class_8028096C*, char*, int, s8*);
void __dt__14Class_8028096CFv(Class_8028096C*, int);
Class_8028096C* fn_80280A74(Class_8028096C*, const char*);

void fn_8027FE24(Class_804863B0* self, void* block, s32 size, s32 tag) {
    s32 i;
    Slot* e;

    if (size < 0x2000) {
        fn_8027EABC(lbl_805A0EC8, block, size, tag);
        return;
    }
    e = self->slots;
    for (i = 0; i < self->count; i++) {
        if (e->ptr == block) {
            e->flag = 1;
            return;
        }
        e++;
    }
    {
        s8 flag;
        Class_8028096C obj;
        char buf[0x200];
        flag = 1;
        __ct__14Class_8028096CFiiii(&obj, buf, 0x200, &flag);
        fn_80280A74(&obj, lbl_8040F428 + 0x112);
        lbl_805A0EB0->slot2(1, 0xAF55ADDF, buf, lbl_8040F428 + 0xA5, 0x334);
        __dt__14Class_8028096CFv(&obj, -1);
    }
    self->fn_8027F9C8(block, size, tag);
}
}
