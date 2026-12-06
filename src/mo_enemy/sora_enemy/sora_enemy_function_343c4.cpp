#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual short* slot1(int);
    virtual void slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(short**);
};

class Owner {
public:
    char pad[0x10];
    Object_vptr_0 mem;
};

extern "C" void fn_41_346F4(short*, short*);

extern "C" void fn_41_343C4(Owner* self, short* mask, Object_vptr_0* sink) {
    int n = self->mem.slot3();
    for (int i = 0; i < n; i++) {
        short flag;
        fn_41_346F4(&flag, self->mem.slot1(i));
        struct Pair { int value; int mask; } both = {flag, mask[0]};
        if ((u32)((both.value & both.mask) != 0) == 1) {
            short* p = self->mem.slot1(i);
            sink->slot10(&p);
        }
    }
}
