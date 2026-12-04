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
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual int slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
};

typedef soInstanceManagerFullProperty<ftEntryEventObserver*> ObserverList;
typedef soEventUnitWrapper<ftEntryEventObserver> EntryEventUnit;

struct EntryEventPresenter {
    const void* vtable;
    s16 managerId;
    s16 unitId;
    ObserverList* observers;
};

extern "C" {
extern char lbl_27_data_27078[];
extern char lbl_27_data_27038[];
extern char lbl_27_data_27040[];
extern char lbl_27_bss_3188[];
extern char __RTTI__11soEventUnit[];
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

static inline bool checkIdHelper(const s16* id, s32& temp) {
    temp = *id;
    return soEventSystem::getInstance()->getInstanceManager().isContain(temp);
}

inline bool refreshObservers(EntryEventPresenter* presenter, s32& tmp,
                             s16& unitId, soEventManager*& manager) {
    if (presenter->managerId <= -1 ||
        !checkIdHelper(&presenter->managerId, tmp)) {
        return false;
    }
    if (soEventSystem::getInstance()->getManager(tmp)->getObserverCapacity(presenter->unitId) == 0) {
        presenter->observers = 0;
        return false;
    }

    unitId = presenter->unitId;
    manager = soEventSystem::getInstance()->getManager(presenter->managerId);
    ObserverList* observers;
    if (manager->getObserverCapacity(unitId) == 0) {
        observers = 0;
    } else {
        EntryEventUnit* unit = static_cast<EntryEventUnit*>(__dynamic_cast(
            manager->getEventUnit(unitId), 0, lbl_27_data_27038, __RTTI__11soEventUnit, 0));
        if (unit == 0)
            observers = 0;
        else
            observers = unit->getObserverListSub();
    }
    presenter->observers = observers;
    return observers != 0;
}

extern "C" void fn_27_118398(void* item, s32 id, s32 arg) {
    EntryEventPresenter record;
    ObserverList* list;
    EntryEventPresenter* presenter = &record;
    ObserverList* observers;

    s16 managerId = static_cast<s16>(
        reinterpret_cast<Object_vptr_0*>(static_cast<char*>(item) + 0x1d4)->slot19());
    presenter->vtable = lbl_27_data_27078;
    presenter->managerId = managerId;
    presenter->unitId = 2;
    presenter->observers = 0;
    observers = 0;

    if (managerId > 0 && managerId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(managerId)) {
            soEventManager* first = soEventSystem::getInstance()->getManager(presenter->managerId);
            if (first->getObserverCapacity(presenter->unitId) == 0) {
                presenter->observers = 0;
            } else {
                soEventManager* manager;
                s16 unitId = presenter->unitId;
                manager = soEventSystem::getInstance()->getManager(presenter->managerId);
                if (manager->getObserverCapacity(unitId) == 0) {
                    observers = 0;
                } else {
                    EntryEventUnit* unit = static_cast<EntryEventUnit*>(__dynamic_cast(
                        manager->getEventUnit(unitId), 0, lbl_27_data_27038, __RTTI__11soEventUnit, 0));
                    observers = unit == 0 ? 0 : unit->getObserverListSub();
                }
                presenter->observers = observers;
            }
        }
    }

    presenter->vtable = lbl_27_data_27040;
    s32 i;
    s16 unitId;
    soEventManager* manager;
    if (presenter->managerId <= -1) {
        list = reinterpret_cast<ObserverList*>(lbl_27_bss_3188);
        goto notify;
    }
    if (presenter->observers == 0 && !refreshObservers(presenter, i, unitId, manager)) {
        list = reinterpret_cast<ObserverList*>(lbl_27_bss_3188);
        goto notify;
    }
    if (soEventSystem::getInstance()->getManager(presenter->managerId)->getObserverCapacity(presenter->unitId) == 0) {
        presenter->observers = 0;
        list = reinterpret_cast<ObserverList*>(lbl_27_bss_3188);
    } else {
        list = presenter->observers;
    }

notify:
    for (i = 0; i < static_cast<s32>(list->size()); i++) {
        list->atIndex(i)->notifyEventExitFighter(id, arg);
    }
}
