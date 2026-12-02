#include <types.h>
#include <so/event/so_event_system.h>
#pragma force_active on

extern "C" {
extern char lbl_27_data_89A0[], lbl_27_data_8760[], lbl_27_data_1178[], lbl_27_data_7284[];
extern char lbl_27_data_8620[], lbl_27_data_8B48[], __RTTI__11soEventUnit[];
extern char __vt__22soAnimCmdEventObserver[];
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

struct I9 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual short get();
};

struct Obs { virtual void attach(short, int); short a, b, c; };

struct Self {
    void* v;
    unsigned char f4;
    char pad5[3];
    void* v2;
    short id, type;
    void* cache;
    Obs obs1, obs2;
    void* p2c;
    int p30, p34, p38;
    void* p3c;
    int p40, p44, p48;
    void* p4c;
    void* p50;
    unsigned int upper54 : 16;
    unsigned int lower54 : 16;
    char pad58[0x20];
    int p78;
    unsigned char f7c, f7d, f7e, f7f;
    char pad80[0xc];
    int p8c;
};

class soAnimCmdEventObserverX;

inline int getResult(Self* self) {
    short unitId = self->type;
    soEventManager* mgr = soEventSystem::getInstance()->getManager(self->id);
    if (mgr->getObserverCapacity(unitId) == 0)
        return 0;
    soEventUnitWrapper<soAnimCmdEventObserverX>* unit =
        (soEventUnitWrapper<soAnimCmdEventObserverX>*)__dynamic_cast(
            mgr->getEventUnit(unitId), 0, lbl_27_data_1178, __RTTI__11soEventUnit, 0);
    if (unit == 0)
        return 0;
    return (int)unit->getObserverListSub();
}

struct Access64 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void call(int, void*);
};

extern "C" Self* fn_27_73930(Self* self, void* access, int arg2, int arg3, void* arg4,
    void* arg5, int arg6, int arg7, int arg8, unsigned char arg9) {
    int result = 0;
    char* ctx;
    char* p;
    short id;
    int eventId;

    self->f4 = 0;
    self->v = lbl_27_data_89A0;
    ctx = *(char**)((char*)access + 0xd8);
    p = *(char**)(ctx + 0x80);
    eventId = ((I9*)(p + 8))->get();
    self->v2 = lbl_27_data_8760;
    self->id = eventId;
    self->type = 4;
    self->cache = 0;
    if (eventId > 0 && eventId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId)) {
            soEventManager* mgr = soEventSystem::getInstance()->getManager(self->id);
            if (mgr->getObserverCapacity(self->type) == 0) {
                self->cache = 0;
            } else {
                result = getResult(self);
                self->cache = (void*)result;
            }
        }
    }

    ctx = *(char**)((char*)access + 0xd8);
    p = *(char**)(ctx + 0x80);
    id = ((I9*)(p + 8))->get();
    self->obs1.a = -1;
    self->obs1.b = 5;
    self->obs1.c = -1;
    *(void**)&self->obs1 = __vt__22soAnimCmdEventObserver;
    self->obs1.attach(id, -1);

    ctx = *(char**)((char*)access + 0xd8);
    p = *(char**)(ctx + 0x80);
    id = ((I9*)(p + 8))->get();
    Obs* o2 = &self->obs2;
    self->obs2.a = -1;
    self->obs2.b = 1;
    self->obs2.c = -1;
    *(void**)o2 = lbl_27_data_7284;
    o2->attach(id, -1);

    self->v = lbl_27_data_8620;
    self->v2 = lbl_27_data_8620 + 0xA4;
    *(void**)&self->obs1 = lbl_27_data_8620 + 0xB0;
    *(void**)&self->obs2 = lbl_27_data_8620 + 0xC4;
    self->p2c = arg5;
    self->p30 = arg3;
    self->p34 = -1;
    self->p38 = -1;
    self->p3c = arg4;
    self->p40 = arg2;
    self->p44 = arg7;
    self->p48 = arg8;
    self->p4c = lbl_27_data_8B48;
    self->p50 = lbl_27_data_8B48 + 0x48;
    self->upper54 = 0;
    self->p78 = arg6;
    self->f7c = 0;
    self->f7d = arg9;
    self->f7e = 1;
    self->f7f = 0;

    ctx = *(char**)((char*)access + 0xd8);
    ((Access64*)*(void**)(ctx + 0x64))->call(2, arg4);

    self->p8c = -1;
    return self;
}
