#include <types.h>
#include <ft/ft_common_data_accesser.h>
#pragma force_active on
#pragma optimization_level 2
extern "C" {
void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
u32 fn_27_148F64(void*, u32, u8*);
u32 fn_27_148F4C(void*, u32, u8*);
void fn_27_332B74(void*, u32, void*, u32);
void fn_103_10FA0(void*, u32, void*, u32);
void fn_27_92F10(void*, void*, void*, void*, void*);
extern u8 lbl_103_data_10AC[], lbl_103_data_1134[], lbl_103_data_126C[];
extern u8 lbl_103_data_1318[], lbl_103_data_13A4[], lbl_103_data_B58[];
extern u8 lbl_103_data_E04[], lbl_103_data_F4C[];
}
struct Pair { u8 a, b; };
struct Args {
    int c;
    int d;
    int e;
    int f;
    int* g;
    void* h;
};

extern "C" void* fn_103_89B0(char* self, char* accesser) {
    void* acc;
    int twelve;
    int zero;
    char* r;
    char* q;
    char* base;
    char* p;
    Args a1;
    Pair p1;
    Args a2;
    Pair p2;
    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);
    base = self + 0x7c;
    void* vt = lbl_103_data_B58;
    *(void**)(self + 0x7c) = vt;
    *(void**)(self + 0x80) = (char*)vt + 0x10;
    p = base + 8;
    *(void**)p = lbl_103_data_126C;
    r = p + 4;
    *(void**)r = lbl_103_data_1318;
    q = r + 8;
    *(void**)q = lbl_103_data_13A4;
    zero = 0;
    p1.a = zero;
    p1.b = zero;
    a1.c = zero;
    twelve = 12;
    a1.d = twelve;
    int k1 = a1.d;
    void* value = *(void**)(*(char**)(accesser + 0xd8) + 0xc0);
    a1.e = zero;
    a1.f = twelve;
    a1.g = &a1.e;
    a1.h = value;
    fn_27_332B74(q + 4, 1, &a1.g, fn_27_148F64(&g_ftCommonDataAccesser, k1, &p1.b));
    *(void**)p = lbl_103_data_F4C;
    q = p + 0x10000;
    *(void**)(q - 0x22f8) = lbl_103_data_10AC;
    *(void**)(q - 0x22f0) = lbl_103_data_1134;
    p2.a = zero;
    p2.b = zero;
    a2.c = zero;
    a2.d = twelve;
    int k2 = a2.d;
    void* value2 = *(void**)(*(char**)(accesser + 0xd8) + 0xc0);
    a2.e = zero;
    a2.f = twelve;
    a2.g = &a2.e;
    a2.h = value2;
    fn_103_10FA0(q - 0x22ec, 0, &a2.g, fn_27_148F4C(&g_ftCommonDataAccesser, k2, &p2.b));
    *(void**)p = lbl_103_data_E04;
    *(u8*)(base + 0xfe00) = zero;
    fn_27_92F10(self + 0xfe80, accesser, self, base, self + 0x20);
    return self;
}
