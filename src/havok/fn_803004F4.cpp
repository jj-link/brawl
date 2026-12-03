#pragma use_lmw_stmw on
#include <types.h>
#pragma force_active on

struct Array {
    s32* data;
    s32 size;
    u32 capacity;
};

extern "C" void fn_8027CD94(void*, s32, s32);

inline void copyBack(s32* dst, const s32* src, int n) {
    for (int i = n - 1; i >= 0; --i) {
        dst[i] = src[i];
    }
}

extern "C" void fn_803004F4(Array* a, s32 pos, const Array* b) {
    s32* src;
    s32 count, newSize, tail, capacity;
    s32* dst;
    s32 doubled;

    count = b->size;
    newSize = count + a->size;
    tail = a->size - pos;
    capacity = a->capacity & 0x3fffffff;

    if (newSize > capacity) {
        if (capacity < newSize) {
            doubled = capacity * 2;
            fn_8027CD94(a, newSize < doubled ? doubled : newSize, 4);
        }
    }

    copyBack(a->data + pos + count, src = a->data + pos, tail);
    copyBack(a->data + pos, b->data, count);
    a->size = newSize;
}
