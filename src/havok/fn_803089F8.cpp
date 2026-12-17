#include <types.h>
#pragma force_active on
struct Node { u32 pad[3]; u32 value; };
struct Pair { u32 first; u32 second; };
struct Vec { Pair* data; s32 size; u32 capacity; };
template <typename T>
struct Array {
    T* m_data;
    int m_size;
    int m_cap;
    int indexOf(const T& t) const {
        for (int i = 0; i < m_size; ++i) {
            if (m_data[i] == t) return i;
        }
        return -1;
    }
    void removeAt(int index) {
        m_size--;
        m_data[index] = m_data[m_size];
    }
};
struct Holder {
    u32 pad;
    Array<u16> vec;
};

static inline int findKey(char* base, u32 value, u16 key) {
    Holder* h = (Holder*)(base + (value & ~1u));
    return h->vec.indexOf(key);
}

static inline void removeKey(char* base, u32 value, u16 key) {
    Holder* h = (Holder*)(base + (value & ~1u));
    h->vec.removeAt(h->vec.indexOf(key));
}
extern "C" void fn_8027CE3C(Vec*, int);
extern "C" void fn_803089F8(char* base, Node* a, u32 key, Node* b, Vec* out) {
    u32 value = b->value;
    if (!(value & 1)) {
        if (out->size == (s32)(out->capacity & 0x3FFFFFFF)) fn_8027CE3C(out, 8);
        Pair* entry = &out->data[out->size++];
        entry->first = a->value;
        entry->second = b->value;
    } else {
        removeKey(base, value, (u16)key);
    }
}