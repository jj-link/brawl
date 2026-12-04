#pragma force_active on

extern "C" {
extern char lbl_120_data_B04[], lbl_120_data_1CE8[], lbl_120_data_1D94[], lbl_120_data_1E20[];
extern char lbl_120_data_19B8[], lbl_120_data_1B20[], lbl_120_data_1BAC[];
extern char lbl_120_data_1544[], lbl_120_data_170C[], lbl_120_data_1794[];
extern char lbl_120_data_1090[], lbl_120_data_12BC[], lbl_120_data_1344[], lbl_120_data_E80[];
extern char g_ftCommonDataAccesser[];

void fn_27_1A5488(void*, int);
void fn_27_19F29C(void*, int, int);
int fn_27_1488C0(void*, int, void*);
int fn_27_1488AC(void*, int, void*);
int fn_27_148804(void*, int, void*);
void fn_120_16040(void*, int, void*, int);
void fn_120_13FF4(void*, int, void*, int);
void fn_120_10608(void*, int, void*, int);
void fn_120_756C(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
}

struct Pair { int a; int b; };
struct Args { Pair* pair; void* data; };
struct Flags { bool unused; bool flag; };
struct Locals { Pair unusedPair; Pair pair; Args args; };

#define SET(p, o, v) (*(void**)((p) + (o)) = (v))

extern "C" void* fn_120_7320(void* self, void* arg) {
    char* y;
    char* x;
    char* q;
    char* b;
    char* a;
    char* p;
    Locals l1, l2, l3;
    Flags f1, f2, f3;

    p = (char*)self;
    a = (char*)arg;
    fn_27_1A5488(p, 0);
    fn_27_19F29C(p + 0x1c, 4, 0);

    b = p + 0x68;
    SET(p, 0x68, lbl_120_data_B04);
    SET(p, 0x6c, lbl_120_data_B04 + 0x10);
    q = b + 8;
    SET(p, 0x70, lbl_120_data_1CE8);
    y = q + 4;
    SET(y, 0, lbl_120_data_1D94);
    x = y + 8;
    SET(p, 0x7c, lbl_120_data_1E20);

    f1.unused = false;
    f1.flag = false;
    l1.unusedPair.a = 0;
    int kind1 = l1.unusedPair.b = 0x23;
    void* data1 = *(void**)(*(char**)(a + 0xd8) + 0xc0);
    l1.pair.a = l1.unusedPair.a;
    l1.pair.b = l1.unusedPair.b;
    l1.args.pair = &l1.pair;
    l1.args.data = data1;
    fn_120_16040(x + 4, 3, &l1.args, fn_27_1488C0(g_ftCommonDataAccesser, kind1, &f1.flag));

    SET(q, 0, lbl_120_data_19B8);
    y = q + 0x221c;
    SET(y, 0, lbl_120_data_1B20);
    x = y + 8;
    SET(x, 0, lbl_120_data_1BAC);

    f2.unused = false;
    f2.flag = false;
    l2.unusedPair.a = 0;
    int kind2 = l2.unusedPair.b = 0x23;
    void* data2 = *(void**)(*(char**)(a + 0xd8) + 0xc0);
    l2.pair.a = l2.unusedPair.a;
    l2.pair.b = l2.unusedPair.b;
    l2.args.pair = &l2.pair;
    l2.args.data = data2;
    fn_120_13FF4(x + 4, 2, &l2.args, fn_27_1488AC(g_ftCommonDataAccesser, kind2, &f2.flag));

    SET(q, 0, lbl_120_data_1544);
    y = q + 0x3e24;
    SET(y, 0, lbl_120_data_170C);
    SET(y, 4, lbl_120_data_1794);
    fn_120_756C(y + 0xc, a);
    fn_120_756C(y + 0x2030, a);

    SET(q, 0, lbl_120_data_1090);
    y = q + 0x7e78;
    SET(y, 0, lbl_120_data_12BC);
    x = y + 8;
    SET(x, 0, lbl_120_data_1344);

    f3.unused = false;
    f3.flag = false;
    l3.unusedPair.a = 0;
    int kind3 = l3.unusedPair.b = 0x23;
    void* data3 = *(void**)(*(char**)(a + 0xd8) + 0xc0);
    l3.pair.a = l3.unusedPair.a;
    l3.pair.b = l3.unusedPair.b;
    l3.args.pair = &l3.pair;
    l3.args.data = data3;
    fn_120_10608(x + 4, 0, &l3.args, fn_27_148804(g_ftCommonDataAccesser, kind3, &f3.flag));

    SET(q, 0, lbl_120_data_E80);
    *(b + 0x9ebc) = 0;
    fn_27_92F10(p + 0x9f28, a, p, b, p + 0x1c);
    return p;
}
