#include <types.h>
#include <new>
#include <so/anim/so_anim_cmd_event_presenter.h>
#pragma force_active on

extern "C" char lbl_27_data_C1A8[];
extern "C" char lbl_27_data_16F24[];
extern "C" char __vt__22soAnimCmdEventObserver[];

class Class_16D80 {
public:
    virtual void fn_27_B21D0();
    virtual void fn_27_B4674();
    virtual void fn_27_B2228();
    virtual void fn_27_B2248();
    virtual void fn_27_B2304();
    virtual void fn_27_B2348();
    virtual void fn_27_B238C();
    virtual u32 fn_27_B242C();
};

struct Self {
    void* vtable;
    soAnimCmdEventObserver observer;
    void* accesser;
    u8 flags;
};

extern "C" void* fn_27_B4698(Self* self, u8* accesser, int, int, int, Class_16D80* data) {
    self->vtable = lbl_27_data_C1A8;
    s16 id;
    if (data->fn_27_B242C() == 1U) {
        u8* object = *(u8**)(*(u8**)(accesser + 0xD8) + 0x80);
        id = ((soEventManager*)(object + 8))->getManageId();
    } else {
        id = -1;
    }
    soAnimCmdEventObserver* observer = &self->observer;
    observer->m_manageID = -1;
    observer->m_unitID = 5;
    observer->m_sendID = -1;
    *(void**)observer = __vt__22soAnimCmdEventObserver;
    observer->addObserver(id, -1);
    self->accesser = accesser;
    self->vtable = lbl_27_data_16F24;
    *(void**)&self->observer = lbl_27_data_16F24 + 0xE0;
    self->flags = (self->flags & ~0xC0) | 0x20;
    return self;
}
