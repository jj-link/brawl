#include <types.h>

#pragma force_active on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_common_subs off

class Heap;
extern "C" Heap* lbl_805A0EC8;
extern "C" void fn_8027EABC(void*, void*, u32, s32);

struct Array {
    void** data;
    s32 size;
    u32 capacity;
    void* saved;

    u32 isUnowned() const {
        return capacity & 0x80000000;
    }

    void dealloc4() {
        fn_8027EABC(lbl_805A0EC8, data, capacity * 4, 0x15);
    }

    void dealloc8() {
        fn_8027EABC(lbl_805A0EC8, data, capacity * 8, 0x15);
    }
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(Array* a, Array* b);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();

    u16 field4;
    u16 pad6;
    void* field8;
};

class Heap {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(u32 size);
    virtual void slot4();

    u8 pad4[0xc];
    u8* current;
    u8* pad14;
    u8* start;
    u8* end;

    u32 take(u32 size) {
        u32 top = (u32)current;
        u32 next = top + size;
        if (next <= (u32)end)
            current = (u8*)next;
        else
            top = (u32)slot3(size);
        return top;
    }
};

struct Context {
    u8 pad0[0x54];
    Object_vptr_0* manager;
    void* field58;
    u8 pad5c[0x1c];
    s32 pending;
    s32 depth;
    s32 depth2;
    s8 flag;
    u8 pad85[0x47];
    Object_vptr_0** objects;
    s32 count;
    u8 padd4[0x210];
    s32 capacity;
};

struct Message {
    u8 type;
    void* objects;
    s16 count;
};

extern "C" Heap* lbl_805A0EC8;
extern "C" void fn_802EFF2C(Context*, Message*);
extern "C" void fn_802F3F70(Context*, Object_vptr_0*);
extern "C" void fn_802E8498(Object_vptr_0*);
extern "C" void fn_802CAFC0(void*, void*, s32);
extern "C" void fn_8027EABC(void*, void*, u32, s32);
extern "C" void fn_802F0668(Object_vptr_0*);
extern "C" void fn_802EFE70(Context*);

inline void restoreTop(u8* saved) {
    Heap* heap = lbl_805A0EC8;
    heap->current = saved;
    if (saved == heap->start)
        heap->slot4();
}

inline s32 findIndex(Context* self, Object_vptr_0* obj) {
    s32 j = 0;
    while (j < self->count) {
        if (self->objects[j] == obj) return j;
        j++;
    }
    return -1;
}

extern "C" void fn_802EE0F8(Context* self, void** objects, s32 count) {
    if (((const s32*)self)[0x7c / 4] + self->depth2 != 0) {
        Message msg;
        msg.objects = objects;
        msg.type = 0x10;
        msg.count = count;
        fn_802EFF2C(self, &msg);
        return;
    }

    self->depth = self->depth + 1;

    Array a;
    a.data = 0;
    a.size = 0;
    a.capacity = 0x80000000;

    u32 bytes = (count * 4 + 0x10) & ~0xF;
    Heap* heap = lbl_805A0EC8;
    u8* p = (u8*)heap->take(bytes);
    u8* next;
    a.data = (void**)p;
    a.capacity = count | 0x80000000;
    a.saved = p;

    s32 index = 0;
    while (index < count) {
        Object_vptr_0* obj = (Object_vptr_0*)objects[index];
        a.data[a.size++] = (u8*)obj + 0x30;
        fn_802F3F70(self, obj);
        fn_802E8498(obj);
        index++;
    }

    s32 capacity = self->capacity;
    Array b;
    b.data = 0;
    b.size = 0;
    b.capacity = 0x80000000;

    bytes = (capacity * 8 + 0x10) & ~0xF;
    heap = lbl_805A0EC8;
    p = heap->current;
    next = p + bytes;
    if (next <= heap->end) {
        heap->current = next;
    } else {
        p = (u8*)heap->slot3(bytes);
    }
    b.data = (void**)p;
    b.capacity = capacity | 0x80000000;
    b.saved = p;

    self->manager->slot5(&a, &b);
    long long pair = (u32)b.size | ((unsigned long long)(u32)b.data << 32);
    fn_802CAFC0(self->field58, (void*)(u32)(pair >> 32), (s32)pair);

    restoreTop((u8*)b.saved);
    if (!b.isUnowned())
        b.dealloc8();

    index = 0;
    while (index < count) {
        Object_vptr_0* obj = (Object_vptr_0*)objects[index];
        obj->field8 = 0;

        s32 j = findIndex(self, obj);
        --self->count;
        self->objects[j] = self->objects[self->count];

        if (obj->field4 == 0)
            obj->slot11();

        fn_802F0668(obj);
        index++;
    }

    if (--self->depth == 0 && self->pending != 0) {
        signed char v = self->flag;
        if (((u32)(-v | v) >> 31) == 0)
            fn_802EFE70(self);
    }

    restoreTop((u8*)a.saved);
    if (!a.isUnowned())
        a.dealloc4();
}
