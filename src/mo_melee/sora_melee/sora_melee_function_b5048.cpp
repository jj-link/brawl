#include <types.h>
#include <so/event/so_event_system.h>

#pragma force_active on

extern "C" {
extern char lbl_27_data_9FC0[];
extern char lbl_27_data_17160[];
extern char lbl_27_data_17020[];
extern char lbl_27_data_17120[];
extern char lbl_27_data_170E8[];
extern char lbl_27_data_52F0[];
extern char __vt__22soAnimCmdEventObserver[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
}

class Object_vptr_0 {
public:
    virtual void slot0(short, signed char);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(long);
    virtual void slot5();
    virtual int slot6(long);
    virtual unsigned int slot7();
    virtual void* slot8(long);
};

struct Observer {
    void* vt;
    short a, b, c;
};

struct Self {
    void* vt;
    unsigned char flag;
    Observer team;
    Observer anim;
    void* owner;
    int a, b, c, id;
    void* presenter;
    short manager, event;
    unsigned int value;
    unsigned char enabled;
};

extern "C" Self* fn_27_B5048(
    Self* self, int a, int b, int c, char* owner, Object_vptr_0* arg
) {
    int animId = -1;
    soEventManager* mgr2;
    unsigned int result;

    self->flag = 0;
    self->vt = lbl_27_data_9FC0;
    Observer* team = &self->team;
    team->a = -1;
    team->b = 0;
    team->c = -1;
    team->vt = lbl_27_data_17160;
    ((Object_vptr_0*)team)->slot0(-1, -1);

    if (arg->slot7() == 1) {
        char* ctx = *(char**)(owner + 0xD8);
        char* obj = *(char**)(ctx + 0x80);
        animId = ((Object_vptr_0*)(obj + 8))->slot7();
    }

    int id = -1;
    Observer* anim = &self->anim;
    anim->a = id;
    anim->b = 5;
    anim->c = id;
    anim->vt = __vt__22soAnimCmdEventObserver;
    ((Object_vptr_0*)anim)->slot0(animId, -1);

    result = 0;
    self->vt = lbl_27_data_17020;
    self->team.vt = lbl_27_data_17020 + 0x44;
    self->anim.vt = lbl_27_data_17020 + 0x54;
    self->owner = owner;
    self->a = a;
    self->b = b;
    self->c = c;
    self->id = id;
    self->presenter = lbl_27_data_17120;
    self->manager = id;
    self->event = 0;
    self->value = result;

    if (self->manager > 0 && self->manager > -1) {
        if (((Object_vptr_0*)soEventSystem::getInstance())->slot6(id)) {
            if (!soEventSystem::getInstance()
                     ->getManager(self->manager)
                     ->getObserverCapacity(self->event)) {
                self->value = result;
            } else {
                short ev = self->event;
                mgr2 = soEventSystem::getInstance()->getManager(self->manager);
                if (!mgr2->getObserverCapacity(ev)) {
                    result = 0;
                } else {
                    soEventUnit* unit = (soEventUnit*)__dynamic_cast(
                        mgr2->getEventUnit(ev), 0, lbl_27_data_52F0,
                        __RTTI__11soEventUnit, 0);
                    if (unit == 0) {
                        result = 0;
                    } else {
                        result = ((Object_vptr_0*)unit)->slot7();
                    }
                }
                self->value = result;
            }
        }
    }

    self->enabled = 1;
    self->presenter = lbl_27_data_170E8;
    return self;
}
