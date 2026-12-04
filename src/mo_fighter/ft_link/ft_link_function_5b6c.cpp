#include <ft/ft_common_data_accesser.h>

#pragma force_active on
#pragma opt_lifetimes on

extern "C" {
void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_27_149B58(void*, int, void*);
void* fn_27_147F10(void*, int, void*);
void* fn_27_147EFC(void*, int, void*);
void* fn_27_147DDC(void*, int, void*);
void fn_27_1DF5F8(void*, int, void*, void*, int);
void fn_93_15354(void*, int, void*, void*);
void fn_93_11084(void*, int, void*, void*);
void fn_27_2DF024(void*, int, void*, void*);
void fn_93_7814(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);

extern char lbl_93_data_B5C[];
extern char lbl_93_data_2BB4[];
extern char lbl_93_data_2C58[];
extern char lbl_93_data_2CDC[];
extern char lbl_93_data_28B4[];
extern char lbl_93_data_2A08[];
extern char lbl_93_data_2A8C[];
extern char lbl_93_data_24E4[];
extern char lbl_93_data_269C[];
extern char lbl_93_data_2724[];
extern char lbl_93_data_2044[];
extern char lbl_93_data_2264[];
extern char lbl_93_data_22F0[];
extern char lbl_93_data_1944[];
extern char lbl_93_data_1BC8[];
extern char lbl_93_data_1C50[];
extern char lbl_93_data_1CD8[];
extern char lbl_93_data_1D60[];
extern char lbl_93_data_1320[];
extern char lbl_93_data_1604[];
extern char lbl_93_data_1688[];
extern char lbl_93_data_1054[];
}

struct PoolHolder { char* vtable; char object[4]; };
struct PoolSub { char* vtable; char unknown[4]; PoolHolder holder; };
struct PoolStorage { char* vtable; PoolSub sub; };

struct ArrowHolder {
    char* vtable1;
    char* vtable2;
    char* vtable3;
    char padding[4];
    char objects[4][0x1fdc];
};
struct ArrowSub {
    char* vtable;
    ArrowHolder holder;
};
struct ExtendedPools {
    char first[0x10000];
    struct {
        char padding[0x6f4];
        PoolSub bow;
    } later;
};
struct Pair { int a, b; };
struct Args { Pair* pair; void* data; };
struct Flags { bool unused; bool flag; };
struct Locals { Pair unusedPair; Pair pair; Args args; };

inline void* getData(void* fighter) {
    return *(void**)(*(char**)((char*)fighter + 0xd8) + 0xc0);
}

extern "C" void* fn_93_5B6C(void* arg0, void* arg1) {
    unsigned char* r28;
    unsigned char* r27;
    unsigned char* r24;
    unsigned char* r23;

    Locals l1; Locals l2; Locals l3; Locals l4; Locals l5;
    Flags f1; Flags f2; Flags f3; Flags f4; Flags f5;

    unsigned char* self = (unsigned char*)arg0;
    fn_27_1A558C(arg0, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    r28 = self + 0x7c;
    *(void**)(self + 0x7c) = lbl_93_data_B5C;
    *(void**)(self + 0x80) = lbl_93_data_B5C + 0x10;
    r27 = r28 + 8;
    *(void**)(self + 0x84) = lbl_93_data_2BB4;
    *(void**)(self + 0x88) = lbl_93_data_2C58;
    PoolSub* pool1 = &((PoolStorage*)r27)->sub;
    r24 = (unsigned char*)&pool1->holder;
    pool1->holder.vtable = lbl_93_data_2CDC;

    f1.unused = false;
    f1.flag = false;
    l1.unusedPair.a = 0;
    int kind1 = l1.unusedPair.b = 2;
    void* data1 = getData(arg1);
    l1.pair.a = l1.unusedPair.a;
    l1.pair.b = l1.unusedPair.b;
    l1.args.pair = &l1.pair;
    l1.args.data = data1;
    fn_27_1DF5F8(r24 + 4, 5, &l1.args, fn_27_149B58(&g_ftCommonDataAccesser, kind1, &f1.flag), 0);

    *(void**)r27 = lbl_93_data_28B4;
    *(void**)(r27 + 0x16d8) = lbl_93_data_2A08;
    PoolSub* pool2 = (PoolSub*)(r27 + 0x16d8);
    r24 = (unsigned char*)&pool2->holder;
    pool2->holder.vtable = lbl_93_data_2A8C;

    f2.unused = false;
    f2.flag = false;
    l2.unusedPair.a = 0;
    int kind2 = l2.unusedPair.b = 2;
    void* data2 = getData(arg1);
    l2.pair.a = l2.unusedPair.a;
    l2.pair.b = l2.unusedPair.b;
    l2.args.pair = &l2.pair;
    l2.args.data = data2;
    fn_27_1DF5F8(r24 + 4, 4, &l2.args, fn_27_149B58(&g_ftCommonDataAccesser, kind2, &f2.flag), 0);

    *(void**)r27 = lbl_93_data_24E4;
    *(void**)(r27 + 0x2dac) = lbl_93_data_269C;
    PoolSub* pool3 = (PoolSub*)(r27 + 0x2dac);
    r24 = (unsigned char*)&pool3->holder;
    pool3->holder.vtable = lbl_93_data_2724;

    f3.unused = false;
    f3.flag = false;
    l3.unusedPair.a = 0;
    int kind3 = l3.unusedPair.b = 2;
    void* data3 = getData(arg1);
    l3.pair.a = l3.unusedPair.a;
    l3.pair.b = l3.unusedPair.b;
    l3.args.pair = &l3.pair;
    l3.args.data = data3;
    fn_93_15354(r24 + 4, 3, &l3.args, fn_27_147F10(&g_ftCommonDataAccesser, kind3, &f3.flag));

    *(void**)r27 = lbl_93_data_2044;
    *(void**)(r27 + 0x6600) = lbl_93_data_2264;
    PoolSub* pool4 = (PoolSub*)(r27 + 0x6600);
    r24 = (unsigned char*)&pool4->holder;
    pool4->holder.vtable = lbl_93_data_22F0;

    f4.unused = false;
    f4.flag = false;
    l4.unusedPair.a = 0;
    int kind4 = l4.unusedPair.b = 2;
    void* data4 = getData(arg1);
    l4.pair.a = l4.unusedPair.a;
    l4.pair.b = l4.unusedPair.b;
    l4.args.pair = &l4.pair;
    l4.args.data = data4;
    fn_93_11084(r24 + 4, 2, &l4.args, fn_27_147EFC(&g_ftCommonDataAccesser, kind4, &f4.flag));

    *(void**)r27 = lbl_93_data_1944;
    r24 = r27 + 0x10000;
    *(void**)(r24 - 0x7890) = lbl_93_data_1BC8;
    ArrowSub* arrow = (ArrowSub*)(r24 - 0x7890);
    r23 = (unsigned char*)(&arrow->holder);
    arrow->holder.vtable1 = lbl_93_data_1C50;
    arrow->holder.vtable2 = lbl_93_data_1CD8;
    arrow->holder.vtable3 = lbl_93_data_1D60;
    fn_93_7814(r23 + 0x10, arg1);
    fn_93_7814(r23 + 0x1fec, arg1);
    fn_93_7814(r23 + 0x3fc8, arg1);
    fn_93_7814(r24 - 0x18e8, arg1);

    *(void**)r27 = lbl_93_data_1320;
    unsigned char* bowBase = (unsigned char*)(&((ExtendedPools*)r27)->later);
    *(void**)(bowBase + 0x6f4) = lbl_93_data_1604;
    *(void**)(r24 + 0x6fc) = lbl_93_data_1688;

    f5.unused = false;
    f5.flag = false;
    l5.unusedPair.a = 0;
    int kind5 = l5.unusedPair.b = 2;
    void* data5 = getData(arg1);
    l5.pair.a = l5.unusedPair.a;
    l5.pair.b = l5.unusedPair.b;
    l5.args.pair = &l5.pair;
    l5.args.data = data5;
    fn_27_2DF024(bowBase + 0x700, 0, &l5.args, fn_27_147DDC(&g_ftCommonDataAccesser, kind5, &f5.flag));

    *(void**)r27 = lbl_93_data_1054;
    *(unsigned char*)(r28 + 0x11bec) = 0;
    fn_27_92F10(self + 0x11c6c, arg1, self, r28, self + 0x20);
    return self;
}
