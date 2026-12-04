#include <types.h>
#pragma force_active on

extern "C" void fn_8027CD94(void* arr, s32 newCap, s32 elemSize);
extern "C" void fn_8030AC0C(void* sub, void* list, s32 mode, void** remapOut);
extern "C" void fn_8030D7C8(void* self, void* bits, s32 mode, u8* flag);

struct Vec4 {
    float x, y, z, w;
};

struct Entry {
    u16 a0;
    u16 a2;
    u16 a4;
    u16 a6;
    u16 a8;
    u16 aA;
    void* ptr;
};

struct Rec {
    u16 idx;
    u16 pad2;
    u16* arr;
    s32 count;
    u32 padC;
};

struct Args {
    s32** items;
    s32 count;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(u32 size) throw();
    virtual void slot4(void* p);

    u32 m_04;
    u32 m_08;
    u32 m_0C;
    u8* m_10;
    u32 m_14;
    u8* m_18;
    u8* m_1C;

    void* take(u32 size) {
        u8* p = m_10;
        u8* end = p + size;
        if (end <= m_1C) {
            m_10 = end;
            return p;
        }
        return slot3(size);
    }
};

extern Object_vptr_0* lbl_805A0EC8;
extern float lbl_805A4610;

class Class_804888F8 {
public:
    virtual void fn_8030A578();
    virtual void fn_80312920();
    virtual void fn_8030B884();
    virtual void fn_8030C454();
    virtual void fn_8030BFB8();

    u8 pad4[0x6C];
    Entry* list;
    s32 count;
    u32 cap;
    u8 sub7C[0xC];
    u8 sub88[0xC];
    u8 sub94[0xC];
    s32 recCount;
    u8 padA4[4];
    Rec* recs;
};

class Class_8028050C {
public:
    void* data __attribute__((aligned(8)));

    Class_8028050C() {}
    explicit Class_8028050C(void* p) : data(p) {}
    ~Class_8028050C() {
        u8* last = (u8*)data;
        Object_vptr_0* alloc = lbl_805A0EC8;
        alloc->m_10 = last;
        if (last == alloc->m_18) {
            alloc->slot4(last);
        }
    }
};

extern "C" void fn_8030D044(Class_804888F8* self, Args* arg, s32 mode) {
    u8 flag;
    Vec4 zv __attribute__((aligned(16)));
    s32 argCount;
    s32 n = self->count;
    s32 nb = n >> 3;
    s32 i;
    s32 k;
    s32 hi;
    s32 lo;
    u8* bits;
    u8* cur;
    u8* nxt;
    u32 size;
    u32 size2;
    void* rm;

    argCount = arg->count;
    size = ((((n >> 5) + 8) * 4) + 0x10) & ~0xF;
    cur = lbl_805A0EC8->m_10;
    nxt = cur + size;
    if (nxt <= lbl_805A0EC8->m_1C) {
        lbl_805A0EC8->m_10 = nxt;
        bits = cur;
    } else {
        bits = (u8*)lbl_805A0EC8->slot3(size);
    }

    zv.x = zv.y = zv.z = zv.w = lbl_805A4610;
    {
        Vec4* vp = (Vec4*)bits;
        s32 limit = nb >> 4;
        for (i = 0; i <= limit; i++, vp++) {
            *vp = zv;
        }
    }

    for (k = 0; k < argCount; k++) {
        s32 key = *arg->items[k];
        s32 index = key >> 5;
        u32 mask = 1u << (key & 31);
        ((u32*)bits)[index] ^= mask;
    }

    flag = 0;
    fn_8030D7C8(self, bits, mode, &flag);
    {
        Object_vptr_0* alloc = lbl_805A0EC8;
        alloc->m_10 = bits;
        if (bits == alloc->m_18) {
            alloc->slot4(bits);
        }
    }

    s32 cell = 0;
    for (k = 0; k < argCount; k++) {
        s32 index = *arg->items[k];
        self->list[index].ptr = &cell;
        *arg->items[k] = 0;
    }

    size2 = ((n * 4) + 0x10) & ~0xF;
    Class_8028050C local0(lbl_805A0EC8->take(size2));

    hi = n - 1;
    lo = 0;
    while (lo <= hi) {
        Entry* eh = self->list + hi;
        if (eh->ptr == &cell) {
            ((s32*)local0.data)[hi] = -1;
            hi--;
        } else {
            Entry* el = self->list + lo;
            if (el->ptr == &cell) {
                el->a0 = eh->a0;
                el->a2 = eh->a2;
                el->a4 = eh->a4;
                el->a6 = eh->a6;
                el->a8 = eh->a8;
                el->aA = eh->aA;
                el->ptr = eh->ptr;
                ((s32*)local0.data)[hi] = lo;
                ((s32*)local0.data)[lo] = -1;
                const u32& tag = reinterpret_cast<const u32&>(el->ptr);
                const u32 isMarker = tag & 1;
                if (!isMarker) {
                    *(s32*)el->ptr = lo;
                } else {
                    *(s16*)((u8*)self->recs + (tag & ~1u)) = (s16)lo;
                }
                hi--;
            } else {
                ((s32*)local0.data)[lo] = lo;
            }
            lo++;
        }
    }

    n = hi + 1;
    {
        s32 capRaw = self->cap & 0x3FFFFFFF;
        if (capRaw < n) {
            s32 newCap = capRaw * 2;
            fn_8027CD94(&self->list, n < newCap ? newCap : n, 0x10);
        }
    }
    self->count = n;

    fn_8030AC0C(self->sub7C, self->list, 0, &local0.data);
    fn_8030AC0C(self->sub88, self->list, 1, &local0.data);
    fn_8030AC0C(self->sub94, self->list, 2, &local0.data);

    if (self->recCount != 0) {
        s32 delta = argCount * 2;
        for (s32 k = 0; k < self->recCount; k++) {
            Rec* rec = &self->recs[k];
            Entry* en = self->list + rec->idx;
            en->a4 = (u16)(en->a4 - delta);
            en->a6 = (u16)(en->a6 - delta);
            for (s32 i = 0; i < rec->count; i++) {
                u16& index = rec->arr[i];
                index = (u16)((s32*)local0.data)[index];
            }
        }
    }

}
