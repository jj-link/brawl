#pragma force_active on
#pragma optimization_level 1

#include <em/em_target_search_unit.h>
#include <em/hammerbros/em_hammerbros.h>
struct Sub {
    void* v0;
    void* v1;
};

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*, void*,
               void*, void*, void*, void*);
void fn_27_CFBD8(void*, int, int);
void fn_27_CADB4(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, int, int);
emTargetSearchUnit* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
emTargetSearchUnit* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, s16);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void* fn_41_4B760(void*, void*);

extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_10438[];
extern char lbl_41_data_1068C[];
extern char lbl_41_data_10810[];
extern char lbl_41_data_108F8[];
extern char lbl_41_data_109A8[];
extern char lbl_41_data_10A38[];
extern char lbl_41_data_10AC8[];
extern char lbl_41_data_10B58[];
extern char lbl_41_data_10BE8[];
extern char lbl_41_data_10C78[];
extern char lbl_41_data_10D08[];
extern char lbl_41_data_10D98[];
extern char lbl_41_data_10E28[];
extern char lbl_41_data_10EB8[];
}

static inline void initHammerbrosAi(Sub* t, char* self) {
    Sub* x;
    Sub* w;
    Sub* v;
    Sub* u;
    t->v0 = lbl_41_data_108F8;
    t->v1 = lbl_41_data_109A8;
    u = t + 1;
    u->v0 = lbl_41_data_10A38;
    u->v1 = lbl_41_data_10AC8;
    v = u + 1;
    v->v0 = lbl_41_data_10B58;
    v->v1 = lbl_41_data_10BE8;
    w = v + 1;
    w->v0 = lbl_41_data_10C78;
    w->v1 = lbl_41_data_10D08;
    x = w + 1;
    x->v0 = lbl_41_data_10D98;
    x->v1 = lbl_41_data_10E28;
    (x + 1)->v0 = lbl_41_data_10EB8;

    fn_41_4B760((char*)x + 0x10, self + 0xdc);
    fn_41_4B760((char*)x + 0x3c, self + 0xdc);
    fn_41_4B760((char*)x + 0x68, self + 0xdc);
    fn_41_4B760((char*)w + 0x9c, self + 0xdc);
    fn_41_4B760((char*)w + 0xc8, self + 0xdc);
    fn_41_4B760((char*)v + 0xfc, self + 0xdc);
    fn_41_4B760((char*)v + 0x128, self + 0xdc);
    fn_41_4B760((char*)u + 0x15c, self + 0xdc);
    fn_41_4B760((char*)u + 0x188, self + 0xdc);
    fn_41_4B760((char*)t + 0x1bc, self + 0xdc);

}

extern "C" emHammerbros* __ct__12emHammerbrosFUlP8emCreate(
    emHammerbros* object, u32 a, emCreate* b) {
    char* self = reinterpret_cast<char*>(object);
    char* storage = self;
    fn_41_1F0(storage, a, b, storage + 0x5310, storage + 0x591c, storage + 0x5a48,
              storage + 0x5b48, storage + 0x5b78, storage + 0x5cb0, lbl_27_bss_A5C,
              storage + 0x5c60, lbl_27_bss_69C);

    char* p = lbl_41_data_10438;
    *(char**)(self + 0x3c) = p;
    *(char**)(self + 0x40) = p + 0x64;
    *(char**)(self + 0x48) = p + 0x70;
    *(char**)(self + 0x54) = p + 0x84;
    *(char**)(self + 0x64) = p + 0xdc;
    *(char**)(self + 0x70) = p + 0xec;
    *(char**)(self + 0x7c) = p + 0x100;
    *(char**)(self + 0x88) = p + 0x114;
    *(char**)(self + 0x94) = p + 0x124;
    *(char**)(self + 0xa0) = p + 0x138;

    fn_27_CFBD8(self + 0x5310, 0x20, 0);
    fn_27_CADB4(self + 0x591c, 8, 0);
    __construct_array(self + 0x5b48, (void*)__ct__18emTargetSearchUnitFv,
                      (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 2);
    __construct_array(self + 0x5b78, (void*)fn_41_2A470,
                      (void*)fn_41_2A480, 8, 0x1d);
    fn_27_CB410(self + 0x5c60, 1, 0);

    char* vt = lbl_41_data_1068C;
    *(char**)(self + 0x5cb0) = vt;
    *(char**)(self + 0x5cb4) = vt + 0x10;
    Sub* t = (Sub*)(self + 0x5cb8);
    initHammerbrosAi(t, self);
    t->v0 = lbl_41_data_10810;
    self[0x5ea0] = 0;
    return object;
}
