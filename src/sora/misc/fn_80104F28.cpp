#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <types.h>

#pragma force_active on

extern "C" {
extern char lbl_8059E5C4;
extern char lbl_8059E5C8;
extern const s32 lbl_80409250[];
extern const s32 lbl_80409268[];
extern const float lbl_805A27B8;
extern const float lbl_805A27C8;
extern const s32 lbl_805A27D0;

s32 fn_800AFA04(s32);
int fn_800B5854(MuObject*, int, int, int, int);
}

class Class_8042B6D0 {
public:
    virtual void fn_8004805C();
    virtual void fn_8004781C();
    virtual void fn_80046A28();
    virtual void fn_8004810C();
    virtual void fn_800480DC();
    virtual void fn_801AB1C4();
    virtual void fn_801B269C();
    virtual void fn_801B26E4();
    virtual void fn_801AAFDC();
    virtual void fn_801AAFE8();
    virtual void fn_801AB290();
    virtual void fn_801B2EEC(s32, s32);

    char pad_04[0xE0];
    s32 m_E4;
};

struct Self {
    Class_8042B6D0* m_child;
    MuObject* m_obj4;
    MuObject* m_obj8;
    MuMsg* m_msg;
    void* m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    unsigned char m_30;
    char pad_31[0xE0 - 0x31];
    s32 m_E0;
    s32 m_E4;
    s32 m_E8;
    s32 m_list[(0x2EC - 0xEC) / 4];
    s32 m_count;
};

extern "C" void fn_80104F28(Self* self, Class_8042B6D0* arg1) {
    unsigned char flag;
    s32 value;
    s32 a;
    s32 t;
    s32 idx;
    s32 v;
    float f;
    int index;
    u32 sel;
    MuMsg* msg;

    self->m_child = arg1;
    arg1->fn_801B2EEC(arg1->m_E4, *(s32*)((char*)self->m_obj8 + 0x10));
    flag = self->m_30;
    f = flag != 0 ? lbl_805A27C8 : lbl_805A27B8;
    self->m_obj8->setFrameVisible(f);
    if (flag != 0) {
        self->m_msg->printIndex(8, lbl_80409250[self->m_18], 0);
        self->m_msg->printIndex(9, lbl_80409268[self->m_24], 0);

        value = self->m_E0;
        a = -value;
        t = value & ((a & ~value) >> 0x1F);
        self->m_msg->printf(0xA, &lbl_8059E5C4, (t < 0x3E7) ? t : 0x3E7);

        value = self->m_E4;
        a = -value;
        t = value & ((a & ~value) >> 0x1F);
        self->m_msg->printf(0xB, &lbl_8059E5C4, (t < 0x3E7) ? t : 0x3E7);

        value = self->m_E8;
        a = -value;
        t = value & ((a & ~value) >> 0x1F);
        self->m_msg->printf(0xC, &lbl_8059E5C4, (t < 0x3E7) ? t : 0x3E7);
    } else {
        self->m_msg->printf(8, &lbl_8059E5C8);
        self->m_msg->printf(9, &lbl_8059E5C8);
        self->m_msg->printf(0xA, &lbl_8059E5C8);
        self->m_msg->printf(0xB, &lbl_8059E5C8);
        self->m_msg->printf(0xC, &lbl_8059E5C8);
    }

    self->m_30 = flag;
    self->m_msg->printIndex(0, lbl_80409250[self->m_18], 0);
    idx = self->m_1C;
    if (idx < 0 || idx >= self->m_count) {
        v = 0x38;
    } else {
        v = self->m_list[idx];
    }
    self->m_msg->printIndex(1, fn_800AFA04(v), self->m_10);
    self->m_msg->printf(2, &lbl_8059E5C4, self->m_20);
    self->m_msg->printIndex(3, lbl_80409268[self->m_24], 0);
    self->m_msg->printf(4, &lbl_8059E5C4, self->m_28);
    self->m_msg->printIndex(5, *(s32*)((char*)&lbl_805A27D0 + self->m_2C * 4), 0);

    index = 6;
    msg = self->m_msg;
    sel = 16;
    if (self->m_30) {
        sel = 15;
        index = *(u32*)&index;
    }
    msg->printIndex(index, sel, 0);

    fn_800B5854(self->m_obj4, 2, 0x10, 1, 0);
    self->m_obj4->setFrameVisible(lbl_805A27C8);
    self->m_14 = 0;
    self->m_msg->printIndex(7, 0x11, 0);
}
