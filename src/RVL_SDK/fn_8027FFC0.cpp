#include <types.h>
#pragma force_active on

extern "C" void fn_8027CD94(void*, int, int);

struct Array {
    int* data;
    int size;
    int capacity;
    inline void reserve(int n) {
        int cap = capacity & 0x3FFFFFFF;
        if (cap < n) {
            int doubled = cap * 2;
            fn_8027CD94(this, n < doubled ? doubled : n, 4);
        }
    }
    inline void setSizeUnchecked(int n) { size = n; }
    inline int& operator[](int i) { return data[i]; }
    inline int& get(int i) { return data[i]; }
};

struct Wrapper {
    Array* arr;
    inline void fill(int n, int v) { for (int k = 0; k < n; k++) (*arr)[k] = v; }
};

extern "C" Wrapper* fn_8027FFC0(Wrapper* self, Array* array, int count)
{
    self->arr = array;
    array->reserve(count);
    array->setSizeUnchecked(count);
    for (int k = 0; k < count; k++) (*self->arr)[k] = -1;
    return self;
}
