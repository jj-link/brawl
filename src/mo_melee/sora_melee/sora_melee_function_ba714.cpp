#include <it/item.h>
#include <so/event/so_event_system.h>

#pragma force_active on

namespace matching {
class soNullable {
public:
    virtual void isNull();
    virtual void fn_27_B81C4();
    virtual void fn_27_B8360();
    virtual void fn_27_B83E4();
    virtual void fn_27_B8674();
    virtual void fn_27_B86B0();
    virtual void fn_27_B87B8();
    virtual void fn_27_B88AC();
    virtual void fn_27_B8A98();
    virtual void fn_27_B8B44();
    virtual void fn_27_BC19C();
    virtual void fn_27_B91FC();
    virtual void fn_27_B86D4();
    virtual void fn_27_BE4F0();
    virtual int fn_27_B83F4(int);

    char pad[0x2c];
    short a;
    short b;
    soInstanceManagerFullProperty<soItemManageEventObserver*>* cache;
    soArray<soItemInfo>* items;
    soItemNodeData* nodes;
    char pad40[0x28];
    soModuleAccesser* access;
};
}

extern "C" {
extern char lbl_27_bss_CC0[];
extern char lbl_27_data_175C8[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_28F548(BaseItem*, int, float, float);
}

typedef soInstanceManagerFullProperty<soItemManageEventObserver*> ObserverList;

inline short getManageId(const matching::soNullable* self) {
    return self->a;
}

inline bool checkManageId(const matching::soNullable* self) {
    const short id = getManageId(self);
    return soEventSystem::getInstance()->getInstanceManager().isContain(id);
}

inline short getUnitId(const matching::soNullable* self) {
    return self->b;
}

inline ObserverList* selectList(matching::soNullable* self) {
    short id1;
    short id2;
    soEventManager* mgr;
    ObserverList* cur;
    soEventUnitWrapper<soItemManageEventObserver>* unit;
    int flag;

    id1 = self->a;
    if (id1 <= -1)
        return (ObserverList*)lbl_27_bss_CC0;

    if (self->cache != 0)
        goto C;

    if (id1 <= -1 || checkManageId(self) == 0) {
        flag = 0;
        goto CHECK;
    }

    if (soEventSystem::getInstance()->getManager(self->a)->getObserverCapacity(self->b) == 0) {
        self->cache = 0;
        flag = 0;
        goto CHECK;
    }

    id2 = getUnitId(self);
    mgr = soEventSystem::getInstance()->getManager(self->a);
    if (mgr->getObserverCapacity(id2) == 0) {
        cur = 0;
    } else {
        unit = (soEventUnitWrapper<soItemManageEventObserver>*)__dynamic_cast(
            mgr->getEventUnit(id2), 0, lbl_27_data_175C8, __RTTI__11soEventUnit, 0);
        if (unit == 0)
            cur = 0;
        else
            cur = unit->getObserverListSub();
    }

    self->cache = cur;
    flag = (cur != 0);

CHECK:
    if (flag == 0)
        return (ObserverList*)lbl_27_bss_CC0;

C:
    mgr = soEventSystem::getInstance()->getManager(self->a);
    if (mgr->getObserverCapacity(self->b) == 0) {
        self->cache = 0;
        return (ObserverList*)lbl_27_bss_CC0;
    }
    return self->cache;
}

inline BaseItem* getItem(matching::soNullable* self, int index) {
    return self->items->at(index).m_item;
}

extern "C" void fn_27_BA714(matching::soNullable* self, float f, int arg, int index) {
    soPostureModule* p;
    BaseItem* item;

    if (self->fn_27_B83F4(index) == 0)
        return;

    {
        ObserverList* list = selectList(self);
        int count = list->size();
        for (int i = 0; i < count; i++) {
            BaseItem* it = getItem(self, index);
            list->atIndex(i)->notifyShootBulletItem(it);
        }
    }

    p = self->access->m_enumerationStart->m_postureModule;
    const soItemInfo& info = self->items->at(index);
    item = info.m_item;
    fn_27_28F548(item, arg, p->getLr(), f);
}
