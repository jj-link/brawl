#include <ft/ft_common_data_accesser.h>
#include <types.h>

#pragma force_active on


extern "C" {
extern unsigned char lbl_94_data_A668[];
extern unsigned char lbl_94_data_A9F8[];
extern unsigned char lbl_94_data_AC20[];
extern unsigned char lbl_94_data_AE60[];
extern unsigned char lbl_94_data_AEF0[];
extern unsigned char lbl_94_data_B108[];
extern unsigned char lbl_94_data_B2DC[];
extern unsigned char lbl_94_data_B374[];
extern unsigned char lbl_94_data_B5B8[];
extern unsigned char lbl_94_data_B71C[];
extern unsigned char lbl_94_data_B7A8[];
extern unsigned char lbl_94_data_B8E0[];
extern unsigned char lbl_94_data_B98C[];
extern unsigned char lbl_94_data_BA18[];
extern unsigned char lbl_94_data_BAA4[];
extern unsigned char lbl_94_data_BB30[];
extern unsigned char lbl_94_data_BBBC[];
extern unsigned char lbl_94_data_BC48[];
extern unsigned char lbl_94_data_BCD4[];
extern unsigned char lbl_94_data_BD60[];

void fn_27_D36B8(void*, int);
void fn_27_CDB2C(void*, int, int);
void* fn_27_148BBC(void*, int, void*);
void* fn_27_148C18(void*, int, void*);
void fn_27_300B3C(void*, int, void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void* fn_94_17314(void*, void*);
void* fn_94_173A8(void*, void*);
void fn_94_1AB4C(void*, int, void*, void*);
}

struct PoolEntry { unsigned char header[8]; unsigned char child; };

struct Pair {
    int a, b;
};

struct Args {
    Pair* pair;
    void* data;
};

struct Locals {
    bool b2unused;
    bool b2flag;
    bool b1unused;
    bool b1flag;
    Pair b2unusedPair;
    Pair b2pair;
    Args b2args;
    Pair b1unusedPair;
    Pair b1pair;
    Args b1args;
};

#define getData(fighter) (*(void**)(*(char**)((char*)(fighter) + 0xd8) + 0xc0))

extern "C" void* fn_94_17060(void* self, void* fighterArg) {
    Locals local;
    unsigned char* p0;
    unsigned char* p2;
    unsigned char* p1;
    unsigned char* fighter;
    unsigned char* s;
    unsigned char* p5;
    unsigned char* p4;
    unsigned char* p3;
    s = (unsigned char*)self;
    fighter = (unsigned char*)fighterArg;


    fn_27_D36B8(s, 0);
    fn_27_CDB2C(s + 0x34, 10, 0);

    p0 = s + 0xE0;
    unsigned char* table = lbl_94_data_A668;
    *(void**)(s + 0xE0) = table;
    *(void**)(s + 0xE4) = table + 0x10;
    p1 = p0 + 8;
    *(void**)(s + 0xE8) = lbl_94_data_B8E0;
    p2 = p1 + 4;
    *(void**)(s + 0xEC) = lbl_94_data_B98C;
    p3 = p2 + 4;
    *(void**)(s + 0xF0) = lbl_94_data_BA18;
    unsigned char* sub6 = p3 + 4;
    *(void**)sub6 = lbl_94_data_BAA4;
    p4 = sub6 + 4;
    *(void**)p4 = lbl_94_data_BB30;
    unsigned char* sub4 = p4 + 4;
    *(void**)sub4 = lbl_94_data_BBBC;
    p5 = sub4 + 4;
    *(void**)p5 = lbl_94_data_BC48;
    unsigned char* sub2 = p5 + 4;
    *(void**)sub2 = lbl_94_data_BCD4;
    unsigned char* sub1 = sub2 + 4;
    *(void**)sub1 = lbl_94_data_BD60;

    fn_94_17314(p5 + 0x10, fighter);
    fn_94_17314(p5 + 0x15E8, fighter);
    fn_94_17314(p5 + 0x2BC0, fighter);
    fn_94_17314(p4 + 0x41A0, fighter);
    fn_94_17314(p4 + 0x5778, fighter);
    fn_94_17314(p3 + 0x6D58, fighter);
    fn_94_17314(p3 + 0x8330, fighter);
    fn_94_17314(p2 + 0x990C, fighter);

    *(void**)p1 = lbl_94_data_B5B8;
    unsigned char* whip = p1 + 0xAEE8;
    *(void**)whip = lbl_94_data_B71C;
    *(void**)(whip + 8) = lbl_94_data_B7A8;

    local.b1unused = false;
    local.b1flag = false;
    local.b1unusedPair.a = 0;
    int kind1 = local.b1unusedPair.b = 0x18;
    void* data1 = getData(fighter);
    local.b1pair.a = local.b1unusedPair.a;
    local.b1pair.b = local.b1unusedPair.b;
    local.b1args.pair = &local.b1pair;
    local.b1args.data = data1;
    void* common1 = fn_27_148C18(&g_ftCommonDataAccesser, kind1, &local.b1flag);
    fn_94_1AB4C(whip + 0xC, 2, &local.b1args, common1);

    *(void**)p1 = lbl_94_data_B108;
    unsigned char* bullets = p1 + 0xCC44;
    *(void**)bullets = lbl_94_data_B2DC;
    *(void**)(bullets + 4) = lbl_94_data_B374;
    fn_94_173A8(bullets + 0xC, fighter);
    fn_94_173A8(bullets + 0x17FC, fighter);

    *(void**)p1 = lbl_94_data_AC20;
    unsigned char* paralyzer = p1 + 0xFC30;
    *(void**)paralyzer = lbl_94_data_AE60;
    *(void**)(paralyzer + 8) = lbl_94_data_AEF0;

    local.b2unused = false;
    local.b2flag = false;
    local.b2unusedPair.a = 0;
    int kind2 = local.b2unusedPair.b = 0x18;
    void* data2 = getData(fighter);
    local.b2pair.a = local.b2unusedPair.a;
    local.b2pair.b = local.b2unusedPair.b;
    local.b2args.pair = &local.b2pair;
    local.b2args.data = data2;
    void* common2 = fn_27_148BBC(&g_ftCommonDataAccesser, kind2, &local.b2flag);
    fn_27_300B3C(paralyzer + 0xC, 0, &local.b2args, common2);

    *(void**)p1 = lbl_94_data_A9F8;
    *(unsigned char*)(p0 + 0x117CC) = 0;
    fn_27_92F10(s + 0x118B0, fighter, s, p0, s + 0x34);
    return s;
}
