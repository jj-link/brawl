#include <types.h>
#include <ft/ft_common_data_accesser.h>
#pragma force_active on

struct Blk {
    int lo;
    int hi;
    int lo2;
    int hi2;
    void* ptr;
    void* val;
};

extern "C" {
extern u8 lbl_104_data_B04[];
extern u8 lbl_104_data_1ED0[];
extern u8 lbl_104_data_1F84[];
extern u8 lbl_104_data_2018[];
extern u8 lbl_104_data_1B8C[];
extern u8 lbl_104_data_1CFC[];
extern u8 lbl_104_data_1D8C[];
extern u8 lbl_104_data_167C[];
extern u8 lbl_104_data_184C[];
extern u8 lbl_104_data_18D4[];
extern u8 lbl_104_data_195C[];
extern u8 lbl_104_data_10A8[];
extern u8 lbl_104_data_12DC[];
extern u8 lbl_104_data_1364[];
extern u8 lbl_104_data_13EC[];
extern u8 lbl_104_data_E8C[];

void fn_27_1A558C(void* p, int a);
void fn_27_19F434(void* p, int a, int b);
void* fn_27_14836C(void* acc, int idx, void* out);
void* fn_27_148358(void* acc, int idx, void* out);
void fn_27_33AD50(void* p, int n, void* arg, void* val);
void fn_27_339754(void* p, int n, void* arg, void* val);
void fn_104_9288(void* p, void* owner);
void fn_104_931C(void* p, void* owner);
void fn_27_92F10(void* a, void* b, void* c, void* d, void* e);
}

extern "C" void* fn_104_903C(u8* self, u8* owner)
{
    u8 flag[4];
    Blk b1;
    Blk b2;
    int zero;
    int idx;
    u8* r30;
    u8* r29;
    void* t;
    void* v;

    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    r30 = self + 0x7c;
    *(void**)(self + 0x7c) = lbl_104_data_B04;
    *(void**)(self + 0x80) = lbl_104_data_B04 + 0x10;
    r29 = r30 + 8;
    *(void**)(self + 0x84) = lbl_104_data_1ED0;
    u8* sub1 = r29 + 4;
    *(void**)sub1 = lbl_104_data_1F84;
    u8* holder1 = sub1 + 8;
    *(void**)holder1 = lbl_104_data_2018;

    zero = 0;
    flag[2] = zero;
    flag[3] = zero;
    b1.lo = zero;
    b1.hi = 13;
    idx = b1.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b1.lo2 = zero;
    b1.hi2 = 13;
    b1.ptr = &b1.lo2;
    b1.val = v;
    t = fn_27_14836C(&g_ftCommonDataAccesser, idx, &flag[3]);
    fn_27_33AD50(holder1 + 4, 3, &b1.ptr, t);

    *(void**)(r29 + 0) = lbl_104_data_1B8C;
    u8* sub2 = r29 + 0x1f40;
    *(void**)sub2 = lbl_104_data_1CFC;
    u8* holder2 = sub2 + 8;
    *(void**)holder2 = lbl_104_data_1D8C;

    flag[0] = zero;
    flag[1] = zero;
    b2.lo = zero;
    b2.hi = 13;
    idx = b2.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b2.lo2 = zero;
    b2.hi2 = 13;
    b2.ptr = &b2.lo2;
    b2.val = v;
    t = fn_27_148358(&g_ftCommonDataAccesser, idx, &flag[1]);
    fn_27_339754(holder2 + 4, 2, &b2.ptr, t);

    *(void**)(r29 + 0) = lbl_104_data_167C;
    u8* sub3 = r29 + 0x3e74;
    *(void**)sub3 = lbl_104_data_184C;
    u8* holder3 = sub3 + 4;
    *(void**)holder3 = lbl_104_data_18D4;
    *(void**)(holder3 + 4) = lbl_104_data_195C;
    fn_104_9288(holder3 + 0xc, owner);
    fn_104_9288(holder3 + 0x1f28, owner);
    fn_104_9288(r29 + 0x7cbc, owner);

    *(void**)(r29 + 0) = lbl_104_data_10A8;
    u8* hi = r29 + 0x10000;
    u8* sub4 = hi - 0x6428;
    *(void**)sub4 = lbl_104_data_12DC;
    u8* holder4 = sub4 + 4;
    *(void**)holder4 = lbl_104_data_1364;
    *(void**)(holder4 + 4) = lbl_104_data_13EC;
    fn_104_931C(holder4 + 0xc, owner);
    fn_104_931C(holder4 + 0x20e8, owner);
    fn_104_931C(hi - 0x2260, owner);

    *(void**)(r29 + 0) = lbl_104_data_E8C;
    *(u8*)(r30 + 0xfe84) = zero;
    fn_27_92F10(self + 0xff04, owner, self, r30, self + 0x20);
    return self;
}
