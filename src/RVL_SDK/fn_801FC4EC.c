#include <types.h>
#pragma force_active on

#pragma optimization_level 2
#pragma opt_propagation off

typedef struct { u8 a, b, c, d; } Bytes4;
extern s32 fn_801DE374(void);
extern void fn_801D5300(void *);
extern void fn_801DB7E8(void *, void *, s32);
extern void fn_801DC318(s32);
extern void fn_801FC3A0(void);
extern void fn_801FD7F8(void *, s32, u32, void (*)(s32));
extern void fn_801FDC88(void (*)(s32));
extern void fn_801FE10C(void *, u32, u32, void (*)(s32));
extern s32 fn_801FEA38(void);
extern u8 fn_8020FC24(void);
extern void fn_801FC4DC(s32);
extern u8 lbl_804E4680[];
extern s32 lbl_8040D440[];
extern s32 lbl_8059EAF0;
extern u8 lbl_8059EAF4, lbl_8059EAF5, lbl_8059EAF6, lbl_8059EAF7;
extern s32 lbl_805A09B0;

static inline void show_message(void) {
    Bytes4 src;
    Bytes4 dst;
    s32 *tbl;
    s32 black = 0;
    s32 sp8;
    s32 var_r5;
    src.a = lbl_8059EAF4;
    src.b = lbl_8059EAF5;
    src.c = lbl_8059EAF6;
    src.d = lbl_8059EAF7;
    if (fn_8020FC24() == 0) fn_801DC318(1); else fn_801DC318(0);
    tbl = lbl_8040D440;
    if (fn_8020FC24() > 6) var_r5 = tbl[1];
    else var_r5 = tbl[fn_8020FC24()];
    fn_801DB7E8((dst = src, &dst), (sp8 = black, &sp8), var_r5);
}

s32 fn_801FC4EC(void) {
    u8 sp18[8];
    u32 var_r30;
    s32 t;

    var_r30 = 0x460A0000;
    if (fn_801DE374() == 0x08000000) return 1;
    fn_801D5300(sp18);
    {
        u32 day = sp18[1];
        if (day < 0x1E || day >= 0xFE) return 1;
    }
    if (*(u8 *)0x8000319C == 0x81) var_r30 = 0x7ED40000;
    lbl_8059EAF0 = 0;
    fn_801FD7F8(lbl_804E4680, 0x20, var_r30, fn_801FC4DC);
    while (lbl_8059EAF0 == 0) {}
    switch (lbl_805A09B0) {
    case 2:
        lbl_8059EAF0 = 0;
        fn_801FDC88(fn_801FC4DC);
        while (lbl_8059EAF0 == 0) {}
        fn_801FEA38();
        switch (lbl_805A09B0) {
        case 1: goto L5D4;
        default: goto L754;
        }
L5D4:
        if (fn_801FEA38() & 0xFF000000) goto L74C;
        switch (fn_801FEA38() & 0xFFFFFF) {
        case 0x52100: goto L5FC;
        default: goto L6BC;
        }
L5FC:
        lbl_8059EAF0 = 0;
        fn_801FE10C(lbl_804E4680, 0x40000, 0, fn_801FC4DC);
        while (lbl_8059EAF0 == 0) {}
        switch (lbl_805A09B0) {
        case 2:
            lbl_8059EAF0 = 0;
            fn_801FDC88(fn_801FC4DC);
            while (lbl_8059EAF0 == 0) {}
            fn_801FEA38();
            switch (lbl_805A09B0) {
            case 1: goto L67C;
            default: goto L754;
            }
L67C:
            if (fn_801FEA38() & 0xFF000000) goto L74C;
            t = fn_801FEA38() & 0xFFFFFF;
            switch (t) {
            case 0x53100:
            case 0x52000: return 1;
            default: goto L6BC;
            }
        case 1: goto L6BC;
        default: goto L754;
        }
    case 1: goto L6BC;
    default: goto L754;
    }
L6BC:
    show_message();
    return 0;
L74C:
    return 0;
L754:
    fn_801FC3A0();
    return 0;
}
