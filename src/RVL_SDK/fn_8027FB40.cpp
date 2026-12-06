#include <types.h>
#pragma force_active on

struct Entry {
    s32 unk0;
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
    virtual void fn_8027F28C();
    virtual void fn_8027F9C8(void*, s32, s32);

    char pad[0x28];
    s32 count;
    Entry entries[1];
};

static inline s8 isPending(Entry* e) { return (s8)((u32)__cntlzw(e->done) >> 5); }

extern "C" void fn_8027FB40(Class_804863B0* self)
{
    Entry* entry = self->entries;
    s32 i = 0;

    for (; i < self->count; entry++, i++) {
        if (isPending(entry)) {
            self->fn_8027F9C8(entry->ptr, entry->size, entry->arg);
        }
    }
    self->count = 0;
}
