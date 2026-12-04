#pragma force_active on

#include <so/event/so_event_system.h>

struct Node {
    char pad[0x21];
    unsigned char kind;
    char pad22[3];
    unsigned char id;
};

struct Observer {
    virtual void a();
    virtual void call(Node*, int);
};

struct List {
    virtual void a();
    virtual void b();
    virtual Observer** at(int);
    virtual void d();
    virtual int size();
};

struct Unit {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e();
    virtual void f();
    virtual void g();
    virtual List* list();
};

struct Manager {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual int exists(int);
    virtual void f();
    virtual void g();
    virtual void h();
    virtual void* unit(int);
};

struct Count {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual int size();
};

struct Data {
    char pad[0x18];
    unsigned int flags;
};

struct DataList {
    virtual void a();
    virtual Data* at(int);
};

struct Self {
    char pad[0x20];
    short managerID;
    short eventID;
    List* cached;
    int arg;
    DataList* data;
    char pad30[4];
    Count count;
    char pad38[0x80];
    char collection[0x40];
    unsigned int mask;
};

extern "C" {
extern char lbl_27_bss_CA0[];
extern char lbl_27_data_4950[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
void* fn_27_36A58(void*, int);
void fn_27_365AC(void*, Node*, unsigned short, int);
Node* fn_8015C1B0(void*, Node*);
}

class soCollisionSearchEventObserver;

inline List* selectList(Self* self) {
    int id2;
    short id1;
    Manager* mgr;
    List* cur;
    List* result;
    soEventUnitWrapper<soCollisionSearchEventObserver>* unit;
    int flag;

    id1 = self->managerID;
    self->mask = 0;
    if (id1 <= -1) {
        result = (List*)lbl_27_bss_CA0;
        goto LOOP;
    }

    if (self->cached != 0)
        goto C;

    if (id1 <= -1 ||
        (id2 = *reinterpret_cast<const short*>(&self->managerID),
         !soEventSystem::getInstance()->getInstanceManager().isContain(id2))) {
        flag = 0;
        goto CHECK;
    }

    if (((Manager*)soEventSystem::getInstance()->getManager(self->managerID))
            ->exists(self->eventID) == 0) {
        self->cached = 0;
        flag = 0;
        goto CHECK;
    }

    id2 = self->eventID;
    mgr = (Manager*)soEventSystem::getInstance()->getManager(self->managerID);
    if (mgr->exists(id2) == 0) {
        cur = 0;
    } else {
        unit = (soEventUnitWrapper<soCollisionSearchEventObserver>*)__dynamic_cast(
            mgr->unit(id2), 0, lbl_27_data_4950, __RTTI__11soEventUnit, 0
        );
        if (unit == 0)
            cur = 0;
        else
            cur = (List*)unit->getObserverListSub();
    }

    self->cached = cur;
    flag = (cur != 0);

CHECK:
    if (flag == 0) {
        result = (List*)lbl_27_bss_CA0;
        goto LOOP;
    }

C:
    mgr = (Manager*)soEventSystem::getInstance()->getManager(self->managerID);
    if (mgr->exists(self->eventID) == 0) {
        self->cached = 0;
        result = (List*)lbl_27_bss_CA0;
    } else {
        result = self->cached;
    }

LOOP:
    return result;
}

extern "C" void fn_27_4E8D8(Self* self) {
    List* list = selectList(self);
    int count = self->count.size();

    for (int i = 0; i < count; i++) {
        void* collection = fn_27_36A58(self->collection, i);
        Node* node = 0;

        while ((node = fn_8015C1B0(collection, node)) != 0) {
            for (int j = 0; j < list->size(); j++)
                (*list->at(j))->call(node, self->arg);

            self->mask |= 1 << node->kind;
            fn_27_365AC(
                self->collection, node,
                (self->data->at(node->id)->flags >> 7) & 0xffff, i
            );
        }
    }
}
