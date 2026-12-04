#include <types.h>
#include <new>
#pragma force_active on
#pragma exceptions on

struct Pair { u16 a, b; };
struct Array {
    Pair* data;
    int count;
    u32 capacity;
    Array(Pair* p, int n) {
        try {
            data = p;
            count = 0;
            capacity = n | 0x80000000;
        } catch (...) {
            throw;
        }
    }
    void append(const Pair& p) { data[count++] = p; }
};
struct Input { u16 a,b,c,d,e,f; };
struct Inputs { Input** data; int count; u32 capacity; };
struct Context {
    char pad[0x7c];
    Array a,b,c;
};
extern "C" void fn_8030CE84(Pair*, int);

inline void initArrays(Array* output, Pair* buffer, int capacity) {
    new (output) Array(buffer, capacity);
    new (output + 1) Array(buffer + capacity, capacity);
    new (output + 2) Array(buffer + capacity * 2, capacity);
}

inline void run(Context* self, Inputs* input, Array* output, Pair* buffer, int capacity) {
    initArrays(output, buffer, capacity);
    int n = input->count;
    Pair* p = &output[0].data[output[0].count++];
    p->a = 0;
    Input** it = input->data;
    --n;
    p->b = 0;
    p = &output[1].data[output[1].count++];
    p->a = 0;
    p->b = 0;
    p = &output[2].data[output[2].count++];
    p->a = 0;
    p->b = 0;
    while (n >= 0) {
        --n;
        output[0].append(self->a.data[(*it)->e]);
        output[0].append(self->a.data[(*it)->f]);
        output[1].append(self->b.data[(*it)->a]);
        output[1].append(self->b.data[(*it)->c]);
        output[2].append(self->c.data[(*it)->b]);
        output[2].append(self->c.data[(*it)->d]);
        ++it;
    }
    int i = 0;
    Array* a = output;
    for (; i < 3; ++a, ++i)
        fn_8030CE84(a->data + 1, a->count - 1);
    p = &output[0].data[output[0].count++];
    p->a = 0xfffc;
    p->b = 0;
    p = &output[1].data[output[1].count++];
    p->a = 0xfffc;
    p->b = 0;
    p = &output[2].data[output[2].count++];
    p->a = 0xfffc;
    p->b = 0;
}

extern "C" void fn_8030FBA0(Context* self, Inputs* __restrict input, Array* output) {
    Pair* buffer = (Pair*)(output + 3);
    int capacity = input->count * 2 + 2;
    run(self, input, output, buffer, capacity);
}
