#include <ft/ft_common_data_accesser.h>

#pragma force_active on
#pragma optimization_level 2
#pragma opt_propagation off
extern "C" {
extern char lbl_113_data_B20[], lbl_113_data_1980[], lbl_113_data_1A28[], lbl_113_data_1AB0[];
extern char lbl_113_data_165C[], lbl_113_data_17BC[], lbl_113_data_1848[];
extern char lbl_113_data_FB4[], lbl_113_data_1178[], lbl_113_data_1204[], lbl_113_data_1290[];
extern char lbl_113_data_131C[], lbl_113_data_13A8[], lbl_113_data_1434[], lbl_113_data_E08[];
void fn_27_D36B8(void*, int);
void fn_27_CDB2C(void*, int, int);
void* fn_27_148BA8(ftCommonDataAccesser*, int, unsigned char*);
void* fn_27_148B94(ftCommonDataAccesser*, int, unsigned char*);
void fn_113_2AAF0(void*, int, void*, void*);
void fn_113_270CC(void*, int, void*, void*);
void fn_113_99B0(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
}
struct Bytes { unsigned char a, b; };
struct Args {
    int c, d, e, f;
    int* g;
    void* h;
};
extern "C" void* fn_113_9764(char* self, char* accesser) {
    Args a1, a2;
    Bytes b1, b2;
    int zero;
    char* base;
    int n;
    fn_27_D36B8(self, 0);
    fn_27_CDB2C(self + 0x34, 10, 0);
    base = self + 0xe0;
    void* vt = lbl_113_data_B20;
    *(void**)(self + 0xe0) = vt;
    *(void**)(self + 0xe4) = (char*)vt + 0x10;
    char* sub = base + 8;
    *(void**)sub = lbl_113_data_1980;
    char* holder = sub + 4;
    *(void**)holder = lbl_113_data_1A28;
    char* p1 = holder + 8;
    *(void**)p1 = lbl_113_data_1AB0;
    zero = 0;
    b1.a = zero; b1.b = zero; a1.c = zero;
    n = 25;
    a1.d = n;
    int k1 = n;
    void* value = *(void**)(*(char**)(accesser + 0xd8) + 0xc0);
    a1.e = zero; a1.f = n; a1.g = &a1.e; a1.h = value;
    fn_113_2AAF0(p1 + 4, 2, &a1.g, fn_27_148BA8(&g_ftCommonDataAccesser, k1, &b1.b));
    *(void**)(base + 8) = lbl_113_data_165C;
    char* pool = base + 0x1f58;
    *(void**)pool = lbl_113_data_17BC;
    char* p2 = pool + 8;
    *(void**)p2 = lbl_113_data_1848;
    b2.a = zero; b2.b = zero; a2.c = zero;
    a2.d = n;
    int k2 = n;
    value = *(void**)(*(char**)(accesser + 0xd8) + 0xc0);
    a2.e = zero; a2.f = n; a2.g = &a2.e; a2.h = value;
    fn_113_270CC(p2 + 4, 1, &a2.g, fn_27_148B94(&g_ftCommonDataAccesser, k2, &b2.b));
    *(void**)(base + 8) = lbl_113_data_FB4;
    char* p = base + 0x438c;
    *(void**)(base + 0x438c) = lbl_113_data_1178;
    char* r;
    char* s;
    char* q = p + 4;
    *(void**)(base + 0x4390) = lbl_113_data_1204;
    r = q + 4;
    *(void**)r = lbl_113_data_1290;
    char* item = r + 4;
    *(void**)item = lbl_113_data_131C;
    s = item + 4;
    *(void**)s = lbl_113_data_13A8;
    *(void**)(s + 4) = lbl_113_data_1434;
    fn_113_99B0(s + 0xc, accesser);
    fn_113_99B0(s + 0x3354, accesser);
    fn_113_99B0(r + 0x66a4, accesser);
    fn_113_99B0(r + 0x99ec, accesser);
    fn_113_99B0(q + 0xcd38, accesser);
    fn_113_99B0(p + 0x10084, accesser);
    *(void**)(base + 8) = lbl_113_data_E08;
    *(unsigned char*)(base + 0x17758) = zero;
    fn_27_92F10(self + 0x1783c, accesser, self, base, self + 0x34);
    return self;
}
