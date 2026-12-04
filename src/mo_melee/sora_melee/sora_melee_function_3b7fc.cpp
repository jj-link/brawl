#pragma force_active on

#include <so/event/so_event_system.h>

extern "C" {
extern char lbl_27_bss_A80[];
extern char lbl_27_data_3788[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
}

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
};

struct EventSystemView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int isManagerValid(short);
};

struct ManagerView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int isEventValid(int);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void* getEvent(int);
};

struct UnitView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void* getList();
};

struct Element;

struct List {
    virtual void v0();
    virtual void v1();
    virtual Element** get(int);
    virtual void v3();
    virtual int size();
};

struct Element {
    virtual void v0();
    virtual void v1();
    virtual unsigned int invoke(int);
};

struct Head {
    void* vt;
    char pad4[0x1C];
    short id;
};

struct Head2 {
    void* vt;
    char pad4[0x1C];
    short id;
};

struct Head3 {
    char padding[0x20];
    unsigned short id;
};

struct Head4 {
    char padding[0x20];
    signed int id : 16;
};

struct Head5 {
    char padding[0x20];
    short id : 16;
};

struct Head6 {
    char padding[0x20];
    unsigned int id : 16;
};

struct Head7 {
    char padding[0x1F];
    signed int paddingBits : 8;
    signed int id : 16;
};

struct Head8 {
    char padding[0x20];
    struct Pair {
        short id;
        short event;
    } pair;
};

struct Head9 {
    char padding[0x20];
    short ids[2];
};

struct Self {
    void* vt;
    char pad4[0x1C];
    short managerId;
    short eventId;
    void* cachedList;
    char pad28[0x68];
    int value;
};

extern "C" int fn_27_3B7FC(Self* self) {
    short id2;
    ManagerView* manager;
    short eventId;
    List* list;
    UnitView* unit;
    List* current;
    int valid;
    int flag;
    int i;

    if (self->value == 0) {
        return 0;
    }

    if (((Head*)self)->id <= -1) {
        list = (List*)lbl_27_bss_A80;
        goto LOOP;
    }
    if (self->cachedList != 0) {
        goto C;
    }
    if (((Head2*)self)->id <= -1 ||
        ((EventSystemView*)(id2 = *(const short*)((const char*)self + 0x20),
                            soEventSystem::getInstance()))
            ->isManagerValid(id2) == 0) {
        valid = 0;
        goto CHECK;
    }
    if (((ManagerView*)soEventSystem::getInstance()->getManager(self->managerId))
            ->isEventValid(self->eventId) == 0) {
        self->cachedList = 0;
        valid = 0;
        goto CHECK;
    }

    eventId = self->eventId;
    manager = (ManagerView*)soEventSystem::getInstance()->getManager(self->managerId);
    if (manager->isEventValid(eventId) == 0) {
        current = 0;
    } else {
        unit = (UnitView*)__dynamic_cast(
            manager->getEvent(eventId), 0, lbl_27_data_3788,
            __RTTI__11soEventUnit, 0);
        if (unit == 0) {
            current = 0;
        } else {
            current = (List*)unit->getList();
        }
    }

    self->cachedList = current;
    valid = (current != 0);

CHECK:
    if (valid == 0) {
        list = (List*)lbl_27_bss_A80;
        goto LOOP;
    }

C:
    manager = (ManagerView*)soEventSystem::getInstance()->getManager(self->managerId);
    if (manager->isEventValid(self->eventId) == 0) {
        self->cachedList = 0;
        list = (List*)lbl_27_bss_A80;
    } else {
        list = (List*)self->cachedList;
    }

LOOP:
    flag = 0;
    for (i = 0; i < list->size(); i++) {
        Element** p = list->get(i);
        if ((*p)->invoke(self->value) == 1) {
            flag = 1;
        }
    }
    return flag;
}
