#include <types.h>
#pragma force_active on

typedef unsigned char Byte;
typedef short s16;
typedef signed char s8;

class Source {
public:
    virtual void slot08() = 0;
    virtual void slot0C() = 0;
    virtual int slot10() = 0;
    virtual void slot14() = 0;
    virtual int slot18() = 0;
    virtual int slot1C() = 0;
};

class Resource {
public:
    virtual void slot08() = 0;
    virtual void slot0C() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual void slot1C() = 0;
    virtual void slot20() = 0;
    virtual int getId() = 0;
};

class Registry {
public:
    virtual void slot08() = 0;
    virtual void slot0C() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual void slot1C() = 0;
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void configure(void*, int) = 0;
    virtual void slot30() = 0;
    virtual void slot34() = 0;
    virtual void slot38() = 0;
    virtual void slot3C() = 0;
    virtual void slot40() = 0;
    virtual void slot44(int, void*) = 0;
    virtual void slot48() = 0;
    virtual void slot4C() = 0;
    virtual void slot50() = 0;
    virtual void slot54() = 0;
    virtual void slot58() = 0;
    virtual void slot5C() = 0;
    virtual void slot60() = 0;
    virtual void slot64() = 0;
    virtual void slot68() = 0;
    virtual void slot6C() = 0;
    virtual void slot70() = 0;
    virtual void slot74() = 0;
    virtual void registerEntries(void**, int) = 0;
};

extern "C" {
void* fn_113_14484(void*, s16);
void fn_113_157BC(void*, void*, void*);
void* fn_113_16E8C(void*, void*, void*);
void fn_113_227EC(void*, int, int);
void* fn_113_23A7C(void*, int, void*, int, int, int, Byte, int, int, void*, int, int, int);
void fn_113_9C84(void*, void*, void*, void*);
void fn_27_196C94(void*, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void fn_27_C7724(void*);
void fn_27_D3B18(void*, s16);
void fn_27_D3B38(void*, s16, s8);
void fn_27_D4680(void*, s16);
void fn_27_D46A0(void*, s16, s8);
void fn_27_D4DBC(void*, s16);
void fn_27_D4DDC(void*, s16, s8);
extern Byte lbl_113_data_7520[0xD];
extern Byte lbl_113_data_77FC[];
extern Byte lbl_113_data_7AB0[];
extern Byte lbl_113_data_7E18[];
extern Byte lbl_113_data_7FD0[];
extern Byte lbl_113_data_8090[];
extern Byte lbl_27_bss_8B4[];
extern Byte lbl_27_bss_DAC[];
extern Byte lbl_113_bss_1F4[];
extern Byte lbl_113_bss_204[];
extern Byte lbl_113_bss_214[];
extern Byte lbl_113_bss_224[];
extern Byte lbl_113_bss_234[];
extern Byte lbl_113_bss_25C[];
extern Byte lbl_113_bss_26C[];
extern Byte lbl_113_bss_27C[];
}

extern "C" void* fn_113_13F4C(Byte* self, int arg1, void* arg2, Byte* arg3) {
    Byte temp[0x44];
    Source* src = *(Source**)((Byte*)arg2 + 4);

    fn_113_23A7C(temp, 0x43, arg3, src->slot10(), src->slot18(), src->slot1C(), (Byte)*(int*)arg3, *(int*)(arg3 + 0x34), -1,
                 self + 0x3148, *(int*)(arg3 + 0x84), *(int*)(arg3 + 0x90), *(int*)(arg3 + 0x94));

    Byte* const& name = (Byte*)lbl_113_data_7520;
    fn_27_1D7EF0(self, name, *(int*)(temp + 4), *(int*)(temp + 8), arg1, arg2,
                 self + 0x938, 1);

    *(void**)(self + 0x3C) = lbl_113_data_7AB0;
    *(void**)(self + 0x40) = lbl_113_data_7AB0 + 0x64;
    *(void**)(self + 0x48) = lbl_113_data_7AB0 + 0x70;
    *(void**)(self + 0x54) = lbl_113_data_7AB0 + 0x84;
    *(void**)(self + 0x64) = lbl_113_data_7AB0 + 0xDC;
    *(void**)(self + 0x70) = lbl_113_data_7AB0 + 0xEC;
    *(void**)(self + 0x7C) = lbl_113_data_7AB0 + 0x100;
    *(void**)(self + 0x88) = lbl_113_data_7AB0 + 0x118;
    *(void**)(self + 0x90) = lbl_113_data_7AB0 + 0x124;

    Byte* r27 = self + 0xCC;
    fn_113_157BC(r27, self, temp);
    fn_113_16E8C(r27 + 0x2990, r27 + 0x86C, temp);
    fn_27_1D90FC(self);
    fn_113_14484(temp, -1);

    int t1 = ((Resource*)(*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x80) + 8))->getId();
    Byte* r27b = self + 0x3118;
    fn_27_D3B18(r27b, 6);
    *(void**)r27b = lbl_113_data_8090;
    fn_27_D3B38(r27b, (s16)t1, -1);

    int t2 = ((Resource*)(*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x80) + 8))->getId();
    Byte* r27c = self + 0x3124;
    fn_27_D4DBC(r27c, 0x11);
    *(void**)r27c = lbl_113_data_7E18;
    fn_27_D4DDC(r27c, (s16)t2, -1);

    int t3 = ((Resource*)(*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x80) + 8))->getId();
    Byte* r27d = self + 0x3130;
    fn_27_D4680(r27d, 8);
    *(void**)r27d = lbl_113_data_7FD0;
    fn_27_D46A0(r27d, (s16)t3, -1);

    *(void**)(self + 0x3C) = lbl_113_data_77FC;
    *(void**)(self + 0x40) = lbl_113_data_77FC + 0x64;
    *(void**)(self + 0x48) = lbl_113_data_77FC + 0x70;
    *(void**)(self + 0x54) = lbl_113_data_77FC + 0x84;
    *(void**)(self + 0x64) = lbl_113_data_77FC + 0xDC;
    *(void**)(self + 0x70) = lbl_113_data_77FC + 0xEC;
    *(void**)(self + 0x7C) = lbl_113_data_77FC + 0x100;
    *(void**)(self + 0x88) = lbl_113_data_77FC + 0x118;
    *(void**)(self + 0x90) = lbl_113_data_77FC + 0x124;
    *(void**)(self + 0x3118) = lbl_113_data_77FC + 0x26C;
    *(void**)(self + 0x3124) = lbl_113_data_77FC + 0x280;
    *(void**)(self + 0x3130) = lbl_113_data_77FC + 0x294;
    *(void**)(self + 0x313C) = arg3;
    *(int*)(self + 0x3140) = *(int*)(arg3 + 0x74);
    int t78 = *(int*)(arg3 + 0x78);
    *(int*)(self + 0x3144) = t78;
    fn_113_227EC(self + 0x3148, t78, *(int*)(arg3 + 0x7C));

    fn_27_C7724(self + 0x32B0);
    fn_113_9C84(self + 0x32C0, self + 0x32B0, lbl_27_bss_8B4, lbl_27_bss_8B4);
    fn_27_C7724(self + 0x32DC);
    fn_113_9C84(self + 0x32EC, self + 0x32DC, lbl_27_bss_8B4, lbl_27_bss_8B4);
    fn_27_C7724(self + 0x3308);
    fn_113_9C84(self + 0x3318, self + 0x3308, lbl_27_bss_8B4, lbl_27_bss_8B4);
    fn_27_196C94(self + 0x3334, *(int*)(arg3 + 0x80), 0x34);

    ((Registry*)*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x6C))->slot44(1, self + 0x32C0);
    ((Registry*)*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x6C))->slot44(2, self + 0x32EC);
    ((Registry*)*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x6C))->slot44(3, self + 0x3318);
    ((Registry*)*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x20))->configure(arg3 + 0x88, 0);

    void* tbl[52];
    tbl[0] = lbl_27_bss_DAC;
    tbl[1] = lbl_113_bss_224;
    tbl[2] = lbl_27_bss_DAC;
    tbl[3] = lbl_27_bss_DAC;
    tbl[4] = lbl_27_bss_DAC;
    tbl[5] = lbl_27_bss_DAC;
    tbl[6] = lbl_113_bss_25C;
    tbl[7] = lbl_27_bss_DAC;
    tbl[8] = lbl_113_bss_26C;
    tbl[9] = lbl_27_bss_DAC;
    tbl[10] = lbl_27_bss_DAC;
    tbl[11] = lbl_27_bss_DAC;
    tbl[12] = lbl_113_bss_214;
    tbl[13] = lbl_113_bss_214;
    tbl[14] = lbl_27_bss_DAC;
    tbl[15] = lbl_27_bss_DAC;
    tbl[16] = lbl_27_bss_DAC;
    tbl[17] = lbl_27_bss_DAC;
    tbl[18] = lbl_27_bss_DAC;
    tbl[19] = lbl_27_bss_DAC;
    tbl[20] = lbl_27_bss_DAC;
    tbl[21] = lbl_27_bss_DAC;
    tbl[22] = lbl_27_bss_DAC;
    tbl[23] = lbl_113_bss_204;
    tbl[24] = lbl_27_bss_DAC;
    tbl[25] = lbl_27_bss_DAC;
    tbl[26] = lbl_113_bss_1F4;
    tbl[27] = lbl_27_bss_DAC;
    tbl[28] = lbl_27_bss_DAC;
    tbl[29] = lbl_27_bss_DAC;
    tbl[30] = lbl_27_bss_DAC;
    tbl[31] = lbl_27_bss_DAC;
    tbl[32] = lbl_27_bss_DAC;
    tbl[33] = lbl_27_bss_DAC;
    tbl[34] = lbl_113_bss_234;
    tbl[35] = lbl_113_bss_234;
    tbl[36] = lbl_27_bss_DAC;
    tbl[37] = lbl_113_bss_234;
    tbl[38] = lbl_113_bss_234;
    tbl[39] = lbl_113_bss_234;
    tbl[40] = lbl_113_bss_234;
    tbl[41] = lbl_113_bss_234;
    tbl[42] = lbl_27_bss_DAC;
    tbl[43] = lbl_27_bss_DAC;
    tbl[44] = lbl_27_bss_DAC;
    tbl[45] = lbl_113_bss_27C;
    tbl[46] = lbl_27_bss_DAC;
    tbl[47] = lbl_27_bss_DAC;
    tbl[48] = lbl_27_bss_DAC;
    tbl[49] = lbl_27_bss_DAC;
    tbl[50] = lbl_27_bss_DAC;
    tbl[51] = lbl_27_bss_DAC;
    ((Registry*)*(Byte**)(*(Byte**)(*(Byte**)(self + 0x60) + 0xD8) + 0x70))->registerEntries(tbl, 0x34);

    fn_27_1D8FC8(self, 0);
    return self;
}
