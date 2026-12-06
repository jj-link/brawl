#include <ft/ft_common_data_accesser.h>

#pragma force_active on

extern "C" {
extern char lbl_110_data_AFC[];
extern char lbl_110_data_1178[];
extern char lbl_110_data_1220[];
extern char lbl_110_data_12A8[];
extern char lbl_110_data_E60[];
extern char lbl_110_data_FBC[];
extern char lbl_110_data_1044[];
extern char lbl_110_data_D1C[];

void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_27_1494BC(ftCommonDataAccesser*, int, void*);
void* fn_27_14948C(ftCommonDataAccesser*, int, void*);
void fn_110_1A490(void*, int, void*, void*);
void fn_110_F17C(void*, int, void*, void*);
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

extern "C" void* fn_110_8510(void* arg0, void* arg1) {
    char* self = (char*)arg0;
    PoolArgs a1, a2;
    char f1[2], f2[2];
    int zero = 0;
    int count = 0x15;

    fn_27_1A558C(arg0, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    *(char**)(self + 0x7c) = lbl_110_data_AFC;
    *(char**)(self + 0x80) = lbl_110_data_AFC + 0x10;
    char* work = self + 0x7c;
    char* base = work + 8;
    *(char**)(self + 0x84) = lbl_110_data_1178;
    *(char**)(self + 0x88) = lbl_110_data_1220;
    PoolSub* const sub = &((PoolStorage*)base)->sub;
    char* desc = (char*)&sub->holder;
    sub->holder.vtable = lbl_110_data_12A8;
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
    fn_110_1A490(desc + 4, 1, &a1.pair, fn_27_1494BC(&g_ftCommonDataAccesser, k1, f1 + 1));

    *(char**)base = lbl_110_data_E60;
    *(char**)(base + 0x20b0) = lbl_110_data_FBC;
    PoolSub* pool2 = (PoolSub*)(base + 0x20b0);
    desc = (char*)&pool2->holder;
    pool2->holder.vtable = lbl_110_data_1044;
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
    fn_110_F17C(desc + 4, 0, &a2.pair, fn_27_14948C(&g_ftCommonDataAccesser, k2, f2 + 1));

    *(char**)base = lbl_110_data_D1C;
    *(char*)(work + 0x4b0c) = 0;
    desc = self + 0x7c;
    fn_27_92F10(self + 0x4b8c, arg1, arg0, desc, self + 0x20);
    return arg0;
}