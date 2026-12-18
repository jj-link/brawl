#pragma force_active on
#include <types.h>
#include <em/metaridley/em_metaridley.h>
#include <em/em_target_search_unit.h>
extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_CDF24(void*, int, int);
void fn_27_CADB4(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, int, int);
void* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
void* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, short);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void fn_41_62C30(void*, void*);
extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_1B430[];
extern char lbl_41_data_1B684[];
extern char lbl_41_data_1B808[];
extern char lbl_41_data_1B8F0[];
extern char lbl_41_data_1B9A0[];
extern char lbl_41_data_1BA30[];
extern char lbl_41_data_1BAC0[];
extern char lbl_41_data_1BB50[];
extern char lbl_41_data_1BBE0[];
extern char lbl_41_data_1BC70[];
extern char lbl_41_data_1BD00[];
extern char lbl_41_data_1BD90[];
extern char lbl_41_data_1BE20[];
extern char lbl_41_data_1BEB0[];
extern char lbl_41_data_1BF40[];
extern char lbl_41_data_1BFD0[];
extern char lbl_41_data_1C060[];
extern char lbl_41_data_1C0F0[];
extern char lbl_41_data_1C180[];
extern char lbl_41_data_1C210[];
extern char lbl_41_data_1C2A0[];
extern char lbl_41_data_1C330[];
extern char lbl_41_data_1C3C0[];
extern char lbl_41_data_1C450[];
}

#pragma optimization_level 1
extern "C" emMetaridley* __ct__12emMetaridleyFUlP8emCreate(emMetaridley* self, u32 kind, emCreate* create) {
    char* s = (char*)self;
    char* base = s;
    fn_41_1F0(base, kind, create, base + 0x5310, base + 0x66fc, base + 0x6828,
              base + 0x6928, base + 0x6958, base + 0x6a58,
              lbl_27_bss_A5C, base + 0x6a08, lbl_27_bss_69C);

    char* enemyTable = lbl_41_data_1B430;
    *(char**)(s + 0x3c) = enemyTable;
    *(char**)(s + 0x40) = enemyTable + 0x64;
    *(char**)(s + 0x48) = enemyTable + 0x70;
    *(char**)(s + 0x54) = enemyTable + 0x84;
    *(char**)(s + 0x64) = enemyTable + 0xdc;
    *(char**)(s + 0x70) = enemyTable + 0xec;
    *(char**)(s + 0x7c) = enemyTable + 0x100;
    *(char**)(s + 0x88) = enemyTable + 0x114;
    *(char**)(s + 0x94) = enemyTable + 0x124;
    *(char**)(s + 0xa0) = enemyTable + 0x138;
    fn_27_CDF24(s + 0x5310, 0x6a, 0);
    fn_27_CADB4(s + 0x66fc, 8, 0);
    __construct_array(s + 0x6928, (void*)__ct__18emTargetSearchUnitFv, (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 2);
    __construct_array(s + 0x6958, (void*)fn_41_2A470, (void*)fn_41_2A480, 8, 0x16);
    fn_27_CB410(s + 0x6a08, 1, 0);

    char* mediatorTable = lbl_41_data_1B684;
    *(char**)(s + 0x6a58) = mediatorTable;
    *(char**)(s + 0x6a5c) = mediatorTable + 0x10;

    char* pool19;
    char* pool17;
    char* pool15;
    char* pool13;
    char* pool11;
    char* poolRoot;
    char* pool9;
    char* pool7;
    char* pool5;
    char* pool3;
    poolRoot = s + 0x6a60;
    *(char**)poolRoot = lbl_41_data_1B8F0;
    *(char**)(poolRoot + 4) = lbl_41_data_1B9A0;
    pool19 = poolRoot + 8;
    *(char**)pool19 = lbl_41_data_1BA30;
    *(char**)(pool19 + 4) = lbl_41_data_1BAC0;
    pool17 = pool19 + 8;
    *(char**)pool17 = lbl_41_data_1BB50;
    *(char**)(pool17 + 4) = lbl_41_data_1BBE0;
    pool15 = pool17 + 8;
    *(char**)pool15 = lbl_41_data_1BC70;
    *(char**)(pool15 + 4) = lbl_41_data_1BD00;
    pool13 = pool15 + 8;
    *(char**)pool13 = lbl_41_data_1BD90;
    *(char**)(pool13 + 4) = lbl_41_data_1BE20;
    pool11 = pool13 + 8;
    *(char**)pool11 = lbl_41_data_1BEB0;
    *(char**)(pool11 + 4) = lbl_41_data_1BF40;
    pool9 = pool11 + 8;
    *(char**)pool9 = lbl_41_data_1BFD0;
    *(char**)(pool9 + 4) = lbl_41_data_1C060;
    pool7 = pool9 + 8;
    *(char**)pool7 = lbl_41_data_1C0F0;
    *(char**)(pool7 + 4) = lbl_41_data_1C180;
    pool5 = pool7 + 8;
    *(char**)pool5 = lbl_41_data_1C210;
    *(char**)(pool5 + 4) = lbl_41_data_1C2A0;
    pool3 = pool5 + 8;
    *(char**)pool3 = lbl_41_data_1C330;
    *(char**)(pool3 + 4) = lbl_41_data_1C3C0;
    char* last = pool3;
    if (last != pool3 && 0)
        last = pool3;
    *(char**)(last + 8) = lbl_41_data_1C450;

    fn_41_62C30(pool3 + 0x10, s + 0xdc);
    fn_41_62C30(pool3 + 0x3c, s + 0xdc);
    fn_41_62C30(pool3 + 0x68, s + 0xdc);
    fn_41_62C30(pool5 + 0x9c, s + 0xdc);
    fn_41_62C30(pool5 + 0xc8, s + 0xdc);
    fn_41_62C30(pool7 + 0xfc, s + 0xdc);
    fn_41_62C30(pool7 + 0x128, s + 0xdc);
    fn_41_62C30(pool9 + 0x15c, s + 0xdc);
    fn_41_62C30(pool9 + 0x188, s + 0xdc);
    fn_41_62C30(pool11 + 0x1bc, s + 0xdc);
    fn_41_62C30(pool11 + 0x1e8, s + 0xdc);
    fn_41_62C30(pool13 + 0x21c, s + 0xdc);
    fn_41_62C30(pool13 + 0x248, s + 0xdc);
    fn_41_62C30(pool15 + 0x27c, s + 0xdc);
    fn_41_62C30(pool15 + 0x2a8, s + 0xdc);
    fn_41_62C30(pool17 + 0x2dc, s + 0xdc);
    fn_41_62C30(pool17 + 0x308, s + 0xdc);
    fn_41_62C30(pool19 + 0x33c, s + 0xdc);
    fn_41_62C30(pool19 + 0x368, s + 0xdc);
    fn_41_62C30(poolRoot + 0x39c, s + 0xdc);

    *(char**)poolRoot = lbl_41_data_1B808;
    s[0x6e28] = 0;
    return self;
}
