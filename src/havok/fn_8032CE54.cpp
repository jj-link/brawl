#include <types.h>
#pragma force_active on

struct Entry {
    f32 weight;
    f32 mass;
    u8 padding[8];
    f32 values[32];
};

struct EntryArray {
    Entry* data;
    s32 size;
    s32 capacityAndFlags;
};

extern "C" void fn_8027CE3C(EntryArray* array, s32 elementSize);

extern "C" void fn_8032CE54(EntryArray* array, const Entry* entry) {
    if ((array->capacityAndFlags & 0x3FFFFFFF) <= 0x3FFFFFFF && (array->size == (array->capacityAndFlags & 0x3FFFFFFF))) {
        fn_8027CE3C(array, sizeof(Entry));
    }

    Entry& dest = array->data[array->size++];
    dest.weight = entry->weight;
    dest.mass = entry->mass;
    dest.values[0] = entry->values[0];
    dest.values[1] = entry->values[1];
    dest.values[2] = entry->values[2];
    dest.values[3] = entry->values[3];
    dest.values[4] = entry->values[4];
    dest.values[5] = entry->values[5];
    dest.values[6] = entry->values[6];
    dest.values[7] = entry->values[7];
    dest.values[8] = entry->values[8];
    dest.values[9] = entry->values[9];
    dest.values[10] = entry->values[10];
    dest.values[11] = entry->values[11];
    dest.values[12] = entry->values[12];
    dest.values[13] = entry->values[13];
    dest.values[14] = entry->values[14];
    dest.values[15] = entry->values[15];
    dest.values[16] = entry->values[16];
    dest.values[17] = entry->values[17];
    dest.values[18] = entry->values[18];
    dest.values[19] = entry->values[19];
    dest.values[20] = entry->values[20];
    dest.values[21] = entry->values[21];
    dest.values[22] = entry->values[22];
    dest.values[23] = entry->values[23];
    dest.values[24] = entry->values[24];
    dest.values[25] = entry->values[25];
    dest.values[26] = entry->values[26];
    dest.values[27] = entry->values[27];
    dest.values[28] = entry->values[28];
    dest.values[29] = entry->values[29];
    dest.values[30] = entry->values[30];
    dest.values[31] = entry->values[31];
}
