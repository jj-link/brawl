#include <so/event/so_event_system.h>
#pragma force_active on

struct Obj;

struct Container {
    virtual void c0();
    virtual void c1();
    virtual Obj** c2(int);
    virtual void c3();
    virtual int c4();
    virtual void c5();
    virtual void c6();
    virtual void c7();
    virtual void c8();
};

struct Obj {
    virtual void o0();
    virtual void o1();
    virtual unsigned int o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual void o8();
};

struct EventUnit {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual Container* u7();
    virtual void u8();
};

struct Manager {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual int m4(int);
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void* m8(int);
};

struct Instance {
    virtual void i0();
    virtual void i1();
    virtual void i2();
    virtual void i3();
    virtual void i4();
    virtual void i5();
    virtual int i6(int);
    virtual void i7();
    virtual void i8();
};

static inline int managerExists(short id) {
    return ((Instance*)soEventSystem::getInstance())->i6(id);
}

static inline int managerExistsInt(int id) {
    Instance* instance = (Instance*)soEventSystem::getInstance();
    return instance->i6(id);
}

struct EventRegistrationView {
    char pad0[0x20];
    short managerId;
};

struct SoEventSystem {
    char pad0[0x20];
    short id1;
    short id2;
    Container* cached;
    char pad28[0xD0];
    int unkF8;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_bss_CA0[];
extern char lbl_27_data_4950[];
extern char __RTTI__11soEventUnit[];

int fn_27_4EB88(SoEventSystem* self) {
    soEventManager* mgr;
    int result;
    Container* list;
    short id2;
    Container* cur;
    EventUnit* unit;
    int flag;
    int i;
    short managerId;
    Instance* instance;

    if (self->unkF8 == 0) {
        return 0;
    }
    if (self->id1 <= -1) {
        list = (Container*)lbl_27_bss_CA0;
        goto LOOP;
    }
    if (self->cached != 0) {
        goto C;
    }
    if (self->id1 <= -1 || managerExistsInt(*reinterpret_cast<const short*>(&self->id1)) == 0) {
        flag = 0;
        goto CHECK;
    }
    if (soEventSystem::getInstance()->getManager(*((short*)((char*)self + 0x20)))->getObserverCapacity(self->id2) == 0) {
        self->cached = 0;
        flag = 0;
        goto CHECK;
    }
    id2 = self->id2;
    mgr = soEventSystem::getInstance()->getManager(*((short*)((char*)self + 0x20)));
    if (mgr->getObserverCapacity(id2) == 0) {
        cur = 0;
    } else {
        unit = (EventUnit*)__dynamic_cast(mgr->getEventUnit(id2), 0, lbl_27_data_4950, __RTTI__11soEventUnit, 0);
        if (unit == 0) {
            cur = 0;
        } else {
            cur = unit->u7();
        }
    }
    self->cached = cur;
    flag = (cur != 0);
CHECK:
    if (flag == 0) {
        list = (Container*)lbl_27_bss_CA0;
        goto LOOP;
    }
C:
    mgr = soEventSystem::getInstance()->getManager(*((short*)((char*)self + 0x20)));
    if (mgr->getObserverCapacity(self->id2) == 0) {
        self->cached = 0;
        list = (Container*)lbl_27_bss_CA0;
    } else {
        list = self->cached;
    }
LOOP:
    result = 0;
    for (i = 0; i < list->c4(); i++) {
        Obj** p = list->c2(i);
        if ((*p)->o2() == 1) {
            result = 1;
        }
    }
    return result;
}
}
