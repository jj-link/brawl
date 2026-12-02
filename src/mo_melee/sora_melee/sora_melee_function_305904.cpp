#include <types.h>
#include <new>
#include <ac/ac_cmd_interpreter.h>
#include <so/event/so_event_system.h>
#pragma force_active on
#pragma use_simple_stdpnew on
extern "C" {
extern char lbl_27_data_20878[], lbl_27_data_375E0[], lbl_27_data_46658[];
extern char lbl_27_data_81A0[], lbl_27_data_466B8[], lbl_27_data_128[];
extern char lbl_27_bss_D8C[], lbl_27_bss_8C4[], __RTTI__11soEventUnit[];
extern const float lbl_27_rodata_656C, lbl_27_rodata_6570;
void* __dynamic_cast(void*, long, const void*, const void*, long);
}
class Object_vptr_0 {
public:
virtual void slot0(); virtual void slot1(void*, void*); virtual void slot2();
virtual void slot3(); virtual void slot4(); virtual void slot5();
virtual void slot6(); virtual s32 slot7(); virtual void slot8();
virtual void slot9(); virtual void slot10(); virtual void slot11();
virtual void slot12(); virtual void slot13(); virtual void slot14();
virtual void slot15(); virtual void slot16(); virtual void slot17();
virtual void slot18(); virtual void slot19(); virtual void slot20();
virtual void slot21(); virtual void slot22(); virtual void slot23();
virtual void slot24(); virtual void slot25(); virtual void slot26();
virtual void slot27(); virtual void slot28(); virtual void slot29();
virtual void slot30(); virtual void slot31(); virtual void slot32();
virtual void slot33(); virtual s32 slot34(s32, s32);
};
template <> class soArrayVector<acCmdInterpreterStackData, 1> {
public: static char __vt[];
};
struct Entry : acCmdInterpreterStackData {
Entry() : acCmdInterpreterStackData(Invalid, 0, false, 0, lbl_27_rodata_656C) {}
};
struct Stack2 {
void* vt; void* calc; s32 top : 3; s32 last : 3; s32 size : 3; u32 full : 1; u32 rest : 22; Entry elements[2];
Stack2() : vt(lbl_27_data_375E0), calc(lbl_27_data_375E0 + 0x48), top(0), last(0), size(0), full(0) {}
};
struct Stack1 {
void* vt; void* calc; s32 top : 2; s32 last : 2; s32 size : 2; u32 full : 1; u32 rest : 25; Entry elements[1];
Stack1() : vt(soArrayVector<acCmdInterpreterStackData, 1>::__vt),
calc(soArrayVector<acCmdInterpreterStackData, 1>::__vt + 0x48), top(0), last(0), size(0), full(0) {}
};
struct Pack { void* vt; s16 id, unit; s32 result; };
struct ResetMode { u8 value; char padding[3]; };
struct Key { s16 value; char padding[2]; };
struct Pair { void* a; void* b; };
inline s32& word(char* p, int o) { return *(s32*)(p + o); }
inline void*& ptr(char* p, int o) { return *(void**)(p + o); }
inline s32 eventId(char* owner) {
return ((Object_vptr_0*)((char*)ptr((char*)ptr(owner, 0xd8), 0x80) + 8))->slot7();
}
#define FIRST_EVENT_ID s32 eid = (s16)id;, eid
#define DECLS_FIRST soEventManager* m; s16 unit;
#define DECLS_SECOND s16 unit; soEventManager* m;
#define DECLS_THIRD soEventManager* m; s16 unit;
#define DECLS_FOURTH soEventManager* m; s16 unit;
#define INIT_HEADER(BASE, INDEX, STACK) \
arg2->slot34(INDEX, 2); arg2->slot34(INDEX, 1); \
result = arg2->slot34(INDEX, 0); \
word(BASE, 4) = 0; ptr(BASE, 0) = lbl_27_data_20878; \
word(BASE, 8) = result; word(BASE, 12) = 2; \
if (result == 0) word(BASE, 12) = 0; \
new (BASE + 0x14) STACK; \
ptr(BASE, 0x44 + sizeof(STACK) - 0x20) = BASE;
#define SET_PACK(P, OFF) ptr(P, OFF) = lbl_27_bss_D8C; ptr(P, (OFF) + 4) = lbl_27_bss_D8C;
#define LOCALS_FIRST(BASE, STK) s32 r = 0; SET_PACK(self, 0x5c) reset.value = 0; s32 id = eventId(owner); char* interp = BASE; char* stack = STK;
#define LOCALS_THIRD(BASE, STK) char* interp; s32 r; char* stack = STK; r = 0; SET_PACK(stack, 0x34) reset.value = 0; s32 id = eventId(owner); interp = BASE;
#define LOCALS_FOURTH(BASE, STK) s32 r = 0; char* stack = STK; SET_PACK(stack, 0x34) reset.value = 0; s32 id = eventId(owner); char* interp = BASE;
#define LOCALS_SECOND(BASE, STK) s32 r = 0; char* stack = STK; SET_PACK(stack, 0x34) reset.value = 0; s32 id = eventId(owner); char* interp = BASE;
#define INIT_INTERP(...) INIT_INTERP_IMPL(__VA_ARGS__)
#define INIT_INTERP_IMPL(BASE, STK, MODE, INDEX, KIND, PACKPTR, key, LOCALS, MANAGER_LOCALS, EVENT_ID, EID) \
{ \
ResetMode reset; \
LOCALS(BASE, STK) \
new (interp) acCmdInterpreter( \
(soArrayVector<acCmdInterpreterStackData, 8>*)stack, \
MODE, 0, &reset.value, lbl_27_rodata_6570); \
Pack* pack = (Pack*)(interp + 0x34); \
pack->vt = lbl_27_data_466B8; \
pack->id = id; pack->unit = 5; pack->result = r; \
MANAGER_LOCALS \
EVENT_ID \
if (EID > 0 && EID > -1) { \
if (soEventSystem::getInstance()->getInstanceManager().isContain(EID)) { \
if (soEventSystem::getInstance()->getManager(pack->id)->getObserverCapacity(pack->unit) == 0) \
pack->result = r; \
else { \
unit = pack->unit; \
m = soEventSystem::getInstance()->getManager(pack->id); \
if (m->getObserverCapacity(unit) == 0) r = 0; \
else { \
Object_vptr_0* u = (Object_vptr_0*)__dynamic_cast( \
m->getEventUnit(unit), 0, lbl_27_data_128, \
__RTTI__11soEventUnit, 0); \
if (u == 0) r = 0; else r = u->slot7(); \
} \
pack->result = r; \
} \
} \
} \
ptr(interp, 0) = lbl_27_data_81A0; \
ptr(interp, 0x34) = lbl_27_data_81A0 + 0x20; \
word(interp, 0x40) = INDEX; word(interp, 0x44) = 0; \
word(interp, 0x48) = 0; word(interp, 0x4c) = 0; \
key.value = KIND; \
Pair pair; pair.a = BASE; pair.b = PACKPTR; \
((Object_vptr_0*)ptr((char*)ptr(owner, 0xd8), 0x6c))->slot1(&pair, &key.value); \
}
#define HEADER(BASE, INDEX, STACK, PACKOFF, OFFSET) \
arg2->slot34(INDEX, 2); arg2->slot34(INDEX, 1); \
result = arg2->slot34(INDEX, 0); \
if (INDEX != 0) BASE = self + OFFSET; \
word(self + OFFSET, 4) = 0; ptr(self + OFFSET, 0) = lbl_27_data_20878; \
word(self + OFFSET, 8) = result; word(self + OFFSET, 12) = 2; \
if (result == 0) word(BASE, 12) = 0; \
new (BASE + 0x14) STACK; \
ptr(BASE, PACKOFF + 0x10) = BASE; \
ptr(BASE, PACKOFF) = lbl_27_data_46658;
extern "C" char* fn_27_305904(char* self, char* owner, Object_vptr_0* arg2) {
Key key0, key1, key2, key3, key4;
char* b1;
s32 result;
HEADER(self, 0, Stack2, 0x48, 0)
s16 unit;
s32 eid;
s32 r;
{
ResetMode reset;
r = 0;
SET_PACK(self, 0x5c)
reset.value = 0;
s32 id = eventId(owner);
char* interp = self + 0x64;
char* stack = self + 0x14;
new (interp) acCmdInterpreter(
    (soArrayVector<acCmdInterpreterStackData, 8>*)stack,
    0, 0, &reset.value, lbl_27_rodata_6570);
Pack* pack = (Pack*)(interp + 0x34);
pack->vt = lbl_27_data_466B8;
pack->id = id; pack->unit = 5; pack->result = r;
soEventManager* m;
eid = (s16)id;
if (eid > 0 && eid > -1) {
    if (soEventSystem::getInstance()->getInstanceManager().isContain(eid)) {
        if (soEventSystem::getInstance()->getManager(pack->id)->getObserverCapacity(pack->unit) == 0) {
            pack->result = r;
        } else {
            unit = pack->unit;
            m = soEventSystem::getInstance()->getManager(pack->id);
            if (m->getObserverCapacity(unit) == 0) {
                r = 0;
            } else {
                Object_vptr_0* u = (Object_vptr_0*)__dynamic_cast(
                    m->getEventUnit(unit), 0, lbl_27_data_128,
                    __RTTI__11soEventUnit, 0);
                if (u == 0) r = 0; else r = u->slot7();
            }
            pack->result = r;
        }
    }
}
ptr(interp, 0) = lbl_27_data_81A0;
ptr(interp, 0x34) = lbl_27_data_81A0 + 0x20;
word(interp, 0x40) = 0; word(interp, 0x44) = 0;
word(interp, 0x48) = 0; word(interp, 0x4c) = 0;
key0.value = 1;
Pair pair; pair.a = self + 0x64; pair.b = self + 0x48;
((Object_vptr_0*)ptr((char*)ptr(owner, 0xd8), 0x6c))->slot1(&pair, &key0.value);
}
HEADER(b1, 1, Stack1, 0x34, 0xb4)
{
ResetMode reset;
r = 0;
char* stack = b1 + 0x14;
SET_PACK(stack, 0x34)
reset.value = 0;
s32 id = eventId(owner);
char* interp = b1 + 0x50;
new (interp) acCmdInterpreter(
    (soArrayVector<acCmdInterpreterStackData, 8>*)stack,
    1, 0, &reset.value, lbl_27_rodata_6570);
Pack* pack = (Pack*)(interp + 0x34);
pack->vt = lbl_27_data_466B8;
pack->id = id; pack->unit = 5; pack->result = r;
soEventManager* m;
eid = (s16)id;
if (eid > 0 && eid > -1) {
    if (soEventSystem::getInstance()->getInstanceManager().isContain(eid)) {
        if (soEventSystem::getInstance()->getManager(pack->id)->getObserverCapacity(pack->unit) == 0) {
            pack->result = r;
        } else {
            unit = pack->unit;
            m = soEventSystem::getInstance()->getManager(pack->id);
            if (m->getObserverCapacity(unit) == 0) {
                r = 0;
            } else {
                Object_vptr_0* u = (Object_vptr_0*)__dynamic_cast(
                    m->getEventUnit(unit), 0, lbl_27_data_128,
                    __RTTI__11soEventUnit, 0);
                if (u == 0) r = 0; else r = u->slot7();
            }
            pack->result = r;
        }
    }
}
ptr(interp, 0) = lbl_27_data_81A0;
ptr(interp, 0x34) = lbl_27_data_81A0 + 0x20;
word(interp, 0x40) = 1; word(interp, 0x44) = 0;
word(interp, 0x48) = 0; word(interp, 0x4c) = 0;
key1.value = 2;
Pair pair; pair.a = b1 + 0x50; pair.b = b1 + 0x34;
((Object_vptr_0*)ptr((char*)ptr(owner, 0xd8), 0x6c))->slot1(&pair, &key1.value);
}
char* b2;
HEADER(b2, 2, Stack1, 0x34, 0x154)
INIT_INTERP(b2 + 0x50, b2 + 0x14, 1, 2, 2, b2 + 0x34, key2, LOCALS_THIRD, DECLS_THIRD, s32 eid = (s16)id;, eid)
char* b3;
HEADER(b3, 3, Stack1, 0x34, 0x1f4)
INIT_INTERP(b3 + 0x50, b3 + 0x14, 1, 3, 2, b3 + 0x34, key3, LOCALS_FOURTH, DECLS_FOURTH, s32 eid = (s16)id;, eid)
{
ResetMode reset;
reset.value = 1;
char* interp = self + 0x294;
s32 r = 0;
s32 id = eventId(owner);
new (interp) acCmdInterpreter(
(soArrayVector<acCmdInterpreterStackData, 8>*)(interp + 0x50),
1, 0, &reset.value, lbl_27_rodata_6570);
Pack* pack = (Pack*)(interp + 0x34);
pack->vt = lbl_27_data_466B8; pack->id = id; pack->unit = 5; pack->result = r;
s32 eid = (s16)id;
if (eid > 0 && eid > -1) {
if (soEventSystem::getInstance()->getInstanceManager().isContain(eid)) {
if (soEventSystem::getInstance()->getManager(pack->id)->getObserverCapacity(pack->unit) == 0) {
pack->result = r;
} else {
soEventManager* m;
s16 unit;
unit = pack->unit;
m = soEventSystem::getInstance()->getManager(pack->id);
if (m->getObserverCapacity(unit) == 0) {
r = 0;
} else {
Object_vptr_0* u = (Object_vptr_0*)__dynamic_cast(
m->getEventUnit(unit), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
if (u == 0) r = 0; else r = u->slot7();
}
pack->result = r;
}
}
}
ptr(interp, 0) = lbl_27_data_81A0;
ptr(interp, 0x34) = lbl_27_data_81A0 + 0x20;
word(interp, 0x40) = 4; word(interp, 0x44) = 0;
word(interp, 0x48) = 0; word(interp, 0x4c) = 0;
new (interp + 0x50) Stack2;
key4.value = 4; Pair pair; pair.a = interp; pair.b = lbl_27_bss_8C4;
((Object_vptr_0*)ptr((char*)ptr(owner, 0xd8), 0x6c))->slot1(&pair, &key4.value);
}
arg2->slot34(5, 2); arg2->slot34(5, 1); arg2->slot34(5, 0);
return self;
}