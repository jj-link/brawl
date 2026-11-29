#include <types.h>
#pragma force_active on

extern "C" int __cntlzw(unsigned int);

struct Array {
    void** data;
    s32 count;
    u32 raw;
    u32 saved;
    u32 isUnowned() const { return raw & 0x80000000; }
    void** begin() const { return data; }
    s32 size() const { return count; }
};

struct ArrayHeader {
    void** data;
    s32 count : 32;
};
struct ArrayWords {
    u32 data : 32;
    s32 count : 32;
};
struct TableView {
    u8 pad[0x58];
    u32 table : 32;
};
struct Heap {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual u32 slot3(u32 size);
    virtual void slot4();
    virtual void slot5(Array* a, Array* b);
    virtual void slot6();
    virtual void slot7(void** arr, s32 count, void* self, s8* flag);
    u16 flag4;
    u16 pad6;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
};

struct Self {
    char pad0[0x8];
    Heap* obj8;
    char pad1[0x54 - 0xC];
    Heap* obj54;
    void* obj58;
    char pad2[0x78 - 0x5C];
    s32 pending;
    s32 counter;
    char pad80[4];
    s8 flag84;
    char pad3[0x2E4 - 0x85];
    s32 cnt2e4;
};

struct CounterView {
    char pad[0x7c];
    s32 counter;
};

struct Msg {
    s8 type;
    void** arr;
    s16 count;
};

struct Entry4 {
    const char* name;
    u32 time;
    u32 unused8;
    const char* name2;
};

struct Entry3 {
    const char* name;
    u32 time;
    u32 unused8;
};

struct Timer4 {
    u32 unused0;
    Entry4* current;
    u32 unused8;
    Entry4* end;
    u32 unused10[2];
};

struct Timer3 {
    u32 unused0;
    Entry3* current;
    u32 unused8;
    Entry3* end;
    u32 unused10[2];
};

extern "C" {
void fn_802EFF2C(void*, void*);
void fn_802CAFC0(void*, void*, s32);
void fn_8027EABC(void*, void*, u32, s32);
void fn_802E3D50(void*);
void fn_802EFE70(void*);
void fn_802F0668(void*);
void fn_802F3C88(void*, void*);
void fn_802F880C(void*, void*);
}

extern Timer4 lbl_80532448;
extern char lbl_80413438[];
extern Heap* lbl_805A0EC8;

inline void timerBlock(int offset) {
    Timer3* tm = (Timer3*)&lbl_80532448;
    u32 e = (u32)tm->end;
    Entry3* en_ = tm->current;
    signed char c = (signed char)((e << __cntlzw(e ^ (u32)en_)) >> 31);
    if (((u32)(-c | c) >> 31) != 0) {
        en_->name = lbl_80413438 + offset;
        register u32 tb;
        asm { mftb tb }
        en_->time = tb;
        tm->current = en_ + 1;
    }
}
#define TIMER_BLOCK(ty, en, str) timerBlock(str);

inline void startTimer() {
    Timer4* tm = &lbl_80532448;
    u32 e = (u32)tm->end;
    Entry4* en_ = tm->current;
    signed char c = (signed char)((e << __cntlzw(e ^ (u32)en_)) >> 31);
    if (((u32)(-c | c) >> 31) != 0) {
        en_->name = lbl_80413438 + 0x104;
        en_->name2 = lbl_80413438 + 0x112;
        register u32 tb;
        asm { mftb tb }
        en_->time = tb;
        tm->current = en_ + 1;
    }
}

extern "C" void fn_802ECDE8(Self* self, void** arr, s32 count) {
    Msg msg;
    Array a;
    Array b;
    s8 flag;

    if (count < 1) {
        return;
    }

    if (((const CounterView*)self)->counter != 0) {
        msg.type = 7;
        msg.arr = arr;
        msg.count = (s16)count;
        fn_802EFF2C(self, &msg);
        return;
    }

    self->counter = self->counter + 1;
    startTimer();

    flag = 1;
    self->obj8->slot7(arr, count, self, &flag);

    a.data = 0;
    a.count = 0;
    a.raw = 0x80000000u;
    {
        u32 size = ((u32)count * 4u + 0x10u) & 0xFFFFFFF0u;
        Heap* heap = lbl_805A0EC8;
        char* base = (char*)heap->f10;
        if (base + size <= (char*)heap->f1c) {
            heap->f10 = (u32)(base + size);
        } else {
            base = (char*)heap->slot3(size);
        }
        a.data = (void**)base;
        a.raw = (u32)count | 0x80000000u;
        a.saved = (u32)base;
    }

    {
        void** it = arr;
        void** end = (void**)((char*)arr + (count << 2));
        while (it != end) {
            void* elem = *it;
            if (*(u32*)((char*)elem + 0x1C) != 0)
                a.data[a.count++] = (char*)elem + 0x30;
            ++it;
        }
    }

    TIMER_BLOCK(Timer3, Entry3, 0x121)

    {
        s32 num = self->cnt2e4;
        b.data = 0;
        b.count = 0;
        b.raw = 0x80000000u;
        u32 size = ((u32)num * 8u + 0x10u) & 0xFFFFFFF0u;
        Heap* heap = lbl_805A0EC8;
        u32 base = heap->f10;
        u32 limit = heap->f1c;
        u32 next = base + size;
        if (next <= limit) {
            heap->f10 = next;
        } else {
            base = heap->slot3(size);
        }
        b.data = (void**)base;
        b.raw = (u32)num | 0x80000000u;
        b.saved = base;
    }

    self->obj54->slot5(&a, &b);

    timerBlock(0x12e);
    unsigned long long packed = ((unsigned long long)(u32)b.count << 32) | (u32)b.data;
    fn_802CAFC0(self->obj58, (void*)(u32)packed, (s32)(packed >> 32));

    {
        u32 mark = b.saved;
        Heap* heap = lbl_805A0EC8;
        heap->f10 = mark;
        if (mark == heap->f18) {
            heap->slot4();
        }
        if (!b.isUnowned()) {
            fn_8027EABC(lbl_805A0EC8, (void*)b.data, b.raw << 3, 0x15);
        }
    }

    {
        u32 mark = a.saved;
        Heap* heap = lbl_805A0EC8;
        heap->f10 = mark;
        if (mark == heap->f18) {
            heap->slot4();
        }
        if (!a.isUnowned()) {
            fn_8027EABC(lbl_805A0EC8, (void*)a.data, a.raw << 2, 0x15);
        }
    }

    TIMER_BLOCK(Timer3, Entry3, 0x13a)

    {
        void** it = arr;
        void** end = arr + count;
        while (it != end) {
            fn_802F3C88(self, *it);
            fn_802E3D50(*it);
            fn_802F880C(self, *it);
            Heap* obj = (Heap*)*it;
            if (obj->flag4 == 0) {
                obj->slot4();
            }
            fn_802F0668(*it);
            it = it + 1;
        }
    }

    TIMER_BLOCK(Timer3, Entry3, 0x62)

    if (--self->counter == 0) {
        if (self->pending != 0) {
            signed char f = self->flag84;
            if (((u32)(-f | f) >> 31) == 0) {
                fn_802EFE70(self);
            }
        }
    }
}
