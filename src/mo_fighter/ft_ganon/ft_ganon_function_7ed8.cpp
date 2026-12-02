#include <ft/ft_common_data_accesser.h>

#pragma force_active on

extern "C" {
extern char lbl_109_data_AFC[];
extern char lbl_109_data_1168[];
extern char lbl_109_data_120C[];
extern char lbl_109_data_1290[];
extern char lbl_109_data_E58[];
extern char lbl_109_data_FB0[];
extern char lbl_109_data_1038[];
extern char lbl_109_data_D18[];

void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_27_149B58(ftCommonDataAccesser*, int, void*);
void* fn_27_149978(ftCommonDataAccesser*, int, void*);
void fn_27_1DF5F8(void*, int, void*, void*, int);
void fn_109_E60C(void*, int, void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
}

struct PoolHolder { char* vtable; char object[4]; };
struct PoolSub { char* vtable; char unknown[4]; PoolHolder holder; };
struct PoolStorage { char* vtable; PoolSub sub; };

struct PoolArgs {
    int first;
    int kind;
    int second;
    int secondKind;
    int* pair;
    int resource;
};

#define RES (*(int*)(*(int*)((char*)arg1 + 0xD8) + 0xC0))
#define P(x) ((char*)(x))

extern "C" void* fn_109_7ED8(void* arg0, void* arg1) {
    char* self = (char*)arg0;
    PoolArgs a1, a2;
    char f1[2], f2[2];
    int zero = 0;
    int count = 0x14;

    fn_27_1A558C(arg0, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    *(char**)(self + 0x7C) = P(lbl_109_data_AFC);
    *(char**)(self + 0x80) = P(lbl_109_data_AFC) + 0x10;
    char* work = self + 0x7C;
    char* base = work + 8;
    *(char**)(self + 0x84) = P(lbl_109_data_1168);
    *(char**)(self + 0x88) = P(lbl_109_data_120C);
    PoolSub* const sub = &((PoolStorage*)base)->sub;
    char* desc = (char*)&sub->holder;
    sub->holder.vtable = P(lbl_109_data_1290);
    f1[0] = zero;
    f1[1] = zero;
    a1.first = zero;
    a1.kind = count;
    int k1 = a1.kind;
    int r1 = RES;
    a1.second = zero;
    a1.secondKind = count;
    a1.pair = &a1.second;
    a1.resource = r1;
    fn_27_1DF5F8(desc + 4, 1, &a1.pair, fn_27_149B58(&g_ftCommonDataAccesser, k1, f1 + 1), 0);

    *(char**)base = P(lbl_109_data_E58);
    *(char**)(base + 0x16D8) = P(lbl_109_data_FB0);
    PoolSub* pool2 = (PoolSub*)(base + 0x16D8);
    desc = (char*)&pool2->holder;
    pool2->holder.vtable = P(lbl_109_data_1038);
    f2[0] = zero;
    f2[1] = zero;
    a2.first = zero;
    a2.kind = count;
    int k2 = a2.kind;
    int r2 = RES;
    a2.second = zero;
    a2.secondKind = count;
    a2.pair = &a2.second;
    a2.resource = r2;
    fn_109_E60C(desc + 4, 0, &a2.pair, fn_27_149978(&g_ftCommonDataAccesser, k2, f2 + 1));

    *(char**)base = P(lbl_109_data_D18);
    *(char*)(work + 0x4574) = 0;
    desc = self + 0x7C;
    fn_27_92F10(self + 0x45F4, arg1, arg0, desc, self + 0x20);
    return arg0;
}
