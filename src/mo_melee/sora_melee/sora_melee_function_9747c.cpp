#include <types.h>
#include <so/event/so_event_presenter.h>
#include <so/so_module_accesser.h>
#include <so/so_world.h>

#pragma force_active on

extern "C" {
extern char lbl_27_data_ADC8[];
extern char lbl_27_data_146C8[];
extern char lbl_27_data_14F8[];
extern char lbl_27_data_7284[];
extern char lbl_27_data_148A0[];
extern char lbl_27_data_14D88[];
extern void* __vt__22soAnimCmdEventObserver[];
extern void* __vt__21soStatusEventObserver[];
extern int lbl_27_bss_2B70;
extern float lbl_27_rodata_C58;

void fn_27_9F52C();
void fn_27_9F548();
void fn_27_9FC8C(void*, int);
void __construct_array(char*, void (*)(void*, s32), void (*)(void*, s32), s32, s32);
}

struct Triple {
    int a, b, c;
};

extern "C" Triple lbl_27_data_14494, lbl_27_data_144A0;

class Getter {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual int get();
};

class Observer {
public:
    virtual void addObserver(short, signed char);
    short id, type, link;
};

struct PreservedEffect;
typedef soArray<PreservedEffect> List;

struct ListStorage {
    void* vtable;
    int freeIndex : 5;
    int topIndex : 5;
    int lastIndex : 5;
    int size : 5;
    char elements[0xa0];
    void initBits() {
        freeIndex = -1;
        topIndex = -1;
        lastIndex = -1;
    }
};

inline void setupListFlags(ListStorage& list) { list.initBits(); }

struct Obj {
    void* vtable;
    char flag;
    char pad05[3];
    Observer a, b, c, d, e;
    soModuleAccesser* accesser;
    int key;
    int x4c, x50, x54, x58, x5c, x60, x64, x68, x6c, x70;
    char pad74[4];
    ListStorage list;
    int x120, x124;
    Triple val;
    unsigned char x134, x135;
};

extern "C" Obj* fn_27_9747C(
    Obj* self, soModuleAccesser* accesser, int a, int b, int c, int d, int e,
    soEventObserverRegistrationDesc* desc, int f, int g, int h, int i)
{
    self->flag = 0;
    self->vtable = lbl_27_data_ADC8;

    int id;
    if (desc->checkAnimCmd() == true) {
        char* p = *(char**)((char*)accesser + 0xd8);
        p = *(char**)(p + 0x80);
        id = ((Getter*)(p + 8))->get();
    } else {
        id = -1;
    }

    int id3;
    int id2 = -1;
    Observer* observer = &self->a;
    observer->id = -1;
    observer->type = 5;
    observer->link = -1;
    *(void**)observer = __vt__22soAnimCmdEventObserver;
    observer->addObserver((short)id, -1);

    if (desc->checkStatus() == true) {
        char* p = *(char**)((char*)accesser + 0xd8);
        p = *(char**)(p + 0x80);
        id2 = ((Getter*)(p + 8))->get();
    }

    id3 = -1;
    Observer* status = &self->b;
    status->id = -1;
    status->type = 4;
    status->link = -1;
    *(void**)status = __vt__21soStatusEventObserver;
    status->addObserver((short)id2, 3);

    if (desc->checkModel() == true) {
        char* p = *(char**)((char*)accesser + 0xd8);
        p = *(char**)(p + 0x80);
        id3 = ((Getter*)(p + 8))->get();
    }

    int id4 = -1;
    Observer* model = &self->c;
    model->id = -1;
    model->type = 9;
    model->link = -1;
    *(void**)model = lbl_27_data_14F8;
    model->addObserver((short)id3, -1);

    if (desc->checkCollisionAttack() == true) {
        char* p = *(char**)((char*)accesser + 0xd8);
        p = *(char**)(p + 0x80);
        id4 = ((Getter*)(p + 8))->get();
    }

    int id5 = -1;
    Observer* dobs = &self->d;
    dobs->id = -1;
    dobs->type = 1;
    dobs->link = -1;
    *(void**)dobs = lbl_27_data_7284;
    dobs->addObserver((short)id4, -1);

    if (desc->checkCollisionShield() == true) {
        char* p = *(char**)((char*)accesser + 0xd8);
        p = *(char**)(p + 0x80);
        id5 = ((Getter*)(p + 8))->get();
    }

    Observer* eobs = &self->e;
    eobs->id = -1;
    eobs->type = 14;
    eobs->link = -1;
    *(void**)eobs = lbl_27_data_148A0;
    eobs->addObserver((short)id5, -1);

    char* base = lbl_27_data_146C8;
    char* p8 = base + 0xd4;
    char* p14 = base + 0xe8;
    char* p20 = base + 0xf8;
    char* p2c = base + 0x10c;
    char* p38 = base + 0x120;
    *(void**)self = base;
    *(void**)((char*)self + 8) = p8;
    *(void**)&self->b = p14;
    *(void**)((char*)self + 0x20) = p20;
    *(void**)((char*)self + 0x2c) = p2c;
    *(void**)((char*)self + 0x38) = p38;

    self->accesser = accesser;
    self->x4c = a;
    self->x50 = b;
    self->x54 = 0;
    self->x58 = c;
    self->x5c = d;
    self->x60 = e;
    self->x64 = 0;
    self->x68 = 32;
    self->x6c = f;
    self->x70 = g;
    List* list = (List*)&self->list;
    self->list.vtable = lbl_27_data_14D88;
    setupListFlags(self->list);

    __construct_array((char*)list + 8, (void (*)(void*, s32))fn_27_9F52C, (void (*)(void*, s32))fn_27_9F548, 16, 10);
    list->clear();

    self->x120 = h;
    fn_27_9FC8C(&self->x124, i);

    Triple tmp;
    Triple* tp = &tmp;
    float wv = g_soWorld->m_8;
    if (lbl_27_rodata_C58 == wv) {
        const int* values = (const int*)&lbl_27_data_14494;
        tp->a = values[0];
        tp->b = values[1];
        tp->c = values[2];
    } else {
        const int* values = (const int*)&lbl_27_data_144A0;
        tp->a = values[0];
        tp->b = values[1];
        tp->c = values[2];
    }
    self->val = *tp;
    self->x134 = 1;
    self->x135 = (self->x135 & 0xFFFFFF1F | 0x18) & 0xFFFFFFFB;

    int next = lbl_27_bss_2B70 + 0x100;
    lbl_27_bss_2B70 = next;
    self->key = (next & 0xffff00) | 0x1000000;
    return self;
}
