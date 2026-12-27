#include <types.h>
#include <new>
#include <ac/ac_cmd_interpreter.h>
#include <so/event/so_event_system.h>
#include <so/anim/so_anim_cmd_event_presenter.h>

#pragma use_simple_stdpnew on
#pragma force_active on

extern "C" {
extern char lbl_27_data_20878[];
extern char lbl_27_data_375E0[];
extern char lbl_27_data_46658[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_data_466B8[];
extern char lbl_27_data_81A0[];
extern char lbl_27_data_128[];
extern char __RTTI__11soEventUnit[];
extern const f32 lbl_27_rodata_64F4;
extern const f32 lbl_27_rodata_64F8;

void* __dynamic_cast(void*, long, const void*, const void*, long);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(void*, void*);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual s32 slot7();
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
    virtual s32 slot34(s32, s32);
};

struct Ctx {
    char pad[0x6c];
    Object_vptr_0* list;
    char pad70[0x10];
    char* module;
};

struct Owner {
    char pad[0xd8];
    Ctx* ctx;
};

struct Entry : acCmdInterpreterStackData {
    Entry()
        : acCmdInterpreterStackData(
              Invalid, 0, false, 0, lbl_27_rodata_64F4) {}
};

struct StackInit {
    void* vt0;
    void* vt1;
    s32 top : 3;
    s32 last : 3;
    s32 size : 3;
    u32 full : 1;
    u32 rest : 22;
    Entry entries[2];

    StackInit()
        : vt0(lbl_27_data_375E0),
          vt1(lbl_27_data_375E0 + 0x48),
          top(0),
          last(0),
          size(0),
          full(0) {}
};

typedef soInstanceManagerFullProperty<soAnimCmdEventObserver*>* ObserverList;

struct Interp {
    acCmdInterpreter base;
    void* vt34;
    s16 id;
    s16 kind;
    ObserverList result;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4c;
};

struct Block {
    void* vt;
    s32 zero;
    s32 value;
    s32 count;
    s32 unused;
    StackInit stack;
    void* addressVt;
    char pad4c[12];
    Block* owner;
    void* a;
    void* b;
    Interp interp;
};

struct Key {
    s16 value;
    char padding[2];
};

struct Pair {
    void* a;
    void* b;
};

struct LastBlock {
    Interp interp;
    StackInit stack;
};

struct Self {
    Block blocks[4];
    LastBlock last;
};

#define EVENT_STORAGE(which, type, variable, value) EVENT_STORAGE_##which(type, variable, value)
#define EVENT_STORAGE_local(type, variable, value) type variable = value
#define EVENT_STORAGE_shared(type, variable, value) variable = value
static inline bool hasManager(s32 eventId) {
    if (eventId <= -1) return false;
    return soEventSystem::getInstance()->getInstanceManager().isContain(eventId) != 0;
}

static inline ObserverList fetchObservers(Interp* interp) {
    s16 kind = interp->kind;
    soEventManager* manager = soEventSystem::getInstance()->getManager(interp->id);
    if (manager->getObserverCapacity(kind) == 0) return 0;
    soEventUnitWrapper<soAnimCmdEventObserver>* unit =
        (soEventUnitWrapper<soAnimCmdEventObserver>*)__dynamic_cast(
            manager->getEventUnit(kind), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
    if (unit == 0) return 0;
    return unit->getObserverListSub();
}

#define EVENT_FETCH_0 1
#define EVENT_FETCH_1 1
#define EVENT_FETCH_2 0
#define EVENT_FETCH_3 0
#define EVENT_FETCH_4 0
#define EVENT_INIT(interp, stack, mode, resetval, idx, lookup, bind, idStorage) \
{                                                                                        \
    lookup                                                                               \
    bind                                                                                 \
    new (&(interp)->base) acCmdInterpreter(                                              \
        (soArrayVector<acCmdInterpreterStackData, 8>*)(stack),                           \
        mode, 0, &reset##idx.value, lbl_27_rodata_64F8);                                 \
    (interp)->vt34 = lbl_27_data_466B8;                                                  \
    (interp)->id = id;                                                                   \
    (interp)->kind = 5;                                                                  \
    (interp)->result = result;                                                           \
    EVENT_STORAGE(idStorage, s32, eventId, (s16)id);                                                               \
    if ((s32)eventId > 0 && (s32)eventId > -1) {                                         \
        if (soEventSystem::getInstance()->getInstanceManager().isContain((s32)eventId) != 0) { \
            soEventManager* mgr = soEventSystem::getInstance()->getManager((interp)->id); \
            if (mgr->getObserverCapacity((interp)->kind) == 0) {                         \
                (interp)->result = result;                                               \
            } else {                                                                     \
                if (EVENT_FETCH_##idx) { result = fetchObservers(interp); } else { \
                s16 k = (interp)->kind;                                                  \
                soEventManager* m = soEventSystem::getInstance()->getManager((interp)->id); \
                if (m->getObserverCapacity(k) == 0) {                                    \
                    result = 0;                                                          \
                } else {                                                                 \
                    soEventUnitWrapper<soAnimCmdEventObserver>* u =                                   \
                        (soEventUnitWrapper<soAnimCmdEventObserver>*)__dynamic_cast(                   \
                        m->getEventUnit(k), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0); \
                    if (u == 0)                                                          \
                        result = 0;                                                      \
                    else                                                                 \
                        result = u->getObserverListSub();                                             \
                } \
                } \
                (interp)->result = result;                                               \
            }                                                                            \
        }                                                                                \
    }                                                                                    \
    *(void**)(interp) = lbl_27_data_81A0;                                                \
    (interp)->vt34 = lbl_27_data_81A0 + 0x20;                                            \
    (interp)->f40 = idx;                                                                 \
    (interp)->f44 = 0;                                                                   \
    (interp)->f48 = 0;                                                                   \
    (interp)->f4c = 0;                                                                   \
}

#define BLOCK_INIT(n, cnt, mode, keyval, early, late, stackArg, resultStorage, idStorage) \
{                                                                                        \
    cmd->slot34(n, 2);                                                                   \
    cmd->slot34(n, 1);                                                                   \
    s32 value = cmd->slot34(n, 0);                                                       \
    Block* b = &self->blocks[n];                                                         \
    b->zero = 0;                                                                         \
    b->vt = lbl_27_data_20878;                                                           \
    b->value = value;                                                                    \
    b->count = cnt;                                                                      \
    if (value == 0)                                                                      \
        b->count = 0;                                                                    \
    new (&b->stack) StackInit;                                                           \
    b->owner = b;                                                                        \
    b->addressVt = lbl_27_data_46658;                                                    \
    b->a = lbl_27_bss_D8C;                                                               \
    b->b = lbl_27_bss_D8C;                                                               \
    early                                                                                \
    EVENT_STORAGE(resultStorage, ObserverList, result, 0);                                         \
    EVENT_INIT(ip, stackArg, mode, 0, n, LOOKUP(n, 0), late, idStorage)                             \
    key##n.value = keyval;                                                               \
    pair##n.a = &b->interp;                                                              \
    pair##n.b = &b->addressVt;                                                           \
    owner->ctx->list->slot1(&pair##n, &key##n.value);                                    \
}

#define LOOKUP(n, val) reset##n.value = val; s16 id = ((soEventManager*)(owner->ctx->module + 8))->getManageId();
#define BIND(blk) Interp* ip = &(blk)->interp;
#define STACK_FROM_OWNER StackInit* boundStack = &b->owner->stack;

extern "C" Self* fn_27_2F934C(
    Self* self, Owner* owner, Object_vptr_0* cmd) {
    struct Reset {
        u8 value;
        char padding[3];
    };

    Key key0, key1, key2, key3, key4;
    Reset reset0, reset1, reset2, reset3, reset4;
    Pair pair0, pair1, pair2, pair3, pair4;
    ObserverList result;
    s32 eventId;

    BLOCK_INIT(0, 9, 0, 1, , BIND(b), &b->stack, local, shared)
    BLOCK_INIT(1, 10, 1, 2, STACK_FROM_OWNER, BIND(b), boundStack, shared, local)
    BLOCK_INIT(2, 10, 1, 2, STACK_FROM_OWNER, BIND(b), boundStack, local, local)
    BLOCK_INIT(3, 10, 1, 2, STACK_FROM_OWNER, BIND(b), boundStack, local, local)

    {
    ObserverList result = 0;
    LastBlock* last = &self->last;
    EVENT_INIT(&last->interp, &last->stack, 1, 1, 4, LOOKUP(4, 1), , local)
    new (&last->stack) StackInit;

    key4.value = 4;
    pair4.a = &last->interp;
    pair4.b = lbl_27_bss_8C4;
    owner->ctx->list->slot1(&pair4, &key4.value);
    }

    cmd->slot34(5, 2);
    cmd->slot34(5, 1);
    cmd->slot34(5, 0);
    return self;
}
