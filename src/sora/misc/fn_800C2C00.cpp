#include <types.h>
#include <string.h>
#include <gf/gf_heap_manager.h>

#pragma force_active on

extern "C" void fn_800C2D50(const char**, const char**, void*);

struct StringData {
    u32 pad0;
    u32 pad4;
    u32 count;
    u32 padC;
    char* blob;
};

inline void sortPtrs(const char** ptrs, u32 count) {
    s8 compare = 0;
    fn_800C2D50(ptrs, ptrs + count, &compare);
}

extern "C" void* fn_800C2C00(StringData* self, Heaps::HeapType heapType) {
    const char** ptrs;

    if (!self->count) return 0;

    unsigned int i;
    const char** const table = (const char**)gfHeapManager::alloc(heapType, self->count * sizeof(*ptrs));
    ptrs = table;
    const char** cur;
    const char** scan;
    const char* str;
    u32 total;
    total = 0;
    i = 0;
    scan = table;
    for (; i < self->count; i++) {
        const char* entry = self->blob + total;
        *scan = entry;
        total += strlen(entry) + 1;
        scan++;
    }

    if (total == 0) {
        if (table) gfHeapManager::free(table);
        return 0;
    }

    sortPtrs(ptrs, self->count);

    char* buf = (char*)gfHeapManager::alloc(heapType, total);
    cur = ptrs;
    char* dest = buf;

    for (u32 i = 0; i < self->count; i++) {
        str = *cur;
        u32 len = strlen(str);
        u32 copyLen;
        if (len < 0x40) {
            copyLen = len;
        } else {
            copyLen = 0x40;
        }
        memcpy(dest, str, copyLen + 1);
        dest[copyLen] = 0;
        dest += copyLen + 1;
        cur++;
    }

    if (ptrs) gfHeapManager::free(ptrs);
    return buf;
}
