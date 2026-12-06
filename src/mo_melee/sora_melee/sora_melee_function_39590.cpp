#include <types.h>
#include <gf/gf_task.h>
#include <so/anim/so_anim_cmd_event_presenter.h>
#include <so/collision/so_collision_attack_event_presenter.h>
#include <so/event/so_event_manage_module_impl.h>
#include <so/event/so_event_system.h>
#include <so/status/so_status_event_presenter.h>
#include <so/so_array.h>
#pragma force_active on

extern "C" {
extern char lbl_27_data_3990[], lbl_27_data_3948[], lbl_27_data_3790[], lbl_27_data_3788[];
extern char __vt__21soStatusEventObserver[], __vt__22soAnimCmdEventObserver[], __RTTI__11soEventUnit[];
extern const float lbl_27_rodata_498, lbl_27_rodata_49C;
void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_27_35C3C(void*, int, int, void*, int, void*, int);
}
class soModuleAccesser;
class soCollisionAttackPart;
class soCollisionGroup;
class soCollisionAttackAbsolute;
struct I9 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual int get();
};
struct G {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void* get();
};
struct Object_vptr_4_base {
    char pad[0x4];
};
class Object_vptr_4 : public Object_vptr_4_base {
public:
    virtual void slot0();
};

struct Object_vptr_10_base {
    char pad[0x10];
};
class Object_vptr_10 : public Object_vptr_10_base {
public:
    virtual void slot0();
};

struct Obs {
    void* vt;
    short a, b, c;
};
struct Pres {
    void* vt; short id; short type; int cache;
};

static inline int getId(soModuleAccesser* a) {
    char* ctx = *(char**)((char*)a + 0xd8);
    char* p = *(char**)(ctx + 0x80);
    return ((I9*)(p + 8))->get();
}

class soCollisionAttackModuleImpl {
public:
    soCollisionAttackModuleImpl(soModuleAccesser*, int, gfTask::Category, soArray<soCollisionAttackPart>*,
        soArray<soCollisionGroup>*, soArray<soCollisionAttackAbsolute>*, soEventObserverRegistrationDesc*, bool);
    virtual ~soCollisionAttackModuleImpl();
    virtual void fn_27_39AA4();
    virtual void fn_27_39C34();
    virtual void fn_27_39C90();
    virtual void fn_27_39D10();
    virtual void fn_27_39D80();
    virtual void fn_27_39E30();
    virtual void fn_27_39EF4();
    virtual void fn_27_3A0C4();
    Obs obs1;
    Obs obs2;
    Pres pres;
    soModuleAccesser* access;
    void* res;
    soArray<soCollisionAttackPart>* parts;
    soArray<soCollisionAttackAbsolute>* abs;
    char pad38[0x10];
    float f48, f4c, f50, f54, f58, f5c, f60;
    soArray<soCollisionGroup>* groups;
    char sub[0x30];
    int f98;
    unsigned int b0:1;
    unsigned int b1:1;
    unsigned int b2:1;
    unsigned int b3:1;
    unsigned int b4:1;
    unsigned int b5:1;
};

inline int getResult(Pres* self) {
    soEventManager* mgr;
    short id = self->type;
    mgr = soEventSystem::getInstance()->getManager(self->id);
    if (mgr->getObserverCapacity(id) == 0) return 0;
    soEventUnitWrapper<soCollisionAttackEventObserver>* unit =
        (soEventUnitWrapper<soCollisionAttackEventObserver>*)__dynamic_cast(
            mgr->getEventUnit(id), 0, lbl_27_data_3788, __RTTI__11soEventUnit, 0);
    if (unit == 0) return 0;
    return (int)unit->getObserverListSub();
}

inline void initPres(Pres* p, short eid) {
    int result = 0;
    p->vt = lbl_27_data_3948;
    p->id = eid;
    p->type = 1;
    p->cache = result;
    if (eid > 0 && eid > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(eid)) {
            soEventManager* mgr = soEventSystem::getInstance()->getManager(p->id);
            if (mgr->getObserverCapacity(p->type) == 0) {
                p->cache = 0;
            } else {
                result = getResult(p);
                p->cache = result;
            }
        }
    }
}

soCollisionAttackModuleImpl::soCollisionAttackModuleImpl(soModuleAccesser* access, int a, gfTask::Category cat,
    soArray<soCollisionAttackPart>* parts, soArray<soCollisionGroup>* groups,
    soArray<soCollisionAttackAbsolute>* abs, soEventObserverRegistrationDesc* desc, bool flag) {
    short hid;
    char* ctx;
    char* p;
    *(void**)this = lbl_27_data_3990;
    int id1 = desc->checkStatus() == 1 ? getId(access) : -1;
    int id2 = -1;
    Obs* status = &obs1;
    status->a = id2;
    status->b = 4;
    status->c = id2;
    status->vt = __vt__21soStatusEventObserver;
    ((soStatusEventObserver*)status)->addObserver(id1, -1);
    if (desc->checkAnimCmd() == 1) id2 = getId(access);
    short id3 = -1;
    Obs* anim = &obs2;
    anim->a = id3;
    anim->b = 5;
    anim->c = id3;
    anim->vt = __vt__22soAnimCmdEventObserver;
    ((soAnimCmdEventObserver*)anim)->addObserver(id2, -1);
    int hitId;
    if (desc->checkCollisionAttack() == 1) {
        ctx = *(char**)((char*)access + 0xd8);
        p = *(char**)(ctx + 0x80);
        hitId = ((I9*)(p + 8))->get();
    } else {
        hitId = id3;
    }
    hid = hitId;
    initPres(&pres, hid);
    this->access = access;
    *(void**)this = lbl_27_data_3790;
    obs1.vt = lbl_27_data_3790 + 0x124;
    obs2.vt = lbl_27_data_3790 + 0x134;
    pres.vt = lbl_27_data_3790 + 0x148;
    ctx = *(char**)((char*)access + 0xd8);
    void* r = (*(G**)(ctx + 0x18))->get();
    res = r;
    this->parts = parts;
    this->abs = abs;
    f48 = lbl_27_rodata_498;
    f4c = lbl_27_rodata_49C;
    f50 = lbl_27_rodata_49C;
    f54 = lbl_27_rodata_498;
    f58 = lbl_27_rodata_498;
    f5c = lbl_27_rodata_498;
    f60 = lbl_27_rodata_498;
    this->groups = groups;
    fn_27_35C3C(sub, a, cat, r, 0, groups, 1);
    f98 = -1;
    b1 = 0;
    b2 = 1;
    b3 = 1;
    b4 = 0;
    b5 = flag;
}
