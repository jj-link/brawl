#include <types.h>
#pragma force_active on

#pragma use_lmw_stmw on

typedef struct HashTable {
    u64 *entries;
    s32 count;
    s32 mask;
} HashTable;

extern "C" void fn_8027D88C(HashTable *t, u32 index) {
    u64 value;
    u64 scan;
    u64 end;
    u64 hole;
    u64 probe;
    u64 initial;

    initial = index;
    t->count--;
    t->entries[index] = 0;

    s32 mask = t->mask;
    u64 *entries = t->entries;
    probe = ((s64)mask + initial) & (s64)mask;
    while (entries[(u32)probe] != 0) {
        probe = ((s64)mask + probe) & (s64)mask;
    }
    end = (probe + 1) & (s64)mask;
    hole = initial;
    scan = (initial + 1) & (s64)t->mask;

    while ((value = t->entries[scan]) != 0) {
        u64 hash = ((value >> 4) * 0x9E3779B1ULL) & (s64)t->mask;
        if ((scan < end || hash <= hole) &&
            !(scan < hole && (hash > hole || hash <= scan)) &&
            !(hash > hole && hash < end)) {
            t->entries[hole] = t->entries[scan];
            t->entries[hole + t->mask + 1] = t->entries[scan + t->mask + 1];
            hole = scan;
            t->entries[scan] = 0;
        }
        scan = (scan + 1) & (s64)t->mask;
    }
}