#include <types.h>
#pragma force_active on
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_unroll_loops on

extern "C" void fn_8027CD94(void*, s32, s32);
extern "C" void fn_8027EABC(void*, void*, u32, s32);
extern "C" void* fn_8027EA20(void*, u32, s32);
extern "C" void* fn_802C05C8();

class Object_vptr_0 {
public:
    virtual u32 slot0(void*, Object_vptr_0**, s32, void*, u32);
    virtual void slot1();
    virtual u32 slot2();
    virtual void slot3();
    virtual Object_vptr_0* slot4(u32, void*);
    virtual void slot5();
    virtual void slot6();
};

class Heap {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual u8* slot3(u32);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();

    u32 pad04[3];
    u8* cur;
    u8* pad14;
    u8* mark;
    u8* limit;

    inline u8* take(u32 bytes) {
        u8* saved = cur;
        u8* next = saved + bytes;
        return next <= limit ? (cur = next, saved) : slot3(bytes);
    }
};

extern Heap* lbl_805A0EC8;

typedef u32 Key;
typedef s32 Count;

struct Elem {
    Key key;
    u32 unk04;
    Object_vptr_0* obj;
};

struct KeyArr {
    Key* keys;
    Count size;
    Count getSize() const { return size; }
};

struct Arg4;
typedef Object_vptr_0* (*CreateFn)(
    Object_vptr_0**, Object_vptr_0**, Arg4*, s32
);

struct FactoryTable {
    u8 pad000[0x190];
    u8 first[0x400];
    u8 second[0x400];
    struct {
        CreateFn create;
        u8 pad04[0x10];
    } entries[1];
};

struct Arg4 {
    FactoryTable* unk00;
    Object_vptr_0* unk04;
    u32 pad08;
    s8 unk0C;
};

struct Arg6 {
    void* unk00;
    Object_vptr_0* unk04;
    u32 unk08;
    u8 pad0C[0x14];
    u8 extra[1];
};

static inline s32 maxCapacity(s32 n, s32 doubled) {
    if (n < doubled) {
        const s32 result = doubled;
        return result;
    }
    return n;
}

class Class_802A3AA0 {
public:
    Elem* data;
    Count size;
    u32 raw;

    Class_802A3AA0() {
        const s32 zero = 0;
        data = (Elem*)zero;
        size = zero;
        raw = 0x80000000;
    }

    s32 capacity() const {
        return raw & 0x3FFFFFFF;
    }

    void resize(s32 n) {
        const s32 cap = capacity();
        if (cap < n) {
            s32 doubled = cap * 2;
            fn_8027CD94(this, maxCapacity(n, doubled), 0xC);
        }
        size = n;
    }

    ~Class_802A3AA0() {
        if (!(raw & 0x80000000)) {
            s32 capacity = this->capacity();
            Heap* heap = lbl_805A0EC8;
            Elem* elems = data;
            fn_8027EABC(heap, elems, capacity * sizeof(Elem), 0x15);
        }
    }
};

class Class_802A5860 : public Class_802A3AA0 {
public:
    u8* mark;

    Class_802A5860(Count count) {
        const unsigned int bytes = count * sizeof(Elem) + 0x10;
        Heap* heap = lbl_805A0EC8;
        u8* mem = heap->take(bytes & ~0xFu);
        data = (Elem*)mem;
        raw = count | 0x80000000;
        mark = mem;
    }

    ~Class_802A5860() {
        u8* v = mark;
        Heap* heap = lbl_805A0EC8;
        heap->cur = v;
        if (v == heap->mark) {
            heap->slot4();
        }
    }
};

static inline void makeObject(Elem* out, Object_vptr_0** arg2, Object_vptr_0** pp,
    Arg4* arg4, s32 arg5, s32 arg3, void* root, u32 key) {
    s8 s = (s8)(arg4->unk04->slot0(arg4, arg2, arg3, root, key) >> 24);
    if (((u32)(-s | s) >> 31) != 0) {
        FactoryTable* table = arg4->unk00;
        u32 idx = (*arg2)->slot2();
        u32 s2 = (*pp)->slot2();
        s8 c = arg4->unk0C;
        u8* map = ((u32)(-c | c) >> 31) ? table->second : table->first;
        u8 b = ((u8*)(s2 + (u32)map))[idx << 5];
        out->obj = table->entries[b].create(arg2, pp, arg4, arg5);
    } else {
        out->obj = (Object_vptr_0*)fn_802C05C8();
    }
}

static inline void copyEntries8(const Elem* cp, Elem* dst, s32 n) {
    for (u32 i = 0; (s32)i < n; ++i) {
        dst[i] = cp[i];
    }
}

extern "C" void fn_802A52F0(
    Class_802A3AA0* arg0,
    KeyArr* arg1,
    Object_vptr_0** arg2,
    s32 arg3,
    Arg4* arg4,
    s32 arg5,
    Arg6* arg6
) {
    Count count = arg1->getSize();
    Elem* srcEnd;
    Key* keysEnd;
    Elem* src;
    Key* keys;
    src = arg0->data;
    keys = arg1->keys;
    srcEnd = src + arg0->size;
    keysEnd = keys + arg1->size;

    Class_802A5860 local(count);
    local.resize(arg1->size);
    Elem* out = local.data;

    while (src != srcEnd && keys != keysEnd) {
        u32 kk = *keys;
        if (kk == src->key) {
            *out = *src;
            keys++;
            src++;
            out++;
        } else if (kk < src->key) {
            Object_vptr_0* res =
                ((Object_vptr_0*)((char*)arg6->unk00 + 0xC))
                    ->slot4(kk, arg6->extra);
            arg6->unk08 = kk;
            arg6->unk04 = res;

            Object_vptr_0** pp = &arg6->unk04;
            makeObject(out, arg2, pp, arg4, arg5, arg3, arg6->unk00, *keys);

            out->key = *keys;
            keys++;
            out++;
        } else {
            Object_vptr_0* o = src->obj;
            if (o != 0) {
                o->slot6();
            }
            src++;
        }
    }

    while (src != srcEnd) {
        Object_vptr_0* o = src->obj;
        if (o != 0) {
            o->slot6();
        }
        src++;
    }

    Object_vptr_0** pp = &arg6->unk04;
    while (keys != keysEnd) {
        u32 kk = *keys;
        Object_vptr_0* res =
            ((Object_vptr_0*)((char*)arg6->unk00 + 0xC))
                ->slot4(kk, arg6->extra);
        arg6->unk04 = res;
        arg6->unk08 = kk;

        makeObject(out, arg2, pp, arg4, arg5, arg3, arg6->unk00, *keys);

        out->key = *keys;
        keys++;
        out++;
    }

    const s32 cap0 = arg0->capacity();
    if (cap0 < local.size) {
        if (!(arg0->raw & 0x80000000)) {
            fn_8027EABC(lbl_805A0EC8, arg0->data, cap0 * 0xC, 0x15);
        }
        arg0->data = (Elem*)fn_8027EA20(lbl_805A0EC8, local.size * 0xC, 0x15);
        arg0->raw = local.size | (arg0->raw & 0x40000000);
    }

    s32 n = local.size;
    arg0->size = n;
    const Elem* cp = local.data;
    Elem* dst = arg0->data;
    copyEntries8(cp, dst, n);
}
