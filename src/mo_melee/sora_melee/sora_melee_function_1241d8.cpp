#include <types.h>
#pragma force_active on

extern "C" {
s32 fn_27_11581C(void*);
void fn_27_116CCC(void*, s32, s32);
void fn_27_1E8E70(s32);
void fn_27_1F13E4(s32, s32, s32);
}

extern u8* g_aiMgr;

struct Info {
    u8 flags;
    u8 pad[7];
    u8 f8;
};

struct Entry {
    u8 pad[0x2C];
    Info* info;
};

struct Class_90D8_base {
    char pad[8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual Entry** fn_27_7AC18(s32);
    virtual void fn_27_7AC28();
    virtual s32 fn_27_7AB50();
};

class VirtualManager {
public:
    virtual void fn_27_7B274();
    virtual Entry** fn_27_7AC18(s32);
    virtual void fn_27_7AC28();
    virtual s32 fn_27_7AB50();
};

struct Manager {
    char pad[8];
    VirtualManager list;
};

extern Manager* g_ftEntryManager;

struct Obj {
    u8 pad[0x58];
    s32 idx;
};

struct Self {
    u8 flagHi : 1;
    u8 flagLo : 7;
    u8 pad[3];
    Obj* obj;
    u8 f8;
};

inline s32 getAi(u8* mgr, s32 idx) {
    if (idx < 0 || (u32)idx >= 14)
        return -1;
    return (mgr + idx)[0x84];
}

inline u32 active(Info* p) {
    u32 flag = 0;
    if (((p->flags >> 7) & 1) && p->f8)
        flag = 1;
    return flag;
}

extern "C" void fn_27_1241D8(Self* self, s32 arg1) {
    Manager* mgr;
    s32 idx;
    u32 flag;
    s32 v;

    if (arg1 != 0)
        self->flagHi = 1;
    else
        self->flagHi = 0;
    flag = 0;
    idx = self->obj->idx;
    if (self->flagHi && self->f8 != 0)
        flag = 1;

    fn_27_1F13E4(idx, flag, 1);
    if (fn_27_11581C(self->obj) == 0) {
        v = getAi(g_aiMgr, idx);
        fn_27_116CCC(self->obj, flag, (s8)v == 0);
    }

    mgr = g_ftEntryManager;
    flag = 0;
    v = mgr->list.fn_27_7AB50();
    s32 count = v;
    for (idx = 0; idx < count; idx++) {
        if (active((*mgr->list.fn_27_7AC18(idx))->info))
            flag++;
    }

    if (flag == 0)
        fn_27_1E8E70(0);
    else
        fn_27_1E8E70(1);
}
