#include <types.h>
#include <so/anim/so_anim_cmd_event_presenter.h>
#pragma force_active on

extern "C" {
extern char lbl_27_data_A6E0[];
extern char lbl_27_data_15898[];
extern float lbl_27_rodata_D30;
extern void* __vt__22soAnimCmdEventObserver[];
}

class soTerritoryIdSource {
public:
    virtual void fn0();
    virtual void fn1();
    virtual void fn2();
    virtual void fn3();
    virtual void fn4();
    virtual void fn5();
    virtual void fn6();
    virtual s16 getId();
};

class soTerritoryCallee {
public:
    virtual void fn0();
};

struct soTerritoryP {
    char pad[8];
    soTerritoryIdSource src;
};

struct soTerritoryQ {
    char pad0[0x80];
    soTerritoryP* p;
    char pad1[0xC];
    soTerritoryCallee* callee;
};

struct soTerritoryOwner {
    char pad[0xD8];
    soTerritoryQ* q;
};

struct soTerritoryRect {
    float a;
    float b;
    float c;
    float d;
};

struct soTerritoryVec3 {
    float x;
    float y;
    float z;
};

struct soTerritoryObj {
    void* vptr;
    unsigned char flag4;
    char pad5[3];
    soAnimCmdEventObserver obs;
    soTerritoryOwner* owner;
    soTerritoryRect rect;
    s32 f28;
    soTerritoryVec3 vec;
    unsigned char b38;
    unsigned char b39;
    s32 f3c;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4c;
};

extern "C" {
void* fn_27_A7CAC(void* __restrict self_, void* arg1, s32 a2, const soTerritoryRect* __restrict a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    soTerritoryObj* self = reinterpret_cast<soTerritoryObj*>(self_);
    soTerritoryOwner* owner = reinterpret_cast<soTerritoryOwner*>(arg1);
    soTerritoryIdSource* src;
    soTerritoryCallee* callee;
    s16 id;

    self->flag4 = 0;
    self->vptr = lbl_27_data_A6E0;
    src = &owner->q->p->src;
    id = src->getId();
    self->obs.m_manageID = -1;
    self->obs.m_unitID = 5;
    self->obs.m_sendID = -1;
    *reinterpret_cast<void**>(&self->obs) = __vt__22soAnimCmdEventObserver;
    (&self->obs)->addObserver(id, -1);
    soTerritoryVec3 zero = {lbl_27_rodata_D30, lbl_27_rodata_D30, lbl_27_rodata_D30};
    void* vt = lbl_27_data_15898;
    void* vt2 = lbl_27_data_15898 + 0x3C;
    self->vptr = vt;
    *reinterpret_cast<void**>(&self->obs) = vt2;
    self->owner = owner;
    __memcpy(&self->rect, a3, sizeof(*a3));
    self->f28 = a2;
    __memcpy(&self->vec, &zero, sizeof(zero));
    self->b38 = 0;
    self->b39 = 1;
    self->f3c = a4;
    self->f40 = a5;
    self->f44 = a6;
    self->f48 = a7;
    self->f4c = a8;
    callee = owner->q->callee;
    callee->fn0();
    if (self->rect.a >= self->rect.b) {
        self->b39 = 0;
    }
    if (self->rect.c <= self->rect.d) {
        self->b39 = 0;
    }
    return self_;
}
}
