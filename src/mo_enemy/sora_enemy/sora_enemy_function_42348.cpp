#include <types.h>
#include <em/cataguard/em_cataguard.h>
#include <em/em_target_search_unit.h>

#pragma force_active on

struct L {
    int* px;
    void* v;
    int x;
    int y;
};

struct Sub {
    void* v0;
    void* v1;
};

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*,
               void*, void*, void*, void*, void*);
void fn_27_CED80(void*, int, int);
void fn_27_CA5BC(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, int, int);
emTargetSearchUnit* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
emTargetSearchUnit* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, s16);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void fn_41_2D038(void*, int, int, void*, void*);
void fn_41_42850(void*, void*);
extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_3E50[];
extern char lbl_41_data_D1E8[];
extern char lbl_41_data_D438[];
extern char lbl_41_data_D720[];
extern char lbl_41_data_D8D8[];
extern char lbl_41_data_DAAC[];
extern char lbl_41_data_DB3C[];
extern char lbl_41_data_DCE4[];
extern char lbl_41_data_DE4C[];
extern char lbl_41_data_DEDC[];
extern char lbl_41_data_DF6C[];
extern char lbl_41_data_E13C[];
extern char lbl_41_data_E1EC[];
extern char lbl_41_data_E27C[];
}

extern "C" emCataguard* __ct__11emCataguardFUlP8emCreate(emCataguard* self, u32 a, emCreate* b) {
    char* s = (char*)self;
    L l2;
    L l1;
    fn_41_1F0(self, a, b, s + 0x5310, s + 0x576c, s + 0x5928, s + 0x5aa8,
              s + 0x5b20, s + 0x5c70, lbl_27_bss_A5C, s + 0x5c20, lbl_27_bss_69C);

    char* p0 = lbl_41_data_D1E8;
    *(char**)(s + 0x3c) = p0;
    *(char**)(s + 0x40) = p0 + 0x64;
    *(char**)(s + 0x48) = p0 + 0x70;
    *(char**)(s + 0x54) = p0 + 0x84;
    *(char**)(s + 0x64) = p0 + 0xdc;
    *(char**)(s + 0x70) = p0 + 0xec;
    *(char**)(s + 0x7c) = p0 + 0x100;
    *(char**)(s + 0x88) = p0 + 0x114;
    *(char**)(s + 0x94) = p0 + 0x124;
    *(char**)(s + 0xa0) = p0 + 0x138;

    fn_27_CED80(s + 0x5310, 0x17, 0);
    fn_27_CA5BC(s + 0x576c, 0xc, 0);
    __construct_array(s + 0x5aa8, (void*)__ct__18emTargetSearchUnitFv,
                      (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 5);
    __construct_array(s + 0x5b20, (void*)fn_41_2A470, (void*)fn_41_2A480, 8, 0x20);
    fn_27_CB410(s + 0x5c20, 1, 0);

    Sub* a0 = (Sub*)(s + 0x5c70);
    a0->v0 = lbl_41_data_D438;
    a0->v1 = lbl_41_data_D438 + 0x10;
    Sub* p = a0 + 1;
    p->v0 = lbl_41_data_E13C;
    p->v1 = lbl_41_data_E1EC;
    Sub* t = p + 1;
    char* q = (char*)&t->v1;
    t->v1 = lbl_41_data_E27C;
    {
        void* v = (*(soModuleEnumeration**)(s + 0x1b4))->m_heapModule;
        L& l = l1;
        l.x = 1;
        l.y = 0x29;
        l.px = &l.x;
        l.v = v;
        short sv = static_cast<soEventManager&>(*(*(soModuleEnumeration**)(s + 0x1b4))->m_eventManageModule).getManageId();
        fn_41_2D038(q + 4, 2, (int)sv, &l.px, lbl_41_data_3E50);
    }

    p->v0 = lbl_41_data_DCE4;
    t = p + 7;
    t->v0 = lbl_41_data_DE4C;
    q = (char*)&t->v1;
    t->v1 = lbl_41_data_DEDC;
    *(void**)(q + 4) = lbl_41_data_DF6C;
    fn_41_42850(q + 0xc, s + 0xdc);
    fn_41_42850(q + 0x38, s + 0xdc);
    fn_41_42850((char*)p + 0xa0, s + 0xdc);

    p->v0 = lbl_41_data_D8D8;
    Sub* p2 = p + 25;
    p2->v1 = lbl_41_data_DAAC;
    Sub* t3 = p2 + 1;
    char* q3 = (char*)&t3->v1;
    t3->v1 = lbl_41_data_DB3C;
    q = q3;
    {
        void* v = (*(soModuleEnumeration**)(s + 0x1b4))->m_heapModule;
        L& l = l2;
        l.x = 1;
        l.y = 0x29;
        l.px = &l.x;
        l.v = v;
        short sv = static_cast<soEventManager&>(*(*(soModuleEnumeration**)(s + 0x1b4))->m_eventManageModule).getManageId();
        fn_41_2D038(q + 4, 0, (int)sv, &l.px, lbl_41_data_3E50);
    }

    p->v0 = lbl_41_data_D720;
    s[0x5d78] = 0;
    return self;
}
