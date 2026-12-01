#pragma force_active on

#include <types.h>
#include <em/robodistance/em_robodistance.h>
#include <em/em_target_search_unit.h>
#include <so/event/so_event_manage_module_impl.h>

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_D0BC8(void*, int, int);
void fn_27_CA5BC(void*, int, int);
void* fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, unsigned long, unsigned long);
void* __ct__18emTargetSearchUnitFv(emTargetSearchUnit*);
void* __dt__18emTargetSearchUnitFv(emTargetSearchUnit*, s16);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void fn_41_2D038(void*, s32, s32, void*, void*);

extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_14B88[];
extern char lbl_41_data_14DDC[];
extern char lbl_41_data_14F60[];
extern char lbl_41_data_15048[];
extern char lbl_41_data_150F8[];
extern char lbl_41_data_15188[];
extern char lbl_41_data_3E50[];
}

struct Sub { void* v0; void* v1; };

static inline s16 getId(u8* s) {
    const soModuleAccesser& accesser = *(const soModuleAccesser*)(s + 0xDC);
    return static_cast<soEventManager&>(accesser.getEventManageModule()).getManageId();
}

static inline void initUnit(u8* q, u8* s) {
    const soModuleAccesser& accesser = *(const soModuleAccesser*)(s + 0xDC);
    void* value = accesser.m_enumerationStart->m_heapModule;
    struct Args {
        s32* a;
        void* b;
        s32 c;
        s32 d;
    } args;
    args.c = 1;
    args.d = 0x26;
    args.a = &args.c;
    args.b = value;
    s16 result = getId(s);
    fn_41_2D038(q + 4, 0, result, &args, lbl_41_data_3E50);
}

extern "C" emRobodistance* __ct__14emRobodistanceFUlP8emCreate(emRobodistance* self, unsigned long arg0, emCreate* arg1) {
    u8* s = (u8*)self;
    fn_41_1F0(self, arg0, arg1, s + 0x5310, s + 0x5D3C, s + 0x5EF8,
              s + 0x6078, s + 0x60F0, s + 0x6208, lbl_27_bss_A5C,
              s + 0x61B8, lbl_27_bss_69C);

    u8* base = (u8*)lbl_41_data_14B88;
    *(u8**)(s + 0x3C) = base;
    *(u8**)(s + 0x40) = base + 0x64;
    *(u8**)(s + 0x48) = base + 0x70;
    *(u8**)(s + 0x54) = base + 0x84;
    *(u8**)(s + 0x64) = base + 0xDC;
    *(u8**)(s + 0x70) = base + 0xEC;
    *(u8**)(s + 0x7C) = base + 0x100;
    *(u8**)(s + 0x88) = base + 0x114;
    *(u8**)(s + 0x94) = base + 0x124;
    *(u8**)(s + 0xA0) = base + 0x138;

    fn_27_D0BC8(s + 0x5310, 0x36, 0);
    fn_27_CA5BC(s + 0x5D3C, 0xC, 0);
    __construct_array(s + 0x6078, (void*)__ct__18emTargetSearchUnitFv,
                      (void*)__dt__18emTargetSearchUnitFv, sizeof(emTargetSearchUnit), 5);
    __construct_array(s + 0x60F0, (void*)fn_41_2A470, (void*)fn_41_2A480, 8, 0x19);
    fn_27_CB410(s + 0x61B8, 1, 0);

    Sub* a0 = (Sub*)(s + 0x6208);
    a0->v0 = lbl_41_data_14DDC;
    a0->v1 = lbl_41_data_14DDC + 0x10;
    u8* q;
    Sub* p;
    p = a0 + 1;
    p->v0 = lbl_41_data_15048;
    p->v1 = lbl_41_data_150F8;
    Sub* t = p + 1;
    q = (u8*)&t->v1;
    t->v1 = lbl_41_data_15188;
    initUnit(q, q - 0x621C);
    p->v0 = lbl_41_data_14F60;
    s[0x6248] = 0;
    return self;
}
