#include <nw4r/ut/ut_LinkList.h>
#include <revolution/OS/OSMutex.h>
#include <types.h>

#pragma force_active on

using namespace nw4r::ut;

extern "C" {
void fn_801CAD08(void*);
void fn_801C8900(int*);
void* fn_801C8920(void*, int);
void fn_801C8978(int*);
void* fn_801C8998(void*, int);
void fn_801C89F0(int*);
void* fn_801C8A10(void*, int);

void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __destroy_arr(void*, void (*)(void*, int), unsigned long, unsigned long);
void fn_8015C2BC(void*, LinkListNode**);
void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(
    void*, LinkListNode**, LinkListNode*);
}

struct List {
    unsigned int size;
    LinkListNode* next;
    LinkListNode* prev;
};

struct Object {
    char pad[0x30];
    unsigned int count;
    void* items;
    char pad2[4];
    List a;
    OSMutex ma;
    char p3[4];
    List b;
    OSMutex mb;
    char p4[4];
    List c;
    OSMutex mc;
};

template <int N>
struct Ctors;
template <>
struct Ctors<0> {
    static void* ctor() { return (void*)fn_801C8900; }
    static void* dtor() { return (void*)fn_801C8920; }
};
template <>
struct Ctors<1> {
    static void* ctor() { return (void*)fn_801C8978; }
    static void* dtor() { return (void*)fn_801C8998; }
};
template <>
struct Ctors<2> {
    static void* ctor() { return (void*)fn_801C89F0; }
    static void* dtor() { return (void*)fn_801C8A10; }
};

template <int N>
inline void Sort(List* self, OSMutex* m) {
    if (self->size >= 2) {
        OSMutex* mutex;
        List lists[128];
        LinkListNode* iterators[4];
        __construct_array(lists, (void (*)(void*))Ctors<N>::ctor(),
                          (void (*)(void*))Ctors<N>::dtor(), 12, 128);
        mutex = m;
        OSLockMutex(mutex);
        int k;
        List* current;
        while (self->size != 0) {
            List* first = (List*)self->next;
            iterators[0] = (LinkListNode*)first;
            fn_8015C2BC(self, &iterators[0]);
            int value = *(unsigned char*)((char*)first - 0x44) +
                        *(int*)((char*)first - 0x78);
            int index = value > 127 ? 127 : (value < 0 ? 0 : value);
            List* list = &lists[index];
            iterators[1] = (LinkListNode*)((char*)list + 4);
            Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(
                list, &iterators[1], (LinkListNode*)first);
        }
        for (k = 0, current = lists; k < 128; k++, current++) {
            if (current->size != 0) {
                while (current->size != 0) {
                    LinkListNode* node = current->next;
                    iterators[2] = node;
                    fn_8015C2BC(current, &iterators[2]);
                    iterators[3] = (LinkListNode*)&self->next;
                    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(
                        self, &iterators[3], node);
                }
            }
        }
        OSUnlockMutex(mutex);
        __destroy_arr(lists, (void (*)(void*, int))Ctors<N>::dtor(), 12, 128);
    }
}

static inline void Step0(Object* self) {
    unsigned int offset;
    int k;
    k = 0;
    offset = 0;
    while (k < self->count) {
        fn_801CAD08((char*)self->items + offset);
        offset += 0x60;
        k++;
    }
    Sort<0>(&self->a, &self->ma);
}

extern "C" void fn_801C92E4(Object* self) {
    Step0(self);
    Sort<1>(&self->b, &self->mb);
    Sort<2>(&self->c, &self->mc);
}
