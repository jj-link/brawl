#include <types.h>

#pragma force_active on
#pragma use_lmw_stmw on

extern "C" int __cntlzw(unsigned int);

class Object_vptr_0;
struct Body;
struct Input;
class Collector;

class ShapeSub {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned int slot2();
    virtual unsigned int slot3(unsigned int);
    virtual Object_vptr_0* slot4(unsigned int, void*);
};

class Filter {
public:
    virtual unsigned int slot0(void*, void*, unsigned int);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(void*, Body*, void*);
};

struct Shape {
    char pad[0xc];
    ShapeSub sub;
};

struct Input {
    char pad[0x24];
    Filter* filter;
};

struct Body {
    Object_vptr_0* shape;
    unsigned int key;
    unsigned int data;
    Body* parent;
};

struct TimerEntry {
    char* name;
    unsigned int time;
    unsigned int unused;
};

struct Timer {
    void* unused0;
    TimerEntry* current;
    void* unused8;
    TimerEntry* end;
    unsigned int unused10[2];
};

extern Timer lbl_80532448;
extern char lbl_804104B8[];

inline void record(int offset) {
    Timer* timer = &lbl_80532448;
    unsigned int e = (unsigned int)timer->end;
    TimerEntry* entry = timer->current;
    signed char b = (signed char)((e << __cntlzw(e ^ (unsigned int)entry)) >> 31);
    if ((unsigned int)(-b | b) >> 31) {
        entry->name = lbl_804104B8 + offset;
        register unsigned int t;
        asm { mftb t }
        entry->time = t;
        timer->current = entry + 1;
    }
}

extern "C" void fn_802D05D0(Shape* self, Input* input, const Body* p, void* arg) {
    Body* parent = const_cast<Body*>(p);
    unsigned int key;
    {
        unsigned int e;
        TimerEntry* entry;
        Timer* timer;
        signed char b;
        timer = &lbl_80532448;
        e = (unsigned int)timer->end;
        entry = timer->current;
        b = (unsigned int)entry < e;
        if ((unsigned int)(-b | b) >> 31) {
            entry->name = lbl_804104B8;
            register unsigned int t;
            asm { mftb t }
            entry->time = t;
            timer->current = entry + 1;
        }
    }

    __attribute__((aligned(16))) unsigned char buffer[0x200];

    if (!input->filter) {
        for (key = self->sub.slot2(); key != 0xffffffff; key = self->sub.slot3(key)) {
            Object_vptr_0* shape = self->sub.slot4(key, buffer);
            unsigned int d = parent->data;
            Body body;
            body.parent = parent;
            body.data = d;
            body.shape = shape;
            body.key = key;
            shape->slot6(input, &body, arg);
        }
    } else {
        for (key = self->sub.slot2(); key != 0xffffffff; key = self->sub.slot3(key)) {
            signed char c = (signed char)(input->filter->slot0(input, self, key) >> 24);
            if (((unsigned int)(-c | c) >> 31) != 0) {
                Object_vptr_0* shape = self->sub.slot4(key, buffer);
                unsigned int d = parent->data;
                Body body;
                body.parent = parent;
                body.data = d;
                body.shape = shape;
                body.key = key;
                shape->slot6(input, &body, arg);
            }
        }
    }

    record(15);
}
