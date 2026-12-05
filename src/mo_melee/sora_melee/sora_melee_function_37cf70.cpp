#include <types.h>
#include <new>
#pragma use_simple_stdpnew on
#include <ac/ac_cmd_interpreter.h>
#include <so/event/so_event_system.h>
#pragma force_active on

extern "C" {
extern char lbl_27_data_95138[];
extern char lbl_27_data_15218[];
extern char lbl_27_data_3A8D8[];
extern char lbl_27_data_46658[];
extern char lbl_27_data_466B8[];
extern char lbl_27_data_81A0[];
extern char lbl_27_data_128[];
extern signed char lbl_27_bss_85A4;
extern char lbl_27_bss_8508[];
extern void* __vt__10soNullable;
extern char __RTTI__11soEventUnit[];
extern const float lbl_27_rodata_7C14;
void fn_27_197E54(void*, int);
void* __register_global_object(void*, void (*)(void*, int), void*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
}
struct GlobalBase { void* vtbl; };
extern GlobalBase lbl_27_bss_85A8;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(void*, short*);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual int slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(int*);
};

struct Entry : acCmdInterpreterStackData {
    Entry() : acCmdInterpreterStackData(Invalid, 0, false, 0, lbl_27_rodata_7C14) {}
};
struct StackStorage {
    void* vt;
    void* vt2;
    unsigned int flags : 8;
    unsigned int flags2 : 8;
    unsigned int remaining : 16;
    Entry entries[8];
    StackStorage() : vt(lbl_27_data_15218), vt2(lbl_27_data_15218 + 0x48), flags(0), flags2(0) {}
};
struct ArrayStorage {
    void* vt;
    void* vt2;
    u32 bits;
    int entries[299];
    ArrayStorage() : vt(lbl_27_data_95138), vt2(lbl_27_data_95138 + 0x48), bits(bits & 1) {}
};
struct Interpreter {
    char base[0x34];
    void* vt;
    short id;
    short kind;
    int result;
    int a, b, c, d;
};
struct Self {
    ArrayStorage first;
    ArrayStorage second;
    char pad970[4];
    StackStorage stack;
    void* packvt;
    char pad[12];
    Self* owner;
    void* pack1;
    void* pack2;
    Interpreter interp;
};
struct Pack { void* interp; void* address; };
struct Key { short value; char pad[2]; };

inline GlobalBase* getGlobal() {
    if (lbl_27_bss_85A4 == 0) {
        lbl_27_bss_85A8.vtbl = &__vt__10soNullable;
        lbl_27_bss_85A8.vtbl = lbl_27_data_3A8D8;
        __register_global_object(&lbl_27_bss_85A8, fn_27_197E54, lbl_27_bss_8508);
        lbl_27_bss_85A4 = 1;
    }
    return &lbl_27_bss_85A8;
}
extern "C" void* fn_27_37CF70(Self* self, void* arg1, int* arg2, int* arg3, float step) {
    new (&self->first) ArrayStorage;
    new (&self->second) ArrayStorage;
    new (&self->stack) StackStorage;
    GlobalBase* global = getGlobal();
    self->packvt = lbl_27_data_46658;
    Interpreter* p;
    StackStorage* storage;
    int result;
    result = 0;
    storage = &self->stack;
    void** packBase = (void**)(storage + 1);
    packBase[4] = self;
    packBase[5] = &self->second;
    packBase[6] = global;

    unsigned char reset = 0;
    char* ctx = *(char**)((char*)arg1 + 0xD8);
    char* obj = *(char**)(ctx + 0x80);
    int id = ((Object_vptr_0*)(obj + 8))->slot7();
    p = &self->interp;
    new (p) acCmdInterpreter((soArrayVector<acCmdInterpreterStackData, 8>*)storage, 1, 0, &reset, step);
    p->vt = lbl_27_data_466B8;
    p->id = id;
    p->kind = 5;
    p->result = result;
    int eventId = (short)id;
    if (eventId > 0 && eventId > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eventId) != 0) {
            soEventManager* mgr = soEventSystem::getInstance()->getManager(p->id);
            if (mgr->getObserverCapacity(p->kind) == 0) {
                p->result = 0;
            } else {
                soEventManager* m;
                short k;
                k = p->kind;
                m = soEventSystem::getInstance()->getManager(p->id);
                if (m->getObserverCapacity(k) == 0) {
                    result = 0;
                } else {
                    Object_vptr_0* u = (Object_vptr_0*)__dynamic_cast(m->getEventUnit(k), 0, lbl_27_data_128, __RTTI__11soEventUnit, 0);
                    if (u == 0) result = 0;
                    else result = u->slot7();
                }
                p->result = result;
            }
        }
    }
    *(void**)p = lbl_27_data_81A0;
    p->vt = lbl_27_data_81A0 + 0x20;
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;

    if (arg2) {
        for (int i = 0; i < 0x12B; i++, arg2++)
            ((Object_vptr_0*)&self->first)->slot10(arg2);
    }
    Object_vptr_0* second = (Object_vptr_0*)&self->second;
    if (arg3) {
        for (int i = 0; i < 0x12B; i++, arg3++)
            second->slot10(arg3);
    }
    getGlobal();
    Key key;
    key.value = 1;
    Pack pack = { &self->interp, &self->packvt };
    ctx = *(char**)((char*)arg1 + 0xD8);
    ((Object_vptr_0*)*(void**)(ctx + 0x6C))->slot1(&pack, &key.value);
    return self;
}
