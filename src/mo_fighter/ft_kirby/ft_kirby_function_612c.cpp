#include <ft/ft_common_data_accesser.h>
#pragma force_active on

struct FnPair {
    int a;
    int b;
};

struct FnArg {
    FnPair* p;
    void* v;
};

struct FnGroup {
    FnPair x;
    FnPair y;
    FnArg o;
};

extern "C" {
extern char lbl_96_data_B0C[];
extern char lbl_96_data_58F8[];
extern char lbl_96_data_599C[];
extern char lbl_96_data_5A20[];
extern char lbl_96_data_55F4[];
extern char lbl_96_data_5748[];
extern char lbl_96_data_57CC[];
extern char lbl_96_data_5234[];
extern char lbl_96_data_53E8[];
extern char lbl_96_data_546C[];
extern char lbl_96_data_4DB4[];
extern char lbl_96_data_4FC8[];
extern char lbl_96_data_504C[];
extern char lbl_96_data_4878[];
extern char lbl_96_data_4AE8[];
extern char lbl_96_data_4B6C[];
extern char lbl_96_data_426C[];
extern char lbl_96_data_4544[];
extern char lbl_96_data_45CC[];
extern char lbl_96_data_3B9C[];
extern char lbl_96_data_3ED4[];
extern char lbl_96_data_3F5C[];
extern char lbl_96_data_3408[];
extern char lbl_96_data_37A4[];
extern char lbl_96_data_382C[];
extern char lbl_96_data_2B9C[];
extern char lbl_96_data_2FA0[];
extern char lbl_96_data_302C[];
extern char lbl_96_data_2260[];
extern char lbl_96_data_26CC[];
extern char lbl_96_data_2758[];
extern char lbl_96_data_1860[];
extern char lbl_96_data_1D30[];
extern char lbl_96_data_1DB8[];
extern char lbl_96_data_13A8[];

void fn_27_1A4F74(void* self, int flag);
void fn_27_19EC3C(void* self, int value, int flag);
void* fn_27_149B58(void* accesser, int kind, signed char* out);
void* fn_27_147C74(void* accesser, int kind, signed char* out);
void* fn_27_147C60(void* accesser, int kind, signed char* out);
void* fn_27_147C4C(void* accesser, int kind, signed char* out);
void* fn_27_147C24(void* accesser, int kind, signed char* out);
void* fn_27_147C10(void* accesser, int kind, signed char* out);
void* fn_27_147BFC(void* accesser, int kind, signed char* out);
void fn_27_1DF5F8(void* self, int count, void* args, void* common, int flag);
void fn_96_2DAA4(void* self, int count, void* args, void* common);
void fn_96_2AF4C(void* self, int count, void* args, void* common);
void fn_96_28FC8(void* self, int count, void* args, void* common);
void fn_96_25EC4(void* self, int count, void* args, void* common);
void fn_96_217F0(void* self, int count, void* args, void* common);
void fn_96_24438(void* self, int count, void* args, void* common);
void fn_27_92F10(void* a, void* accesser, void* self, void* b, void* c);
}

inline void makeSimple(char* p, char* fighter, char* table, int index, signed char* flags, FnGroup& grp) {
    flags[0] = 0;
    flags[1] = 0;
    grp.x.a = 0;
    int kind = grp.x.b = 5;
    void* v = *(void**)(*(char**)(fighter + 0xD8) + 0xC0);
    grp.y.a = grp.x.a;
    grp.y.b = grp.x.b;
    grp.o.p = &grp.y;
    grp.o.v = v;
    void* common = fn_27_149B58(&g_ftCommonDataAccesser, kind, &flags[1]);
    fn_27_1DF5F8(p + 4, index, &grp.o, common, 0);
}
extern "C" void* fn_96_612C(void* storage, void* accesser) {
    signed char flags[22];
    FnGroup grp[11];
    char* r28;
    char* r27;
    char* arg1;
    char* self;
    char* r24;
    void* v;
    void* common;

    self = (char*)storage;
    arg1 = (char*)accesser;

    fn_27_1A4F74(self, 0);
    fn_27_19EC3C(self + 0x3C, 0xC, 0);
    r28 = self + 0x108;
    *(void**)(self + 0x108) = lbl_96_data_B0C;
    *(void**)(self + 0x10C) = lbl_96_data_B0C + 0x10;
    r27 = r28 + 8;
    *(void**)r27 = lbl_96_data_58F8;
    char* sub = r27 + 4;
    *(void**)sub = lbl_96_data_599C;
    r24 = sub + 8;
    *(void**)(self + 0x11C) = lbl_96_data_5A20;
    makeSimple(r24, arg1, lbl_96_data_5A20, 10, &flags[20], grp[10]);

    *(void**)r27 = lbl_96_data_55F4;
    sub = r27 + 0x16D8;
    *(void**)sub = lbl_96_data_5748;
    r24 = sub + 8;
    *(void**)r24 = lbl_96_data_57CC;

    flags[18] = 0;
    flags[19] = 0;
    grp[9].x.a = 0;
    int kind9 = grp[9].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[9].y.a = grp[9].x.a;
    grp[9].y.b = grp[9].x.b;
    grp[9].o.p = &grp[9].y;
    grp[9].o.v = v;
    common = fn_27_149B58(&g_ftCommonDataAccesser, kind9, &flags[19]);
    fn_27_1DF5F8(r24 + 4, 9, &grp[9].o, common, 0);

    *(void**)r27 = lbl_96_data_5234;
    sub = r27 + 0x2DAC;
    *(void**)sub = lbl_96_data_53E8;
    r24 = sub + 8;
    *(void**)r24 = lbl_96_data_546C;

    flags[16] = 0;
    flags[17] = 0;
    grp[8].x.a = 0;
    int kind8 = grp[8].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[8].y.a = grp[8].x.a;
    grp[8].y.b = grp[8].x.b;
    grp[8].o.p = &grp[8].y;
    grp[8].o.v = v;
    common = fn_27_149B58(&g_ftCommonDataAccesser, kind8, &flags[17]);
    fn_27_1DF5F8(r24 + 4, 8, &grp[8].o, common, 0);

    *(void**)r27 = lbl_96_data_4DB4;
    sub = r27 + 0x4480;
    *(void**)sub = lbl_96_data_4FC8;
    r24 = sub + 8;
    *(void**)r24 = lbl_96_data_504C;

    flags[14] = 0;
    flags[15] = 0;
    grp[7].x.a = 0;
    int kind7 = grp[7].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[7].y.a = grp[7].x.a;
    grp[7].y.b = grp[7].x.b;
    grp[7].o.p = &grp[7].y;
    grp[7].o.v = v;
    common = fn_27_149B58(&g_ftCommonDataAccesser, kind7, &flags[15]);
    fn_27_1DF5F8(r24 + 4, 7, &grp[7].o, common, 0);

    *(void**)r27 = lbl_96_data_4878;
    sub = r27 + 0x5B54;
    *(void**)sub = lbl_96_data_4AE8;
    r24 = sub + 8;
    *(void**)r24 = lbl_96_data_4B6C;

    flags[12] = 0;
    flags[13] = 0;
    grp[6].x.a = 0;
    int kind6 = grp[6].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[6].y.a = grp[6].x.a;
    grp[6].y.b = grp[6].x.b;
    grp[6].o.p = &grp[6].y;
    grp[6].o.v = v;
    common = fn_27_149B58(&g_ftCommonDataAccesser, kind6, &flags[13]);
    fn_27_1DF5F8(r24 + 4, 6, &grp[6].o, common, 0);

    *(void**)r27 = lbl_96_data_426C;
    sub = r27 + 0x7228;
    *(void**)sub = lbl_96_data_4544;
    r24 = sub + 8;
    *(void**)r24 = lbl_96_data_45CC;

    flags[10] = 0;
    flags[11] = 0;
    grp[5].x.a = 0;
    int kind5 = grp[5].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[5].y.a = grp[5].x.a;
    grp[5].y.b = grp[5].x.b;
    grp[5].o.p = &grp[5].y;
    grp[5].o.v = v;
    common = fn_27_147C74(&g_ftCommonDataAccesser, kind5, &flags[11]);
    fn_96_2DAA4(r24 + 4, 5, &grp[5].o, common);

    *(void**)r27 = lbl_96_data_3B9C;
    r24 = r27 + 0x10000;
    *(void**)(r24 - 0x71EC) = lbl_96_data_3ED4;
    *(void**)(r24 - 0x71E4) = lbl_96_data_3F5C;

    flags[8] = 0;
    flags[9] = 0;
    grp[4].x.a = 0;
    int kind4 = grp[4].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[4].y.a = grp[4].x.a;
    grp[4].y.b = grp[4].x.b;
    grp[4].o.p = &grp[4].y;
    grp[4].o.v = v;
    common = fn_27_147C60(&g_ftCommonDataAccesser, kind4, &flags[9]);
    fn_96_2AF4C(r24 - 0x71E0, 4, &grp[4].o, common);

    *(void**)r27 = lbl_96_data_3408;
    *(void**)(r24 - 0x5168) = lbl_96_data_37A4;
    *(void**)(r24 - 0x5160) = lbl_96_data_382C;

    flags[6] = 0;
    flags[7] = 0;
    grp[3].x.a = 0;
    int kind3 = grp[3].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[3].y.a = grp[3].x.a;
    grp[3].y.b = grp[3].x.b;
    grp[3].o.p = &grp[3].y;
    grp[3].o.v = v;
    common = fn_27_147C4C(&g_ftCommonDataAccesser, kind3, &flags[7]);
    fn_96_28FC8(r24 - 0x515C, 3, &grp[3].o, common);

    *(void**)r27 = lbl_96_data_2B9C;
    *(void**)(r24 - 0x3060) = lbl_96_data_2FA0;
    *(void**)(r24 - 0x3058) = lbl_96_data_302C;

    flags[4] = 0;
    flags[5] = 0;
    grp[2].x.a = 0;
    int kind2 = grp[2].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[2].y.a = grp[2].x.a;
    grp[2].y.b = grp[2].x.b;
    grp[2].o.p = &grp[2].y;
    grp[2].o.v = v;
    common = fn_27_147C24(&g_ftCommonDataAccesser, kind2, &flags[5]);
    fn_96_25EC4(r24 - 0x3054, 2, &grp[2].o, common);

    *(void**)r27 = lbl_96_data_2260;
    *(void**)(r24 - 0x107C) = lbl_96_data_26CC;
    *(void**)(r24 - 0x1074) = lbl_96_data_2758;

    flags[2] = 0;
    flags[3] = 0;
    grp[1].x.a = 0;
    int kind1 = grp[1].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[1].y.a = grp[1].x.a;
    grp[1].y.b = grp[1].x.b;
    grp[1].o.p = &grp[1].y;
    grp[1].o.v = v;
    common = fn_27_147C10(&g_ftCommonDataAccesser, kind1, &flags[3]);
    fn_96_217F0(r24 - 0x1070, 1, &grp[1].o, common);

    *(void**)r27 = lbl_96_data_1860;
    *(void**)(r24 + 0xF6C) = lbl_96_data_1D30;
    *(void**)(r24 + 0xF74) = lbl_96_data_1DB8;

    flags[0] = 0;
    flags[1] = 0;
    grp[0].x.a = 0;
    int kind0 = grp[0].x.b = 5;
    v = *(void**)(*(char**)(arg1 + 0xD8) + 0xC0);
    grp[0].y.a = grp[0].x.a;
    grp[0].y.b = grp[0].x.b;
    grp[0].o.p = &grp[0].y;
    grp[0].o.v = v;
    common = fn_27_147BFC(&g_ftCommonDataAccesser, kind0, &flags[1]);
    fn_96_24438(r24 + 0xF78, 0, &grp[0].o, common);

    *(void**)r27 = lbl_96_data_13A8;
    *(signed char*)(r28 + 0x12828) = 0;
    fn_27_92F10(self + 0x12934, arg1, self, r28, self + 0x3C);
    return self;
}
