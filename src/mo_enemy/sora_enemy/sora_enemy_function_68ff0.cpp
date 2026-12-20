#include <em/crazyhand/em_crazyhand.h>
#include <em/em_target_search_unit.h>
#include <types.h>

#pragma force_active on

struct Sub { void* v0; void* v1; };

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*,
               void*, void*, void*, void*, void*);
void fn_27_D03D0(void*, int, int);
void fn_27_CAC1C(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, int, int);
void* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
void* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, s16);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void fn_41_69B5C(void*, void*);
extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_1EB00[];
extern char lbl_41_data_1ED50[];
extern char lbl_41_data_1EED4[];
extern char lbl_41_data_1EFBC[];
extern char lbl_41_data_1F06C[];
extern char lbl_41_data_1F0FC[];
extern char lbl_41_data_1F18C[];
extern char lbl_41_data_1F21C[];
extern char lbl_41_data_1F2AC[];
extern char lbl_41_data_1F33C[];
extern char lbl_41_data_1F3CC[];
extern char lbl_41_data_1F45C[];
extern char lbl_41_data_1F4EC[];
extern char lbl_41_data_1F57C[];
extern char lbl_41_data_1F60C[];
extern char lbl_41_data_1F69C[];
extern char lbl_41_data_1F72C[];
extern char lbl_41_data_1F7BC[];
extern char lbl_41_data_1F84C[];
extern char lbl_41_data_1F8DC[];
extern char lbl_41_data_1F96C[];
extern char lbl_41_data_1F9FC[];
extern char lbl_41_data_1FA8C[];
extern char lbl_41_data_1FB1C[];
}

struct LastStage { Sub tables; void* table; };

#define LVL(P, A, X, Y) \
    Sub* z##A = (Sub*)((unsigned char*)P + 4); \
    Sub* w##A = z##A + 1; \
    A = (Sub*)((unsigned char*)w##A - 4); \
    (w##A)[-1].v1 = X; \
    A->v1 = Y;

#pragma optimization_level 1
extern "C" emCrazyhand* __ct__11emCrazyhandFUlP8emCreate(emCrazyhand* self, u32 arg0, emCreate* arg1) {
    unsigned char* a1;
    unsigned char* a2;
    unsigned char* a3;
    unsigned char* a4;
    unsigned char* a5;
    unsigned char* a6;
    unsigned char* a7;
    unsigned char* a8;
    unsigned char* a9;
    unsigned char* a0;
    unsigned char* s = (unsigned char*)self;
    unsigned char* base = s;
    fn_41_1F0(base, arg0, arg1, base + 0x5310, base + 0x5A3C, base + 0x5B44,
              base + 0x5C24, base + 0x5C3C, base + 0x5D4C, lbl_27_bss_A5C,
              base + 0x5CFC, lbl_27_bss_69C);
    char* p = lbl_41_data_1EB00;
    *(char**)(s + 0x3c) = p;
    *(char**)(s + 0x40) = p + 0x64;
    *(char**)(s + 0x48) = p + 0x70;
    *(char**)(s + 0x54) = p + 0x84;
    *(char**)(s + 0x64) = p + 0xdc;
    *(char**)(s + 0x70) = p + 0xec;
    *(char**)(s + 0x7c) = p + 0x100;
    *(char**)(s + 0x88) = p + 0x114;
    *(char**)(s + 0x94) = p + 0x124;
    *(char**)(s + 0xa0) = p + 0x138;
    fn_27_D03D0(s + 0x5310, 0x26, 0);
    fn_27_CAC1C(s + 0x5A3C, 7, 0);
    __construct_array(s + 0x5C24, (void*)__ct__18emTargetSearchUnitFv,
                      (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 1);
    __construct_array(s + 0x5C3C, (void*)fn_41_2A470, (void*)fn_41_2A480, 8, 0x18);
    fn_27_CB410(s + 0x5CFC, 1, 0);
    char* mediatorTable = lbl_41_data_1ED50;
    *(char**)(s + 0x5D4C) = mediatorTable;
    *(char**)(s + 0x5D50) = mediatorTable + 0x10;
    a0 = s + 0x5D54;
    unsigned char* t = a0;
    *(char**)a0 = lbl_41_data_1EFBC;
    *(char**)(a0 + 4) = lbl_41_data_1F06C;
    a1 = a0 + 8;
    *(char**)a1 = lbl_41_data_1F0FC;
    *(char**)(a1 + 4) = lbl_41_data_1F18C;
    a2 = a1 + 8;
    *(char**)a2 = lbl_41_data_1F21C;
    *(char**)(a2 + 4) = lbl_41_data_1F2AC;
    a3 = a2 + 8;
    *(char**)a3 = lbl_41_data_1F33C;
    *(char**)(a3 + 4) = lbl_41_data_1F3CC;
    a4 = a3 + 8;
    *(char**)a4 = lbl_41_data_1F45C;
    *(char**)(a4 + 4) = lbl_41_data_1F4EC;
    a5 = a4 + 8;
    *(char**)a5 = lbl_41_data_1F57C;
    *(char**)(a5 + 4) = lbl_41_data_1F60C;
    a6 = a5 + 8;
    *(char**)a6 = lbl_41_data_1F69C;
    *(char**)(a6 + 4) = lbl_41_data_1F72C;
    a7 = a6 + 8;
    *(char**)a7 = lbl_41_data_1F7BC;
    *(char**)(a7 + 4) = lbl_41_data_1F84C;
    a8 = a7 + 8;
    *(char**)a8 = lbl_41_data_1F8DC;
    *(char**)(a8 + 4) = lbl_41_data_1F96C;
    a9 = a8 + 8;
    *(char**)a9 = lbl_41_data_1F9FC;
    *(char**)(a9 + 4) = lbl_41_data_1FA8C;
    unsigned char* last = a9;
    if (last != a9 && 0)
        last = a9;
    *(char**)(last + 8) = lbl_41_data_1FB1C;
    fn_41_69B5C((char*)a9 + 0x10, s + 0xdc);
    fn_41_69B5C((char*)a9 + 0x3c, s + 0xdc);
    fn_41_69B5C((char*)a9 + 0x68, s + 0xdc);
    fn_41_69B5C((char*)a8 + 0x9c, s + 0xdc);
    fn_41_69B5C((char*)a8 + 0xc8, s + 0xdc);
    fn_41_69B5C((char*)a7 + 0xfc, s + 0xdc);
    fn_41_69B5C((char*)a7 + 0x128, s + 0xdc);
    fn_41_69B5C((char*)a6 + 0x15c, s + 0xdc);
    fn_41_69B5C((char*)a6 + 0x188, s + 0xdc);
    fn_41_69B5C((char*)a5 + 0x1bc, s + 0xdc);
    fn_41_69B5C((char*)a5 + 0x1e8, s + 0xdc);
    fn_41_69B5C((char*)a4 + 0x21c, s + 0xdc);
    fn_41_69B5C((char*)a4 + 0x248, s + 0xdc);
    fn_41_69B5C((char*)a3 + 0x27c, s + 0xdc);
    fn_41_69B5C((char*)a3 + 0x2a8, s + 0xdc);
    fn_41_69B5C((char*)a2 + 0x2dc, s + 0xdc);
    fn_41_69B5C((char*)a2 + 0x308, s + 0xdc);
    fn_41_69B5C((char*)a1 + 0x33c, s + 0xdc);
    fn_41_69B5C((char*)a1 + 0x368, s + 0xdc);
    fn_41_69B5C(t + 0x39c, s + 0xdc);
    *(char**)t = lbl_41_data_1EED4;
    s[0x611c] = 0;
    return self;
}
