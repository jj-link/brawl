#include <types.h>

#pragma force_active on
#pragma opt_common_subs off
#pragma opt_strength_reduction off

class Heap {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* alloc(u32 size);
    virtual void reset();
    virtual void v5();

    u32 m_04;
    u32 m_08;
    u32 m_0C;
    u32 cur;
    u32 m_14;
    u32 mark;
    u32 limit;
};

class Item {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3();
    virtual void slot4();
    virtual void slot5(void* buf);

    u32 m_04;
    void* owner;
    u8 pad_0C[0x18];
    void* cached;
    u8 pad_28[0x8];
};

class Visitor {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(void* a, void* b, void* c);
    virtual void slot4();
    virtual void slot5();
};

struct Buf {
    void* ptr;
    s32 count;
    u32 flag;
    u32 saved;

    u32 isUnowned() const { return flag & 0x80000000; }
    void dealloc(int shift);
};

struct Msg {
    s8 flag;
    void* ptr;
    s16 cnt;
};

struct Owner {
    u8 pad_00[0x54];
    Visitor* unk54;
    void* unk58;
    u8 pad_5C[0x10];
    u32 unk6C;
    u8 pad_70[0x8];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s8 unk84;
    u8 pad_85[0x47];
    void** unkCC;
    union {
        struct {
            s32 used;
            u32 capacityAndFlags;
        } arraySize;
        u64 sizeAndCapacity;
    };
    u8 pad_D8[0x2E4 - 0xD8];
    s32 unk2E4;
};

extern Heap* lbl_805A0EC8;

extern "C" {
void fn_8027CE3C(void* arr, int n);
void fn_8027EABC(void* heap, void* ptr, u32 size, int align);
void fn_802CAEE8(void* table, void* pair, int count, void* test);
void fn_802E8584(void* item);
void fn_802EFE70(void* owner);
void fn_802EFF2C(void* owner, s8* msg);
void fn_802F064C(void* item);
void fn_802F3E78(void* owner, void* item);
}

inline void Buf::dealloc(int shift) {
    fn_8027EABC(lbl_805A0EC8, ptr, flag << shift, 0x15);
}

static inline void* heapAlloc(u32 size) {
    Heap* h = lbl_805A0EC8;
    u32 cur = h->cur;
    void* p = (void*)cur;
    u32 end = cur + size;
    if (end <= h->limit) {
        h->cur = end;
    } else {
        p = h->alloc(size);
    }
    return p;
}

static inline void heapRestore(u32 saved) {
    Heap* h = lbl_805A0EC8;
    h->cur = saved;
    if (saved == h->mark) {
        h->reset();
    }
}

static inline void process(Owner* self, Item** items, s32 count, Buf& b1, Buf& b2) {
    Item* item;
    s32 i;

    for (i = 0; i < count; i++) {
        item = items[i];
        if (item->cached == 0) {
            item->cached = item->slot3();
        }
        item->owner = self;
        ((void**)b1.ptr)[i] = (u8*)item + 0x30;
        item->slot5((u8*)b2.ptr + i * 32);
        fn_802F064C(item);
        u64 fields = ((u64)(self->arraySize.capacityAndFlags & 0x3FFFFFFF) << 32) | (u32)self->arraySize.used;
        if ((s32)fields == (s32)(fields >> 32)) {
            fn_8027CE3C(&self->unkCC, 4);
        }
        self->unkCC[self->arraySize.used++] = item;
        fn_802F3E78(self, item);
        fn_802E8584(item);
    }
}

extern "C" void fn_802EDBF0(Owner* arg0, Item** arg1, s32 arg2) {
    Owner* self = arg0;
    Item** items = arg1;
    s32 count = arg2;

    if ((((const int*)self)[0x7C / 4] + self->unk80) != 0) {
        Msg msg;
        msg.flag = 0xF;
        msg.ptr = items;
        msg.cnt = (s16)count;
        fn_802EFF2C(self, &msg.flag);
        return;
    }
    self->unk7C++;

    Buf b1;
    Buf b2;
    Buf b3;

    b1.ptr = 0;
    b1.count = 0;
    b1.flag = 0x80000000;
    b1.ptr = heapAlloc((((u32)count << 2) + 0x10) & ~0xFU);
    b1.flag = (u32)count | 0x80000000;
    b1.saved = (u32)b1.ptr;

    b2.ptr = 0;
    b2.count = 0;
    b2.flag = 0x80000000;
    b2.ptr = heapAlloc((((u32)count << 5) + 0x10) & ~0xFU);
    b2.flag = (u32)count | 0x80000000;
    b2.saved = (u32)b2.ptr;
    b2.count = count;
    b1.count = count;

    process(self, items, count, b1, b2);

    s32 n3 = self->unk2E4;
    b3.ptr = 0;
    b3.count = 0;
    b3.flag = 0x80000000;
    b3.ptr = heapAlloc((((u32)n3 << 3) + 0x10) & ~0xFU);
    b3.flag = (u32)n3 | 0x80000000;
    b3.saved = (u32)b3.ptr;

    self->unk54->slot3(&b1, &b2, &b3);

    u32 t = self->unk6C;
    if (t != 0) {
        t += 8;
    }
    long long pair = (u32)b3.count | ((unsigned long long)(u32)b3.ptr << 32);
    fn_802CAEE8(self->unk58, (void*)(u32)(pair >> 32), (s32)pair, (void*)t);

    s32 t7c = self->unk7C - 1;
    self->unk7C = t7c;
    if (t7c == 0 && self->unk78 != 0 &&
        ((u32)(-(s32)self->unk84 | (s32)self->unk84) >> 31) == 0) {
        fn_802EFE70(self);
    }

    heapRestore(b3.saved);
    if (!b3.isUnowned()) {
        b3.dealloc(3);
    }
    heapRestore(b2.saved);
    if (!b2.isUnowned()) {
        b2.dealloc(5);
    }
    heapRestore(b1.saved);
    if (!b1.isUnowned()) {
        b1.dealloc(2);
    }
}
