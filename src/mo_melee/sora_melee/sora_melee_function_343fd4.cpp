#include <types.h>
#include <new>
#include <ac/ac_cmd_interpreter.h>
#include <so/event/so_event_system.h>
#include <so/so_module_accesser_build_data.h>
#include <so/anim/so_anim_cmd_event_presenter.h>
#include <so/so_module_accesser.h>
#pragma force_active on
#pragma use_simple_stdpnew on

class IdSource {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual s32 slot7();
};

struct Pair {
    void* interpreter;
    void* addresses;
};

class Registry {
public:
    virtual void slot0();
    virtual void add(Pair const&, short const&);
};

typedef soModuleAccesser Accesser;

inline Registry* getRegistry(Accesser* accesser) {
    return reinterpret_cast<Registry*>(accesser->m_enumerationStart->m_animCmdModule);
}

typedef soEventUnitWrapper<soAnimCmdEventObserver> EventUnitView;
typedef soInstanceManagerFullProperty<soAnimCmdEventObserver*> ObserverList;

extern "C" void* __dynamic_cast(void*, long, const void*, const void*, long);

extern "C" {
extern const float lbl_27_rodata_7884;
extern const float lbl_27_rodata_7888;
extern char lbl_27_data_128[];
extern char lbl_27_data_20878[];
extern char lbl_27_data_375E0[];
extern char lbl_27_data_46658[];
extern char lbl_27_data_466B8[];
extern char lbl_27_data_81A0[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_8C4[];
extern char __RTTI__11soEventUnit[];
}

struct Table {
    void* vt;
    void* link;
    void* elements;
    s32 size;
    s32 unused;
};

struct StackEntry : acCmdInterpreterStackData {
    StackEntry() : acCmdInterpreterStackData(Invalid, 0, false, 0, lbl_27_rodata_7884) {}
};

struct StackInit {
    void* vt0;
    void* vt1;
    s32 top : 3;
    s32 last : 3;
    s32 size : 3;
    u32 full : 1;
    StackEntry entries[2];

    StackInit()
        : vt0(lbl_27_data_375E0),
          vt1(lbl_27_data_375E0 + 0x48),
          top(0),
          last(0),
          size(0),
          full(false) {}
};

struct Stack {
    char data[0x34];
};

struct Interpreter {
    char base[0x34];
    void* vt;
    s16 manager;
    s16 unit;
    ObserverList* result;
    s32 thread;
    s32 a;
    s32 b;
    s32 c;

};

struct Group {
    Table table;
    Stack stack;
    char addresses[0x1c];
    Interpreter interpreter;
};

struct Work {
    u8 flag4;
    u8 pad4[3];
    u8 flag3;
    u8 pad3[3];
    u8 flag2;
    u8 pad2[3];
    u8 flag1;
    u8 pad1[3];
    u8 flag0;
    u8 pad0[3];

    short key4;
    short kpad4;
    short key3;
    short kpad3;
    short key2;
    short kpad2;
    short key1;
    short kpad1;
    short key0;
    short kpad0;

    Pair pair4;
    Pair pair3;
    Pair pair2;
    Pair pair1;
    Pair pair0;
};

inline void initStack(Stack* s) {
    new (s) StackInit;
}

inline void initTable(Table* p, void* data) {
    p->link = 0;
    p->vt = lbl_27_data_20878;
    p->elements = data;
    p->size = 1;
    if (!data)
        p->size = 0;
}

#define DEFINE_PRESENTER(name, declarations) \
inline void name(Interpreter* p, s32 id) { \
    declarations \
    p->vt = lbl_27_data_466B8; \
    p->manager = id; \
    p->unit = 5; \
    r = 0; \
    p->result = r; \
    eventId = (s16)id; \
    if (eventId > 0 && eventId > -1) { \
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId) != 0) { \
            soEventManager* mgr = soEventSystem::getInstance()->getManager(p->manager); \
            if (mgr->getObserverCapacity(p->unit) == 0) { \
                p->result = r; \
            } else { \
                k = p->unit; \
                m = soEventSystem::getInstance()->getManager(p->manager); \
                if (m->getObserverCapacity(k) == 0) { \
                    r = 0; \
                } else { \
                    u = (EventUnitView*)__dynamic_cast( \
                        m->getEventUnit(k), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0); \
                    if (u == 0) { \
                        r = 0; \
                    } else { \
                        r = u->getObserverListSub(); \
                    } \
                } \
                p->result = r; \
            } \
        } \
    } \
}

DEFINE_PRESENTER(initPresenter,
    s16 k;
    EventUnitView* u;
    s32 eventId;
    ObserverList* r;
    soEventManager* m;
)

inline void initInitialPresenter(Interpreter* p, s32 id) {
    s16 k;
    soEventManager* m;
    EventUnitView* u;
    s16 eventId;
    ObserverList* r;
    p->vt = lbl_27_data_466B8;
    p->manager = id;
    p->unit = 5;
    r = 0;
    p->result = r;
    eventId = (s16)id;
    if (eventId > 0 && eventId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId) != 0) {
            if (soEventSystem::getInstance()->getManager(p->manager)->getObserverCapacity(p->unit) == 0) {
                p->result = r;
            } else {
                k = p->unit;
                m = soEventSystem::getInstance()->getManager(p->manager);
                if (m->getObserverCapacity(k) == 0) {
                    r = 0;
                } else {
                    u = (EventUnitView*)__dynamic_cast(
                        m->getEventUnit(k), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
                    if (u == 0) {
                        r = 0;
                    } else {
                        r = u->getObserverListSub();
                    }
                }
                p->result = r;
            }
        }
    }
}

DEFINE_PRESENTER(initSecondSubactionPresenter,
    soEventManager* m;
    EventUnitView* u;
    s32 eventId;
    ObserverList* r;
    s16 k;
)

DEFINE_PRESENTER(initSubactionGfxPresenter,
    s16 k;
    EventUnitView* u;
    s32 eventId;
    ObserverList* r;
    soEventManager* m;
)

#undef DEFINE_PRESENTER

inline s32 getId(Accesser* a) {
    soEventManager& manager = static_cast<soEventManager&>(*a->m_enumerationStart->m_eventManageModule);
    return reinterpret_cast<IdSource&>(manager).slot7();
}

inline void initAddresses(Group* p) {
    *(void**)p->addresses = lbl_27_data_46658;
    *(void**)(p->addresses + 0x10) = p;
    *(void**)(p->addresses + 0x14) = lbl_27_bss_D8C;
    *(void**)(p->addresses + 0x18) = lbl_27_bss_D8C;
}

typedef soArrayVector<acCmdInterpreterStackData, 8> InterpreterStack;

inline InterpreterStack* initAddressesWithStack(Group* p) {
    *(void**)p->addresses = lbl_27_data_46658;
    *(void**)(p->addresses + 0x10) = p;
    InterpreterStack* stack = (InterpreterStack*)&p->stack;
    *(void**)((u8*)stack + 0x48) = lbl_27_bss_D8C;
    *(void**)((u8*)stack + 0x4c) = lbl_27_bss_D8C;
    return stack;
}

template <s32 Mode, s32 Thread>
inline void completeGroupWithId(Group* group, Accesser* accesser, u8* reset) {
    initStack(&group->stack);
    InterpreterStack* stack = initAddressesWithStack(group);

    *reset = 0;
    s32 id = getId(accesser);
    Interpreter* interpreter = &group->interpreter;
    new (interpreter) acCmdInterpreter(
        stack,
        Mode, 0, reset, lbl_27_rodata_7888);
    initSubactionGfxPresenter(interpreter, id);
    *(void**)interpreter = lbl_27_data_81A0;
    interpreter->vt = lbl_27_data_81A0 + 0x20;
    interpreter->thread = Thread;
    interpreter->a = 0;
    interpreter->b = 0;
    interpreter->c = 0;
}

struct GroupTail {
    Interpreter interpreter;
    Stack stack;
};

inline void addCommandInterpreter(Accesser* accesser, Pair& pair, short& key,
                                  Interpreter* interpreter, void* addresses, short kind) {
    key = kind;
    pair.interpreter = interpreter;
    pair.addresses = addresses;
    getRegistry(accesser)->add(pair, key);
}


inline ObserverList* initialObservers(Interpreter* i0, ObserverList* list0) {
    s16 unit0;
    soEventManager* mgr0;
    EventUnitView* view0;
    unit0 = i0->unit;
    mgr0 = soEventSystem::getInstance()->getManager(i0->manager);
    if (mgr0->getObserverCapacity(unit0) == 0) {
        list0 = 0;
    } else {
        view0 = (EventUnitView*)__dynamic_cast(
            mgr0->getEventUnit(unit0), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
        if (view0 == 0) {
            list0 = 0;
        } else {
            list0 = view0->getObserverListSub();
        }
    }
    return list0;
}

inline void setInitialObservers(Interpreter* i0, ObserverList* list0) {
    s16 unit0;
    soEventManager* mgr0;
    EventUnitView* view0;
    unit0 = i0->unit;
    mgr0 = soEventSystem::getInstance()->getManager(i0->manager);
    if (mgr0->getObserverCapacity(unit0) == 0) {
        list0 = 0;
    } else {
        view0 = (EventUnitView*)__dynamic_cast(
            mgr0->getEventUnit(unit0), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
        if (view0 == 0) {
            list0 = 0;
        } else {
            list0 = view0->getObserverListSub();
        }
    }
    i0->result = list0;
}

inline ObserverList* initialObserversWithUnit(Interpreter* i0, ObserverList* list0, s16 unit0) {
    soEventManager* mgr0;
    EventUnitView* view0;
    mgr0 = soEventSystem::getInstance()->getManager(i0->manager);
    if (mgr0->getObserverCapacity(unit0) == 0) {
        list0 = 0;
    } else {
        view0 = (EventUnitView*)__dynamic_cast(
            mgr0->getEventUnit(unit0), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
        if (view0 == 0) {
            list0 = 0;
        } else {
            list0 = view0->getObserverListSub();
        }
    }
    return list0;
}

inline ObserverList* initialObserversWithIndex(Interpreter* i0, ObserverList* list0, s32 unit0) {
    soEventManager* mgr0;
    EventUnitView* view0;
    mgr0 = soEventSystem::getInstance()->getManager(i0->manager);
    if (mgr0->getObserverCapacity(unit0) == 0) {
        list0 = 0;
    } else {
        view0 = (EventUnitView*)__dynamic_cast(
            mgr0->getEventUnit((s16)unit0), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
        if (view0 == 0) {
            list0 = 0;
        } else {
            list0 = view0->getObserverListSub();
        }
    }
    return list0;
}

inline ObserverList* initialObserversOrNull(Interpreter* i0, ObserverList* list0, s16 unit0) {
    soEventManager* mgr0;
    EventUnitView* view0;
    mgr0 = soEventSystem::getInstance()->getManager(i0->manager);
    if (mgr0->getObserverCapacity(unit0) == 0) {
        return 0;
    } else {
        view0 = (EventUnitView*)__dynamic_cast(
            mgr0->getEventUnit(unit0), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
        if (view0 == 0) {
            list0 = 0;
        } else {
            list0 = view0->getObserverListSub();
        }
    }
    return list0;
}

inline s16 initialObserverUnit(Interpreter* i0) { return i0->unit; }
inline s32 initialObserverIndex(Interpreter* i0) { return i0->unit; }
inline soEventManager* initialManager(Interpreter* i0) {
    return soEventSystem::getInstance()->getManager(i0->manager);
}

extern "C" void* fn_27_343FD4(
    void* self, Accesser* accesser, const soModuleAccesserBuildData* build)
{
    GroupTail* tail;
    Work work;

    s16 unit0;
    soEventManager* mgr0;
    EventUnitView* view0;
    s16 eventId0;
    ObserverList* list0;
    Group* g0 = (Group*)((u8*)self + 0);

    build->getAnimCmdData(0, 2);
    build->getAnimCmdData(0, 1);
    initTable(&g0->table, build->getAnimCmdData(0, 0));
    initStack(&g0->stack);
    initAddresses(g0);

    work.flag0 = 0;
    s32 m0 = getId(accesser);
    Interpreter* i0 = &g0->interpreter;

    new (i0) acCmdInterpreter(
        (soArrayVector<acCmdInterpreterStackData, 8>*)&g0->stack,
        0, 0, &work.flag0, lbl_27_rodata_7888);
    i0->vt = lbl_27_data_466B8;
    i0->manager = m0;
    i0->unit = 5;
    list0 = 0;
    i0->result = list0;
    eventId0 = (s16)m0;
    if (eventId0 > 0 && eventId0 > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId0) != 0) {
            if (soEventSystem::getInstance()->getManager(i0->manager)->getObserverCapacity(i0->unit) == 0) {
                i0->result = list0;
            } else {
                i0->result = initialObservers(i0, list0);
            }
        }
    }
    *(void**)i0 = lbl_27_data_81A0;
    i0->vt = lbl_27_data_81A0 + 0x20;
    i0->thread = 0;
    i0->a = 0;
    i0->b = 0;
    i0->c = 0;

    work.key0 = 1;
    work.pair0.interpreter = &g0->interpreter;
    work.pair0.addresses = g0->addresses;
    getRegistry(accesser)->add(work.pair0, work.key0);

    build->getAnimCmdData(1, 2);
    build->getAnimCmdData(1, 1);
    void* commands1 = build->getAnimCmdData(1, 0);
    Group* g1 = (Group*)((u8*)self + 180);
    initTable((Table*)((u8*)self + 180), commands1);
    initStack(&g1->stack);
    *(void**)g1->addresses = lbl_27_data_46658;
    *(void**)(g1->addresses + 0x10) = g1;
    InterpreterStack* stack1 = (InterpreterStack*)&g1->stack;
    *(void**)((u8*)stack1 + 0x48) = lbl_27_bss_D8C;
    *(void**)((u8*)stack1 + 0x4c) = lbl_27_bss_D8C;

    work.flag1 = 0;
    s32 m1 = getId(accesser);
    Interpreter* i1 = &g1->interpreter;

    new (i1) acCmdInterpreter(
        stack1,
        1, 0, &work.flag1, lbl_27_rodata_7888);
    initPresenter(i1, m1);
    *(void**)i1 = lbl_27_data_81A0;
    i1->vt = lbl_27_data_81A0 + 0x20;
    i1->thread = 1;
    i1->a = 0;
    i1->b = 0;
    i1->c = 0;

    work.key1 = 2;
    work.pair1.interpreter = &g1->interpreter;
    work.pair1.addresses = g1->addresses;
    getRegistry(accesser)->add(work.pair1, work.key1);

    build->getAnimCmdData(2, 2);
    build->getAnimCmdData(2, 1);
    void* commands2 = build->getAnimCmdData(2, 0);
    Group* g2 = (Group*)((u8*)self + 360);
    initTable((Table*)((u8*)self + 360), commands2);
    completeGroupWithId<1, 2>(g2, accesser, &work.flag2);

    work.key2 = 2;
    work.pair2.interpreter = &g2->interpreter;
    work.pair2.addresses = g2->addresses;
    getRegistry(accesser)->add(work.pair2, work.key2);

    build->getAnimCmdData(3, 2);
    build->getAnimCmdData(3, 1);
    void* commands3 = build->getAnimCmdData(3, 0);
    Group* g3 = (Group*)((u8*)self + 540);
    initTable((Table*)((u8*)self + 540), commands3);
    initStack(&g3->stack);
    InterpreterStack* stack3 = initAddressesWithStack(g3);

    work.flag3 = 0;
    s32 m3 = getId(accesser);
    Interpreter* i3 = &g3->interpreter;

    new (i3) acCmdInterpreter(
        stack3,
        1, 0, &work.flag3, lbl_27_rodata_7888);
    initSecondSubactionPresenter(i3, m3);
    *(void**)i3 = lbl_27_data_81A0;
    i3->vt = lbl_27_data_81A0 + 0x20;
    i3->thread = 3;
    i3->a = 0;
    i3->b = 0;
    i3->c = 0;

    work.key3 = 2;
    work.pair3.interpreter = &g3->interpreter;
    work.pair3.addresses = g3->addresses;
    getRegistry(accesser)->add(work.pair3, work.key3);

    tail = (GroupTail*)((u8*)self + 0x2d0);
    Interpreter* i4 = &tail->interpreter;
    ObserverList* list4 = 0;
    work.flag4 = 1;
    s32 m4 = getId(accesser);
    new (i4) acCmdInterpreter((InterpreterStack*)&tail->stack, 1, 0, &work.flag4, lbl_27_rodata_7888);
    i4->vt = lbl_27_data_466B8;
    i4->manager = m4;
    i4->unit = 5;
    i4->result = list4;
    s32 eventId4 = (s16)m4;
    if (eventId4 > 0 && eventId4 > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId4)) {
            if (soEventSystem::getInstance()->getManager(i4->manager)->getObserverCapacity(i4->unit) == 0) {
                i4->result = list4;
            } else {
                s16 unit4 = i4->unit;
                soEventManager* mgr4 = soEventSystem::getInstance()->getManager(i4->manager);
                if (mgr4->getObserverCapacity(unit4) == 0) {
                    list4 = 0;
                } else {
                    EventUnitView* unitView4 = (EventUnitView*)__dynamic_cast(
                        mgr4->getEventUnit(unit4), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
                    if (unitView4 == 0)
                        list4 = 0;
                    else
                        list4 = unitView4->getObserverListSub();
                }
                i4->result = list4;
            }
        }
    }
    *(void**)i4 = lbl_27_data_81A0;
    i4->vt = lbl_27_data_81A0 + 0x20;
    i4->thread = 4;
    i4->a = 0;
    i4->b = 0;
    i4->c = 0;

    initStack(&tail->stack);
    work.key4 = 4;
    work.pair4.interpreter = i4;
    work.pair4.addresses = lbl_27_bss_8C4;
    getRegistry(accesser)->add(work.pair4, work.key4);

    build->getAnimCmdData(5, 2);
    build->getAnimCmdData(5, 1);
    build->getAnimCmdData(5, 0);

    return self;
}
