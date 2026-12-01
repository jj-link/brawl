#include <ft/ft_common_data_accesser.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_122_data_C78[];
extern char lbl_122_data_759C[];
extern char lbl_122_data_7644[];
extern char lbl_122_data_76C8[];
extern char lbl_122_data_7270[];
extern char lbl_122_data_73D4[];
extern char lbl_122_data_7464[];
extern char lbl_122_data_6E7C[];
extern char lbl_122_data_7044[];
extern char lbl_122_data_70D0[];
extern char lbl_122_data_69B8[];
extern char lbl_122_data_6BE8[];
extern char lbl_122_data_6C74[];
extern char lbl_122_data_643C[];
extern char lbl_122_data_66CC[];
extern char lbl_122_data_6754[];
extern char lbl_122_data_5DF4[];
extern char lbl_122_data_60E8[];
extern char lbl_122_data_6170[];
extern char lbl_122_data_56E4[];
extern char lbl_122_data_5A3C[];
extern char lbl_122_data_5AC4[];
extern char lbl_122_data_4F04[];
extern char lbl_122_data_52C4[];
extern char lbl_122_data_5350[];
extern char lbl_122_data_466C[];
extern char lbl_122_data_4A8C[];
extern char lbl_122_data_4B10[];
extern char lbl_122_data_3D08[];
extern char lbl_122_data_418C[];
extern char lbl_122_data_4214[];
extern char lbl_122_data_32E4[];
extern char lbl_122_data_37C8[];
extern char lbl_122_data_3850[];
extern char lbl_122_data_27E0[];
extern char lbl_122_data_2D30[];
extern char lbl_122_data_2DC0[];
extern char lbl_122_data_1C24[];
extern char lbl_122_data_21D4[];
extern char lbl_122_data_225C[];
extern char lbl_122_data_168C[];

void fn_27_1A5794(void*, int);
void fn_27_19F764(void*, int, int);
void* fn_122_C928(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void* fn_27_14803C(void*, int, void*);
void fn_27_3B48BC(void*, int, void*, void*);
void* fn_27_148028(void*, int, void*);
void fn_27_3B3280(void*, int, void*, void*);
void* fn_27_148014(void*, int, void*);
void fn_27_3B1050(void*, int, void*, void*);
void* fn_27_148000(void*, int, void*);
void fn_27_3B92A0(void*, int, void*, void*);
void* fn_27_147FEC(void*, int, void*);
void fn_27_3B6680(void*, int, void*, void*);
void* fn_27_147FC4(void*, int, void*);
void fn_122_206A4(void*, int, void*, void*);
void* fn_27_147FB0(void*, int, void*);
void fn_122_1921C(void*, int, void*, void*);
void* fn_27_147F9C(void*, int, void*);
void fn_122_15348(void*, int, void*, void*);
void* fn_27_147F88(void*, int, void*);
void fn_122_1B1A0(void*, int, void*, void*);
void* fn_27_147F74(void*, int, void*);
void fn_27_3AA6D8(void*, int, void*, void*);
void* fn_27_147F4C(void*, int, void*);
void fn_27_3AC30C(void*, int, void*, void*);
void* fn_27_147F38(void*, int, void*);
void fn_122_1D704(void*, int, void*, void*);
}

struct Pair {
    int a, b;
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

inline void* getData(void* fighter) {
    return *(void**)(*(char**)((char*)fighter + 0xd8) + 0xc0);
}

extern "C" void* fn_122_C2C0(void* arg0, void* arg1) {
    char* self;
    char* r28;
    char* r27;
    char* r24;
    char* sub;
    Locals l0, l1, l2, l3, l4, l5, l6, l7, l8, l9, l10, l11;
    Flags f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11;

    self = (char*)arg0;
    fn_27_1A5794(arg0, 0);
    fn_27_19F764(self + 0x28, 7, 0);
    r28 = self + 0xA4;
    *(void**)r28 = lbl_122_data_C78;
    *(void**)(r28 + 4) = lbl_122_data_C78 + 0x10;
    r27 = r28 + 8;
    *(void**)r27 = lbl_122_data_759C;
    *(void**)(r27 + 4) = lbl_122_data_7644;
    *(void**)(r27 + 8) = lbl_122_data_76C8;
    fn_122_C928(r27 + 0x10, arg1);
    fn_122_C928(r27 + 0x16DC, arg1);

    {
        *(void**)r27 = lbl_122_data_7270;
        char* sub = r27 + 0x2DA8;
        *(void**)sub = lbl_122_data_73D4;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_7464;
        f0.unused = false;
        f0.flag = false;
        l0.unusedPair.a = 0;
        int kind0 = l0.unusedPair.b = 0x2e;
        void* data0 = getData(arg1);
        l0.pair.a = l0.unusedPair.a;
        l0.pair.b = l0.unusedPair.b;
        l0.args.pair = &l0.pair;
        l0.args.data = data0;
        void* common0 = fn_27_14803C(&g_ftCommonDataAccesser, kind0, &f0.flag);
        fn_27_3B48BC(r24 + 4, 11, &l0.args, common0);
    }

    {
        *(void**)r27 = lbl_122_data_6E7C;
        char* sub = r27 + 0x4D58;
        *(void**)sub = lbl_122_data_7044;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_70D0;
        f1.unused = false;
        f1.flag = false;
        l1.unusedPair.a = 0;
        int kind1 = l1.unusedPair.b = 0x2e;
        void* data1 = getData(arg1);
        l1.pair.a = l1.unusedPair.a;
        l1.pair.b = l1.unusedPair.b;
        l1.args.pair = &l1.pair;
        l1.args.data = data1;
        void* common1 = fn_27_148028(&g_ftCommonDataAccesser, kind1, &f1.flag);
        fn_27_3B3280(r24 + 4, 10, &l1.args, common1);
    }

    {
        *(void**)r27 = lbl_122_data_69B8;
        char* sub = r27 + 0x6CA8;
        *(void**)sub = lbl_122_data_6BE8;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_6C74;
        f2.unused = false;
        f2.flag = false;
        l2.unusedPair.a = 0;
        int kind2 = l2.unusedPair.b = 0x2e;
        void* data2 = getData(arg1);
        l2.pair.a = l2.unusedPair.a;
        l2.pair.b = l2.unusedPair.b;
        l2.args.pair = &l2.pair;
        l2.args.data = data2;
        void* common2 = fn_27_148014(&g_ftCommonDataAccesser, kind2, &f2.flag);
        fn_27_3B1050(r24 + 4, 9, &l2.args, common2);
    }

    {
        *(void**)r27 = lbl_122_data_643C;
        char* sub = r27 + 0x8C78;
        *(void**)sub = lbl_122_data_66CC;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_6754;
        f3.unused = false;
        f3.flag = false;
        l3.unusedPair.a = 0;
        int kind3 = l3.unusedPair.b = 0x2e;
        void* data3 = getData(arg1);
        l3.pair.a = l3.unusedPair.a;
        l3.pair.b = l3.unusedPair.b;
        l3.args.pair = &l3.pair;
        l3.args.data = data3;
        void* common3 = fn_27_148000(&g_ftCommonDataAccesser, kind3, &f3.flag);
        fn_27_3B92A0(r24 + 4, 8, &l3.args, common3);
    }

    {
        *(void**)r27 = lbl_122_data_5DF4;
        char* sub = r27 + 0xABDC;
        *(void**)sub = lbl_122_data_60E8;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_6170;
        f4.unused = false;
        f4.flag = false;
        l4.unusedPair.a = 0;
        int kind4 = l4.unusedPair.b = 0x2e;
        void* data4 = getData(arg1);
        l4.pair.a = l4.unusedPair.a;
        l4.pair.b = l4.unusedPair.b;
        l4.args.pair = &l4.pair;
        l4.args.data = data4;
        void* common4 = fn_27_147FEC(&g_ftCommonDataAccesser, kind4, &f4.flag);
        fn_27_3B6680(r24 + 4, 7, &l4.args, common4);
    }

    {
        *(void**)r27 = lbl_122_data_56E4;
        char* sub = r27 + 0xCB10;
        *(void**)sub = lbl_122_data_5A3C;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_5AC4;
        f5.unused = false;
        f5.flag = false;
        l5.unusedPair.a = 0;
        int kind5 = l5.unusedPair.b = 0x2e;
        void* data5 = getData(arg1);
        l5.pair.a = l5.unusedPair.a;
        l5.pair.b = l5.unusedPair.b;
        l5.args.pair = &l5.pair;
        l5.args.data = data5;
        void* common5 = fn_27_147FC4(&g_ftCommonDataAccesser, kind5, &f5.flag);
        fn_122_206A4(r24 + 4, 6, &l5.args, common5);
    }

    {
        *(void**)r27 = lbl_122_data_4F04;
        char* sub = r27 + 0x132E0;
        *(void**)sub = lbl_122_data_52C4;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_5350;
        f6.unused = false;
        f6.flag = false;
        l6.unusedPair.a = 0;
        int kind6 = l6.unusedPair.b = 0x2e;
        void* data6 = getData(arg1);
        l6.pair.a = l6.unusedPair.a;
        l6.pair.b = l6.unusedPair.b;
        l6.args.pair = &l6.pair;
        l6.args.data = data6;
        void* common6 = fn_27_147FB0(&g_ftCommonDataAccesser, kind6, &f6.flag);
        fn_122_1921C(r24 + 4, 5, &l6.args, common6);
    }

    {
        *(void**)r27 = lbl_122_data_466C;
        char* sub = r27 + 0x14650;
        *(void**)sub = lbl_122_data_4A8C;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_4B10;
        f7.unused = false;
        f7.flag = false;
        l7.unusedPair.a = 0;
        int kind7 = l7.unusedPair.b = 0x2e;
        void* data7 = getData(arg1);
        l7.pair.a = l7.unusedPair.a;
        l7.pair.b = l7.unusedPair.b;
        l7.args.pair = &l7.pair;
        l7.args.data = data7;
        void* common7 = fn_27_147F9C(&g_ftCommonDataAccesser, kind7, &f7.flag);
        fn_122_15348(r24 + 4, 4, &l7.args, common7);
    }

    {
        *(void**)r27 = lbl_122_data_3D08;
        char* sub = r27 + 0x16A8C;
        *(void**)sub = lbl_122_data_418C;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_4214;
        f8.unused = false;
        f8.flag = false;
        l8.unusedPair.a = 0;
        int kind8 = l8.unusedPair.b = 0x2e;
        void* data8 = getData(arg1);
        l8.pair.a = l8.unusedPair.a;
        l8.pair.b = l8.unusedPair.b;
        l8.args.pair = &l8.pair;
        l8.args.data = data8;
        void* common8 = fn_27_147F88(&g_ftCommonDataAccesser, kind8, &f8.flag);
        fn_122_1B1A0(r24 + 4, 3, &l8.args, common8);
    }

    {
        *(void**)r27 = lbl_122_data_32E4;
        char* sub = r27 + 0x18CB8;
        *(void**)sub = lbl_122_data_37C8;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_3850;
        f9.unused = false;
        f9.flag = false;
        l9.unusedPair.a = 0;
        int kind9 = l9.unusedPair.b = 0x2e;
        void* data9 = getData(arg1);
        l9.pair.a = l9.unusedPair.a;
        l9.pair.b = l9.unusedPair.b;
        l9.args.pair = &l9.pair;
        l9.args.data = data9;
        void* common9 = fn_27_147F74(&g_ftCommonDataAccesser, kind9, &f9.flag);
        fn_27_3AA6D8(r24 + 4, 2, &l9.args, common9);
    }

    {
        *(void**)r27 = lbl_122_data_27E0;
        char* sub = r27 + 0x1A374;
        *(void**)sub = lbl_122_data_2D30;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_2DC0;
        f10.unused = false;
        f10.flag = false;
        l10.unusedPair.a = 0;
        int kind10 = l10.unusedPair.b = 0x2e;
        void* data10 = getData(arg1);
        l10.pair.a = l10.unusedPair.a;
        l10.pair.b = l10.unusedPair.b;
        l10.args.pair = &l10.pair;
        l10.args.data = data10;
        void* common10 = fn_27_147F4C(&g_ftCommonDataAccesser, kind10, &f10.flag);
        fn_27_3AC30C(r24 + 4, 1, &l10.args, common10);
    }

    {
        *(void**)r27 = lbl_122_data_1C24;
        char* sub = r27 + 0x22068;
        *(void**)sub = lbl_122_data_21D4;
        char* r24 = sub + 8;
        *(void**)r24 = lbl_122_data_225C;
        f11.unused = false;
        f11.flag = false;
        l11.unusedPair.a = 0;
        int kind11 = l11.unusedPair.b = 0x2e;
        void* data11 = getData(arg1);
        l11.pair.a = l11.unusedPair.a;
        l11.pair.b = l11.unusedPair.b;
        l11.args.pair = &l11.pair;
        l11.args.data = data11;
        void* common11 = fn_27_147F38(&g_ftCommonDataAccesser, kind11, &f11.flag);
        fn_122_1D704(r24 + 4, 0, &l11.args, common11);
    }

    *(void**)r27 = lbl_122_data_168C;
    *(char*)(r28 + 0x24900) = 0;
    fn_27_92F10(self + 0x249A8, arg1, arg0, r28, self + 0x28);
    return arg0;
}
