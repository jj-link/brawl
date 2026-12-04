#include <gm/gm_global.h>
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <types.h>
#pragma force_active on

struct Entry {
    const char* name;
    unsigned char first;
    unsigned char last;
    unsigned char argument;
    unsigned char pad;
};

struct Ent {
    const char* name;
    unsigned int arg;
};

struct RodataEntry {
    unsigned char first;
    unsigned char begin;
    unsigned char end;
    unsigned char argument;
};

extern "C" {
extern char lbl_10_data_1C8[];
extern char lbl_10_data_1DC[];
extern char lbl_10_data_1F0[];
extern char lbl_10_data_204[];
extern char lbl_10_data_218[];
extern char lbl_10_data_22C[];
extern char lbl_10_data_240[];
extern char lbl_10_data_258[];
extern char lbl_10_data_26C[];
extern char lbl_10_data_280[];
extern char lbl_10_data_294[];
extern char lbl_10_data_2A8[];
extern char lbl_10_data_2BC[];
extern char lbl_10_data_2D4[];
extern char lbl_10_data_2E8[];
extern char lbl_10_data_2FC[];
extern const int lbl_10_rodata_304[9];
extern const char* lbl_10_data_3C8[];
void fn_10_C154(void*, void*, int, void*, void*, int);
int fn_800B5854(void*, int, int, int, int);
}

static const Entry entries[16] = {
    {lbl_10_data_1C8, 0, 0, 1, 0},
    {lbl_10_data_1DC, 1, 1, 2, 0},
    {lbl_10_data_1F0, 2, 2, 3, 0},
    {lbl_10_data_204, 3, 3, 4, 0},
    {lbl_10_data_218, 4, 4, 5, 0},
    {lbl_10_data_22C, 5, 5, 5, 0},
    {lbl_10_data_240, 6, 6, 6, 0},
    {lbl_10_data_258, 7, 7, 7, 0},
    {lbl_10_data_26C, 8, 8, 7, 0},
    {lbl_10_data_280, 9, 9, 7, 0},
    {lbl_10_data_294, 10, 10, 8, 0},
    {lbl_10_data_2A8, 11, 11, 23, 0},
    {lbl_10_data_2BC, 62, 112, 22, 0},
    {lbl_10_data_2D4, 112, 162, 78, 0},
    {lbl_10_data_2E8, 162, 162, 104, 0},
    {lbl_10_data_2FC, 163, 163, 105, 0}
};

static const Entry defaultEntry = {NULL, 12, 62, 23, 0};

static const RodataEntry modelEntries[3] = {
    {1, 0, 0, 1},
    {11, 1, 1, 200},
    {12, 2, 52, 4}
};

static const unsigned char animationIndices[4] = {0, 2, 4, 0};

inline int getIndex(char* self) {
    int value = *(int*)(self + 0x138);
    int i;
    for (i = 0; i < 9; ++i) {
        if (lbl_10_rodata_304[i] >= value)
            break;
    }
    return i;
}

inline void setArg(Entry* dst, const Entry* src) {
    *(int*)&dst->first = *(int*)((const char*)src + 4);
}

inline int animByte(const unsigned char* table, int idx) {
    return table[idx];
}

extern "C" void fn_10_BDD8(char* self, void* resourceFile, void* otherResource) {
    int begin;
    int first;
    const RodataEntry* entry;
    void* allocator;
    int count;
    int j;
    const Entry* tbl = entries;
    int i;
    int state;
    int result;
    int r0_4;
    Entry e = defaultEntry;
    fn_10_C154(self, (void*)tbl, 0x10, resourceFile, NULL, 0);
    e.name = lbl_10_data_3C8[getIndex(self)];
    fn_10_C154(self, &e, 1, resourceFile, otherResource, 1);

    allocator = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2A);
    entry = modelEntries;
    for (i = 0; i < 3; i++, entry++) {
        count = entry->end - entry->begin;
        if (count <= 0) {
            count = 1;
        }
        first = entry->first;
        j = 0;
        begin = *((unsigned char*)entry + 1);
        for (; j < count; j++) {
            void* model = nw4r::g3d::ScnMdl::Construct(
                allocator, NULL, entry->argument,
                *(void**)(*(char**)(self + (first + j) * 4 + 0x13C) + 0x10));
            *(void**)(self + (begin + j) * 4 + 0x42C) = model;
        }
    }

    state = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    if (state >= 0 && state < 4) {
        result = 1;
    } else {
        result = 0;
    }
    if (result != 0) {
        result = 0;
    } else {
        if (state >= 4 && state < 0xc) {
            result = 1;
        } else {
            result = 0;
        }
        if (result != 0) {
            result = 1;
        } else {
            if (state >= 0xc && state < 0x10) {
                r0_4 = 1;
            } else {
                r0_4 = 0;
            }
            result = 3;
            if (r0_4 != 0) {
                result = 2;
            }
        }
    }
    fn_800B5854(*(void**)(self + 0x140),
                animByte(animationIndices, result), 0x18, 0, 0);
    fn_800B5854(*(void**)(self + 0x144), 1, 1, 0, 0);
}
