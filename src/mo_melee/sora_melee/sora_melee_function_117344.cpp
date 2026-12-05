#include <types.h>
#include <so/event/so_event_system.h>
#include <ft/ft_entry.h>
#pragma force_active on

extern "C" {
extern char lbl_27_bss_3188[];
extern char lbl_27_data_27038[];
extern char lbl_27_data_27040[];
extern char lbl_27_data_27078[];
extern char __RTTI__11soEventUnit[];
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

typedef soInstanceManagerFullProperty<ftEntryEventObserver*> PrsList;
typedef soEventUnitWrapper<ftEntryEventObserver> PrsUnit;

class PrsSub {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual s16 get();
};

struct PrsSelf {
    char pad[0x1d4];
    PrsSub sub;
};

struct PrsPresenter {
    void* vt;
    s16 id1;
    s16 id2;
    PrsList* cached;
};

template <class T>
static inline bool checkManager(const s16* managerId, T& id) {
    id = *managerId;
    return soEventSystem::getInstance()->getInstanceManager().isContain(id);
}

template <class T>
static inline bool refreshObservers(PrsPresenter* presenter, T& id, s16& unitId, soEventManager*& manager) {
    if (presenter->id1 <= -1 || !checkManager(&presenter->id1, id)) {
        return false;
    }
    if (soEventSystem::getInstance()->getManager(id)->getObserverCapacity(presenter->id2) == 0) {
        presenter->cached = 0;
        return false;
    }
    unitId = presenter->id2;
    manager = soEventSystem::getInstance()->getManager(presenter->id1);
    PrsList* observers;
    if (manager->getObserverCapacity(unitId) == 0) {
        observers = 0;
    } else {
        PrsUnit* unit = (PrsUnit*)__dynamic_cast(manager->getEventUnit(unitId), 0, lbl_27_data_27038, __RTTI__11soEventUnit, 0);
        if (unit == 0) {
            observers = 0;
        } else {
            observers = unit->getObserverListSub();
        }
    }
    presenter->cached = observers;
    return observers != 0;
}

extern "C" void fn_27_117344(PrsSelf* self) {
    PrsList* cur;
    s32 id;
    soEventManager* mgr;
    s16 unitId;
    PrsPresenter p;
    id = self->sub.get();
    cur = 0;
    PrsList*& cached = p.cached;
    p.vt = lbl_27_data_27078;
    p.id1 = id;
    p.id2 = 2;
    cached = cur;

    if (id > 0 && id > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(id)) {
            if (soEventSystem::getInstance()->getManager(p.id1)->getObserverCapacity(p.id2) == 0) {
                cached = cur;
            } else {
                unitId = p.id2;
                mgr = soEventSystem::getInstance()->getManager(p.id1);
                if (mgr->getObserverCapacity(unitId) == 0) {
                    cur = 0;
                } else {
                    PrsUnit* unit = (PrsUnit*)__dynamic_cast(mgr->getEventUnit(unitId), 0, lbl_27_data_27038, __RTTI__11soEventUnit, 0);
                    cur = (unit == 0) ? cur : unit->getObserverListSub();
                }
                cached = cur;
            }
        }
    }

    s16 refreshUnitId;
    soEventManager* refreshManager;
    p.vt = lbl_27_data_27040;

    if (p.id1 <= -1) {
        cur = (PrsList*)lbl_27_bss_3188;
        goto LOOP;
    }
    s16 managerId;
    if (cached == 0 && !refreshObservers(&p, managerId, refreshUnitId, refreshManager)) {
        cur = (PrsList*)lbl_27_bss_3188;
        goto LOOP;
    }

    if (soEventSystem::getInstance()->getManager(p.id1)->getObserverCapacity(p.id2) == 0) {
        cached = 0;
        cur = (PrsList*)lbl_27_bss_3188;
    } else {
        cur = cached;
    }

LOOP:
    for (id = 0; id < (int)cur->size(); id++) {
        cur->atIndex(id)->notifyEventBeat();
    }
}