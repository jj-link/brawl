#pragma force_active on
#pragma use_lmw_stmw on
#include <types.h>

class Class_80486390 {
public:
    virtual void fn_8027EC30();
    virtual void fn_8027E8DC();
    virtual void fn_8027E970();
    virtual void* fn_8027EB54(u32);
    virtual void fn_8027EBF4();
    u32 pad[3];
    char* current;
    u32 unk14;
    char* boundary;
    char* end;
};

extern "C" Class_80486390* lbl_805A0EC8;
extern "C" void fn_8027EABC(void*, void*, u32, int);
extern "C" void fn_8030FBA0(void*, void*, s32);

struct InputItem { char pad[0x14]; u32 index; };
struct Input { InputItem** data; s32 count; };
struct Object { char pad[0x70]; char* data; };

class Class_8030F90C {
public:
    void** data;
    s32 count;
    u32 capacity;
    Class_8030F90C() : data(0), count(0), capacity(0x80000000) {}
    void append(char* base, u32 index) { data[count++] = base + index * 16; }
    bool isOwned() const { return (capacity & 0x80000000) == 0; }
    void dealloc() { fn_8027EABC(lbl_805A0EC8, data, capacity * 4, 0x15); }
    ~Class_8030F90C() {
        if (isOwned()) dealloc();
    }
};

class Class_8030F998 : public Class_8030F90C {
public:
    char* saved;
    Class_8030F998(s32 n) {
        u32 size = (n * 4 + 0x10) & ~15u;
        Class_80486390* heap = lbl_805A0EC8;
        char* p = heap->current;
        char* next = p + size;
        if (next <= heap->end)
            heap->current = next;
        else
            p = (char*)heap->fn_8027EB54(size);
        data = (void**)p;
        capacity = n | 0x80000000;
        saved = p;
    }
    ~Class_8030F998() {
        char* p = saved;
        Class_80486390* heap = lbl_805A0EC8;
        heap->current = p;
        if (p == heap->boundary)
            heap->fn_8027EBF4();
    }
};

static inline void appendItems(Class_8030F998& out, Input* in, Object* obj) {
    s32 i = 0;
    s32 j = 0;
    while (i < in->count) {
        InputItem* item = in->data[j++];
        ++i;
        out.data[out.count++] = obj->data + item->index * 16;
    }
}

extern "C" void fn_8030FA54(Object* __restrict arg0, Input* __restrict arg1, s32 arg2) {
    s32 n = arg1->count;
    Class_8030F998 local0(n);
    appendItems(local0, arg1, arg0);
    fn_8030FBA0(arg0, &local0, arg2);
}
