#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(void* ptr, u32 size, int heap);
};

extern Object_vptr_0* lbl_805A0EB8;

struct Allocation {
    u32 reserved;
    u32 size;
};

extern "C" void fn_80281D68(Allocation* self) {
    lbl_805A0EB8->slot5(self, self->size + 13, 0x14);
}