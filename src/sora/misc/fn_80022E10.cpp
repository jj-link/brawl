#include <types.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

struct Entry {
    u8 pad[0x17];
    u8 flags;
    u32 bits;
    u16 id;
};

struct List {
    u16 pad0;
    u16 count;
    Entry* items[1];
};

struct LockedList {
    OSMutex mutex;
    List* list;
};

struct Req {
    u8 a;
    u8 b;
    u16 c;
};

struct Queue {
    u8 pad[8];
    LockedList* lockA;
    LockedList* lockB;
    u8 pad2[4];
    u16 cap;
    u16 count;
    Req reqs[1];
};

struct PendingState {
    u16 capacity;
    u16 size;
};

struct PendingBits {
    u16 capacity : 16;
    u16 size : 16;
};

struct WidePendingBits {
    u32 capacity : 16;
    u32 size : 16;
};

static inline void push(u16* cnt, Req* reqs, u8 arg1, u32 arg2) {
    u32 idx = (*cnt)++;
    Req* r = &reqs[idx];
    r->a = arg1;
    r->b = (u8)arg2;
    r->c = (u16)arg2;
}
extern "C" void fn_80022E10(Queue* q, u8 arg1, u16 arg2) {
    u32 id = (u32)(u16)(arg2 & 0xFFFF);
    bool found;
    Entry* e;
    u32 off;
    u8* list;
    u32 i;
    Entry* e2;
    u32 off2;
    u8* list2;
    u32 i2;

    found = false;
    OSLockMutex(&q->lockA->mutex);
    list = (u8*)q->lockA->list;
    off = 0;
    for (i = 0; i < *(u16*)(list + 2); i++) {
        e = *(Entry**)(list + off + 4);
        if (((s32)((e->bits * 0x10) & 0xFF800000) >> 0x18) == 0 && ((e->flags >> 1) & 1) != 0 && e->id == id) {
            found = 1;
            e->flags = (u8)(e->flags | 1);
            break;
        }
        off += 4;
    }
    OSUnlockMutex(&q->lockA->mutex);

    if (found == 0) {
        OSLockMutex(&q->lockB->mutex);
        list2 = (u8*)q->lockB->list;
        off2 = 0;
        for (i2 = 0; i2 < *(u16*)(list2 + 2); i2++) {
            e2 = *(Entry**)(list2 + off2 + 4);
            if (((s32)((e2->bits * 0x10) & 0xFF800000) >> 0x18) == 0 && ((e2->flags >> 1) & 1) != 0 && e2->id == id) {
                found = 1;
                e2->flags = (u8)(e2->flags | 1);
                break;
            }
            off2 += 4;
        }
        OSUnlockMutex(&q->lockB->mutex);

        if (found == 0 && (s32)(q->cap - reinterpret_cast<const PendingBits&>(q->cap).size) > 0) {
            push(&q->count, q->reqs, arg1, id);
        }
    }
}
