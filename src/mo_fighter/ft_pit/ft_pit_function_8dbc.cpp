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
extern u8 lbl_112_data_AF8[];
extern u8 lbl_112_data_17D8[];
extern u8 lbl_112_data_1880[];
extern u8 lbl_112_data_1908[];
extern u8 lbl_112_data_1320[];
extern u8 lbl_112_data_1480[];
extern u8 lbl_112_data_1508[];
extern u8 lbl_112_data_1590[];
extern u8 lbl_112_data_1618[];
extern u8 lbl_112_data_F44[];
extern u8 lbl_112_data_1104[];
extern u8 lbl_112_data_1188[];
extern u8 lbl_112_data_DA0[];

void fn_27_1A558C(void* p, int a);
void fn_27_19F434(void* p, int a, int b);
void* fn_27_1491AC(void* acc, int idx, void* out);
void* fn_27_149064(void* acc, int idx, void* out);
void fn_112_133B0(void* p, int n, void* arg, void* val);
void fn_27_35AD08(void* p, int n, void* arg, void* val);
void fn_112_8FC8(void* p, void* owner);
void fn_27_92F10(void* a, void* b, void* c, void* d, void* e);
}

extern "C" void* fn_112_8DBC(u8* self, u8* owner)
{
    u8 flag[4];
    Blk b1;
    Blk b2;
    int zero;
    int idx;
    u8* r29;
    u8* r28;
    u8* r24;
    u8* r23;
    void* t;
    void* v;

    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    r29 = self + 0x7c;
    *(void**)(self + 0x7c) = lbl_112_data_AF8;
    *(void**)(self + 0x80) = lbl_112_data_AF8 + 0x10;
    r28 = r29 + 8;
    *(void**)(self + 0x84) = lbl_112_data_17D8;
    u8* subPool = r28 + 4;
    *(void**)subPool = lbl_112_data_1880;
    r24 = subPool + 8;
    *(void**)r24 = lbl_112_data_1908;
    u8* holder = r24;

    zero = 0;
    flag[2] = zero;
    flag[3] = zero;
    b1.lo = zero;
    b1.hi = 0x17;
    idx = b1.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b1.lo2 = zero;
    b1.hi2 = 0x17;
    b1.ptr = &b1.lo2;
    b1.val = v;
    t = fn_27_1491AC(&g_ftCommonDataAccesser, idx, &flag[3]);
    fn_112_133B0(holder + 4, 2, &b1.ptr, t);

    *(void**)(r28 + 0) = lbl_112_data_1320;
    r24 = r28 + 0x20000;
    u8* sub2 = r24 - 0x7f4c;
    *(void**)sub2 = lbl_112_data_1480;
    r23 = sub2 + 4;
    *(void**)r23 = lbl_112_data_1508;
    *(void**)(r24 - 0x7f44) = lbl_112_data_1590;
    *(void**)(r24 - 0x7f40) = lbl_112_data_1618;
    fn_112_8FC8(r23 + 0x10, owner);
    fn_112_8FC8(r23 + 0x1fec, owner);
    fn_112_8FC8(r23 + 0x3fc8, owner);
    fn_112_8FC8(r24 - 0x1fa4, owner);

    *(void**)(r28 + 0) = lbl_112_data_F44;
    r23 = r28 + 0x20000;
    *(void**)(r23 + 0x38) = lbl_112_data_1104;
    *(void**)(r23 + 0x40) = lbl_112_data_1188;

    flag[0] = zero;
    flag[1] = zero;
    b2.lo = zero;
    b2.hi = 0x17;
    idx = b2.hi;
    v = *(void**)(*(u8**)(owner + 0xd8) + 0xc0);
    b2.lo2 = zero;
    b2.hi2 = 0x17;
    b2.ptr = &b2.lo2;
    b2.val = v;
    t = fn_27_149064(&g_ftCommonDataAccesser, idx, &flag[1]);
    fn_27_35AD08(r23 + 0x44, 0, &b2.ptr, t);

    *(void**)(r28 + 0) = lbl_112_data_DA0;
    *(u8*)(r29 + 0x21580) = zero;

    fn_27_92F10(self + 0x21600, owner, self, r29, self + 0x20);
    return self;
}
