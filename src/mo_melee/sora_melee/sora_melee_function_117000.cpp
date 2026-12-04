#include <types.h>
#include <so/event/so_event_system.h>
#pragma force_active on

extern "C" {
extern char lbl_27_bss_3188[];
extern char lbl_27_data_27038[];
extern char lbl_27_data_27040[];
extern char lbl_27_data_27078[];
extern char __RTTI__11soEventUnit[];
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

class PrsElem {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void dispatch(s32 val, s32 arg);
};

class PrsList {
public:
    virtual void v0();
    virtual void v1();
    virtual PrsElem** get(s32 i);
    virtual void v3();
    virtual s32 size();
};

class PrsUnit {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual PrsList* getList();
};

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
    char pad[0xa];
    u8 val;
    char pad2[0x1c9];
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

static inline bool refreshObservers(PrsPresenter* presenter, s32& id, s16& unitId, soEventManager*& manager) {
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
            observers = unit->getList();
        }
    }
    presenter->cached = observers;
    return observers != 0;
}

extern "C" void fn_27_117000(PrsSelf* self, s32 arg1) {
    soEventManager* mgr;
    PrsList* cur;
    s16 unitId;
    s32 id;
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
                    cur = (unit == 0) ? cur : unit->getList();
                }
                cached = cur;
            }
        }
    }

    s32 i;
    u8 val = self->val;
    PrsList* list;
    s16 refreshUnitId;
    soEventManager* refreshManager;
    p.vt = lbl_27_data_27040;

    if (p.id1 <= -1) {
        list = (PrsList*)lbl_27_bss_3188;
        goto LOOP;
    }
    s32 managerId;
    if (cached == 0 && !refreshObservers(&p, managerId, refreshUnitId, mgr)) {
        list = (PrsList*)lbl_27_bss_3188;
        goto LOOP;
    }

    if (soEventSystem::getInstance()->getManager(p.id1)->getObserverCapacity(p.id2) == 0) {
        cached = 0;
        list = (PrsList*)lbl_27_bss_3188;
    } else {
        list = cached;
    }

LOOP:
    for (i = 0; i < list->size(); i++) {
        PrsElem** e = list->get(i);
        (*e)->dispatch(val, arg1);
    }
}
