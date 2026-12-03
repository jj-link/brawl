#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_9_data_0[];
void fn_800B98DC(char* p, int v);
void fn_800B9804(void* p, u8 v);
void fn_9_1AB0(void* self, int v);
void fn_9_1F94(void* self, int a, int b);
void fn_9_1BE0(void* self, int a, int b);
}

struct Caller {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v13(int a, int b);
    char _4[0xE0];
    int fieldE4;
};

struct Param {
    char _0[0x10];
    int field10;
};

struct Self {
    char _0[0x40];
    MuObject* obj40;
    char _44[0x18C - 0x44];
    MuObject* obj18c;
    char _190[0x194 - 0x190];
    Param* obj194;
    char _198[0x1A8 - 0x198];
    Caller* obj1a8;
    char _1AC[0x1BC - 0x1AC];
    u8 b1bc;
    char _1BD[0x17B8 - 0x1BD];
    int field17B8;
    int field17BC;
    MuMsg* msg17C0;
    char _17C4[0x17D8 - 0x17C4];
    int arr17D8[2];
};

static inline gfPadStatus fetchPad(Self* self, int i) {
    gfPadStatus status;
    gfPadStatus buf[2];
    int n = (self->field17BC == 1) + 1;
    if (i < 0) {
        for (int j = 0; j < n; j++) {
            g_gfPadSystem->getSysPadStatus(self->arr17D8[j], &buf[j]);
        }
        gfPadSystem::merge(buf, n, &status);
    } else {
        g_gfPadSystem->getSysPadStatus(i, &status);
    }
    return status;
}

extern "C" int fn_9_1738(Self* self) {
    char* base = lbl_9_data_0;
    if (self->field17BC == 1) {
        return 0;
    }
    int i;
    for (i = 0; i < 8; i++) {
        if (i == self->arr17D8[0]) {
            continue;
        }
        gfPadStatus copy = fetchPad(self, i);
        if (copy.m_buttonsPressedThisFrame.bits & 0x1000) {
            break;
        }
    }
    if (i >= 8) {
        return 0;
    }
    int priorMask = self->b1bc;
    self->field17BC = 1;
    self->field17B8 = 0;
    priorMask |= (u8)(1 << i);
    self->arr17D8[1] = i;
    fn_800B98DC((char*)self + 0x1B8, priorMask);
    fn_800B9804((char*)self + 0x308, (u8)i);
    fn_9_1AB0(self, 1);
    fn_9_1F94(self, self->field17B8, 1);
    fn_9_1BE0(self, self->field17B8, 1);
    MuObject* t = self->obj18c;
    t->changeClrAnimNIf(base + 0x108);
    t->changeNodeAnimNIf(base + 0x108);
    MuObject* t2 = self->obj40;
    t2->changeNodeAnimNIf(base + 0x120);
    t2->changeClrAnimNIf(base + 0x120);
    self->msg17C0->printf(2, base + 0x14C);
    Caller* o = self->obj1a8;
    Param* p = self->obj194;
    o->v13(o->fieldE4, p->field10);
    return 1;
}
