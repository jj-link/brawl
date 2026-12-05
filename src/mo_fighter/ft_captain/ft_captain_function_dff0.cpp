#include <types.h>
#include <so/so_external_value_accesser.h>

#pragma force_active on

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
int fn_100_F850(void*, int);
void fn_100_E184(void*, void*);

extern const char lbl_100_data_21AC[];
extern const char lbl_100_data_22AC[];
extern void* lbl_100_bss_268;
}

#define S(n) virtual void v##n();

struct A {
    char pad[0x3c];

    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9)
    S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18) S(19)
    S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29)
    S(30) S(31) S(32) S(33) S(34) S(35) S(36) S(37) S(38)
    virtual int check();
};

struct B {
    char pad[8];

    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9)
    S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18) S(19)
    S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29)
    S(30) S(31) S(32) S(33) S(34) S(35) S(36) S(37) S(38) S(39)
    S(40) S(41) S(42) S(43) S(44) S(45) S(46) S(47) S(48)
    virtual int check();
};

struct C {
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9)
    S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18) S(19)
    S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29)
    S(30)
    virtual int check(int);
};

struct Work {
    S(0) S(1) S(2) S(3)
    virtual int getInt(int);
    S(5) S(6)
    virtual void v7(int);
    S(8) S(9) S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17)
    virtual void v18(int);
};

#undef S

struct Modules {
    char pad[0x20];
    C* c;
    char pad24[0x14];
    B* b;
    char pad3C[0x28];
    Work* work;
};

struct Fighter {
    char pad[0xC];
    int id;
    char pad10[0xCC];
};

struct Accesser {
    char pad[0xD8];
    Modules* modules;
};

struct Entry {
    int id;
    int unk4;
    void* accesser;
    int statusKind;
    int situationKind;
    Vec3f pos;
    float lr;
    unsigned char flags;
};

extern "C" void fn_100_DFF0(void*, Fighter* self, Accesser* acc) {
    Work* work = acc->modules->work;
    void* task = gfTask::getTask(self->id);
    A* obj = (A*)__dynamic_cast(
        task, 0x3c, lbl_100_data_21AC, lbl_100_data_22AC, 0);

    Accesser* ma;
    if (obj->check() != 0)
        return;
    ma = (Accesser*)soExternalValueAccesser::getModuleAccesser((StageObject*)obj);
    if (ma->modules->b->check() != 0 || ma->modules->c->check(0) >= 1)
        return;
    {
        work->v18(0x22000010);
        int count = work->getInt(0x20000000);
        work->v7(0x20000000);

        Entry* base = (Entry*)lbl_100_bss_268;
        Entry* e = base + count;
        int id = self->id;
        ((Entry*)((char*)lbl_100_bss_268 + count * 40))->id = id;

        e->unk4 = fn_100_F850(acc, id);
        e->statusKind =
            soExternalValueAccesser::getStatusKind((StageObject*)obj);
        e->situationKind =
            soExternalValueAccesser::getSituationKind((StageObject*)obj);

        Vec3f pos = soExternalValueAccesser::getPos((StageObject*)obj);
        fn_100_E184(&e->pos, &pos);
        e->lr = soExternalValueAccesser::getLr((StageObject*)obj);
        e->accesser = ma;
        e->flags |= 0x80;
    }
end:;
}
