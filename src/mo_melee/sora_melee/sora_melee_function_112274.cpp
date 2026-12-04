#include <types.h>
#include <ft/ft_entry.h>
#include <so/event/so_event_system.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

typedef ftEntryEventObserver Elem;
typedef soInstanceManagerFullProperty<Elem*> List;
typedef soEventUnitWrapper<Elem> Unit;
typedef soEventManager Mgr;

struct Inner {
    char pad[0x6c];
    s32 v;
};

struct Self {
    Inner* p;
    s32 pad4;
    s16 id;
};

struct Pres {
    void* vt;
    s16 a;
    s16 b;
    List* c;
};

extern "C" {
extern char lbl_27_data_27038[];
extern char lbl_27_data_27040[];
extern char lbl_27_data_27078[];
extern char lbl_27_bss_3188[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
}

inline bool refresh(Pres* pp, s32 value, s16& unitId, Mgr*& manager) {
    if (value <= -1 || !soEventSystem::getInstance()->getInstanceManager().isContain(value)) {
        return false;
    }
    if (soEventSystem::getInstance()->getManager(value)->getObserverCapacity(pp->b) == 0) {
        pp->c = 0;
        return false;
    }

    unitId = pp->b;
    manager = soEventSystem::getInstance()->getManager(pp->a);
    List* observers;
    if (manager->getObserverCapacity(unitId) == 0) {
        observers = 0;
    } else {
        Unit* unit = static_cast<Unit*>(__dynamic_cast(
            manager->getEventUnit(unitId), 0, lbl_27_data_27038, __RTTI__11soEventUnit, 0));
        if (unit == 0) {
            observers = 0;
        } else {
            observers = unit->getObserverListSub();
        }
    }
    pp->c = observers;
    return observers != 0;
}

extern "C" void fn_27_112274(Self* self, s32 arg1) {
    if (self->p->v != arg1) {
        Pres pk;
        Pres* pp = &pk;
        s32 i;
        List* sel;
        List* result;
        s16 id = self->id;

        pp->vt = lbl_27_data_27078;
        pp->a = id;
        pp->b = 2;
        pp->c = 0;

        if (id > 0 && id > -1) {
            if (soEventSystem::getInstance()->getInstanceManager().isContain(id)) {
                Mgr* mgr = soEventSystem::getInstance()->getManager(pp->a);
                Mgr* m;
                if (mgr->getObserverCapacity(pp->b) == 0) {
                    pp->c = 0;
                } else {
                    s16 unitId = pp->b;
                    m = soEventSystem::getInstance()->getManager(pp->a);
                    if (m->getObserverCapacity(unitId) == 0) {
                        result = 0;
                    } else {
                        Unit* u = (Unit*)__dynamic_cast(
                            m->getEventUnit(unitId), 0, lbl_27_data_27038,
                            __RTTI__11soEventUnit, 0);
                        if (u == 0) {
                            result = 0;
                        } else {
                            result = u->getObserverListSub();
                        }
                    }
                    pp->c = result;
                }
            }
        }

        pp->vt = lbl_27_data_27040;
        s16 unitId;
        Mgr* manager;
        s32 managerId = pp->a;
        if (managerId <= -1) {
            sel = (List*)lbl_27_bss_3188;
            goto notify;
        }
        if (pp->c == 0 && !refresh(pp, managerId, unitId, manager)) {
            sel = (List*)lbl_27_bss_3188;
            goto notify;
        }
        if (soEventSystem::getInstance()->getManager(pp->a)->getObserverCapacity(pp->b) == 0) {
            pp->c = 0;
            sel = (List*)lbl_27_bss_3188;
        } else {
            sel = pp->c;
        }
    notify:
        for (i = 0; i < static_cast<s32>(sel->size()); i++) {
            sel->atIndex(i)->notifyEventChangeAdvUnit();
        }
    }
    self->p->v = arg1;
}
