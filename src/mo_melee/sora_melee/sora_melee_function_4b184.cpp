#include <types.h>
#include <so/event/so_event_system.h>
#include <so/collision/so_collision_catch_event_presenter.h>

#pragma force_active on

extern "C" {
extern char lbl_27_data_4688[];
extern char lbl_27_data_4640[];
extern char lbl_27_data_4558[];
extern char lbl_27_data_4560[];
extern char lbl_27_data_46F8[];
extern char __RTTI__11soEventUnit[];
extern char __vt__21soStatusEventObserver[];
extern char __vt__22soAnimCmdEventObserver[];
extern float lbl_27_rodata_508;

void* __dynamic_cast(void*, long, const void*, const void*, long);
void __construct_array(void*, void*, void*, unsigned long, long);
void __ct__16soCollisionGroupFv();
void fn_27_37D3C();
void fn_27_35C3C(void*, long, long, long, long, void*, long);
void postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(void*, long, long);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual unsigned int slot4();
    virtual void slot5();
    virtual void slot6();
    virtual short slot7();
    virtual void slot8();
};

class Getter {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual unsigned int slot4();
    virtual void slot5();
    virtual void slot6();
    virtual int slot7();
    virtual void slot8();
};

class Obs {
public:
    virtual void attach(short, signed char);
    short a, b, c;
};

struct Self {
    void* v;
    Obs o1;
    Obs o2;
    void* v2;
    short id, type;
    int cache;
    void* access;
    int arg4;
    int pad30;
    float val;
    int pad38;
    void* vec;
    void* calc;
    unsigned int top : 4;
    unsigned int mode : 2;
    unsigned int enabled : 1;
    unsigned int rest : 25;
    char groups[0x78];
    char tail[0x20];
    unsigned char e0, e1, e2, e3;
};

inline int getResult(Self* s) {
    int result;
    short id = s->type;
    soEventManager* m = soEventSystem::getInstance()->getManager(s->id);
    if (m->getObserverCapacity(id) == 0) {
        result = 0;
    } else {
        soEventUnitWrapper<soCollisionCatchEventObserver>* u =
            (soEventUnitWrapper<soCollisionCatchEventObserver>*)__dynamic_cast(
                m->getEventUnit(id), 0, lbl_27_data_4558, __RTTI__11soEventUnit, 0);
        if (!u) result = 0;
        else result = (int)u->getObserverListSub();
    }
    return result;
}

inline int getR(Self* s) {
    short id = s->type;
    soEventManager* m = soEventSystem::getInstance()->getManager(s->id);
    if (m->getObserverCapacity(id) == 0) return 0;
    soEventUnitWrapper<soCollisionCatchEventObserver>* u =
        (soEventUnitWrapper<soCollisionCatchEventObserver>*)__dynamic_cast(
            m->getEventUnit(id), 0, lbl_27_data_4558, __RTTI__11soEventUnit, 0);
    if (u == 0) return 0;
    return (int)u->getObserverListSub();
}

extern "C" Self* fn_27_4B184(Self* s, char* access, int a, int b, int c,
                             Object_vptr_0* d, signed char e, signed char f) {
    int result = -1;
    s->v = lbl_27_data_4688;

    char* ctx = *(char**)(access + 0xd8);
    char* p = *(char**)(ctx + 0x80);
    short id = ((Object_vptr_0*)(p + 8))->slot7();

    s->o1.a = result;
    s->o1.b = 4;
    s->o1.c = result;
    *(void**)&s->o1 = __vt__21soStatusEventObserver;
    s->o1.attach(id, -1);

    ctx = *(char**)(access + 0xd8);
    p = *(char**)(ctx + 0x80);
    id = ((Object_vptr_0*)(p + 8))->slot7();

    Obs* o = &s->o2;
    s->o2.a = result;
    s->o2.b = 5;
    s->o2.c = result;
    *(void**)o = __vt__22soAnimCmdEventObserver;
    o->attach(id, -1);

    int eid;
    if (d->slot4() == 1) {
        ctx = *(char**)(access + 0xd8);
        p = *(char**)(ctx + 0x80);
        eid = ((Getter*)(p + 8))->slot7();
    } else {
        eid = result;
    }
    short eventId = eid;

    s->v2 = lbl_27_data_4640;
    s->id = eventId;
    s->type = 2;
    result = 0;
    s->cache = result;

    if (eventId > 0 && eventId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId)) {
            soEventManager* m = soEventSystem::getInstance()->getManager(s->id);
            if (m->getObserverCapacity(s->type) == 0) {
                s->cache = result;
            } else {
                result = getR(s);
                s->cache = result;
            }
        }
    }

    float fv = lbl_27_rodata_508;
    s->v = lbl_27_data_4560;
    *(void**)&s->o1 = lbl_27_data_4560 + 0x4c;
    *(void**)&s->o2 = lbl_27_data_4560 + 0x5c;
    s->v2 = lbl_27_data_4560 + 0x70;
    s->access = access;
    s->arg4 = c;
    s->val = 1.0f;
    s->vec = lbl_27_data_46F8;
    s->calc = lbl_27_data_46F8 + 0x48;
    s->top = 0;
    s->mode = 1;
    s->enabled = 0;

    __construct_array(s->groups, (void*)__ct__16soCollisionGroupFv,
                      (void*)fn_27_37D3C, 0x78, 1);
    postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(&s->calc, 1, 1);

    ctx = *(char**)(access + 0xd8);
    int v = ((Object_vptr_0*)(*(char**)(ctx + 0x18)))->slot2();
    fn_27_35C3C(s->tail, a, b, v, 6, &s->vec, 0);

    s->e0 = 1;
    s->e1 = e;
    s->e2 = 0;
    s->e3 = f;
    return s;
}
