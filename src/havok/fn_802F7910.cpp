#pragma use_lmw_stmw on
#include <types.h>
#pragma force_active on

struct Value {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
};

struct Element {
    u8 tag;
    Value value;
};

struct Array {
    Element* data;
    s32 size;
    u32 capacity;
};

extern "C" void fn_8027CD94(void*, s32, s32);

inline void copyBack(Element* dst, const Element* src, int n) {
    for (int i = n - 1; i >= 0; --i) {
        dst[i] = src[i];
    }
}

extern "C" void fn_802F7910(Array* self, s32 index, const Array* other) {
    s32 count = other->size;
    s32 total = count + self->size;
    s32 tail = self->size - index;
    s32 capacity = self->capacity & 0x3fffffff;

    if (total > capacity) {
        if (capacity < total) {
            s32 doubled = capacity * 2;
            fn_8027CD94(self, total < doubled ? doubled : total, 20);
        }
    }

    s32 offset = index * 20;
    copyBack(self->data + index + count, self->data + index, tail);
    copyBack((Element*)((char*)self->data + offset), other->data, count);

    self->size = total;
}