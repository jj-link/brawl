#include <types.h>
#pragma force_active on

struct HashTable {
    s32 *entries;
    s32 count;
    s32 mask;
};

extern "C" void fn_8027E0A0(HashTable *, s32);
extern "C" s32 fn_80281AE8(const char *, const char *);

static inline u32 HashString(const char *name)
{
    u32 running = 0;
    for (int i = 0; name[i] != 0; i++) {
        running = (running << 5) - running + (s8) name[i];
    }
    return running & 0x7fffffffU;
}

extern "C" void fn_8027DDFC(HashTable *self, const char *name, s32 value)
{
    s32 slot;
    u32 hash;
    u32 *entries;
    u32 entry;
    s32 mask;

    hash = HashString(name);
    if (self->count * 2 > self->mask) {
        fn_8027E0A0(self, self->mask * 2 + 2);
    }

    mask = self->mask;
    slot = hash & mask;
    for (;;) {
        entries = (u32 *) self->entries;
        entry = entries[slot];
        if (entry + 0x10000 == 0xffffU) {
            ++self->count;
            break;
        }
        if (hash == entry && fn_80281AE8(name, (const char *) entries[(slot + mask) + 1]) == 0) {
            break;
        }
        mask = self->mask;
        slot = (slot + 1) & mask;
    }

    self->entries[slot] = hash;
    self->entries[(slot + self->mask) + 1] = (s32) name;
    s32 valueIndex = self->mask * 2;
    self->entries[(valueIndex + slot) + 2] = value;
}
