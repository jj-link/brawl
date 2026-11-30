#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(unsigned int);
    virtual void slot4(void* = 0, void* = 0);
};

struct Heap {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(unsigned int);
    virtual void slot4();

    char pad[12];
    char* current;
    char* end;
    char* boundary;
    char* limit;
};

extern "C" void fn_8027EABC(void*, void*, unsigned int, int);
struct Heap;
extern Heap* lbl_805A0EC8;

struct Self;
struct Array {
    void append(Self* self);
    void* data;
    int size;
    int capacity;
    char* saved;
    unsigned int isUnowned() const { return capacity & 0x80000000; }
    void dealloc() { fn_8027EABC(lbl_805A0EC8, data, capacity << 3, 0x15); }
};

struct Self {
    char pad[0x54];
    Object_vptr_0* object;
    unsigned char* target;
    char pad2[0x288];
    int count;
};

extern Heap* lbl_805A0EC8;

extern "C" void fn_802CAFC0(unsigned char*, void*, int);
inline void Array::append(Self* self) {
    if (size) fn_802CAFC0(self->target, data, size);
}
extern "C" void fn_8027EABC(void*, void*, unsigned int, int);

extern "C" void fn_802F86E4(Self* self, char* arg) {
    int count = self->count;
    Array a;
    a.data = 0;
    a.size = 0;
    a.capacity = 0x80000000;

    unsigned int bytes = (count * 8 + 16) & ~15;
    char* p = lbl_805A0EC8->current;
    char* next = p + bytes;
    if (next <= lbl_805A0EC8->limit) {
        lbl_805A0EC8->current = next;
    } else {
        p = (char*)lbl_805A0EC8->slot3(bytes);
    }

    a.data = p;
    a.capacity = count | 0x80000000;
    a.saved = p;
    self->object->slot4(arg + 0x30, &a);

    if (a.size) { unsigned long long pair = *(unsigned long long*)&a; fn_802CAFC0(self->target, (void*)(unsigned int)(pair >> 32), (int)pair); }

    char* saved = a.saved;
    Heap* heap = lbl_805A0EC8;
    heap->current = saved;
    if (saved == heap->boundary) {
        heap->slot4();
    }

    if (!a.isUnowned()) {
        a.dealloc();
    }
}
