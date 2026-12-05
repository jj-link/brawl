#pragma force_active on
#include <types.h>

struct Entry {
    u8 a;
    u8 b;
    u16 c;
    union {
        u32 word;
        u8 bytes[4];
    } offsets;
};

struct Ctx {
    u8 pad0[2];
    u8 count;
    Entry entries[1];
};

struct Key {
    u16 values[4];
    s8 a;
    s8 b;
};

extern "C" int fn_80317420(Ctx* self, Key* key) {
    Entry* entry;
    Entry* first;
    first = self->entries;
    entry = self->entries;
    s32 i = 0;
    s32 count = ((u8*)entry)[-2];
    for (; i < count; entry++, i++) {
        s32 total;
        u8* base;
        s32 ka = key->a;
        s32 ea = entry->a;
        if (ka != ea) continue;
        s32 kb = key->b;
        s32 eb = entry->b;
        if (kb != eb) continue;
        total = key->a + key->b;
        base = (u8*)self + ((u8*)self)[2] * 8 + 4;
        if (key->values[0] != *(u16*)(base + (entry->offsets.bytes[0] >> 3))) continue;
        if (key->values[1] != *(u16*)(base + (entry->offsets.bytes[1] >> 3))) continue;
        if (total > 2 && key->values[2] != *(u16*)(base + (entry->offsets.bytes[2] >> 3))) continue;
        if (total > 3 && key->values[3] != *(u16*)(base + (entry->offsets.bytes[3] >> 3))) continue;
        goto found;
    }
    if (((const s8*)key)[8] == 1 || ((const s8*)key)[9] == 1) {
        for (s32 j = 0; j < count; j++, first++) {
            if (key->a == 1 && first->a == 1 &&
                key->values[0] == *(u16*)((u8*)self + ((u8*)self)[2] * 8 + 4 + (first->offsets.bytes[0] >> 3))) {
                first->a = 0;
                first->b = 0;
                break;
            } else if (key->b == 1 && first->b == 1 &&
                key->values[key->a] == *(u16*)((u8*)self + ((u8*)self)[2] * 8 + 4 + (first->offsets.bytes[first->a] >> 3))) {
                first->a = 0;
                first->b = 0;
                break;
            }
        }
    }
    return 0;
found:
    if (i > 0) {
        Entry tmp = self->entries[i];
        self->entries[i].a = self->entries[0].a;
        self->entries[i].b = self->entries[0].b;
        self->entries[i].c = self->entries[0].c;
        self->entries[i].offsets.word = self->entries[0].offsets.word;
        self->entries[0].a = tmp.a;
        self->entries[0].b = tmp.b;
        self->entries[0].c = tmp.c;
        self->entries[0].offsets.word = tmp.offsets.word;
    }
    return 1;
}
