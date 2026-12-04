#include <internal/mem.h>
#include <types.h>

typedef unsigned char bool;
typedef struct OSModuleHeader OSModuleHeader;

#define IPCCltInit fn_80211F28
#define IUSB_OpenLib fn_80228988
#define IUSB_OpenDeviceIds fn_80228C30
#include <revolution/USB/usb.h>
#pragma force_active on
#undef IUSB_OpenDeviceIds
#undef IUSB_OpenLib
#undef IPCCltInit

typedef struct State {
    IPCResult unk0;
    unsigned char pad4[0xC];
    unsigned char unk10;
    unsigned char unk11;
    unsigned char unk12;
    unsigned char unk13;
    int unk14;
    int unk18;
    unsigned char unk1C;
    unsigned char unk1D;
    unsigned char pad1E[6];
    void *unk24;
    unsigned char unk28;
    unsigned char unk29;
    unsigned char pad2A[2];
    unsigned char unk2C[0xC];
    unsigned char unk38;
    unsigned char pad39[3];
    unsigned char unk3C[0xC];
    unsigned char unk48;
    unsigned char pad49[0x17];
} State;

extern State lbl_80525F60;
extern int lbl_8059ED98;
extern int lbl_8059ED9C;
extern char lbl_8059EDA0[4];
extern char lbl_8059EDA4[4];
extern unsigned char lbl_805A0D01;
extern int lbl_805A0D04;
extern unsigned int lbl_805A0D08;
extern unsigned char lbl_805A0D0C;
extern int lbl_805A0D10;
extern int lbl_805A0D14;

void fn_8022EE44(void *);
u8 fn_8022F914(u32, s32, u32, void *);
void fn_80230508(void);
void fn_8023052C(void);

#define OPEN_ARGS int a, int b, IPCResult *out, int r
#define OPEN_VALUES lbl_80525F60.unk14, lbl_80525F60.unk18, &lbl_80525F60.unk0, r
static inline int openDevice(OPEN_ARGS) {
        if (lbl_805A0D08 == 1) {
            if (lbl_805A0D04 == 0) {
                r = fn_80228C30(lbl_8059EDA0, a, b, out);
            } else if (lbl_805A0D04 == 1U) {
                r = fn_80228C30(lbl_8059EDA4, a, b, out);
            }
        } else {
            r = fn_80228C30(lbl_8059EDA4, a, b, out);
        }
    return r;
}

void fn_80231228(void *arg0) {
    int r;
    int b;
    int a;

    memset(&lbl_80525F60, 0, 0x4C);
    fn_8023052C();
    r = (int)&lbl_80525F60;
    lbl_80525F60.unk29 = 5;
    fn_80230508();
    if (lbl_805A0D01 == 0) {
        lbl_80525F60.unk28 = 0;
        lbl_805A0D01 = 1;
    }
    if (fn_80211F28() == 0 && fn_80228988() == 0) {
        lbl_80525F60.unk24 = arg0;
        if (lbl_805A0D0C == 1) {
            lbl_80525F60.unk14 = lbl_805A0D10;
            lbl_80525F60.unk18 = lbl_805A0D14;
        } else {
            lbl_80525F60.unk14 = 0x57E;
            lbl_80525F60.unk18 = 0x305;
        }
        lbl_80525F60.unk10 = 0;
        lbl_80525F60.unk11 = 0;
        lbl_80525F60.unk12 = 0;
        lbl_80525F60.unk13 = 0;
        r = openDevice(OPEN_VALUES);
        if (r >= 0) {
            lbl_8059ED9C = r;
        }
        if (r >= 0) {
            lbl_80525F60.unk10 = 2;
            lbl_80525F60.unk11 = 0x82;
            lbl_80525F60.unk12 = 0x81;
            lbl_80525F60.unk13 = 0;
            fn_8022EE44(&lbl_80525F60.unk2C);
            lbl_80525F60.unk38 = 0;
            fn_8022EE44(&lbl_80525F60.unk3C);
            lbl_80525F60.unk48 = 0;
            lbl_80525F60.unk1C = fn_8022F914(0x294, 0x2D, 1, 0);
            lbl_80525F60.unk1D = fn_8022F914(0x708, 0x1E, 1, 0);
            if (lbl_80525F60.unk1C == 0xFF || lbl_80525F60.unk1D == 0xFF) {
                return;
            }
            fn_8023052C();
            lbl_80525F60.unk29 = 4;
            fn_80230508();
            lbl_8059ED98 = 1;
        }
    }
}
