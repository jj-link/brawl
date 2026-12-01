#include <types.h>

#pragma force_active on

struct HashTable {
    u64 *entries;
    u32 unk4;
    s32 mask;
};

static inline u64 hash_key(u64 value) {
    return value * 0x9E3779B1ULL;
}
s32 fn_8027D7D4(const struct HashTable *table, u64 key) {
    u64 hash = hash_key(key >> 4);
    s64 index = (s64)table->mask & hash;

    while (table->entries[(u32)index] != 0) {
        if (table->entries[(u32)index] == key) {
            return (s32)index;
        }
        index = (index + 1) & *(s32 *)((char *)table + 8);
    }
    return table->mask + 1;
}
