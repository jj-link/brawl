#include <types.h>
#include <so/event/so_event_system.h>
#include <so/event/so_event_presenter.h>
#include <so/status/so_status_event_presenter.h>
#include <so/anim/so_anim_cmd_event_presenter.h>

#pragma force_active on

extern "C" {
extern char lbl_27_data_5A18[];
extern char lbl_27_data_6590[];
extern char lbl_27_data_6598[];
extern char lbl_27_data_6760[];
extern char lbl_27_data_67A0[];
extern char __RTTI__11soEventUnit[];
extern char __vt__21soStatusEventObserver[];
extern char __vt__22soAnimCmdEventObserver[];
extern const f32 lbl_27_rodata_828;
extern const f32 lbl_27_rodata_82C;

void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_27_B1454(void*, void*);
}

class EventIdGetter {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual s32 getEventId();
};

class CollisionObserver {
public:
    virtual void addObserver(s16, s8);
    s16 manageId;
    s16 unitId;
    s16 sendId;
};

class EventUnitCast {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void* getObserverList();
};

inline void* findEventList(s16 manageId, s16 unitId) {
    soEventManager* manager = soEventSystem::getInstance()->getManager(manageId);
    if (manager->getObserverCapacity(unitId) == 0)
        return 0;

    EventUnitCast* unit = (EventUnitCast*)__dynamic_cast(
        manager->getEventUnit(unitId), 0, lbl_27_data_6590,
        __RTTI__11soEventUnit, 0);
    if (unit == 0)
        return 0;

    return unit->getObserverList();
}

class EventArrayItem {
public:
    virtual void slot0();
    virtual void* get(s32);
    virtual void slot2();
    virtual s32 size();
};

struct WorkState {
    u8 pad00[0x40];
    EventArrayItem* items;
    u8 pad44[0x48];
    s32 arg3;
    s32 arg4;
    f32 value94;
    f32 value98;
    f32 value9C;
    s32 index;
    u8 padA4[4];
    u8 flagA8;
    u8 flagA9;
};

extern "C" void* fn_27_5C7AC(
    void* arg0, void* arg1, void* arg2, s32 arg3, s32 arg4,
    soEventObserverRegistrationDesc* arg5
) {
    u8* self = (u8*)arg0;
    void* module;
    EventIdGetter* getter;
    s32 statusId;
    s32 collisionId;
    s32 linkId;
    s16 eventType;
    s32 unitList;
    soEventManager* manager;
    EventUnitCast* unit;
    s32 i;
    s32 count;
    float initialValue;
    float value;

    *(u8*)(self + 4) = 0;
    *(void**)(self + 8) = lbl_27_data_67A0;
    *(void**)self = lbl_27_data_67A0 + 8;

    if (arg5->checkCollisionHit() == 1) {
        module = *(void**)((u8*)arg1 + 0xD8);
        module = *(void**)((u8*)module + 0x80);
        getter = (EventIdGetter*)((u8*)module + 8);
        collisionId = getter->getEventId();
    } else {
        collisionId = -1;
    }

    statusId = -1;
    CollisionObserver* collision = (CollisionObserver*)(self + 0x0C);
    collision->manageId = -1;
    collision->unitId = 0;
    collision->sendId = -1;
    *(void**)collision = lbl_27_data_5A18;
    collision->addObserver(collisionId, -1);

    statusId = arg5->checkStatus() == 1
        ? ((EventIdGetter*)(*(u8**)(*(u8**)((u8*)arg1 + 0xD8) + 0x80) + 8))->getEventId()
        : statusId;

    soStatusEventObserver* status = (soStatusEventObserver*)(self + 0x18);
    status->m_manageID = -1;
    status->m_unitID = 4;
    status->m_sendID = -1;
    *(void**)status = __vt__21soStatusEventObserver;
    status->addObserver(statusId, -1);

    linkId = arg5->checkDamage() == 1
        ? ((EventIdGetter*)(*(u8**)(*(u8**)((u8*)arg1 + 0xD8) + 0x80) + 8))->getEventId()
        : -1;

    *(void**)(self + 0x24) = lbl_27_data_6760;
    *(s16*)(self + 0x28) = (s16)linkId;
    *(s16*)(self + 0x2A) = 6;
    unitList = 0;
    *(void**)(self + 0x2C) = (void*)unitList;

    eventType = (s16)linkId;
    if (eventType > 0 && eventType > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventType)) {
            manager = soEventSystem::getInstance()->getManager(*(s16*)(self + 0x28));
            if (manager->getObserverCapacity(*(s16*)(self + 0x2A)) == 0) {
                *(void**)(self + 0x2C) = (void*)unitList;
            } else {
                eventType = *(s16*)(self + 0x2A);
                unitList = (s32)findEventList(
                    *(s16*)(self + 0x28), eventType);
                *(void**)(self + 0x2C) = (void*)unitList;
            }
        }
    }

    if (arg5->checkAnimCmd() == 1) {
        module = *(void**)((u8*)arg1 + 0xD8);
        module = *(void**)((u8*)module + 0x80);
        getter = (EventIdGetter*)((u8*)module + 8);
        collisionId = getter->getEventId();
    } else {
        collisionId = -1;
    }

    soAnimCmdEventObserver* anim = (soAnimCmdEventObserver*)(self + 0x30);
    anim->m_manageID = -1;
    anim->m_unitID = 5;
    anim->m_sendID = -1;
    *(void**)anim = __vt__22soAnimCmdEventObserver;
    anim->addObserver(collisionId, -1);

    *(void**)(self + 0x3C) = arg1;
    *(void**)(self + 8) = lbl_27_data_6598;
    *(void**)self = lbl_27_data_6598 + 8;
    *(void**)(self + 0x0C) = lbl_27_data_6598 + 0xD8;
    *(void**)(self + 0x18) = lbl_27_data_6598 + 0xF0;
    *(void**)(self + 0x24) = lbl_27_data_6598 + 0x100;
    *(void**)(self + 0x30) = lbl_27_data_6598 + 0x10C;
    *(void**)(self + 0x40) = arg2;
    fn_27_B1454(self + 0x44, 0);

    initialValue = lbl_27_rodata_828;
    *(s32*)(self + 0x8C) = arg3;
    EventArrayItem* items = *(EventArrayItem**)(self + 0x40);
    *(s32*)(self + 0x90) = arg4;
    *(f32*)(self + 0x94) = initialValue;
    *(f32*)(self + 0x98) = initialValue;
    *(f32*)(self + 0x9C) = initialValue;
    *(s32*)(self + 0xA0) = -1;
    *(u8*)(self + 0xA8) = 0;
    *(u8*)(self + 0xA9) = 0;

    count = items->size();
    value = lbl_27_rodata_82C;
    for (i = 0; i < count; i++) {
        EventArrayItem* array = *(EventArrayItem**)(self + 0x40);
        *(f32*)((u8*)array->get(i) + 0x0C) = value;
    }

    return arg0;
}
