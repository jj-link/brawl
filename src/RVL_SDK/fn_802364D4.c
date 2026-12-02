#pragma force_active on
#include <types.h>
#include <internal/mem.h>

extern char lbl_8047FE30[];
extern u8 lbl_805A0D30;
extern char lbl_80529AC8[];

void fn_80231A14(u32, void *, void *, s32);
void fn_802319E4(u32, void *);
void fn_80232034(u8 *, u8 *);
void fn_802322F4(u32, u8, u8 *);
void fn_80237E20(void);

static u8 fn_cbindex(s32 v) {
    u8 m;
    switch (v) {
    case 0:
        m = 0;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        m = v;
        break;
    case 14:
    case 15:
    default:
        m = 5;
        break;
    }
    return m;
}

void fn_802364D4(u8 *arg0, u8 *arg1) {
    u8 buf18[10];
    u8 buf10[8];
    u8 buf8[8];
    char *base;
    char *var5;
    u8 m2;

    base = lbl_8047FE30;
    if (lbl_805A0D30 >= 5) {
        switch (*(u16 *)(arg0 + 0x10)) {
        case 4: var5 = base + 0x16C; break;
        case 5: var5 = base + 0x180; break;
        case 6: var5 = base + 0x194; break;
        case 7: var5 = base + 0x1AC; break;
        case 8: var5 = base + 0x1C4; break;
        case 9: var5 = base + 0x1D8; break;
        case 2: var5 = base + 0x1F0; break;
        default: var5 = base + 0x200; break;
        }
        fn_80231A14(0x504, base + 0x210, var5, *(s32 *)(arg1 + 8));
    }

    switch (*(u16 *)(arg0 + 0x10)) {
    case 4:
    case 6:
    case 8:
        memset(buf18, 0, 10);
        buf18[1] = arg0[0x16];
        buf18[0] = fn_cbindex(*(s32 *)(arg1 + 8));
        ((void (*)(u16, void *))(*(void **)(lbl_80529AC8 + 0x224)))(*(u16 *)(arg0 + 0x10), buf18);
        *(u16 *)(arg0 + 0x10) = 0;
        break;
    case 5:
    case 7:
    case 9:
        buf8[1] = arg0[0x16];
        buf8[0] = fn_cbindex(*(s32 *)(arg1 + 8));
        ((void (*)(u16, void *))(*(void **)(lbl_80529AC8 + 0x224)))(*(u16 *)(arg0 + 0x10), buf8);
        *(u16 *)(arg0 + 0x10) = 0;
        break;
    case 2:
        m2 = 0;
        if (*(s32 *)(arg1 + 8) != 0) {
            m2 = 8;
        }
        buf10[6] = m2;
        buf10[7] = arg0[0x16];
        fn_80232034(buf10, arg0 + 8);
        ((void (*)(u16, void *, void *))(*(void **)(lbl_80529AC8 + 0x224)))(*(u16 *)(arg0 + 0x10), buf10, lbl_80529AC8);
        fn_80237E20();
        *(u16 *)(arg0 + 0x10) = 0;
        if (buf10[6] == 0) {
            arg0[0x1A] = 1;
        }
        break;
    default:
        if (lbl_805A0D30 >= 5) {
            fn_802319E4(0x504, base + 0x23C);
        }
        break;
    }
    fn_802322F4(0x17, arg0[0x15], arg0 + 8);
}