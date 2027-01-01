#include <types.h>
#include <string.h>
#include <new>
#include <stddef.h>
#pragma use_simple_stdpnew on
#include <gf/gf_task.h>
#include <ut/ut_list.h>
#pragma force_active on

struct FtStrings {
    unsigned char s0[0x14];
    unsigned char s14[0x1C];
    unsigned char s30[0x20];
    unsigned char s50[0x24];
    unsigned char s74[0x70];
};

struct TaskPair {
    s32 first;
    s32 second;
};

struct FtTaskInit {
    TaskPair pair;
    const char* name8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    char pad21[3];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};

struct TaskNode {
    utListNode node;
    utList* list;
    void* cb;
    s32 unk10;
    u8 unk14;
    u8 pad15[3];
};

struct FtTask {
    gfTask task;
    s32 unk40;
    s32 unk44;
    u8 unk48[0xA8];
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    f32 unkFC;
    u8 unk100_hi : 2;
    u8 unk100_lo : 6;
    s8 unk101;
    char unk102[0x42];
    TaskPair pair;
    s32 unk14C;
    u8 unk150[0xFC];
    TaskNode n24C;
    s32 unk264;
    s32 unk268;
    s32 unk26C;
    s32 unk270;
    u8 unk274[0xC0];
    u8 unk334[0xC];
    s32 unk340;
    s32 unk344;
    TaskNode n348;
    TaskNode n360;
    TaskNode n378;
    s32 unk390;
    s32 unk394;
    s32 unk398;
    s32 unk39C;
    s32 unk3A0;
    s16 unk3A4;
    s16 unk3A6;
    u8 unk3A8[0xFFC];
    s16 unk13A4;
    s16 unk13A6;
    s16 unk13A8;
    u8 unk13AA[0xFFC];
    s16 unk23A6;
    s16 unk23A8;
    s16 unk23AA;
    u8 unk23AC[0x3FC];
    s16 unk27A8;
    s16 unk27AA;
};

extern FtStrings lbl_8045BEA8;
extern char lbl_8045BFC8[];
extern char lbl_8045B4B8[];
extern utList lbl_8049E550;
extern const f32 lbl_805A2678;

extern "C" {
gfTask* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(gfTask*, const char*, gfTask::Category, int, int, bool);
void fn_800B96E8(void* p, int v);
void fn_800FAC58(void* self, const char* name, int heap, int a);
void __construct_array(
    void* p, void (*ctor)(void*), void (*dtor)(void*),
    unsigned long size, int count);

void fn_800F8528(void* p);
void fn_800F8548(void* p);
void fn_800F851C(void* p);
void fn_800F8680(void* p);
}

inline void clearWords(s32* p, s32* e) {
    do {
        *p = 0;
        ++p;
    } while (p < e);
}

inline void clearHalfwords(s16* p, s16* e) {
    do {
        p[0] = 0;
        p[1] = 0;
        p += 2;
    } while (p < e);
}

inline void setFields(
    FtTask* self, TaskNode* n4, s32 e, s32 d, s32 c, s32 b, s32 a) {
    n4->list = &lbl_8049E550;
    n4->cb = lbl_8045B4B8;
    n4->unk10 = 0;
    n4->unk14 = 0;
    self->unk390 = a;
    self->unk394 = b;
    self->unk398 = c;
    self->unk39C = d;
    self->unk3A0 = e;
}

inline void initValues(FtTask* self, const char* name, f32 zero, s32 value) {
    self->unkF0 = 0;
    self->unkF4 = value;
    self->unkF8 = 0;
    self->unkFC = zero;
    self->unk100_hi = 0;
    self->unk101 = 0;
    self->unk102[0] = 0;
    strcat(self->unk102, name);
}

inline void initNode2(FtTask* self, TaskNode* n, s32 value) {
    self->unk340 = 0;
    self->unk344 = value;
    n->list = 0;
    n->node.m_next = 0;
    n->node.m_prev = 0;
    lbl_8049E550.addTail(&n->node);
}

inline void initHandle(FtTask* self, u8 value) {
    self->task.unk2C_b1 = false;
    fn_800B96E8(self->unk48, value);
}

#pragma push
#pragma opt_propagation off
extern "C" FtTask* fn_800F7D30(
    gfTask* __restrict arg0, FtTaskInit* __restrict arg1, s32 arg2, s32 arg3) {
    FtStrings* base = &lbl_8045BEA8;
    unsigned char (FtStrings::*first)[0x14] = &FtStrings::s0;
    FtTaskInit* init = (FtTaskInit*)arg1;
    FtTask* self = (FtTask*)arg0;
    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(arg0, (const char*)&(base->*first), (first ? gfTask::Category_Info : gfTask::Category_None), 0x10, 9, true);
    self->unk40 = arg2;
    *(void**)((char*)&self->task + 0x3C) = lbl_8045BFC8;
    self->unk44 = arg3;
    fn_800B96E8(self->unk48, 0xFF);

    initValues(self, init->name8, lbl_805A2678, init->unkC);
    self->pair.first = init->pair.first;
    self->pair.second = init->pair.second;
    clearWords(&self->unk14C, (s32*)&self->n24C);

    TaskNode* n = &self->n24C;
    self->n24C.list = 0;
    self->n24C.node.m_next = 0;
    self->n24C.node.m_prev = 0;
    lbl_8049E550.addTail(&n->node);
    n->list = &lbl_8049E550;
    n->cb = lbl_8045B4B8;
    n->unk10 = 0;
    n->unk14 = 0;
    self->unk264 = 0;
    self->unk268 = 0;
    self->unk26C = 0;
    self->unk270 = 0;
    __construct_array(self->unk274, fn_800F8528, fn_800F8548, 0x18, 8);
    __construct_array(self->unk334, fn_800F851C, fn_800F8680, 4, 3);

    TaskNode* n2 = &self->n348;
    initNode2(self, n2, init->unk18);
    n2->list = &lbl_8049E550;
    n2->cb = lbl_8045B4B8;
    n2->unk10 = 0;
    n2->unk14 = 0;

    TaskNode* n3 = &self->n360;
    self->n360.list = 0;
    self->n360.node.m_next = 0;
    self->n360.node.m_prev = 0;
    lbl_8049E550.addTail(&n3->node);
    n3->list = &lbl_8049E550;
    n3->cb = lbl_8045B4B8;
    n3->unk10 = 0;
    n3->unk14 = 0;

    TaskNode* n4 = &self->n378;
    self->n378.list = 0;
    self->n378.node.m_next = 0;
    self->n378.node.m_prev = 0;
    lbl_8049E550.addTail(&n4->node);

    setFields(
        self, n4, init->unk14, init->unk10,
        init->unk2C, init->unk28, init->unk24);
    clearHalfwords(&self->unk3A4, &self->unk13A4);
    self->unk13A4 = 0;
    clearHalfwords(&self->unk13A6, &self->unk23A6);
    self->unk23A6 = 0;
    clearHalfwords(&self->unk23A8, &self->unk27A8);
    self->unk27A8 = 0;
    self->unk27AA = 0;

    if (self->unk344 != 0) {
        self->unkF8 = init->unk1C;
    }
    initHandle(self, init->unk20);

    fn_800FAC58(&self->n24C, (const char*)base->s14, self->unk44, 0);
    if (self->unk390 != 0) {
        lbl_8049E550.removeExist(&self->n348.node);
        self->n348.list = 0;
    } else {
        fn_800FAC58(&self->n348, (const char*)base->s30, self->unk40, 0);
    }
    if (self->unk394 != 0) {
        lbl_8049E550.removeExist(&self->n360.node);
        self->n360.list = 0;
    } else {
        fn_800FAC58(&self->n360, (const char*)base->s50, self->unk40, 0);
    }
    if (self->unk398 != 0) {
        lbl_8049E550.removeExist(&self->n378.node);
        self->n378.list = 0;
    } else {
        fn_800FAC58(&self->n378, (const char*)base->s74, self->unk40, 0);
    }
    return self;
}
#pragma pop
