#include <types.h>
#pragma force_active on

extern "C" int __cntlzw(unsigned int);

extern "C" char lbl_80487260[];  // the vtable of Class_802A2654, under its name in the game
extern "C" char lbl_8040FB60[];

struct Vtable_Class_802A2654 {
    void* vtable;
    Vtable_Class_802A2654() : vtable(lbl_80487260) {}
};
class Class_802A2654 : public Vtable_Class_802A2654 {
public:
    signed char flag;
    Class_802A2654() {}
    ~Class_802A2654() {}
};

class Shape {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
};

class Collector {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(void* a, void* b, void* c, void* d);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
};

class Agent {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(void* a, void* b, void* c, int d);
    virtual void slot6();
};

struct Node { char pad0[0xC]; Shape* at0C; char pad1[4]; Shape* at14; };
struct Body { Shape* shape; u32 key; u32 data; Body* parent; };
struct InBody { Node* shape; u32 key; u32 data; Body* parent; };
struct Arg3 { u32 a0; char pad[8]; signed char b0C; };
struct Ctx { char pad[8]; u32 f8; Collector* fC; Agent* f10; };
struct TimerEntry { char* name; u32 time; u32 unused; };
struct Timer { u32 unused0; TimerEntry* current; u32 unused8; TimerEntry* end; u32 unused10[2]; };
extern Timer lbl_80532448;

inline void record(int offset) {
    Timer* timer = &lbl_80532448;
    TimerEntry* entry = timer->current;
    if ((signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)entry)) >> 31)) {
        entry->name = lbl_8040FB60 + offset;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = entry + 1;
    }
}

extern "C" void fn_802A23EC(Ctx* self, const Body& rarg1, Shape** arg2, Arg3* arg3, int arg4) {
    TimerEntry* entry;
    Timer* timer = &lbl_80532448;
    entry = timer->current;
    if ((signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)entry)) >> 31)) {
        entry->name = lbl_8040FB60;
        (entry + 1)->name = lbl_8040FB60 + 0xC;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = (TimerEntry*)((char*)entry + 0x10);
    }
    Body body;
#define arg1 (&rarg1)
    u32 d0 = arg1->data;
    body.parent = (Body*)arg1;
    Node* r31 = (Node*)arg1->shape;
    body.data = d0;
    u32 k0 = arg1->key;
    Shape* c0 = r31->at0C;
    body.key = k0;
    body.shape = c0;
    Class_802A2654 local0;
    local0.flag = 0;
    self->fC->slot2(&body, arg2, arg3, &local0);
    if (local0.flag != 0) {
        record(0x1B);
        Body* p2 = body.parent;
        Shape* s2 = r31->at14;
        u32 k2 = p2->key;
        body.key = k2;
        body.shape = s2;
        if (self->f10 == 0) {
            u32 r26;
            u32 r25 = self->f8;
            r26 = arg3->a0;
            int idx = body.shape->slot2();
            int r8 = (*arg2)->slot2();
            Body* pa = &body;
            Shape** pb = arg2;
            Arg3* pc = arg3;
            u32 mgr = r25;
            char* disp = (char*)r26;
            char* tbl = ((u32)(-(int)pc->b0C | (int)pc->b0C) >> 31) ? disp + 0x590 : disp + 0x190;
            u8 (*tbl2)[32] = (u8 (*)[32])tbl;
            char* obj = disp + 0x14 * tbl2[idx][r8];
            self->f10 = ((Agent* (*)(void*, Shape**, Arg3*, u32))(*(void**)(obj + 0x990)))(pa, pb, pc, mgr);
        }
        self->f10->slot5(&body, arg2, arg3, arg4);
    } else {
        if (self->f10 != 0) {
            self->f10->slot6();
            self->f10 = 0;
        }
    }
    record(0x23);
}
