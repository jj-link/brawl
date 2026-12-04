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
extern u8 lbl_105_data_B98[];
extern u8 lbl_105_data_26A0[];
extern u8 lbl_105_data_274C[];
extern u8 lbl_105_data_27D8[];
extern u8 lbl_105_data_2378[];
extern u8 lbl_105_data_24DC[];
extern u8 lbl_105_data_2564[];
extern u8 lbl_105_data_1F8C[];
extern u8 lbl_105_data_2154[];
extern u8 lbl_105_data_21DC[];
extern u8 lbl_105_data_18B8[];
extern u8 lbl_105_data_1AE4[];
extern u8 lbl_105_data_1B6C[];
extern u8 lbl_105_data_1BF4[];
extern u8 lbl_105_data_1C7C[];
extern u8 lbl_105_data_1D04[];
extern u8 lbl_105_data_1220[];
extern u8 lbl_105_data_14B0[];
extern u8 lbl_105_data_153C[];
extern u8 lbl_105_data_15C8[];
extern u8 lbl_105_data_FA8[];

void fn_27_1A558C(void* p, int a);
void fn_27_19F434(void* p, int a, int b);
void* fn_27_14928C(void* acc, int idx, void* out);
void* fn_27_149274(void* acc, int idx, void* out);
void* fn_27_14925C(void* acc, int idx, void* out);
void fn_105_1EE8C(void* p, int n, void* arg, void* val);
void fn_105_1C97C(void* p, int n, void* arg, void* val);
void fn_105_1882C(void* p, int n, void* arg, void* val);
void fn_105_9AA4(void* p, void* owner);
void fn_105_9B38(void* p, void* owner);
void fn_27_92F10(void* a, void* b, void* c, void* d, void* e);
}

extern "C" void* fn_105_97A8(u8* self, u8* owner)
{
    u8 flag[6];
    Blk b1;
    Blk b2;
    Blk b3;
    int zero;
    int idx;
    u8* r29;
    u8* r28;
    u8* r25;
    u8* r24;
    void* t;
    void* v;

    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    r29 = self + 0x7c;
    *(void**)(self + 0x7c) = lbl_105_data_B98;
    *(void**)(self + 0x80) = lbl_105_data_B98 + 0x10;
    r28 = r29 + 8;
    *(void**)(self + 0x84) = lbl_105_data_26A0;
    u8* windSubPool = r28 + 4;
    *(void**)windSubPool = lbl_105_data_274C;
    u8* windHolder = windSubPool + 8;
    *(void**)windHolder = lbl_105_data_27D8;

    zero = 0;
    flag[4] = zero;
    flag[5] = zero;
    b1.lo = zero;
    b1.hi = 15;
    idx = b1.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b1.lo2 = zero;
    b1.hi2 = 15;
    b1.ptr = &b1.lo2;
    b1.val = v;
    t = fn_27_14928C(&g_ftCommonDataAccesser, idx, &flag[5]);
    fn_105_1EE8C(windHolder + 4, 4, &b1.ptr, t);

    *(void**)(r28 + 0) = lbl_105_data_2378;
    u8* rubberSubPool = r28 + 0x202c;
    *(void**)rubberSubPool = lbl_105_data_24DC;
    u8* rubberHolder = rubberSubPool + 8;
    *(void**)rubberHolder = lbl_105_data_2564;

    flag[2] = zero;
    flag[3] = zero;
    b2.lo = zero;
    b2.hi = 15;
    idx = b2.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b2.lo2 = zero;
    b2.hi2 = 15;
    b2.ptr = &b2.lo2;
    b2.val = v;
    t = fn_27_149274(&g_ftCommonDataAccesser, idx, &flag[3]);
    fn_105_1C97C(rubberHolder + 4, 3, &b2.ptr, t);

    *(void**)(r28 + 0) = lbl_105_data_1F8C;
    u8* icebergSubPool = r28 + 0x4144;
    *(void**)icebergSubPool = lbl_105_data_2154;
    u8* icebergHolder = icebergSubPool + 8;
    *(void**)icebergHolder = lbl_105_data_21DC;

    flag[0] = zero;
    flag[1] = zero;
    b3.lo = zero;
    b3.hi = 15;
    idx = b3.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b3.lo2 = zero;
    b3.hi2 = 15;
    b3.ptr = &b3.lo2;
    b3.val = v;
    t = fn_27_14925C(&g_ftCommonDataAccesser, idx, &flag[1]);
    fn_105_1882C(icebergHolder + 4, 2, &b3.ptr, t);

    *(void**)(r28 + 0) = lbl_105_data_18B8;
    u8* shotSubPool = r28 + 0x68cc;
    *(void**)shotSubPool = lbl_105_data_1AE4;
    u8* shotHolder = shotSubPool + 4;
    *(void**)shotHolder = lbl_105_data_1B6C;
    r25 = shotHolder + 4;
    r24 = shotSubPool;
    *(void**)(r28 + 0x68d4) = lbl_105_data_1BF4;
    *(void**)(r28 + 0x68d8) = lbl_105_data_1C7C;
    *(void**)(r28 + 0x68dc) = lbl_105_data_1D04;
    fn_105_9AA4(r25 + 0x10, owner);
    fn_105_9AA4(r25 + 0x23e4, owner);
    fn_105_9AA4(r25 + 0x47b8, owner);
    fn_105_9AA4(r24 + 0x6b94, owner);
    fn_105_9AA4(r24 + 0x8f68, owner);

    *(void**)(r28 + 0) = lbl_105_data_1220;
    u8* blizzardBase = r28 + 0x10000;
    u8* blizzardSubPool = blizzardBase + 0x1c08;
    *(void**)blizzardSubPool = lbl_105_data_14B0;
    u8* blizzardHolder = blizzardSubPool + 4;
    *(void**)blizzardHolder = lbl_105_data_153C;
    *(void**)(blizzardBase + 0x1c10) = lbl_105_data_15C8;
    fn_105_9B38(blizzardHolder + 0xc, owner);
    fn_105_9B38(blizzardHolder + 0x1f5c, owner);
    fn_105_9B38(blizzardBase + 0x5ab8, owner);

    *(void**)(r28 + 0) = lbl_105_data_FA8;
    *(u8*)(r29 + 0x17a10) = zero;

    fn_27_92F10(self + 0x17a90, owner, self, r29, self + 0x20);
    return self;
}
