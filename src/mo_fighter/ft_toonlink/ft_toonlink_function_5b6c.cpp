#include <ft/ft_common_data_accesser.h>

#pragma force_active on

extern "C" {
void fn_27_1A5898(void*, int);
void fn_27_19F8FC(void*, int, int);
void* fn_27_149B58(ftCommonDataAccesser*, int, void*);
void* fn_27_149B08(ftCommonDataAccesser*, int, void*);
void* fn_27_149AF4(ftCommonDataAccesser*, int, void*);
void* fn_27_1499D4(ftCommonDataAccesser*, int, void*);
void fn_27_1DF5F8(void*, int, void*, void*, int);
void fn_27_3A62BC(void*, int, void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_121_153A0(void*, int, void*, void*);
void fn_121_110D0(void*, int, void*, void*);
void* fn_121_7814(void*, void*);

extern unsigned char lbl_121_data_B68[0x3c];
extern unsigned char lbl_121_data_2CA8[];
extern unsigned char lbl_121_data_2D4C[];
extern unsigned char lbl_121_data_2DD0[];
extern unsigned char lbl_121_data_2984[];
extern unsigned char lbl_121_data_2AE4[];
extern unsigned char lbl_121_data_2B74[];
extern unsigned char lbl_121_data_25A8[];
extern unsigned char lbl_121_data_2768[];
extern unsigned char lbl_121_data_27EC[];
extern unsigned char lbl_121_data_20F4[];
extern unsigned char lbl_121_data_231C[];
extern unsigned char lbl_121_data_23AC[];
extern unsigned char lbl_121_data_19BC[0xc];
extern unsigned char lbl_121_data_1C4C[];
extern unsigned char lbl_121_data_1CDC[];
extern unsigned char lbl_121_data_1D6C[];
extern unsigned char lbl_121_data_1DFC[];
extern unsigned char lbl_121_data_1374[0xc];
extern unsigned char lbl_121_data_1668[0xc];
extern unsigned char lbl_121_data_16F0[0xc];
extern unsigned char lbl_121_data_1098[0xc];
}

struct PoolHolder { char* vtable; char object[4]; };
struct PoolSub { char* vtable; char unknown[4]; PoolHolder holder; };
struct PoolStorage { char* vtable; PoolSub sub; };

struct BowPool {
    char beforeVtable[0x6F4];
    char* vtable;
    char unknown[4];
    PoolHolder holder;
};
struct ArrowPool {
    char* vtable;
    char* subVtable;
    char* otherVtable;
    char* lastVtable;
};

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

extern "C" void* fn_121_5B6C(void* arg0, void* arg1) {
    char* self = (char*)arg0;
    PoolArgs a1, a2, a3, a4, a5;
    char f1[2], f2[2], f3[2], f4[2], f5[2];
    int zero = 0;
    int count = 0x29;

    fn_27_1A5898(arg0, 0);
    fn_27_19F8FC(self + 0x2C, 8, 0);

    char* work = self + 0xB8;
    *(char**)(self + 0xB8) = P(lbl_121_data_B68);
    *(char**)(self + 0xBC) = P(lbl_121_data_B68) + 0x10;
    char* base = work + 8;
    *(char**)(self + 0xC0) = P(lbl_121_data_2CA8);
    *(char**)(self + 0xC4) = P(lbl_121_data_2D4C);
    PoolSub* const sub = &((PoolStorage*)base)->sub;
    char* desc = (char*)&sub->holder;
    sub->holder.vtable = P(lbl_121_data_2DD0);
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
    fn_27_1DF5F8(desc + 4, 5, &a1.pair, fn_27_149B58(&g_ftCommonDataAccesser, k1, f1 + 1), 0);

    *(char**)base = P(lbl_121_data_2984);
    *(char**)(base + 0x16D8) = P(lbl_121_data_2AE4);
    PoolSub* hookShotPool = (PoolSub*)(base + 0x16D8);
    desc = (char*)&hookShotPool->holder;
    hookShotPool->holder.vtable = P(lbl_121_data_2B74);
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
    fn_121_153A0(desc + 4, 4, &a2.pair, fn_27_149B08(&g_ftCommonDataAccesser, k2, f2 + 1));

    *(char**)base = P(lbl_121_data_25A8);
    PoolSub* simplePool = (PoolSub*)(base + 0x4F2C);
    simplePool->vtable = P(lbl_121_data_2768);
    desc = (char*)&simplePool->holder;
    ((PoolHolder*)desc)->vtable = P(lbl_121_data_27EC);
    f3[0] = zero;
    f3[1] = zero;
    a3.first = zero;
    a3.kind = count;
    int k3 = a3.kind;
    int r3 = RES;
    a3.second = zero;
    a3.secondKind = count;
    a3.pair = &a3.second;
    a3.resource = r3;
    fn_27_1DF5F8(desc + 4, 3, &a3.pair, fn_27_149B58(&g_ftCommonDataAccesser, k3, f3 + 1), 0);

    *(char**)base = P(lbl_121_data_20F4);
    PoolSub* boomerangPool = (PoolSub*)(base + 0x6600);
    boomerangPool->vtable = P(lbl_121_data_231C);
    PoolHolder* holder = &boomerangPool->holder;
    holder->vtable = P(lbl_121_data_23AC);
    f4[0] = zero;
    f4[1] = zero;
    a4.first = zero;
    a4.kind = count;
    int k4 = a4.kind;
    int r4 = RES;
    a4.second = zero;
    a4.secondKind = count;
    a4.pair = &a4.second;
    a4.resource = r4;
    fn_121_110D0((char*)holder + 4, 2, &a4.pair, fn_27_149AF4(&g_ftCommonDataAccesser, k4, f4 + 1));

    *(char**)base = P(lbl_121_data_19BC);
    char* sound = base + 0x10000;
    *(char**)(sound - 0x7890) = P(lbl_121_data_1C4C);
    ArrowPool* arrows = (ArrowPool*)(sound - 0x7890);
    char* particle = (char*)&arrows->subVtable;
    arrows->subVtable = P(lbl_121_data_1CDC);
    arrows->otherVtable = P(lbl_121_data_1D6C);
    arrows->lastVtable = P(lbl_121_data_1DFC);
    fn_121_7814(particle + 0x10, arg1);
    fn_121_7814(particle + 0x1FEC, arg1);
    fn_121_7814(particle + 0x3FC8, arg1);
    fn_121_7814(sound - 0x18E8, arg1);

    *(char**)base = P(lbl_121_data_1374);
    BowPool* bowPool = (BowPool*)(base + 0x10000);
    char* s2 = bowPool->beforeVtable;
    bowPool->vtable = P(lbl_121_data_1668);
    bowPool->holder.vtable = P(lbl_121_data_16F0);
    f5[0] = zero;
    f5[1] = zero;
    a5.first = zero;
    a5.kind = count;
    int k5 = a5.kind;
    int r5 = RES;
    a5.second = zero;
    a5.secondKind = count;
    a5.pair = &a5.second;
    a5.resource = r5;
    fn_27_3A62BC(s2 + 0x700, 0, &a5.pair, fn_27_1499D4(&g_ftCommonDataAccesser, k5, f5 + 1));

    *(char**)base = P(lbl_121_data_1098);
    *(char*)(work + 0x11BEC) = 0;
    fn_27_92F10(self + 0x11CA8, arg1, arg0, work, self + 0x2C);
    return arg0;
}
