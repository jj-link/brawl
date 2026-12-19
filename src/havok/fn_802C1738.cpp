#include <types.h>

#pragma force_active on
#pragma use_lmw_stmw on

extern "C" int __cntlzw(unsigned int);

struct TimerEntry {
    char* name;
    u32 time;
    u32 unused;
};

struct Timer {
    u32 unused0;
    TimerEntry* current;
    u32 unused8;
    TimerEntry* end;
    u32 unused10[2];

    TimerEntry* getCurrent() const { return current; }
    TimerEntry* getEnd() const { return end; }
    void setCurrent(TimerEntry* entry) { current = entry; }
    signed char hasRoom() const { return getCurrent() < getEnd(); }
};

extern Timer lbl_80532448;
extern char lbl_8040FF38[];

#define RECORD(offset) { \
    Timer* timer = &lbl_80532448; \
    signed char c = (signed char)(((u32)timer->end << __cntlzw((u32)timer->end ^ (u32)timer->current)) >> 31); \
    if (((u32)(-c | c) >> 31) != 0) { \
        TimerEntry* entry = timer->current; \
        entry->name = lbl_8040FF38 + (offset); \
        register u32 t; \
        asm { mftb t } \
        entry->time = t; \
        timer->current = entry + 1; \
    } \
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual u32 slot2();
};

class Sub {
public:
    virtual void slot0();
    virtual void slot1();
    virtual u32 slot2();
    virtual u32 slot3(u32);
    virtual Object_vptr_0* slot4(u32, void*);
};

struct Owner {
    char pad[0xc];
    Sub sub;
};

struct Ctx {
    Owner* owner;
    u32 pad4;
    u32 f8;
};

class Node;

struct Arg2 {
    char* base;
    Node* node;
};

class Node {
public:
    virtual u32 slot0(void*, void*, void*, void*, u32);
};

struct Frame {
    Object_vptr_0* p;
    u32 idx;
    u32 c;
    Ctx* d;
    unsigned char buf[0x200];
};

typedef void (*Fn)(Frame*, Object_vptr_0**, Arg2*, u32, u32, char*);

inline void process(Arg2* a2, Ctx* a0, Object_vptr_0** a1, u32 a3, u32 a4) {
    __attribute__((aligned(16))) Frame frame;
    u32 idx;
    unsigned int data = a0->f8;
    frame.d = a0;
    Owner* owner = a0->owner;
    frame.c = data;
    u32 r31 = (*a1)->slot2();
    idx = owner->sub.slot2();

    while (idx != 0xFFFFFFFF) {
        signed char result = (signed char)(a2->node->slot0(a2, a1, a0, owner, idx) >> 24);
        if (((u32)(-result | result) >> 31) != 0) {
            frame.p = owner->sub.slot4(idx, frame.buf);
            frame.idx = idx;
            char* e = ((char (*)[32])a2->base)[frame.p->slot2()];
            char* obj = a2->base + (u32)*(unsigned char*)(e + r31 + 0x190) * 0x14;
            (*(Fn*)(obj + 0x99c))(&frame, a1, a2, a3, a4, obj);
        }
        idx = owner->sub.slot3(idx);
    }
}

extern "C" void fn_802C1738(Ctx* a0, Object_vptr_0** a1, Arg2* a2, u32 a3, u32 a4) {

    {
        Timer& timer = lbl_80532448;
        signed char c = timer.hasRoom();
        if (((u32)(-c | c) >> 31) != 0) {
            TimerEntry* entry = timer.getCurrent();
            entry->name = lbl_8040FF38;
            register u32 t;
            asm { mftb t }
            entry->time = t;
            timer.setCurrent(entry + 1);
        }
    }
    process(a2, a0, a1, a3, a4);
    RECORD(0x12)
}
