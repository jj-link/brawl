#pragma force_active on
#pragma opt_dead_assignments off
extern "C" {
extern char lbl_40_data_17E04[];
extern char lbl_40_data_181C0[];
extern char lbl_40_data_182F8[];
extern char lbl_40_data_18348[];
extern char lbl_8045C4BC[];
extern char lbl_8049E550[];
extern const float lbl_40_rodata_B00;
extern int g_gfSceneRoot;
void fn_40_437D0(void*);
void* fn_40_436B8(void*, int);
void fn_40_4384C(void*);
void fn_40_438BC(void*, int);
void fn_800FB408(void*, void*, int, int);
void __construct_array(void*, void*, void*, unsigned long, int);
void addTail__6utListFP10utListNode(void*, void*);
void removeExist__6utListFP10utListNode(void*, void*);
void fn_8000E590(int, int, int);
}

#define FIELD(T, p, off) (*(T*)((char*)(p) + (off)))
struct Bits8 { unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1; unsigned char b5 : 1; unsigned char b6 : 1; unsigned char b7 : 1; };

static inline void initA(char* n)
{
    FIELD(int, n, 0x8) = 0;
    FIELD(int, n, 0x0) = 0;
    FIELD(int, n, 0x4) = 0;
    addTail__6utListFP10utListNode(lbl_8049E550, n);
    FIELD(void*, n, 0x8) = lbl_8049E550;
    FIELD(void*, n, 0xC) = lbl_40_data_18348;
}

static inline void initB(char* n)
{
    FIELD(int, n, 0x8) = 0;
    FIELD(int, n, 0x0) = 0;
    FIELD(int, n, 0x4) = 0;
    addTail__6utListFP10utListNode(lbl_8049E550, n);
    FIELD(void*, n, 0x8) = lbl_8049E550;
    FIELD(void*, n, 0xC) = lbl_40_data_182F8;
    FIELD(int, n, 0x10) = 0;
    FIELD(unsigned char, n, 0x14) = 0;
}

static inline void initBlock(char* b)
{
    FIELD(int, b, 0x0) = 0;
    char* na = b + 4;
    initA(na);
    FIELD(void*, b, 0x30) = lbl_8045C4BC;
    FIELD(void*, b, 0x10) = lbl_8045C4BC + 8;
    char* nb = b + 0x14;
    initB(nb);
    FIELD(unsigned char, b, 0x2C) = 0;
    removeExist__6utListFP10utListNode(lbl_8049E550, nb);
    FIELD(int, b, 0x1C) = 0;
}

extern "C" void* fn_40_432C0(void* self, unsigned char* arg1, int arg2, int arg3, signed char arg4)
{
    int var_r6;
    if (arg3 == 0x2B) {
        var_r6 = arg3;
    } else {
        var_r6 = 0xFF;
    }
    fn_800FB408(self, lbl_40_data_17E04, *arg1, var_r6);
    FIELD(void*, self, 0x3C) = lbl_40_data_181C0;
    FIELD(int, self, 0x1AC) = arg2;
    FIELD(int, self, 0x1B0) = arg3;
    FIELD(int, self, 0x1B4) = 0;
    FIELD(int, self, 0x1B8) = 0;
    FIELD(int, self, 0x1BC) = 0;
    __construct_array((char*)self + 0x1348, (void*)fn_40_437D0, (void*)fn_40_436B8, 4, 0x33);
    FIELD(int, self, 0x1414) = 0;
    FIELD(int, self, 0x1418) = -1;
    FIELD(int, self, 0x141C) = -1;
    FIELD(unsigned char, self, 0x1420) = 0;
    FIELD(unsigned char, self, 0x1421) = 1;
    FIELD(unsigned char, self, 0x1422) = 0;
    FIELD(int, self, 0x1424) = 0;
    FIELD(int, self, 0x1428) = 0;
    FIELD(int, self, 0x142C) = 0;
    FIELD(int, self, 0x1430) = 0;
    FIELD(float, self, 0x1434) = lbl_40_rodata_B00;
    FIELD(float, self, 0x1438) = lbl_40_rodata_B00;
    FIELD(int, self, 0x143C) = 0x10;
    FIELD(unsigned char, self, 0x1440) = 0;
    FIELD(signed char, self, 0x1441) = arg4;
    FIELD(unsigned char, self, 0x1442) = 0;
    FIELD(unsigned char, self, 0x1443) = 0;
    FIELD(int, self, 0x1444) = 0;
    initBlock((char*)self + 0x1448);
    initBlock((char*)self + 0x147C);
    initBlock((char*)self + 0x14B0);
    initBlock((char*)self + 0x14E4);
    initB((char*)self + 0x1518);
    initB((char*)self + 0x1530);
    initB((char*)self + 0x1548);
    FIELD(int, self, 0x1560) = 0;
    FIELD(int, self, 0x1564) = 0;
    FIELD(int, self, 0x1568) = 0;
    FIELD(int, self, 0x156C) = 0;
    FIELD(int, self, 0x1570) = 0;
    FIELD(int, self, 0x1574) = 0;
    FIELD(int, self, 0x1578) = 0;
    FIELD(int, self, 0x157C) = 0;
    __construct_array((char*)self + 0x1580, (void*)fn_40_4384C, (void*)fn_40_438BC, 0xC0, 4);
    FIELD(int, self, 0x1880) = 0;
    FIELD(int, self, 0x1884) = 0;
    FIELD(int, self, 0x1888) = 0;
    FIELD(int, self, 0x188C) = 0;
    FIELD(int, self, 0x1890) = 0;
    FIELD(Bits8, self, 0x2C).b6 = 0;
    fn_8000E590(g_gfSceneRoot, 8, 1);
    FIELD(unsigned char, self, 0x42) = (unsigned char)(FIELD(unsigned char, self, 0x42) | 0x20);
    return self;
}
