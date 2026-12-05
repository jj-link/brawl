#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

extern "C" {
char* fn_801CC2E4();
void fn_801D1140(void*);
void fn_801CE520(void*);
void fn_801CC818(void*, void*);
void* fn_801CFA14();
void fn_801CFEEC(void*, void*);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

typedef nw4r::ut::LinkList<Object_vptr_0, 0x2c> List;

class Class_80466C38 {
public:
    virtual void fn_801CD370();
    virtual void fn_801CD6B8();
    virtual void fn_801CD9C4();

    char pad4[0xb5];
    unsigned char b9, ba, bb;
    char padbc[0x6c];
    List list;
    char pad134[0x688];
    Object_vptr_0* obj;
    void* handle;
};

namespace {
struct InterruptState {
    BOOL enabled;
};

inline InterruptState disableInterrupts() {
    InterruptState state = {OSDisableInterrupts()};
    return state;
}

inline void restoreInterrupts(const InterruptState& state) {
    OSRestoreInterrupts(state.enabled);
}
}

extern "C" void fn_801CD9C4(Class_80466C38* self) {
    void* p;

    OSLockMutex((OSMutex*)(fn_801CC2E4() + 0x354));

    if (self->handle) {
        fn_801D1140(self->handle);
    }

    fn_801CE520(self);

    if (self->b9) {
        p = self;
        if (self) {
            p = (char*)self + 0x74;
        }
        fn_801CC818(fn_801CC2E4(), p);
    }

    OSUnlockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
    fn_801CFEEC(fn_801CFA14(), (char*)self + 0x108);

    {
        const InterruptState state = disableInterrupts();
        while (!self->list.IsEmpty()) {
            fn_801CFEEC(fn_801CFA14(), &self->list.GetBack());
        }
        restoreInterrupts(state);
    }

    if (self->obj) {
        self->obj->slot2();
        self->obj = 0;
    }

    self->ba = 0;
    self->bb = 0;
    self->b9 = 0;
}
