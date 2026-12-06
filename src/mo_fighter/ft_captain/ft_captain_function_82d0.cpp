#include <ft/ft_common_data_accesser.h>

#pragma force_active on

extern "C" {
extern char lbl_100_data_B04[];
extern char lbl_100_data_11B8[];
extern char lbl_100_data_1264[];
extern char lbl_100_data_12F0[];
extern char lbl_100_data_E84[];
extern char lbl_100_data_FEC[];
extern char lbl_100_data_107C[];
extern char lbl_100_data_D34[];

void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_27_149B44(ftCommonDataAccesser*, int, void*);
void* fn_27_149B30(ftCommonDataAccesser*, int, void*);
void fn_100_13794(void*, int, void*, void*);
void fn_100_10DC0(void*, int, void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
}

struct PoolHolder {
    char* vtable;
    char object[4];
};

struct PoolSub {
    char* vtable;
    char unknown[4];
    PoolHolder holder;
};

struct PoolStorage {
    char* vtable;
    PoolSub sub;
};

struct PoolArgs {
    int first;
    int kind;
    int second;
    int secondKind;
    int* pair;
    int resource;
};

extern "C" void* fn_100_82D0(void* arg0, void* arg1) {
    char* self = (char*)arg0;
    PoolArgs a1, a2;
    char f1[2], f2[2];
    int zero = 0;
    int count = 0x9;

    fn_27_1A558C(arg0, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    *(char**)(self + 0x7c) = lbl_100_data_B04;
    *(char**)(self + 0x80) = lbl_100_data_B04 + 0x10;
    char* work = self + 0x7c;
    char* base = work + 8;
    *(char**)(self + 0x84) = lbl_100_data_11B8;
    *(char**)(self + 0x88) = lbl_100_data_1264;
    PoolSub* const sub = &((PoolStorage*)base)->sub;
    char* desc = (char*)&sub->holder;
    sub->holder.vtable = lbl_100_data_12F0;
    f1[0] = zero;
    f1[1] = zero;
    a1.first = zero;
    a1.kind = count;
    int k1 = a1.kind;
    int r1 = *(int*)(*(int*)((char*)arg1 + 0xd8) + 0xc0);
    a1.second = zero;
    a1.secondKind = count;
    a1.pair = &a1.second;
    a1.resource = r1;
    fn_100_13794(desc + 4, 1, &a1.pair, fn_27_149B44(&g_ftCommonDataAccesser, k1, f1 + 1));

    *(char**)base = lbl_100_data_E84;
    *(char**)(base + 0x1f38) = lbl_100_data_FEC;
    PoolSub* pool2 = (PoolSub*)(base + 0x1f38);
    desc = (char*)&pool2->holder;
    pool2->holder.vtable = lbl_100_data_107C;
    f2[0] = zero;
    f2[1] = zero;
    a2.first = zero;
    a2.kind = count;
    int k2 = a2.kind;
    int r2 = *(int*)(*(int*)((char*)arg1 + 0xd8) + 0xc0);
    a2.second = zero;
    a2.secondKind = count;
    a2.pair = &a2.second;
    a2.resource = r2;
    fn_100_10DC0(desc + 4, 0, &a2.pair, fn_27_149B30(&g_ftCommonDataAccesser, k2, f2 + 1));

    *(char**)base = lbl_100_data_D34;
    *(char*)(work + 0x405c) = 0;
    desc = self + 0x7c;
    fn_27_92F10(self + 0x40dc, arg1, arg0, desc, self + 0x20);
    return arg0;
}
