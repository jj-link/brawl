#include <types.h>
#pragma force_active on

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
    virtual void slot10();
    virtual int slot11();
};

struct Owner {
    char pad0[0x28];
    f32 m28;
    char pad1[0x1C];
    Object_vptr_0* m48;
    char pad2[8];
    f32 m54;
};

static inline s32 getValue(Object_vptr_0* o) {
    return o ? o->slot11() : 0;
}

extern "C" f32 fn_801602AC(Owner* __restrict self) {
    f32 converted = (f32)getValue(self->m48);
    f32 coefficient = self->m28;
    return self->m54 + converted * coefficient;
}
