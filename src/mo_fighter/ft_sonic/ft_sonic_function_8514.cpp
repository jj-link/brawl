#include <ft/ft_common_data_accesser.h>

#pragma force_active on

extern "C" {
extern char lbl_123_data_B04[];
extern char lbl_123_data_11A0[];
extern char lbl_123_data_124C[];
extern char lbl_123_data_12D8[];
extern char lbl_123_data_E68[];
extern char lbl_123_data_FD0[];
extern char lbl_123_data_1060[];
extern char lbl_123_data_D18[];

void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_27_1496D8(ftCommonDataAccesser*, int, void*);
void* fn_27_1496C0(ftCommonDataAccesser*, int, void*);
void fn_123_14430(void*, int, void*, void*);
void fn_123_10A34(void*, int, void*, void*);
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

extern "C" void* fn_123_8514(void* arg0, void* arg1) {
    char* self = (char*)arg0;
    PoolArgs a1, a2;
    char f1[2], f2[2];
    int zero = 0;
    int count = 0x2f;

    fn_27_1A558C(arg0, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    *(char**)(self + 0x7c) = lbl_123_data_B04;
    *(char**)(self + 0x80) = lbl_123_data_B04 + 0x10;
    char* work = self + 0x7c;
    char* base = work + 8;
    *(char**)(self + 0x84) = lbl_123_data_11A0;
    *(char**)(self + 0x88) = lbl_123_data_124C;
    PoolSub* const sub = &((PoolStorage*)base)->sub;
    char* desc = (char*)&sub->holder;
    sub->holder.vtable = lbl_123_data_12D8;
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
    fn_123_14430(desc + 4, 1, &a1.pair, fn_27_1496D8(&g_ftCommonDataAccesser, k1, f1 + 1));

    *(char**)base = lbl_123_data_E68;
    *(char**)(base + 0x2d40) = lbl_123_data_FD0;
    PoolSub* pool2 = (PoolSub*)(base + 0x2d40);
    desc = (char*)&pool2->holder;
    pool2->holder.vtable = lbl_123_data_1060;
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
    fn_123_10A34(desc + 4, 0, &a2.pair, fn_27_1496C0(&g_ftCommonDataAccesser, k2, f2 + 1));

    *(char**)base = lbl_123_data_D18;
    *(char*)(work + 0x4f40) = 0;
    desc = self + 0x7c;
    fn_27_92F10(self + 0x4fc0, arg1, arg0, desc, self + 0x20);
    return arg0;
}