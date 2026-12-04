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
extern u8 lbl_104_data_91A4[];
extern u8 lbl_104_data_9688[];
extern u8 lbl_104_data_9974[];
extern u8 lbl_104_data_9C78[];
extern u8 lbl_104_data_9D00[];
extern u8 lbl_104_data_9D88[];
extern u8 lbl_104_data_9E10[];
extern u8 lbl_104_data_9E98[];
extern u8 lbl_104_data_9F20[];
extern u8 lbl_104_data_9FA8[];
extern u8 lbl_104_data_A030[];
extern u8 lbl_104_data_A394[];
extern u8 lbl_104_data_A634[];
extern u8 lbl_104_data_A6C0[];
extern u8 lbl_104_data_A938[];
extern u8 lbl_104_data_AB70[];
extern u8 lbl_104_data_ABFC[];
extern u8 lbl_104_data_AE08[];
extern u8 lbl_104_data_AFD8[];
extern u8 lbl_104_data_B060[];
extern u8 lbl_104_data_B208[];
extern u8 lbl_104_data_B378[];
extern u8 lbl_104_data_B408[];
extern u8 lbl_104_data_B54C[];
extern u8 lbl_104_data_B600[];
extern u8 lbl_104_data_B694[];

void fn_27_1A558C(void* p, int a);
void fn_27_19F434(void* p, int a, int b);
void* fn_27_14836C(void* acc, int idx, void* out);
void* fn_27_148358(void* acc, int idx, void* out);
void* fn_27_148D90(void* acc, int idx, void* out);
void* fn_27_148D7C(void* acc, int idx, void* out);
void* fn_27_148CE8(void* acc, int idx, void* out);
void fn_27_33AD50(void* p, int n, void* arg, void* val);
void fn_27_339754(void* p, int n, void* arg, void* val);
void fn_104_1FFD0(void* p, int n, void* arg, void* val);
void fn_104_21D04(void* p, int n, void* arg, void* val);
void fn_27_3422E8(void* p, int n, void* arg, void* val);
void fn_104_1A9D8(void* p, void* owner);
void fn_27_92F10(void* a, void* b, void* c, void* d, void* e);
}

extern "C" void* fn_104_1A5E8(u8* self, u8* owner)
{
    u8 flag[10];
    Blk b1;
    Blk b2;
    Blk b3;
    Blk b4;
    Blk b5;
    int zero;
    int idx;
    u8* r28;
    u8* r27;
    void* t;
    void* v;

    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    r28 = self + 0x7c;
    *(void**)(self + 0x7c) = lbl_104_data_91A4;
    *(void**)(self + 0x80) = lbl_104_data_91A4 + 0x10;
    r27 = r28 + 8;
    *(void**)(self + 0x84) = lbl_104_data_B54C;
    u8* sub1 = r27 + 4;
    *(void**)sub1 = lbl_104_data_B600;
    u8* holder1 = sub1 + 8;
    *(void**)holder1 = lbl_104_data_B694;

    zero = 0;
    flag[8] = zero;
    flag[9] = zero;
    b1.lo = zero;
    b1.hi = 14;
    idx = b1.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b1.lo2 = zero;
    b1.hi2 = 14;
    b1.ptr = &b1.lo2;
    b1.val = v;
    t = fn_27_14836C(&g_ftCommonDataAccesser, idx, &flag[9]);
    fn_27_33AD50(holder1 + 4, 5, &b1.ptr, t);

    *(void**)(r27 + 0) = lbl_104_data_B208;
    u8* sub2 = r27 + 0x1f40;
    *(void**)sub2 = lbl_104_data_B378;
    u8* holder2 = sub2 + 8;
    *(void**)holder2 = lbl_104_data_B408;

    flag[6] = zero;
    flag[7] = zero;
    b2.lo = zero;
    b2.hi = 14;
    idx = b2.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b2.lo2 = zero;
    b2.hi2 = 14;
    b2.ptr = &b2.lo2;
    b2.val = v;
    t = fn_27_148358(&g_ftCommonDataAccesser, idx, &flag[7]);
    fn_27_339754(holder2 + 4, 4, &b2.ptr, t);

    *(void**)(r27 + 0) = lbl_104_data_AE08;
    u8* sub3 = r27 + 0x3e74;
    *(void**)sub3 = lbl_104_data_AFD8;
    u8* holder3 = sub3 + 8;
    *(void**)holder3 = lbl_104_data_B060;

    flag[4] = zero;
    flag[5] = zero;
    b3.lo = zero;
    b3.hi = 14;
    idx = b3.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b3.lo2 = zero;
    b3.hi2 = 14;
    b3.ptr = &b3.lo2;
    b3.val = v;
    t = fn_27_148D90(&g_ftCommonDataAccesser, idx, &flag[5]);
    fn_104_1FFD0(holder3 + 4, 3, &b3.ptr, t);

    *(void**)(r27 + 0) = lbl_104_data_A938;
    u8* sub4 = r27 + 0x5dc0;
    *(void**)sub4 = lbl_104_data_AB70;
    u8* holder4 = sub4 + 8;
    *(void**)holder4 = lbl_104_data_ABFC;

    flag[2] = zero;
    flag[3] = zero;
    b4.lo = zero;
    b4.hi = 14;
    idx = b4.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b4.lo2 = zero;
    b4.hi2 = 14;
    b4.ptr = &b4.lo2;
    b4.val = v;
    t = fn_27_148D7C(&g_ftCommonDataAccesser, idx, &flag[3]);
    fn_104_21D04(holder4 + 4, 2, &b4.ptr, t);

    *(void**)(r27 + 0) = lbl_104_data_A394;
    u8* sub5 = r27 + 0x7ef4;
    *(void**)sub5 = lbl_104_data_A634;
    u8* holder5 = sub5 + 8;
    *(void**)holder5 = lbl_104_data_A6C0;

    flag[0] = zero;
    flag[1] = zero;
    b5.lo = zero;
    b5.hi = 14;
    idx = b5.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b5.lo2 = zero;
    b5.hi2 = 14;
    b5.ptr = &b5.lo2;
    b5.val = v;
    t = fn_27_148CE8(&g_ftCommonDataAccesser, idx, &flag[1]);
    fn_27_3422E8(holder5 + 4, 1, &b5.ptr, t);

    *(void**)(r27 + 0) = lbl_104_data_9974;
    u8* w;
    u8* tt;
    u8* u;
    u8* vv;
    u8* r;
    u8* hi;
    hi = r27 + 0x10000;
    w = hi - 0x690c;
    *(void**)w = lbl_104_data_9C78;
    r = w + 4;
    *(void**)r = lbl_104_data_9D00;
    tt = r + 4;
    *(void**)tt = lbl_104_data_9D88;
    u8* x1 = tt + 4;
    *(void**)x1 = lbl_104_data_9E10;
    u = x1 + 4;
    *(void**)u = lbl_104_data_9E98;
    u8* x2 = u + 4;
    *(void**)x2 = lbl_104_data_9F20;
    vv = x2 + 4;
    *(void**)vv = lbl_104_data_9FA8;
    u8* x3 = vv + 4;
    *(void**)x3 = lbl_104_data_A030;
    fn_104_1A9D8(vv + 0xc, owner);
    fn_104_1A9D8(vv + 0x1be0, owner);
    fn_104_1A9D8(u + 0x37bc, owner);
    fn_104_1A9D8(u + 0x5390, owner);
    fn_104_1A9D8(tt + 0x6f6c, owner);
    fn_104_1A9D8(tt + 0x8b40, owner);
    fn_104_1A9D8(r + 0xa718, owner);
    fn_104_1A9D8(w + 0xc2f0, owner);

    *(void**)(r27 + 0) = lbl_104_data_9688;
    *(u8*)(r28 + 0x175c0) = zero;

    fn_27_92F10(self + 0x17640, owner, self, r28, self + 0x20);
    return self;
}
