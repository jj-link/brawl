#pragma force_active on
#include <types.h>
#include <em/bombhead/em_bombhead.h>
#include <em/em_target_search_unit.h>
#include <so/so_module_accesser.h>

struct Blk { int* p; void* v; int a; int b; };

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_CF710(void*, int, int);
void fn_27_CAFB8(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, unsigned long, unsigned long);
emTargetSearchUnit* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
emTargetSearchUnit* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, s16);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void fn_41_2D038(void*, int, short, void*, void*);
void fn_41_30254(void*, int, short, void*, void*);
extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_11BF8[];
extern char lbl_41_data_11E48[];
extern char lbl_41_data_121C8[];
extern char lbl_41_data_12078[];
extern char lbl_41_data_12330[];
extern char lbl_41_data_123BC[];
extern char lbl_41_data_124FC[];
extern char lbl_41_data_125AC[];
extern char lbl_41_data_1263C[];
extern char lbl_41_data_3E50[];
}

template<void (*Build)(void*, int, short, void*, void*)>
static inline void initUnit(char* sub, char* table, char* self, int kind, Blk& blk) {
    *(char**)sub = table;
    void* heap = (*(soModuleEnumeration**)(self + 0x1b4))->m_heapModule;
    blk.a = 1;
    blk.b = 0x1b;
    blk.p = &blk.a;
    blk.v = heap;
    s16 id = static_cast<soEventManager&>(*(*(soModuleEnumeration**)(self + 0x1b4))->m_eventManageModule).getManageId();
    Build(sub + 4, kind, id, &blk.p, lbl_41_data_3E50);
}

template<void (*Build)(void*, int, short, void*, void*)>
static inline void initUnit(char* sub, char* body, char* table, char* self, int kind, Blk& blk) {
    *(char**)sub = table;
    void* heap = (*(soModuleEnumeration**)(self + 0x1b4))->m_heapModule;
    blk.a = 1;
    blk.b = 0x1b;
    blk.p = &blk.a;
    blk.v = heap;
    s16 id = static_cast<soEventManager&>(*(*(soModuleEnumeration**)(self + 0x1b4))->m_eventManageModule).getManageId();
    Build(body + 4, kind, id, &blk.p, lbl_41_data_3E50);
}

template<void (*Build)(void*, int, short, void*, void*)>
static inline char* initAndAdvance(char* sub, char* table, char* self, int kind, Blk& blk) {
    *(char**)sub = table;
    void* heap = (*(soModuleEnumeration**)(self + 0x1b4))->m_heapModule;
    blk.a = 1;
    blk.b = 0x1b;
    blk.p = &blk.a;
    blk.v = heap;
    s16 id = static_cast<soEventManager&>(*(*(soModuleEnumeration**)(self + 0x1b4))->m_eventManageModule).getManageId();
    Build(sub += 4, kind, id, &blk.p, lbl_41_data_3E50);
    return sub;
}

extern "C" emBombhead* __ct__10emBombheadFUlP8emCreate(emBombhead* self, u32 arg0, emCreate* arg1) {
    char* s = reinterpret_cast<char*>(self);
    Blk blk2;
    Blk blk;
    fn_41_1F0(self, arg0, arg1, s + 0x5310, s + 0x588c, s + 0x59dc, s + 0x5afc, s + 0x5b44,
              s + 0x5c5c, lbl_27_bss_A5C, s + 0x5c0c, lbl_27_bss_69C);

    char* p = lbl_41_data_11BF8;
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

    fn_27_CF710(s + 0x5310, 0x1d, 0);
    fn_27_CAFB8(s + 0x588c, 9, 0);
    __construct_array(s + 0x5afc, (void*)__ct__18emTargetSearchUnitFv, (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 3);
    __construct_array(s + 0x5b44, (void*)fn_41_2A470, (void*)fn_41_2A480, 8, 0x19);
    fn_27_CB410(s + 0x5c0c, 1, 0);

    char* base = s + 0x5c5c;
    *(char**)(s + 0x5c5c) = lbl_41_data_11E48;
    *(char**)(s + 0x5c60) = lbl_41_data_11E48 + 0x10;
    *(char**)(s + 0x5c64) = lbl_41_data_124FC;
    char* sub = base + 0x10;
    *(char**)(sub -= 4) = lbl_41_data_125AC;
    char* first = (sub += 4) + 4;
    initUnit<fn_41_2D038>(first, first, lbl_41_data_1263C, s, 1, blk);

    *(char**)(base + 8) = lbl_41_data_121C8;
    *(char**)(base + 0x40) = lbl_41_data_12330;
    initUnit<fn_41_30254>(sub += 0x38, lbl_41_data_123BC, s, 0, blk2);

    *(char**)(base + 8) = lbl_41_data_12078;
    base[0x23c0] = 0;
    return self;
}