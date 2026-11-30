#pragma force_active on
#include <it/item.h>
#include <so/event/so_event_system.h>
#include <so/item/so_item_manage_event_presenter.h>
#include <so/item/so_item_pick_transactor_impl.h>

extern "C" {
extern char lbl_27_bss_CC0[];
extern char lbl_27_data_175C8[];
extern char __RTTI__11soEventUnit[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

typedef soInstanceManagerFullProperty<soItemManageEventObserver*> ObserverList;

struct ItemInfoLocal {
    int kind;
    BaseItem* item;
    int param;
    int size;
    unsigned char visible : 1;
    unsigned char hold : 1;
    unsigned char group : 6;
};

class Table40 {
public:
    virtual void t0();
    virtual soItemInfo* t1(int);
    virtual void t2();
    virtual int t3();
    virtual void t4();
    virtual void t5();
    virtual void t6();
    virtual void t7();
    virtual void t8();
    virtual void t9();
    virtual void t10(ItemInfoLocal*);
};

struct Entry {
    int kind;
    int node;
    int x;
    int y;
};
struct Table3C {
    int first;
    char pad[8];
    u32 count;
    Entry* entries;
};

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
    virtual void fn_27_B83F4();
    virtual void fn_27_B8434();
    virtual void fn_27_B8468();
    virtual void fn_27_B849C();
    virtual void fn_27_B84D0();
    virtual void fn_27_B8548();
    virtual void fn_27_B8594();
    virtual void fn_27_B85E0();
    virtual void fn_27_BE4E8();
    virtual void fn_27_BE4E0();
    virtual void fn_27_BE4D8();
    virtual void fn_27_B8648();
    virtual void fn_27_B8780(BaseItem*);
    virtual void fn_27_BC0A4();
    virtual void fn_27_BC0BC();
    virtual void fn_27_B9918();
    virtual void fn_27_B9D20();
    virtual void fn_27_BA1C8();
    virtual void fn_27_BA600();
    virtual void fn_27_BA514();
    virtual void fn_27_BA594();
    virtual void fn_27_BA714();
    virtual void fn_27_BA9B8();
    virtual void fn_27_BAA38();
    virtual void fn_27_BAAAC();
    virtual void fn_27_BAB24();
    virtual void fn_27_BAC38();
    virtual void fn_27_BACD4();
    virtual void fn_27_BB040();
    virtual void fn_27_BB0C0();
    virtual void fn_27_BB14C();
    virtual void fn_27_B9108();
    virtual u32 fn_27_B9878(int);
    virtual void fn_27_B97FC();
    virtual void fn_27_B9810();
    virtual void fn_27_BB658();
    virtual void fn_27_BE4D0();
    virtual void fn_27_BB398();
    virtual void fn_27_BB7B4(int, int, int);
    char pad[0x2c];
    short id30;
    short id32;
    ObserverList* cache;
    char pad38[4];
    Table3C* list3c;
    Table40* tbl40;
    char pad44[0x1e];
    u8 flags[2];
    char pad64[4];
    void* access;
};
}

inline short getManageId(const matching::soNullable* self) { return self->id30; }
inline bool checkManageId(const matching::soNullable* self) {
    const int id = getManageId(self);
    return soEventSystem::getInstance()->getInstanceManager().isContain(id);
}

inline ObserverList* selectList(matching::soNullable* self) {
    short id1 = self->id30;
    short id2;
    soEventManager* mgr;
    ObserverList* cur;
    soEventUnitWrapper<soItemManageEventObserver>* unit;
    int flag;
    if (id1 <= -1) return (ObserverList*)lbl_27_bss_CC0;
    if (self->cache != 0) goto C;
    if (id1 <= -1 || checkManageId(self) == 0) {
        flag = 0;
        goto CHECK;
    }
    if (soEventSystem::getInstance()->getManager(self->id30)->getObserverCapacity(self->id32) == 0) {
        self->cache = 0;
        flag = 0;
        goto CHECK;
    }
    id2 = self->id32;
    mgr = soEventSystem::getInstance()->getManager(self->id30);
    if (mgr->getObserverCapacity(id2) == 0) cur = 0;
    else {
        unit = (soEventUnitWrapper<soItemManageEventObserver>*)__dynamic_cast(mgr->getEventUnit(id2), 0, lbl_27_data_175C8, __RTTI__11soEventUnit, 0);
        if (unit == 0) cur = 0;
        else cur = unit->getObserverListSub();
    }
    self->cache = cur;
    flag = (cur != 0);
CHECK:
    if (flag == 0) return (ObserverList*)lbl_27_bss_CC0;
C:
    mgr = soEventSystem::getInstance()->getManager(self->id30);
    if (mgr->getObserverCapacity(self->id32) == 0) {
        self->cache = 0;
        return (ObserverList*)lbl_27_bss_CC0;
    }
    return self->cache;
}

extern "C" int fn_27_B91FC(matching::soNullable* self, BaseItem* item, bool arg) {
    int param = item->getParam((itValueAccesser::ParamInt)0x5bce);
    int kind = item->soGetSubKind();
    if (item->isHaved() == 1) return 0;
    int node = 0;
    Table3C* table = self->list3c;
    for (u32 i = 0; i < table->count; ++i) {
        Entry* entry = &table->entries[i];
        if (kind == entry->kind)
            node = entry->node;
    }
    if (self->fn_27_B9878(kind) == 1) {
        if (param & 0x40000) {
            for (int j = self->tbl40->t3() - 1; j >= 0; --j) {
                if (self->tbl40->t1(j)->m_kind == kind)
                    self->fn_27_BB7B4(j, 1, arg);
            }
        } else {
            ObserverList* list = selectList(self);
            int n = list->size();
            for (int k = 0; k < n; ++k)
                list->atIndex(k)->notifyAttachItem(item, self->list3c->first, node, 1, arg);
            self->fn_27_B8780(item);
            return 0;
        }
    }
    item->have(*(int*)((char*)*(void**)((char*)self->access + 8) + 0x28), node, -1);
    if (!item->isHaved()) return 0;
    int group = 0;
    if (kind == 0x44 || kind == 0x2f) group = 1;
    item->setVisibilityWhole(self->flags[group]);
    ItemInfoLocal info;
    info.visible = self->flags[group];
    info.item = item;
    info.kind = kind;
    info.param = param;
    info.size = 0;
    info.hold = 0;
    info.group = group;
    self->tbl40->t10(&info);
    ObserverList* list = selectList(self);
    int n = list->size();
    for (int i = 0; i < n; ++i)
        list->atIndex(i)->notifyAttachItem(item, self->list3c->first, node, 0, arg);
    return 1;
}
