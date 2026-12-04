#include <types.h>
#pragma force_active on

extern u8 lbl_804ED380[];
extern const char lbl_8040D5A8[];
extern const char lbl_8040D5B8[];
extern const char lbl_804F1520[];
extern s8 lbl_805A0BB8;
extern s8 lbl_805A0BCD;

s32 fn_8020A7F8(const char *, s32, s32, void *, void *);
s32 fn_8020A9B8(const char *, void *, void *);
s32 fn_8020ABC0(void *, const char *, s32, void *, void *);
s32 fn_8020B06C(const char *, s32, s32, void *, void *);
s32 fn_8020B668(const char *, void *, void *, void *);
s32 fn_8020BB4C(const char *, void *, s32, void *, void *);
s32 fn_8020BCA8(void *, void *, void *);
s32 fn_8020D6F0(const char *, void *, void *, void *);
void fn_801E187C(void *);

typedef void (*CbFunc)(s32);
#pragma opt_propagation off

static void finish(void)
{
    CbFunc cb;
    CbFunc cb2;
    u32 zero;
    u8 *p;
    p = lbl_804ED380;
    if (*(s32 *)(p + 0x188) != 0)
        lbl_805A0BCD = 1;
    cb = *(CbFunc *)(p + 0x184);
    if (cb != NULL) {
        zero = 0;
        *(u32 *)(p + 0x184) = zero;
        cb(*(s32 *)(p + 0x188));
        if (*(u32 *)p != zero)
            fn_801E187C(p);
    }
    lbl_805A0BB8 = (s8)*(s32 *)(p + 0x188);
}

static void finish2(void)
{
    u8 *p;
    CbFunc cb;
    u32 zero;
    p = lbl_804ED380;
    if (*(s32 *)(p + 0x188) != 0)
        lbl_805A0BCD = 1;
    cb = *(CbFunc *)(p + 0x184);
    if (cb != NULL) {
        zero = 0;
        *(u32 *)(p + 0x184) = zero;
        cb(*(s32 *)(p + 0x188));
        if (*(u32 *)p != zero)
            fn_801E187C(p);
    }
    lbl_805A0BB8 = (s8)*(s32 *)(p + 0x188);
}

void fn_8020F818(s32 arg0)
{
    u8 *base = lbl_804ED380;

    switch (base[0x158]) {
    case 0:
        if (arg0 == 0 && base[0x150] == 1) {
            base[0x158] = 1;
            if (fn_8020B668(lbl_8040D5B8, base + 0x150,
                            fn_8020F818, base + 0x94) == 0)
                return;
            goto error;
        }
        goto case1;

    case 1:
        if (arg0 == 0 && base[0x157] == 0x3F)
            goto case5;
case1:
        base[0x158] = 2;
        if (fn_8020A9B8(lbl_8040D5B8, fn_8020F818,
                        base + 0x94) == 0)
            return;
        goto error;

    case 2:
        base[0x158] = 3;
        if (fn_8020D6F0(lbl_8040D5A8, base + 0x150,
                        fn_8020F818, base + 0x94) == 0)
            return;
        goto error;

    case 3:
        if (arg0 == 0 && base[0x150] == 2)
            goto case4;
        goto case5b;

case5b:
        base[0x158] = 4;
        if (fn_8020B06C(lbl_8040D5A8, 0x3F, 0,
                        fn_8020F818, base + 0x94) == 0)
            return;
        goto error;

    case 4:
case4:
        base[0x158] = 5;
        if (fn_8020A7F8(lbl_8040D5B8, 0x3F, 0,
                        fn_8020F818, base + 0x94) == 0)
            return;
        goto error;

    case 5:
case5:
        base[0x158] = 6;
        if (fn_8020BB4C(lbl_8040D5B8, base + 8, 2,
                        fn_8020F818, base + 0x94) == 0)
            return;
        goto error;

    case 6:
        if (arg0 == 0) {
            base[0x159] = 1;
            base[0x158] = 7;
            if (fn_8020ABC0(base + 8, lbl_804F1520,
                            *(s32 *)(base + 0x18C),
                            fn_8020F818, base + 0x94) == 0)
                return;
        }
        goto error;

    case 7:
        if ((u32)arg0 != *(u32 *)(base + 0x18C))
            goto error;
        base[0x159] = 0;
        base[0x158] = 8;
        if (fn_8020BCA8(base + 8, fn_8020F818, base + 0x94) == 0)
            return;
        goto error;

    case 8:
        if (arg0 != 0)
            goto error;
    case 9:
        finish2();
        goto done;

    default:
        goto done;
    }

error:
    *(s32 *)(lbl_804ED380 + 0x188) = 2;
    if (lbl_804ED380[0x159] != 0) {
        lbl_804ED380[0x158] = 9;
        if (fn_8020BCA8(lbl_804ED380 + 8, fn_8020F818,
                        lbl_804ED380 + 0x94) == 0)
            return;
    }
    finish();

done:
    return;
}
