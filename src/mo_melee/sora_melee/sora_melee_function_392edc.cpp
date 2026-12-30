#include <types.h>
#include <new>
#include <ac/ac_cmd_interpreter.h>
#include <so/event/so_event_system.h>

#pragma force_active on
#pragma use_simple_stdpnew on

// The checked build differs in three register operands for the first interpreter's event ID.


extern "C" {
extern char lbl_27_data_20878[], lbl_27_data_375E0[], lbl_27_data_374E8[];
extern char lbl_27_data_46658[], lbl_27_data_466B8[], lbl_27_data_81A0[];
extern char lbl_27_data_128[], __RTTI__11soEventUnit[];
extern char lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern const f32 lbl_27_rodata_7D68, lbl_27_rodata_7D70;

void* __dynamic_cast(void*, long, const void*, const void*, long);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(void*, s16*);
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
    Object_vptr_0* reg;
    char pad70[0x10];
    char* f80;
};

struct Owner {
    char pad[0xd8];
    Ctx* ctx;
};

struct EventPack {
    void* vt;
    s16 id;
    s16 unit;
    s32 result;
};

struct Locals {
    struct Reset {
        u8 value;
        char pad[3];
    } reset[5];
    struct Key {
        s16 value;
        char pad[2];
    } key[5];
    void* pair[5][2];
};

struct EntryCtor : acCmdInterpreterStackData {
    EntryCtor()
        : acCmdInterpreterStackData(Invalid, 0, false, 0, lbl_27_rodata_7D70) {}
};

template<int N>
struct StackCtor {
    void* vt;
    void* calc;
    s32 top : 3;
    s32 last : 3;
    s32 size : 3;
    u32 full : 1;
    u32 rest : 22;
    EntryCtor entries[N + 1];

    StackCtor(char* v)
        : vt(v), calc(v + 0x48), top(0), last(0), size(0), full(0) {}
};

struct VecBaseA {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
};

struct VecBaseB {
    virtual void b0();
};

template<>
class soArrayVector<acCmdInterpreterStackData, 1> : public VecBaseA, public VecBaseB {
public:
    u32 bits;
    EntryCtor entries[1];

    virtual void a0();

    soArrayVector() : bits(bits & 0x01ffffff) {}
};

inline s32 getId(Owner* owner) {
    return ((Object_vptr_0*)(owner->ctx->f80 + 8))->slot7();
}

#define INIT_INTERPRETER(MODE, INDEX, RESET, MANAGER_DECLS, UNIT) \
    new (interp) acCmdInterpreter((soArrayVector<acCmdInterpreterStackData, 8>*)stack, \
                                  (MODE), 0, (RESET), lbl_27_rodata_7D68); \
    EventPack* pack = (EventPack*)(interp + 0x34); \
    pack->vt = lbl_27_data_466B8; \
    pack->id = id; \
    pack->unit = 5; \
    pack->result = result; \
    MANAGER_DECLS \
    eid = (s16)id; \
    if (eid > 0 && eid > -1) { \
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eid)) { \
            if (soEventSystem::getInstance()->getManager(pack->id)->getObserverCapacity(pack->unit) == 0) \
                pack->result = result; \
            else { \
                UNIT = pack->unit; \
                m = soEventSystem::getInstance()->getManager(pack->id); \
                if (m->getObserverCapacity(UNIT) == 0) result = 0; \
                else { \
                    Object_vptr_0* u = (Object_vptr_0*)__dynamic_cast( \
                        m->getEventUnit(UNIT), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0); \
                    if (u == 0) result = 0; else result = u->slot7(); \
                } \
                pack->result = result; \
            } \
        } \
    } \
    *(void**)interp = lbl_27_data_81A0; \
    pack->vt = lbl_27_data_81A0 + 0x20; \
    *(s32*)(interp + 0x40) = (INDEX); \
    *(s32*)(interp + 0x44) = 0; \
    *(s32*)(interp + 0x48) = 0; \
    *(s32*)(interp + 0x4c) = 0;

#define PTR(p, o) (*(void**)((p) + (o)))
#define WORD(p, o) (*(s32*)((p) + (o)))

inline void initInterpreter(char* base, int offset, char* stack, Owner* owner,
                            int mode, int index, u8* reset, s16& eid) {
    soEventManager* m;
    s32 id;
    s32 result;
    EventPack* pack;
    char* interp;
    s16 unit;
    Object_vptr_0* u;

    result = 0;
    id = getId(owner);
    interp = base + offset;
    new (interp) acCmdInterpreter((soArrayVector<acCmdInterpreterStackData, 8>*)stack,
                                  mode, 0, reset, lbl_27_rodata_7D68);

    pack = (EventPack*)(interp + 0x34);
    pack->vt = lbl_27_data_466B8;
    pack->id = id;
    pack->unit = 5;
    pack->result = result;
    eid = pack->id;

    if (eid > 0 && eid > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eid)) {
            if (soEventSystem::getInstance()->getManager(pack->id)->getObserverCapacity(pack->unit) == 0)
                pack->result = result;
            else {
                unit = pack->unit;
                m = soEventSystem::getInstance()->getManager(pack->id);
                if (m->getObserverCapacity(unit) == 0) {
                    result = 0;
                } else {
                    u = (Object_vptr_0*)__dynamic_cast(
                        m->getEventUnit(unit), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
                    if (u == 0) result = 0; else result = u->slot7();
                }
                pack->result = result;
            }
        }
    }

    *(void**)interp = lbl_27_data_81A0;
    pack->vt = lbl_27_data_81A0 + 0x20;
    *(s32*)(interp + 0x40) = index;
    *(s32*)(interp + 0x44) = 0;
    *(s32*)(interp + 0x48) = 0;
    *(s32*)(interp + 0x4c) = 0;
}

template<int N>
inline void buildScript(char* part, Owner* owner, Object_vptr_0* build, int idx,
                        int count, char* table, int packoff, int interpoff, int mode,
                        int keyvalue, u8* reset, s16* key, void** pair, s16& eventId) {
    build->slot34(idx, 2);
    build->slot34(idx, 1);
    s32 value = build->slot34(idx, 0);

    WORD(part, 4) = 0;
    PTR(part, 0) = lbl_27_data_20878;
    WORD(part, 8) = value;
    WORD(part, 12) = count;
    if (value == 0) WORD(part, 12) = 0;

    new (part + 0x14) StackCtor<N>(table);
    PTR(part, packoff + 0x10) = part;
    PTR(part, packoff) = lbl_27_data_46658;
    PTR(part, packoff + 0x14) = lbl_27_bss_D8C;
    PTR(part, packoff + 0x18) = lbl_27_bss_D8C;

    *reset = 0;
    initInterpreter(part, interpoff, part + 0x14, owner, mode, idx, reset, eventId);
    *key = keyvalue;
    pair[0] = part + interpoff;
    pair[1] = part + packoff;
    owner->ctx->reg->slot1(pair, key);
}

#define INIT_SCRIPT(PART, BASE, INDEX, COUNT, TABLE, ENTRIES, PACK) \
    build->slot34(INDEX, 2); \
    build->slot34(INDEX, 1); \
    value = build->slot34(INDEX, 0); \
    PART = self + (BASE); \
    WORD(self + (BASE), 4) = 0; \
    PTR(self + (BASE), 0) = lbl_27_data_20878; \
    WORD(self + (BASE), 8) = value; \
    WORD(self + (BASE), 12) = COUNT; \
    if (value == 0) WORD(PART, 12) = 0; \
    new (PART + 0x14) StackCtor<ENTRIES>(TABLE); \
    PTR(PART, (PACK) + 0x10) = PART; \
    PTR(PART, PACK) = lbl_27_data_46658;

#define REGISTER_SCRIPT(I, KEY, INTERP, PACK) \
    local.key[I].value = KEY; \
    local.pair[I][0] = INTERP; \
    local.pair[I][1] = PACK; \
    owner->ctx->reg->slot1(local.pair[I], &local.key[I].value);

#define MANAGER_LOCALS s16 unit; soEventManager* m; s32 eid;

extern "C" char* fn_27_392EDC(char* self, Owner* owner, Object_vptr_0* build) {
    Locals local;
    char* part1;
    s32 value;
    s32 result;
        char* stack;
    s16 eventId;

    buildScript<1>(self, owner, build, 0, 1, lbl_27_data_375E0, 0x48, 0x64, 0, 1,
                   &local.reset[4].value, &local.key[4].value, local.pair[4], eventId);

    INIT_SCRIPT(part1, 0xb4, 1, 0x13, lbl_27_data_374E8, 2, 0x5c)
    {
        result = 0;
        stack = part1 + 0x14;
        PTR(stack, 0x5c) = lbl_27_bss_D8C;
        PTR(stack, 0x60) = lbl_27_bss_D8C;
        local.reset[3].value = 0;
        s32 id = getId(owner);
        char* interp = part1 + 0x78;
        INIT_INTERPRETER(1, 1, &local.reset[3].value, MANAGER_LOCALS, unit)
        REGISTER_SCRIPT(3, 2, part1 + 0x78, part1 + 0x5c)
    }

    char* part2;
    INIT_SCRIPT(part2, 0x17c, 2, 0x13, lbl_27_data_375E0, 1, 0x48)
    {
        char* stack = part2 + 0x14;
        s32 result = 0;
        PTR(stack, 0x48) = lbl_27_bss_D8C;
        PTR(stack, 0x4c) = lbl_27_bss_D8C;
        local.reset[2].value = 0;
        s32 id = getId(owner);
        char* interp = part2 + 0x64;
        INIT_INTERPRETER(1, 2, &local.reset[2].value, MANAGER_LOCALS, unit)
        REGISTER_SCRIPT(2, 2, part2 + 0x64, part2 + 0x48)
    }

    char* part3;
    INIT_SCRIPT(part3, 0x230, 3, 0x13, lbl_27_data_375E0, 1, 0x48)
    {
        char* stack = part3 + 0x14;
        s32 result = 0;
        PTR(stack, 0x48) = lbl_27_bss_D8C;
        PTR(stack, 0x4c) = lbl_27_bss_D8C;
        local.reset[1].value = 0;
        s32 id = getId(owner);
        char* interp = part3 + 0x64;
        INIT_INTERPRETER(1, 3, &local.reset[1].value, MANAGER_LOCALS, unit)
        REGISTER_SCRIPT(1, 2, part3 + 0x64, part3 + 0x48)
    }

    {
        local.reset[0].value = 1;
        char* interp = self + 0x2e4;
        s32 result = 0;
        s32 id = getId(owner);
        char* stack = interp + 0x50;
        INIT_INTERPRETER(1, 4, &local.reset[0].value, MANAGER_LOCALS, unit)
        new (interp + 0x50) soArrayVector<acCmdInterpreterStackData, 1>();
        REGISTER_SCRIPT(0, 4, interp, lbl_27_bss_8C4)
    }

    build->slot34(5, 2);
    build->slot34(5, 1);
    build->slot34(5, 0);
    return self;
}
