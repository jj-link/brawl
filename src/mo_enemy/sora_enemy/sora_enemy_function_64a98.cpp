#pragma force_active on
#include <em/em_target_search_unit.h>
#include <em/taboo/em_taboo.h>
#include <types.h>
#include <new>

struct Sub {
    void* v0;
    void* v1;
};

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_CE588(void*, int, int);
void fn_27_CAC1C(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, int, int);
emTargetSearchUnit* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
void* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, s16);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void* fn_41_65604(void*, void*);

extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_1CAE0[];
extern char lbl_41_data_1CD2C[];
extern char lbl_41_data_1CEAC[];
extern char lbl_41_data_1CF94[];
extern char lbl_41_data_1D044[];
extern char lbl_41_data_1D0D4[];
extern char lbl_41_data_1D164[];
extern char lbl_41_data_1D1F4[];
extern char lbl_41_data_1D284[];
extern char lbl_41_data_1D314[];
extern char lbl_41_data_1D3A4[];
extern char lbl_41_data_1D434[];
extern char lbl_41_data_1D4C4[];
extern char lbl_41_data_1D554[];
extern char lbl_41_data_1D5E4[];
extern char lbl_41_data_1D674[];
extern char lbl_41_data_1D704[];
extern char lbl_41_data_1D794[];
extern char lbl_41_data_1D824[];
extern char lbl_41_data_1D8B4[];
extern char lbl_41_data_1D944[];
extern char lbl_41_data_1D9D4[];
extern char lbl_41_data_1DA64[];
extern char lbl_41_data_1DAF4[];
}

struct LastVtable {
    void* table;
    LastVtable() : table(lbl_41_data_1DAF4) {}
    void init() { table = lbl_41_data_1DAF4; }
};

struct LastSection : Sub, LastVtable {
    LastSection(void* owner) {
        fn_41_65604((char*)this + 0x10, owner);
        fn_41_65604((char*)this + 0x3c, owner);
        fn_41_65604((char*)this + 0x68, owner);
    }
};

struct LastSlots {
    Sub prefix;
    void* table;
};

inline void writeLastSlot(LastSlots& p, void* LastSlots::*member) {
    p.*member = lbl_41_data_1DAF4;
}

inline void writeRightTable(LastVtable& p) {
    p.table = lbl_41_data_1DAF4;
}

inline void initializeLastSection(Sub& p, void* owner) {
    (&p)[1].v0 = lbl_41_data_1DAF4;
    fn_41_65604((char*)&p + 0x10, owner);
    fn_41_65604((char*)&p + 0x3c, owner);
    fn_41_65604((char*)&p + 0x68, owner);
}

inline void finishSub(Sub* p) {
    p->v0 = lbl_41_data_1CEAC;
}

#pragma optimization_level 1
extern "C" emTaboo* __ct__7emTabooFUlP8emCreate(
    emTaboo* self, u32 a, emCreate* b
) {
    char* s = (char*)self;
    char* base = s;
    fn_41_1F0(base, a, b, base + 0x5310, base + 0x6e7c, base + 0x6f84,
              base + 0x7064, base + 0x707c, base + 0x7184, lbl_27_bss_A5C,
              base + 0x7134, lbl_27_bss_69C);

    char* p = lbl_41_data_1CAE0;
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

    fn_27_CE588(s + 0x5310, 0x92, 0);
    fn_27_CAC1C(s + 0x6e7c, 7, 0);
    __construct_array(s + 0x7064, (void*)__ct__18emTargetSearchUnitFv,
                      (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 1);
    __construct_array(s + 0x707c, (void*)fn_41_2A470,
                      (void*)fn_41_2A480, 8, 0x17);
    fn_27_CB410(s + 0x7134, 1, 0);

    char* mediatorTable = lbl_41_data_1CD2C;
    *(char**)(s + 0x7184) = mediatorTable;
    *(char**)(s + 0x7188) = mediatorTable + 0x10;

    char* p1;
    char* p2;
    char* p3;
    char* p4;
    char* p5;
    char* aa;
    char* p6;
    char* p7;
    char* p8;
    char* p9;
    aa = s + 0x718c;
    *(char**)aa = lbl_41_data_1CF94;
    *(char**)(aa + 4) = lbl_41_data_1D044;
    p1 = aa + 8;
    *(char**)p1 = lbl_41_data_1D0D4;
    *(char**)(p1 + 4) = lbl_41_data_1D164;
    p2 = p1 + 8;
    *(char**)p2 = lbl_41_data_1D1F4;
    *(char**)(p2 + 4) = lbl_41_data_1D284;
    p3 = p2 + 8;
    *(char**)p3 = lbl_41_data_1D314;
    *(char**)(p3 + 4) = lbl_41_data_1D3A4;
    p4 = p3 + 8;
    *(char**)p4 = lbl_41_data_1D434;
    *(char**)(p4 + 4) = lbl_41_data_1D4C4;
    p5 = p4 + 8;
    *(char**)p5 = lbl_41_data_1D554;
    *(char**)(p5 + 4) = lbl_41_data_1D5E4;
    p6 = p5 + 8;
    *(char**)p6 = lbl_41_data_1D674;
    *(char**)(p6 + 4) = lbl_41_data_1D704;
    p7 = p6 + 8;
    *(char**)p7 = lbl_41_data_1D794;
    *(char**)(p7 + 4) = lbl_41_data_1D824;
    p8 = p7 + 8;
    *(char**)p8 = lbl_41_data_1D8B4;
    *(char**)(p8 + 4) = lbl_41_data_1D944;
    p9 = p8 + 8;
    *(char**)p9 = lbl_41_data_1D9D4;
    *(char**)(p9 + 4) = lbl_41_data_1DA64;
    char* last = p9;
    if (last != p9 && 0)
        last = p9;
    *(char**)(last + 8) = lbl_41_data_1DAF4;

    fn_41_65604((char*)p9 + 0x10, s + 0xdc);
    fn_41_65604((char*)p9 + 0x3c, s + 0xdc);
    fn_41_65604((char*)p9 + 0x68, s + 0xdc);
    fn_41_65604((char*)p8 + 0x9c, s + 0xdc);
    fn_41_65604((char*)p8 + 0xc8, s + 0xdc);
    fn_41_65604((char*)p7 + 0xfc, s + 0xdc);
    fn_41_65604((char*)p7 + 0x128, s + 0xdc);
    fn_41_65604((char*)p6 + 0x15c, s + 0xdc);
    fn_41_65604((char*)p6 + 0x188, s + 0xdc);
    fn_41_65604((char*)p5 + 0x1bc, s + 0xdc);
    fn_41_65604((char*)p5 + 0x1e8, s + 0xdc);
    fn_41_65604((char*)p4 + 0x21c, s + 0xdc);
    fn_41_65604((char*)p4 + 0x248, s + 0xdc);
    fn_41_65604((char*)p3 + 0x27c, s + 0xdc);
    fn_41_65604((char*)p3 + 0x2a8, s + 0xdc);
    fn_41_65604((char*)p2 + 0x2dc, s + 0xdc);
    fn_41_65604((char*)p2 + 0x308, s + 0xdc);
    fn_41_65604((char*)p1 + 0x33c, s + 0xdc);
    fn_41_65604((char*)p1 + 0x368, s + 0xdc);
    fn_41_65604((char*)aa + 0x39c, s + 0xdc);

    *(char**)aa = lbl_41_data_1CEAC;
    s[0x7554] = 0;
    return self;
}
