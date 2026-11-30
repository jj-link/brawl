#include <types.h>
#include <new>
#include <ac/ac_cmd_interpreter.h>
#include <so/event/so_event_system.h>
#include <so/anim/so_anim_cmd_event_presenter.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma always_inline on
#pragma inline_depth(8)

extern "C" {
extern char lbl_27_data_20878[];
extern char lbl_27_data_46658[];
extern char lbl_27_data_81A0[];
extern char lbl_27_data_128[];
extern char lbl_27_data_375E0[];
extern char lbl_27_data_466B8[];
extern char __RTTI__11soEventUnit[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_bss_D8C[];
extern const f32 lbl_27_rodata_7B94;
extern const f32 lbl_27_rodata_7B98;
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

class CommandSource {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual s32 get(s32, s32);
};

class AnimGetter {
public:
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
    virtual void g4(); virtual void g5(); virtual void g6(); virtual s32 get();
};

typedef soEventUnitWrapper<soAnimCmdEventObserver> EventValue;

struct ModulePart {
    u8 pad[0x80];
    void* getter;
};

struct Owner {
    u8 pad[0xD8];
    ModulePart* module;
};

struct Pair {
    void* first;
    void* second;
};

class Calc {
public:
    virtual void c0();
    virtual void c1(void*, s16*);
};

static inline void postInit(Owner* owner, Pair* pair, s16* count) {
    void* calcp = *(void**)((u8*)owner->module + 0x6C);
    ((Calc*)calcp)->c1(pair, count);
}

struct Entry : acCmdInterpreterStackData {
    Entry()
        : acCmdInterpreterStackData(Invalid, 0, false, 0, lbl_27_rodata_7B94) {}
};

template <>
struct soArrayVector<acCmdInterpreterStackData, 1> {
    static unsigned char __vt[];
    void* vt0;
    void* vt1;
    s32 top : 2;
    s32 last : 2;
    s32 size : 2;
    u32 full : 1;
    u32 rest : 25;
    Entry entries[1];

    soArrayVector()
        : vt0(__vt), vt1(__vt + 0x48),
          top(0), last(0), size(0), full(0) {}
};

typedef soArrayVector<acCmdInterpreterStackData, 1> StackOne;

struct StackTwo {
    void* vt0;
    void* vt1;
    s32 top : 3;
    s32 last : 3;
    s32 size : 3;
    u32 full : 1;
    u32 rest : 22;
    Entry entries[2];

    StackTwo()
        : vt0(lbl_27_data_375E0), vt1(lbl_27_data_375E0 + 0x48),
          top(0), last(0), size(0), full(0) {}
};

struct LocalState {
    u8 flag4; u8 pad4[3];
    u8 flag3; u8 pad3[3];
    u8 flag2; u8 pad2[3];
    u8 flag1; u8 pad1[3];
    u8 flag0; u8 pad0[3];
    s16 count4; u8 pad9[2];
    s16 count3; u8 pad8[2];
    s16 count2; u8 pad7[2];
    s16 count1; u8 pad6[2];
    s16 count0; u8 pad5[2];
    Pair pair4, pair3, pair2, pair1, pair0;
};

static inline void initPack(u8* p, void* parent) {
    *(void**)(p + 0x10) = parent;
    *(void**)p = lbl_27_data_46658;
    *(void**)(p + 0x14) = lbl_27_bss_D8C;
    *(void**)(p + 0x18) = lbl_27_bss_D8C;
}

static inline s32 getEventId(Owner* owner) {
    void* getterObj = owner->module->getter;
    return ((AnimGetter*)((u8*)getterObj + 8))->get();
}

static inline void initializeEvent(u8* self, s16 eventUnit, s32 id) {
    *(void**)(self + 0x34) = lbl_27_data_466B8;
    *(s16*)(self + 0x38) = id;
    *(s16*)(self + 0x3A) = eventUnit;
    s32 eventId = (s16)id;
    s32 r = 0;
    *(s32*)(self + 0x3C) = r;

    if (eventId > 0 && eventId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId)) {
            soEventManager* mgr =
                soEventSystem::getInstance()->getManager(*(s16*)(self + 0x38));
            if (mgr->getObserverCapacity(*(s16*)(self + 0x3A)) == 0) {
                *(s32*)(self + 0x3C) = r;
            } else {
                s32 k = *(s16*)(self + 0x3A);
                mgr = soEventSystem::getInstance()->getManager(*(s16*)(self + 0x38));
                soEventManager* m = mgr;
                if (m->getObserverCapacity(k) == 0) {
                    r = 0;
                } else {
                    EventValue* u = (EventValue*)__dynamic_cast(
                        m->getEventUnit(k), 0, lbl_27_data_128,
                        __RTTI__11soEventUnit, 0);
                    if (u == 0)
                        r = 0;
                    else
                        r = reinterpret_cast<s32>(u->getObserverListSub());
                }
                *(s32*)(self + 0x3C) = r;
            }
        }
    }
}

static inline bool hasFirstManager(s32 eventId) {
    return soEventSystem::getInstance()->getInstanceManager().isContain(eventId);
}

static inline bool isFirstManagerValid(s32 eventId) {
    return eventId > -1 && hasFirstManager(eventId);
}

static inline void initializeFirstEvent(u8* self, s16 eventUnit, s32 id) {
    s32 k;
    s32& eventId = id;
    s32 r;
    soEventManager* mgr;
    soEventManager* m;
    EventValue* u;
    *(void**)(self + 0x34) = lbl_27_data_466B8;
    *(s16*)(self + 0x38) = id;
    *(s16*)(self + 0x3A) = eventUnit;
    eventId = (s16)id;
    r = 0;
    *(s32*)(self + 0x3C) = r;

    if (eventId > 0) {
        if (eventId > -1 && hasFirstManager(eventId)) {
            mgr =
                soEventSystem::getInstance()->getManager(*(s16*)(self + 0x38));
            if (mgr->getObserverCapacity(*(s16*)(self + 0x3A)) == 0) {
                *(s32*)(self + 0x3C) = r;
            } else {
                k = *(s16*)(self + 0x3A);
                m = soEventSystem::getInstance()->getManager(*(s16*)(self + 0x38));
                if (m->getObserverCapacity(k) == 0) {
                    r = 0;
                } else {
                    u = (EventValue*)__dynamic_cast(
                        m->getEventUnit(k), 0, lbl_27_data_128,
                        __RTTI__11soEventUnit, 0);
                    if (u == 0)
                        r = 0;
                    else
                        r = reinterpret_cast<s32>(u->getObserverListSub());
                }
                *(s32*)(self + 0x3C) = r;
            }
        }
    }
}

static inline void initializeEventWithUnitId(u8* self, s16 eventUnit, s32 id) {
    *(void**)(self + 0x34) = lbl_27_data_466B8;
    *(s16*)(self + 0x38) = id;
    *(s16*)(self + 0x3A) = eventUnit;
    s32 eventId = (s16)id;
    s32 r = 0;
    *(s32*)(self + 0x3C) = r;

    if (eventId > 0 && eventId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId)) {
            soEventManager* mgr =
                soEventSystem::getInstance()->getManager(*(s16*)(self + 0x38));
            if (mgr->getObserverCapacity(*(s16*)(self + 0x3A)) == 0) {
                *(s32*)(self + 0x3C) = r;
            } else {
                eventId = *(s16*)(self + 0x3A);
                mgr = soEventSystem::getInstance()->getManager(*(s16*)(self + 0x38));
                soEventManager* m = mgr;
                s32 k = eventId;
                if (m->getObserverCapacity(k) == 0) {
                    r = 0;
                } else {
                    EventValue* u = (EventValue*)__dynamic_cast(
                        m->getEventUnit(k), 0, lbl_27_data_128,
                        __RTTI__11soEventUnit, 0);
                    if (u == 0)
                        r = 0;
                    else
                        r = reinterpret_cast<s32>(u->getObserverListSub());
                }
                *(s32*)(self + 0x3C) = r;
            }
        }
    }
}

extern "C" void* fn_27_370610(u8* self, Owner* owner, CommandSource* source) {
    LocalState local;
    s32 value0;

    source->get(0, 2);
    source->get(0, 1);
    value0 = source->get(0, 0);
    *(s32*)(self + 4) = 0;
    *(void**)self = lbl_27_data_20878;
    *(s32*)(self + 8) = value0;
    *(s32*)(self + 0xC) = 3;
    if (value0 == 0)
        *(s32*)(self + 0xC) = 0;

    ::new ((void*)(self + 0x14)) StackOne;
    initPack(self + 0x34, self);

    local.flag0 = 0;
    s32 id0 = getEventId(owner);
    u8* interp0 = self + 0x50;
    ::new ((void*)interp0) acCmdInterpreter(
        (soArrayVector<acCmdInterpreterStackData, 8>*)(self + 0x14), 0, 0,
        &local.flag0, lbl_27_rodata_7B98);
    initializeFirstEvent(interp0, 5, id0);
    *(s32*)(interp0 + 0x40) = 0;
    *(void**)interp0 = lbl_27_data_81A0;
    *(void**)(interp0 + 0x34) = lbl_27_data_81A0 + 0x20;
    *(s32*)(interp0 + 0x44) = 0;
    *(s32*)(interp0 + 0x48) = 0;
    *(s32*)(interp0 + 0x4C) = 0;

    local.count0 = 1;
    local.pair0.first = self + 0x50;
    local.pair0.second = self + 0x34;
    postInit(owner, &local.pair0, &local.count0);

    source->get(1, 2);
    source->get(1, 1);
    value0 = source->get(1, 0);
    u8* block1 = self + 0xA0;
    *(s32*)(block1 + 4) = 0;
    *(void**)block1 = lbl_27_data_20878;
    *(s32*)(block1 + 8) = value0;
    *(s32*)(block1 + 0xC) = 3;
    if (value0 == 0)
        *(s32*)(block1 + 0xC) = 0;

    ::new ((void*)(block1 + 0x14)) StackTwo;
    *(void**)(block1 + 0x58) = block1;
    *(void**)(block1 + 0x48) = lbl_27_data_46658;
    u8* stack1 = block1 + 0x14;
    *(void**)(stack1 + 0x48) = lbl_27_bss_D8C;
    *(void**)(stack1 + 0x4C) = lbl_27_bss_D8C;
    local.flag1 = 0;
    s32 id1 = getEventId(owner);
    u8* interp1 = block1 + 0x64;
    ::new ((void*)interp1) acCmdInterpreter(
        (soArrayVector<acCmdInterpreterStackData, 8>*)(stack1), 1, 0,
        &local.flag1, lbl_27_rodata_7B98);
    initializeEventWithUnitId(interp1, 5, id1);
    *(void**)interp1 = lbl_27_data_81A0;
    *(void**)(interp1 + 0x34) = lbl_27_data_81A0 + 0x20;
    *(s32*)(interp1 + 0x40) = 1;
    *(s32*)(interp1 + 0x44) = 0;
    *(s32*)(interp1 + 0x48) = 0;
    *(s32*)(interp1 + 0x4C) = 0;

    local.count1 = 2;
    local.pair1.first = block1 + 0x64;
    local.pair1.second = block1 + 0x48;
    postInit(owner, &local.pair1, &local.count1);

    source->get(2, 2);
    source->get(2, 1);
    value0 = source->get(2, 0);
    *(s32*)(self + 0x158) = 0;
    *(void**)(self + 0x154) = lbl_27_data_20878;
    *(s32*)(self + 0x15C) = value0;
    *(s32*)(self + 0x160) = 3;
    u8* block2 = self + 0x154;
    if (value0 == 0)
        *(s32*)(block2 + 0xC) = 0;

    ::new ((void*)(block2 + 0x14)) StackTwo;
    *(void**)(block2 + 0x58) = block2;
    *(void**)(block2 + 0x48) = lbl_27_data_46658;
    u8* stack2 = block2 + 0x14;
    *(void**)(stack2 + 0x48) = lbl_27_bss_D8C;
    *(void**)(stack2 + 0x4C) = lbl_27_bss_D8C;
    local.flag2 = 0;
    s32 id2 = getEventId(owner);
    u8* interp2 = block2 + 0x64;
    ::new ((void*)interp2) acCmdInterpreter(
        (soArrayVector<acCmdInterpreterStackData, 8>*)(stack2), 1, 0,
        &local.flag2, lbl_27_rodata_7B98);
    initializeEvent(interp2, 5, id2);
    *(void**)interp2 = lbl_27_data_81A0;
    *(void**)(interp2 + 0x34) = lbl_27_data_81A0 + 0x20;
    *(s32*)(interp2 + 0x40) = 2;
    *(s32*)(interp2 + 0x44) = 0;
    *(s32*)(interp2 + 0x48) = 0;
    *(s32*)(interp2 + 0x4C) = 0;

    local.count2 = 2;
    local.pair2.first = block2 + 0x64;
    local.pair2.second = block2 + 0x48;
    postInit(owner, &local.pair2, &local.count2);

    source->get(3, 2);
    source->get(3, 1);
    value0 = source->get(3, 0);
    *(s32*)(self + 0x20C) = 0;
    *(void**)(self + 0x208) = lbl_27_data_20878;
    *(s32*)(self + 0x210) = value0;
    *(s32*)(self + 0x214) = 3;
    u8* block3 = self + 0x208;
    if (value0 == 0)
        *(s32*)(block3 + 0xC) = 0;

    ::new ((void*)(block3 + 0x14)) StackTwo;
    *(void**)(block3 + 0x58) = block3;
    *(void**)(block3 + 0x48) = lbl_27_data_46658;
    u8* stack3 = block3 + 0x14;
    *(void**)(stack3 + 0x48) = lbl_27_bss_D8C;
    *(void**)(stack3 + 0x4C) = lbl_27_bss_D8C;
    local.flag3 = 0;
    s32 id3 = getEventId(owner);
    u8* interp3 = block3 + 0x64;
    ::new ((void*)interp3) acCmdInterpreter(
        (soArrayVector<acCmdInterpreterStackData, 8>*)(stack3), 1, 0,
        &local.flag3, lbl_27_rodata_7B98);
    initializeEvent(interp3, 5, id3);
    *(void**)interp3 = lbl_27_data_81A0;
    *(void**)(interp3 + 0x34) = lbl_27_data_81A0 + 0x20;
    *(s32*)(interp3 + 0x40) = 3;
    *(s32*)(interp3 + 0x44) = 0;
    *(s32*)(interp3 + 0x48) = 0;
    *(s32*)(interp3 + 0x4C) = 0;

    local.count3 = 2;
    local.pair3.first = block3 + 0x64;
    local.pair3.second = block3 + 0x48;
    postInit(owner, &local.pair3, &local.count3);

    {
        u8* final = self + 0x2BC;
        u8* stack = final + 0x50;
        local.flag4 = 1;
        s32 id4 = getEventId(owner);
        ::new ((void*)final) acCmdInterpreter(
            (soArrayVector<acCmdInterpreterStackData, 8>*)(stack), 1, 0,
            &local.flag4, lbl_27_rodata_7B98);
        {
            *(void**)(final + 0x34) = lbl_27_data_466B8;
            *(s16*)(final + 0x38) = id4;
            *(s16*)(final + 0x3A) = 5;
            s32 eventId = (s16)id4;
            s32 r = 0;
            *(s32*)(final + 0x3C) = r;

            if (eventId > 0 && eventId > -1) {
                if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId)) {
                    soEventManager* mgr =
                        soEventSystem::getInstance()->getManager(*(s16*)(final + 0x38));
                    if (mgr->getObserverCapacity(*(s16*)(final + 0x3A)) == 0) {
                        *(s32*)(final + 0x3C) = r;
                    } else {
                        s16 k = *(s16*)(final + 0x3A);
                        soEventManager* m =
                            soEventSystem::getInstance()->getManager(*(s16*)(final + 0x38));
                        if (m->getObserverCapacity(k) == 0) {
                            r = 0;
                        } else {
                            EventValue* u = (EventValue*)__dynamic_cast(
                                m->getEventUnit(k), 0, lbl_27_data_128,
                                __RTTI__11soEventUnit, 0);
                            if (u == 0)
                                r = 0;
                            else
                                r = reinterpret_cast<s32>(u->getObserverListSub());
                        }
                        *(s32*)(final + 0x3C) = r;
                    }
                }
            }
        }
        *(void**)final = lbl_27_data_81A0;
        *(void**)(final + 0x34) = lbl_27_data_81A0 + 0x20;
        *(s32*)(final + 0x40) = 4;
        *(s32*)(final + 0x44) = 0;
        *(s32*)(final + 0x48) = 0;
        *(s32*)(final + 0x4C) = 0;

        ::new ((void*)(final + 0x50)) StackOne;

        local.count4 = 4;
        local.pair4.first = final;
        local.pair4.second = lbl_27_bss_8C4;
        postInit(owner, &local.pair4, &local.count4);
    }

    source->get(5, 2);
    source->get(5, 1);
    source->get(5, 0);
    return self;
}
