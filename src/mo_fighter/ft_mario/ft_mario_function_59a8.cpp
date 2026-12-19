#include <ft/ft_common_data_accesser.h>

#pragma force_active on


extern "C" {
extern char lbl_91_data_1084[];
extern char lbl_91_data_13E8[];
extern char lbl_91_data_15F8[];
extern char lbl_91_data_1820[];
extern char lbl_91_data_18A8[];
extern char lbl_91_data_1AA8[];
extern char lbl_91_data_1C6C[];
extern char lbl_91_data_1CF8[];
extern char lbl_91_data_1D84[];
extern char lbl_91_data_1E10[];
extern char lbl_91_data_1E9C[];
extern char lbl_91_data_20C4[];
extern char lbl_91_data_2224[];
extern char lbl_91_data_22AC[];
extern char lbl_91_data_23E0[];
extern char lbl_91_data_248C[];
extern char lbl_91_data_2518[];

void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_27_147D7C(void*, int, unsigned char*);
void* fn_27_147D4C(void*, int, unsigned char*);
void* fn_27_147D34(void*, int, unsigned char*);
void fn_91_16DEC(void*, int, void*, void*);
void fn_91_105E0(void*, int, void*, void*);
void fn_91_E8B4(void*, int, void*, void*);
void fn_91_7A28(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
}

struct PoolHolder {
    char* table;
    char object[4];
};

struct PoolSub {
    char* table;
    char unknown[4];
    PoolHolder holder;
};

struct PoolStorage {
    char* table;
    PoolSub sub;
};

struct FireballPool {
    char* table;
    PoolSub sub;
};

struct Args {
    int c;
    int d;
    int e;
    int f;
    int* g;
    void* h;
};

struct Bundle {
    unsigned char c0;
    unsigned char c1;
    unsigned char b0;
    unsigned char b1;
    unsigned char a0;
    unsigned char a1;
    Args c;
    Args b;
    Args a;
};

extern "C" void* fn_91_59A8(char* self, char* accesser) {
    Bundle x;
    int zero;
    char* base;
    char* p;
    char* q;
    char* r;
    char* large;
    char* t;
    char* s;

    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    base = self + 0x7c;
    void* vt = lbl_91_data_1084;
    *(void**)(self + 0x7c) = vt;
    *(void**)(self + 0x80) = (char*)vt + 0x10;
    p = base + 8;
    *(void**)(self + 0x84) = lbl_91_data_23E0;
    char* sub = p + 4;
    *(void**)sub = lbl_91_data_248C;
    q = sub + 8;
    *(void**)q = lbl_91_data_2518;

    zero = 0;
    x.a0 = zero;
    x.a1 = zero;
    x.a.c = zero;
    int kindA = x.a.d = zero;
    char* data1 = *(char**)(accesser + 0xd8);
    void* value = *(void**)(data1 + 0xc0);
    x.a.e = zero;
    x.a.f = zero;
    x.a.g = &x.a.e;
    x.a.h = value;
    void* commonA = fn_27_147D7C(&g_ftCommonDataAccesser, kindA, &x.a1);
    fn_91_16DEC(q + 4, 3, &x.a.g, commonA);

    *(void**)p = lbl_91_data_20C4;
    char* pump = p + 0x1fcc;
    *(void**)pump = lbl_91_data_2224;
    r = pump + 8;
    *(void**)r = lbl_91_data_22AC;

    x.b0 = zero;
    x.b1 = zero;
    x.b.c = zero;
    int kindB = x.b.d = zero;
    value = *(void**)(*(char**)(accesser + 0xd8) + 0xc0);
    x.b.e = zero;
    x.b.f = zero;
    x.b.g = &x.b.e;
    x.b.h = value;
    fn_91_105E0(r + 4, 2, &x.b.g, fn_27_147D4C(&g_ftCommonDataAccesser, kindB, &x.b1));

    *(void**)p = lbl_91_data_1AA8;
    large = p + 0x20000;
    *(void**)(large - 0x5600) = lbl_91_data_1C6C;
    FireballPool* fireballs = (FireballPool*)(large - 0x5600);
    s = (char*)&fireballs->sub;
    fireballs->sub.table = lbl_91_data_1CF8;
    char* fireballSub = s + 4;
    *(void**)fireballSub = lbl_91_data_1D84;
    t = fireballSub + 4;
    *(void**)t = lbl_91_data_1E10;
    *(void**)(t + 4) = lbl_91_data_1E9C;

    fn_91_7A28(t + 0xc, accesser);
    fn_91_7A28(t + 0x1f54, accesser);
    fn_91_7A28(s + 0x3ea4, accesser);
    fn_91_7A28(s + 0x5dec, accesser);
    fn_91_7A28(large + 0x2738, accesser);

    *(void**)p = lbl_91_data_15F8;
    s = p + 0x20000;
    *(void**)(s + 0x4680) = lbl_91_data_1820;
    *(void**)(s + 0x4688) = lbl_91_data_18A8;

    x.c0 = zero;
    x.c1 = zero;
    x.c.c = zero;
    int kindC = x.c.d = zero;
    value = *(void**)(*(char**)(accesser + 0xd8) + 0xc0);
    x.c.e = zero;
    x.c.f = zero;
    x.c.g = &x.c.e;
    x.c.h = value;
    fn_91_E8B4(s + 0x468c, 0, &x.c.g, fn_27_147D34(&g_ftCommonDataAccesser, kindC, &x.c1));

    *(void**)p = lbl_91_data_13E8;
    *(unsigned char*)(base + 0x259ec) = zero;
    fn_27_92F10(self + 0x25a6c, accesser, self, base, self + 0x20);
    return self;
}