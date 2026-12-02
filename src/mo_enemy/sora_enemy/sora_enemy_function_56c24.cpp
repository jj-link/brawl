#include <types.h>
#include <em/em_target_search_unit.h>

#pragma force_active on

struct emCreate;
struct emArman;

struct Sub {
    void* v0;
    void* v1;
};

struct Msg {
    void* ptr;
    void* obj;
    int kind;
    int id;
};

class VSub {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s16 vf7();
};

extern "C" {
void fn_41_1F0(void*, unsigned long, void*, void*, void*, void*, void*, void*,
               void*, void*, void*, void*);
void fn_27_D0700(void*, int, int);
void fn_27_CA8EC(void*, int, int);
void fn_27_CB410(void*, int, int);
void __construct_array(void*, void*, void*, int, int);
void* __ct__18emTargetSearchUnitFv(void*);
void* __dt__18emTargetSearchUnitFv(void*, short);
void* fn_41_2A470(void*);
void* fn_41_2A480(void*, short);
void* fn_41_570C4(void*, void*);
void fn_41_30254(void*, int, int, void*, void*);

extern char lbl_27_bss_A5C[];
extern char lbl_27_bss_69C[];
extern char lbl_41_data_160D8[];
extern char lbl_41_data_16324[];
extern char lbl_41_data_169D4[];
extern char lbl_41_data_16A84[];
extern char lbl_41_data_16B14[];
extern char lbl_41_data_16BA4[];
extern char lbl_41_data_16C34[];
extern char lbl_41_data_16CC4[];
extern char lbl_41_data_16D54[];
extern char lbl_41_data_166A0[];
extern char lbl_41_data_16808[];
extern char lbl_41_data_16894[];
extern char lbl_41_data_16550[];
extern char lbl_41_data_3E50[];
}

static inline void initUnit(char* q, char* s) {
    void* obj = *(void**)(*(char**)(s + 0x1b4) + 0xc0);
    Msg m;
    m.kind = 1;
    m.id = 0x2a;
    m.ptr = &m.kind;
    m.obj = obj;

    VSub* vs = *(VSub**)(*(char**)(s + 0x1b4) + 0x80);
    s16 r = ((VSub*)((char*)vs + 8))->vf7();

    fn_41_30254(q + 4, 0, (int)r, &m.ptr, lbl_41_data_3E50);
}

extern "C" emArman* __ct__7emArmanFUlP8emCreate(
    emArman* self, unsigned long a, emCreate* b) {
    char* s = (char*)self;

    fn_41_1F0(self, a, b, s + 0x5310, s + 0x5b2c, s + 0x5d54,
              s + 0x5f34, s + 0x600c, s + 0x61f4, lbl_27_bss_A5C,
              s + 0x61a4, lbl_27_bss_69C);

    char* p = lbl_41_data_160D8;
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

    fn_27_D0700(s + 0x5310, 0x2b, 0);
    fn_27_CA8EC(s + 0x5b2c, 0xf, 0);
    __construct_array(s + 0x5f34, (void*)__ct__18emTargetSearchUnitFv,
                      (void*)__dt__18emTargetSearchUnitFv, 0x18, 9);
    __construct_array(s + 0x600c, (void*)fn_41_2A470,
                      (void*)fn_41_2A480, 8, 0x33);
    fn_27_CB410(s + 0x61a4, 1, 0);

    char* a0 = s + 0x61f4;
    *(char**)a0 = lbl_41_data_16324;
    *(char**)(a0 + 4) = lbl_41_data_16324 + 0x10;
    *(char**)(a0 + 8) = lbl_41_data_169D4;

    Sub* r29;
    Sub* r28;
    Sub* r27;
    Sub* z = (Sub*)(a0 + 4);
    Sub* v = z + 2;
    r27 = v - 1;
    (v - 1)->v0 = lbl_41_data_16A84;
    r27->v1 = lbl_41_data_16B14;
    Sub* t = r27 + 2;
    r28 = t - 1;
    (t - 1)->v0 = lbl_41_data_16BA4;
    r28->v1 = lbl_41_data_16C34;
    Sub* u = r28 + 2;
    r29 = u - 1;
    (u - 1)->v0 = lbl_41_data_16CC4;
    r29->v1 = lbl_41_data_16D54;

    fn_41_570C4((char*)r29 + 0xc, s + 0xdc);
    fn_41_570C4((char*)r29 + 0x38, s + 0xdc);
    fn_41_570C4((char*)r28 + 0x6c, s + 0xdc);
    fn_41_570C4((char*)r28 + 0x98, s + 0xdc);
    fn_41_570C4((char*)r27 + 0xcc, s + 0xdc);
    fn_41_570C4((char*)r27 + 0xf8, s + 0xdc);

    *(char**)(a0 + 8) = lbl_41_data_166A0;
    Sub* w = (Sub*)(a0 + 0x130);
    w->v0 = lbl_41_data_16808;
    r29 = w + 1;
    r29->v0 = lbl_41_data_16894;

    initUnit((char*)r29, s);

    *(char**)(a0 + 8) = lbl_41_data_16550;
    a0[0x24b0] = 0;
    return self;
}
