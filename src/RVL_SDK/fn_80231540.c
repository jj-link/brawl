#include <types.h>
#include <string.h>
#pragma force_active on

typedef struct {
    s32 unk0;
    u8 pad4[12];
    u8 unk10;
    u8 pad11[11];
    u8 unk1C, unk1D;
    u8 pad1E[11];
    u8 unk29;
    u8 pad2A[10];
    u16 unk34;
    u8 pad36[2];
    u8 unk38;
    u8 pad39[11];
    u16 unk44;
    u8 pad46[2];
    u8 unk48;
} State;

extern State lbl_80525F60;
extern void fn_8023105C(void), fn_80231148(void);
extern u8 *fn_8022EFF8(u32);
extern s32 fn_802298D4(s32, s32, s32, s32, s32, s32, s32,
                       void (*)(void), void *);
extern s32 fn_802292BC(s32, u8, s32, s32, void (*)(void), void *);
extern void fn_8022F0E0(void *), fn_8022F500(void *, void *);
extern void fn_80230508(void), fn_8023052C(void);

u16 fn_80231540(s32 arg0, void *arg1, s32 arg2)
{
    s32 res;
    s32 base2;
    u8 *p2;
    s32 base0;
    u8 *p0;

    res = 0;
    if (lbl_80525F60.unk29 != 2)
        return 0;

    switch (arg0) {
    case 0:
        p0 = fn_8022EFF8(lbl_80525F60.unk1C);
        if (p0 == NULL)
            return 0;

        *(s16 *)(p0 + 2) = arg2;
        base0 = ((s32)(p0 + 0x27)) & ~31;
        *(s16 *)(p0 + 4) = base0 - (s32)(p0 + 8);
        memcpy((void *)base0, arg1, arg2);

        if (lbl_80525F60.unk48 < 5 && lbl_80525F60.unk44 == 0) {
            res = fn_802298D4(lbl_80525F60.unk0, 0x20, 0, 0, 0,
                              arg2, base0, fn_8023105C, p0);
        } else {
            fn_8022F500((char *)&lbl_80525F60 + 0x3c, p0);
            return 0;
        }

        if (res) {
            fn_8022F0E0(p0);
        } else {
            fn_8023052C();
            lbl_80525F60.unk48++;
            fn_80230508();
        }
        break;

    case 1:
        break;

    case 2:
        p2 = fn_8022EFF8(lbl_80525F60.unk1D);
        if (p2 == NULL)
            return 0;

        *(s16 *)(p2 + 2) = arg2;
        base2 = ((s32)(p2 + 0x27)) & ~31;
        *(s16 *)(p2 + 4) = base2 - (s32)(p2 + 8);
        memcpy((void *)base2, arg1, arg2);

        if (lbl_80525F60.unk38 < 5 && lbl_80525F60.unk34 == 0) {
            res = fn_802292BC(lbl_80525F60.unk0, lbl_80525F60.unk10,
                              arg2, base2, fn_80231148, p2);
        } else {
            fn_8022F500((char *)&lbl_80525F60 + 0x2c, p2);
            return 0;
        }

        if (res) {
            fn_8022F0E0(p2);
        } else {
            fn_8023052C();
            lbl_80525F60.unk38++;
            fn_80230508();
        }
        break;

    case 3:
        break;
    }

    return res;
}
