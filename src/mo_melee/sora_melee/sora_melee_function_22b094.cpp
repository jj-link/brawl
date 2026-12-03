#include <types.h>
#pragma force_active on
struct Rest { u32 w[8]; };
struct Entry { u32 a; Rest rest; };
struct Object {
    unsigned char padding[0x40];
    Entry* entries;
    u32 unk44;
    u32 unk48;
    u32 unk4C;
    u32 count;
};
extern "C" void fn_27_22B094(Object* self, Entry* source, u32 index) {
    if (index >= self->count)
        return;

    Entry* entry = self->entries + index;
    *entry = *source;
}