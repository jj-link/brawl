#include <types.h>
#include <so/collision/so_collision_attack_event_presenter.h>
#include <so/event/so_event_system.h>
#include <gf/gf_task_scheduler.h>
#pragma force_active on

typedef soInstanceManagerFullProperty<soCollisionAttackEventObserver*> AttackObserverList;
typedef soEventUnitWrapper<soCollisionAttackEventObserver> AttackEventUnit;

class AttackParameter {
public:
    char pad[0x3c];
    unsigned int flags;
};

typedef soArray<AttackParameter> AttackParameterList;
typedef soArray<AttackParameter> AttackCount;

class AttackTarget {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual unsigned int kind();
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
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual float adjust(void*, AttackTarget*, float);
};

struct AccessorInner {
    char pad[0xc8];
    AttackTarget* target;
};

struct ModuleAccessor {
    char pad[0xd8];
    AccessorInner* inner;
};

struct AttackRecord {
    char pad0[0x0c];
    unsigned long taskId;
    char pad10[0x11];
    unsigned char type;
    unsigned char category;
    char pad23[2];
    unsigned char attackId;
    char pad26;
    unsigned char partId;
    char pad28;
    unsigned char state;
};

extern "C" {
extern char lbl_27_bss_A80[];
extern char lbl_27_data_3788[];
extern char lbl_27_data_248[];
extern char __RTTI__11soEventUnit[];
extern char __RTTI__6gfTask[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_27_36A58(void*, int);
AttackRecord* fn_8015C1B0(void*, AttackRecord*);
void fn_27_36404(void*, AttackRecord*, int);
void fn_27_365AC(void*, AttackRecord*, unsigned int, int);
AttackTarget* fn_27_8CDD4(void*);
}

struct AttackPresenter {
    void* vtable;
    s16 m_manageID;
    s16 m_unitID;
    AttackObserverList* m_obsrvrList;

    bool getObserverListHelper2() {
        s16 uid;
        soEventManager* mgr;
        AttackObserverList* cur;
        uid = m_unitID;
        mgr = soEventSystem::getInstance()->getManager(m_manageID);
        if (mgr->getObserverCapacity(uid) == 0) {
            cur = 0;
        } else {
            AttackEventUnit* unit = (AttackEventUnit*)__dynamic_cast(
                mgr->getEventUnit(uid), 0, lbl_27_data_3788, __RTTI__11soEventUnit, 0);
            if (unit == 0)
                cur = 0;
            else
                cur = unit->getObserverListSub();
        }
        m_obsrvrList = cur;
        return cur != 0;
    }

    bool checkManageId() const {
        return soEventSystem::getInstance()->getInstanceManager().isContain(m_manageID);
    }

    bool getObserverListHelper() {
        if (m_manageID <= -1 || !checkManageId())
            return false;
        if (soEventSystem::getInstance()->getManager(m_manageID)->getObserverCapacity(m_unitID) == 0) {
            m_obsrvrList = 0;
            return false;
        }
        return getObserverListHelper2();
    }

    AttackObserverList* getObserverList() {
        if (m_manageID <= -1)
            return (AttackObserverList*)lbl_27_bss_A80;
        if (!(m_obsrvrList || getObserverListHelper()))
            return (AttackObserverList*)lbl_27_bss_A80;
        if (soEventSystem::getInstance()->getManager(m_manageID)->getObserverCapacity(m_unitID) == 0) {
            m_obsrvrList = 0;
            return (AttackObserverList*)lbl_27_bss_A80;
        }
        return m_obsrvrList;
    }
};

class soCollisionAttackModuleImpl {
public:
    virtual ~soCollisionAttackModuleImpl();
    virtual void fn_27_39AA4();
    virtual void fn_27_39C34();
    virtual void fn_27_39C90();
    virtual void fn_27_39D10();
    virtual void fn_27_39D80();
    virtual void fn_27_39E30();
    virtual void fn_27_39EF4();
    virtual void fn_27_3A0C4();
    virtual void fn_27_3A270();
    virtual void fn_27_3AF7C();
    virtual void fn_27_3B070();
    virtual void fn_27_3B120();
    virtual void fn_27_3A3C8();
    virtual void fn_27_3A430();
    virtual void fn_27_3A4BC();
    virtual void fn_27_3A504();
    virtual void fn_27_3A600();
    virtual void fn_27_3A664();
    virtual void fn_27_3A6A4();
    virtual void fn_27_3A6D8();
    virtual void fn_27_3A718();
    virtual void fn_27_3AD40();
    virtual void fn_27_3ADDC();
    virtual void fn_27_3AF34();
    virtual void fn_27_3A75C();
    virtual float fn_27_3A920(int, int);
    virtual void fn_27_3A960();
    virtual void fn_27_3A994();
    virtual void fn_27_3A9EC();
    virtual void fn_27_3AA50();
    virtual void fn_27_3AAA8();
    virtual void fn_27_3AB0C();
    virtual void fn_27_3AB64();
    virtual void fn_27_3ABC8();
    virtual void fn_27_3A54C();
    virtual void fn_27_3A5A4();
    virtual void fn_27_3BCC4();
    virtual void fn_27_3AC30();
    virtual void fn_27_41464();
    virtual void fn_27_41454();
    virtual void fn_27_41434();
    virtual void* fn_27_3ACEC(int, int);

    char pad04[0x18];
    AttackPresenter presenter;
    ModuleAccessor* accessor;
    char pad2c[4];
    AttackParameterList* parameters;
    char pad34[0x30];
    AttackCount* count;
    char list[0x28];
    unsigned int active;
    unsigned int accumulated;
};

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
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
};

inline AttackObserverList* selectList(soCollisionAttackModuleImpl* self) {
    int id2;
    short id1;
    soEventManager* mgr;
    AttackObserverList* cur;
    AttackObserverList* result;
    int flag;
    AttackEventUnit* unit;

    id1 = self->presenter.m_manageID;
    self->active = 0;
    if (id1 <= -1) {
        result = (AttackObserverList*)lbl_27_bss_A80;
        goto LOOP;
    }
    if (self->presenter.m_obsrvrList != 0)
        goto C;
    if (id1 <= -1 ||
        (id2 = *reinterpret_cast<const short*>(&self->presenter.m_manageID),
         !soEventSystem::getInstance()->getInstanceManager().isContain(id2))) {
        flag = 0;
        goto CHECK;
    }
    if (soEventSystem::getInstance()->getManager(self->presenter.m_manageID)->getObserverCapacity(self->presenter.m_unitID) == 0) {
        self->presenter.m_obsrvrList = 0;
        flag = 0;
        goto CHECK;
    }
    id2 = self->presenter.m_unitID;
    mgr = soEventSystem::getInstance()->getManager(self->presenter.m_manageID);
    if (mgr->getObserverCapacity(id2) == 0) {
        cur = 0;
    } else {
        unit = (AttackEventUnit*)__dynamic_cast(mgr->getEventUnit(id2), 0, lbl_27_data_3788, __RTTI__11soEventUnit, 0);
        if (unit == 0)
            cur = 0;
        else
            cur = unit->getObserverListSub();
    }
    self->presenter.m_obsrvrList = cur;
    flag = (cur != 0);
CHECK:
    if (flag == 0) {
        result = (AttackObserverList*)lbl_27_bss_A80;
        goto LOOP;
    }
C:
    mgr = soEventSystem::getInstance()->getManager(self->presenter.m_manageID);
    if (mgr->getObserverCapacity(self->presenter.m_unitID) == 0) {
        self->presenter.m_obsrvrList = 0;
        result = (AttackObserverList*)lbl_27_bss_A80;
    } else {
        result = self->presenter.m_obsrvrList;
    }
LOOP:
    return result;
}

extern "C" void fn_27_3B3DC(soCollisionAttackModuleImpl* self) {
    AttackObserverList* selected = selectList(self);

    int count = self->count->size();
    for (int i = 0; i < count; ++i) {
        void* list = fn_27_36A58(self->list, i);
        AttackRecord* record = fn_8015C1B0(list, 0);
        while (record != 0) {
            AttackRecord* next = fn_8015C1B0(list, record);
            if (record->type != 5 && (record->type != 1 || record->state != 1)) {
                float value = self->fn_27_3A920(record->attackId, record->partId);
                if (self->accessor->inner->target->kind() == 1) {
                    gfTask* task = gfTaskScheduler::getInstance()->getTaskById(
                        (gfTask::Category)record->category, record->taskId);
                    if (task != 0) {
                        AttackTarget* target = fn_27_8CDD4(__dynamic_cast(
                            task, 0x3c, lbl_27_data_248, __RTTI__6gfTask, 1));
                        if (target->kind() == 1) {
                            value = target->adjust(
                                self->fn_27_3ACEC(record->attackId, record->partId),
                                self->accessor->inner->target, value);
                        }
                    }
                }

                for (int j = 0; j < static_cast<int>(selected->size()); ++j)
                    selected->atIndex(j)->notifyEventCollisionAttack(
                        value, reinterpret_cast<soCollisionLog*>(record),
                        reinterpret_cast<soModuleAccesser*>(self->accessor));

                if (record->taskId != 0xffffffffUL) {
                    unsigned int flags = 1;
                    if (record->type != 3)
                        flags = self->parameters->at(record->attackId).flags >> 16;
                    fn_27_365AC(self->list, record, flags, i);
                    self->active |= 1 << record->type;
                } else {
                    fn_27_36404(self->list, record, i);
                }
            } else {
                fn_27_36404(self->list, record, i);
            }
            record = next;
        }
    }
    self->accumulated |= self->active;
}
