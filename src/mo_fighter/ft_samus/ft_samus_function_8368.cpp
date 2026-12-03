#include <types.h>
#pragma force_active on

extern "C" {
void fn_27_D36B8(void*, int);
void fn_27_CDB2C(void*, int, int);
int fn_27_149464(void*, int, void*);
int fn_27_149450(void*, int, void*);
int fn_27_149428(void*, int, void*);
void fn_27_2F7A1C(void*, int, void*, int);
void fn_27_2F4100(void*, int, void*, int);
void fn_27_2F0BAC(void*, int, void*, int);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_94_874C(void*, void*);
void fn_94_87E0(void*, void*);
void fn_94_8874(void*, void*);
void fn_94_8908(void*, void*);
void fn_94_899C(void*, void*);

extern char g_ftCommonDataAccesser[];
extern char lbl_94_data_A24[];
extern char lbl_94_data_3F6C[];
extern char lbl_94_data_4014[];
extern char lbl_94_data_409C[];
extern char lbl_94_data_3BB0[];
extern char lbl_94_data_3D14[];
extern char lbl_94_data_3DA4[];
extern char lbl_94_data_37CC[];
extern char lbl_94_data_3990[];
extern char lbl_94_data_3A14[];
extern char lbl_94_data_3184[];
extern char lbl_94_data_33AC[];
extern char lbl_94_data_3434[];
extern char lbl_94_data_34BC[];
extern char lbl_94_data_3544[];
extern char lbl_94_data_2C10[];
extern char lbl_94_data_2E9C[];
extern char lbl_94_data_2F24[];
extern char lbl_94_data_24C0[];
extern char lbl_94_data_27B0[];
extern char lbl_94_data_2838[];
extern char lbl_94_data_28C0[];
extern char lbl_94_data_1CB0[];
extern char lbl_94_data_2000[];
extern char lbl_94_data_2088[];
extern char lbl_94_data_2110[];
extern char lbl_94_data_1354[];
extern char lbl_94_data_1708[];
extern char lbl_94_data_1790[];
extern char lbl_94_data_1818[];
extern char lbl_94_data_18A0[];
extern char lbl_94_data_FB8[];
}

struct Pair {
    int a;
    int b;
};

struct Args {
    Pair* pair;
    void* data;
};

struct Flags {
    bool unused;
    bool flag;
};

struct Locals {
    Pair unusedPair;
    Pair pair;
    Args args;
};

#define SET(p, o, v) (*(void**)((p) + (o)) = (v))
#define OFF(base, n) ((char*)((u32)(base) + (n)))

extern "C" void* fn_94_8368(void* self, void* arg) {
    char* b;
    char* q;
    char* a;
    char* p;
    char* y;
    char* x;
    char* z;
    char* s;
    char* t;
    Locals l1, l2, l3;
    Flags f1, f2, f3;

    p = (char*)self;
    a = (char*)arg;
    fn_27_D36B8(p, 0);
    fn_27_CDB2C(p + 0x34, 10, 0);

    b = OFF(p, 0xe0);
    SET(p, 0xe0, lbl_94_data_A24);
    SET(p, 0xe4, lbl_94_data_A24 + 0x10);
    q = b + 8;
    SET(p, 0xe8, lbl_94_data_3F6C);
    y = q + 4;
    SET(y, 0, lbl_94_data_4014);
    x = y + 8;
    SET(p, 0xf4, lbl_94_data_409C);

    f1.unused = false;
    f1.flag = false;
    l1.unusedPair.a = 0;
    int kind1 = l1.unusedPair.b = 3;
    void* data1 = *(void**)(*(char**)(a + 0xd8) + 0xc0);
    l1.pair.a = l1.unusedPair.a;
    l1.pair.b = l1.unusedPair.b;
    l1.args.pair = &l1.pair;
    l1.args.data = data1;
    fn_27_2F7A1C(x + 4, 7, &l1.args, fn_27_149464(g_ftCommonDataAccesser, kind1, &f1.flag));

    SET(q, 0, lbl_94_data_3BB0);
    SET(q, 0x179c, lbl_94_data_3D14);
    SET(q, 0x17a0, lbl_94_data_3DA4);
    fn_94_874C(q + 0x17a8, a);
    fn_94_874C(q + 0x30d0, a);
    SET(q, 0, lbl_94_data_37CC);
    y = q + 0x49f8;
    SET(y, 0, lbl_94_data_3990);
    x = y + 8;
    SET(x, 0, lbl_94_data_3A14);

    f2.unused = false;
    f2.flag = false;
    l2.unusedPair.a = 0;
    int kind2 = l2.unusedPair.b = 3;
    void* data2 = *(void**)(*(char**)(a + 0xd8) + 0xc0);
    l2.pair.a = l2.unusedPair.a;
    l2.pair.b = l2.unusedPair.b;
    l2.args.pair = &l2.pair;
    l2.args.data = data2;
    fn_27_2F4100(x + 4, 5, &l2.args, fn_27_149450(g_ftCommonDataAccesser, kind2, &f2.flag));

    SET(q, 0, lbl_94_data_3184);
    x = q + 0x6238;
    SET(x, 0, lbl_94_data_33AC);
    s = x + 4;
    SET(s, 0, lbl_94_data_3434);
    y = s + 4;
    SET(y, 0, lbl_94_data_34BC);
    t = y + 4;
    SET(t, 0, lbl_94_data_3544);
    fn_94_87E0(y + 0xc, a);
    fn_94_87E0(y + 0x17d8, a);
    fn_94_87E0(x + 0x2fac, a);
    fn_94_87E0(x + 0x4778, a);

    SET(q, 0, lbl_94_data_2C10);
    z = OFF(q, 0x10000);
    SET(z, -0x3e84, lbl_94_data_2E9C);
    SET(z, -0x3e7c, lbl_94_data_2F24);

    f3.unused = false;
    f3.flag = false;
    l3.unusedPair.a = 0;
    int kind3 = l3.unusedPair.b = 3;
    void* data3 = *(void**)(*(char**)(a + 0xd8) + 0xc0);
    l3.pair.a = l3.unusedPair.a;
    l3.pair.b = l3.unusedPair.b;
    l3.args.pair = &l3.pair;
    l3.args.data = data3;
    fn_27_2F0BAC(z - 0x3e78, 3, &l3.args, fn_27_149428(g_ftCommonDataAccesser, kind3, &f3.flag));

    SET(q, 0, lbl_94_data_24C0);
    y = z - 0x2584;
    SET(y, 0, lbl_94_data_27B0);
    x = y + 4;
    SET(x, 0, lbl_94_data_2838);
    SET(x, 4, lbl_94_data_28C0);
    fn_94_8874(x + 0xc, a);
    fn_94_8874(x + 0x1934, a);
    fn_94_8874(z + 0xcdc, a);

    SET(q, 0, lbl_94_data_1CB0);
    y = z + 0x2604;
    SET(y, 0, lbl_94_data_2000);
    x = y + 4;
    SET(x, 0, lbl_94_data_2088);
    SET(x, 4, lbl_94_data_2110);
    fn_94_8908(x + 0xc, a);
    fn_94_8908(x + 0x1aa8, a);
    fn_94_8908(z + 0x5b4c, a);

    SET(q, 0, lbl_94_data_1354);
    SET(z, 0x75e8, lbl_94_data_1708);
    x = OFF(z, 0x75ec);
    SET(z, 0x75ec, lbl_94_data_1790);
    SET(z, 0x75f0, lbl_94_data_1818);
    SET(z, 0x75f4, lbl_94_data_18A0);
    z = OFF(z, 0x75e8);
    fn_94_899C(x + 0x10, a);
    fn_94_899C(x + 0x183c, a);
    fn_94_899C(x + 0x3068, a);
    fn_94_899C(z + 0x4898, a);

    SET(q, 0, lbl_94_data_FB8);
    *(b + 0x1d6b4) = 0;
    fn_27_92F10(p + 0x1d798, a, p, b, p + 0x34);
    return p;
}
