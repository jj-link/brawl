#pragma force_active on
#include <types.h>

struct HashTable {
    u32* table;
    u32 count;
    u32 mask;
};

static inline u32 get_entry(HashTable* t, u32 r)
{
    return t->table[r];
}

static inline void shift_entries(HashTable* t, u32 i, u32 end)
{
    u32 r;
    u32 k;
    u32 offset;
    u32 entry;
    u32* table;
    r = (i + 1) & t->mask;
    while ((table = t->table, offset = r * sizeof(u32),
            entry = *reinterpret_cast<u32*>(reinterpret_cast<char*>(table) + offset)) != 0) {
        k = t->mask & ((entry >> 4) * 0x9E3779B1);
        if ((r < end || k <= i) && (r >= i || (k <= i && k > r)) && (k <= i || k >= end)) {
            t->table[i] = entry;
            u32 mask = t->mask;
            u32* values = t->table;
            values[i + mask + 1] = values[r + mask + 1];
            i = r;
            *reinterpret_cast<u32*>(reinterpret_cast<char*>(t->table) + offset) = 0;
        }
        r = (r + 1) & t->mask;
    }
}

extern "C" void fn_8027D2C8(HashTable* t, u32 i)
{
    u32 j;
    u32 end;
    t->count = t->count - 1;
    t->table[i] = 0;
    u32 mask = t->mask;
    j = (mask + i) & mask;
    while (get_entry(t, j) != 0) {
        j = (mask + j) & mask;
    }
    end = (j + 1) & mask;
    shift_entries(t, i, end);
}
