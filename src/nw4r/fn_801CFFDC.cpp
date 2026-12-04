#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSThread.h>

#pragma force_active on

struct InterruptState {
    BOOL enabled;
};

static inline InterruptState acquire() {
    InterruptState state = { OSDisableInterrupts() };
    return state;
}

static inline void release(const InterruptState& state) {
    OSRestoreInterrupts(state.enabled);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct Entry {
    int count;
    void* unk4;
    void* value;
};

struct Obj {
    Entry entries[3];
    Object_vptr_0* ptr;
    char pad[0x34 - 0x28];
    OSThreadQueue queue;
};

extern "C" void fn_8015C2BC(Entry*, void**);
extern "C" void fn_801E1790(OSThreadQueue*);

static inline bool HasTask(const Obj* self) {
    return self->ptr != 0;
}

static inline void CancelTask(Object_vptr_0* const& task) {
    task->slot3();
}

static inline void WaitForTask(Obj* self) {
    while (self->ptr != 0) {
        fn_801E1790(&self->queue);
    }
}

extern "C" void fn_801CFFDC(Obj* self) {
    int enabled = acquire().enabled;
    char* item;
    int i = 0;
    Entry* entry;
    int off = 0;

    do {
        entry = &self->entries[(unsigned int)i];
        if (entry->count != 0) {
            while (entry->count != 0) {
                void* value = entry->value;
                item = (char*)value - 4;
                fn_8015C2BC(entry, &value);
                item[12] = 0;
                ((Object_vptr_0*)item)->slot2();
            }
        }
        i++;
        off += 12;
    } while (i < 3);

    if (HasTask(self)) {
        self->ptr->slot3();
        WaitForTask(self);
    }

restore:
    OSRestoreInterrupts(enabled);
}
