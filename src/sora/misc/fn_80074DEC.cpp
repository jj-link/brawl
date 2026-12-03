#pragma force_active on
#include <types.h>
struct Entry {
    void* object; int id; int unk8; u32 handle; char pad[12]; u16 count; u16 unk1E;
    bool active() const { return handle != (u32)-1 && count != 0; }
    bool present() const { if (active()) return true; return object != 0; }
};
struct System {
    char pad[0x2D4];
    Entry entries[32];
};
extern "C" int fn_80074DEC(System *self, u32 id)
{
    for (int i = 0; i < 32; i++) {
        if (id == self->entries[i].handle) {
            if (self->entries[i].present()) return 1;
        }
    }
    return 0;
}
