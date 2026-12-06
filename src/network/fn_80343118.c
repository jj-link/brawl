#include <types.h>
#pragma force_active on

extern void fn_80335638(s32, const char *, ...);
extern s16 fn_8033652C(s32);
extern s32 fn_80343500(s32, s32, u32, u16, u32 *, s32);
extern s32 fn_80349F28(void);
extern void fn_8034C99C(s32, s32, s32, void *);
extern void fn_8034C984(s32);
extern u16 fn_80374BE8(s32);
extern s32 fn_80374C10(s32);
extern s32 fn_803788C8(s32, s32, s32);
typedef void (*ProgressCallback)(s32);
typedef void (*CompletionCallback)(s32, s32, s32, void *);
extern s32 fn_8038633C(s32, s32, u8, ProgressCallback, CompletionCallback, void *);
extern u32 fn_80388958(s32);
extern s32 fn_80388960(s32);
extern s32 fn_80388970(s32);
extern s32 fn_803889A8(s32);
extern s16 fn_803889B0(s32);
extern void fn_803897C8(s32, s32, u16, s32);
extern u32 fn_803899C4(s32);
extern u32 fn_803A7AF4(void);
extern s32 fn_803A7FF0(void);
extern char lbl_8048AA60[];
extern int lbl_805A0FA8;

static inline s32 is_private(u32 v) {
    u32 cls = v >> 24;
    u32 sub = (v >> 16) & 0xff;
    if (cls == 0x0a) return 1;
    if (cls == 0xac && sub >= 0x10 && sub <= 0x1f) return 1;
    if (cls == 0xc0 && sub == 0xa8) return 1;
    return 0;
}

s32 fn_80343118(s32 arg0, s32 arg1, s32 arg2) {
    char *tbl;
    s32 base;
    s32 r30;
    s32 idx;
    s32 r28;
    s32 r27 = 0;
    s32 r25;
    s32 p;
    u32 pair[2];
    s32 m;
    s32 r3v;
    s32 doBlock30;
    u32 v;
    u32 cls;
    u32 sub;
    u32 t, a, c, t3;

    base = lbl_805A0FA8;
    tbl = lbl_8048AA60;
    idx = *(u8 *)(base + 0x14);
    if (arg0 == 0) {
        r30 = (*(u32 *)(base + 0x218) & 0xFFFF) | (*(u16 *)(base + 0x192) << 16);
        if (fn_80388970(arg2) != 0) {
            r25 = fn_803899C4(*(s32 *)(lbl_805A0FA8 + 0xF8));
            {
            u32 peer = fn_80388958(arg2);
            if (peer == (u32)r25) {
                fn_80335638(0x40, tbl + 0xE48, idx);
                p = lbl_805A0FA8;
                *(s32 *)(p + idx * 4 + 0x228) = fn_803889A8(arg2);
                p = lbl_805A0FA8;
                *(s16 *)(p + idx * 2 + 0x2A8) = fn_803889B0(arg2);
                r28 = 0;
            } else {
                fn_80335638(0x40, tbl + 0xE70, idx);
                r28 = 1;
            }
            }
        } else {
            fn_803A7FF0();
            v = fn_803A7AF4();
            m = is_private(v);
            if (m != 0) {
                fn_80335638(0x40, tbl + 0xE8C, idx);
                r28 = 1;
            } else {
                fn_80335638(0x40, tbl + 0xEC0, idx);
                p = lbl_805A0FA8;
                *(s32 *)(p + idx * 4 + 0x228) = fn_80388958(arg2);
                p = lbl_805A0FA8;
                *(s16 *)(p + idx * 2 + 0x2A8) = fn_80388960(arg2);
                r28 = 0;
            }
        }
        if (r28 != 0) {
            p = lbl_805A0FA8;
            *(s16 *)(p + 0x192) = fn_8033652C(0x10000);
            *(s32 *)(lbl_805A0FA8 + 0x1B0) = r30;
        } else {
            s32 savedbase;
            s32 savedport;
            pair[0] = fn_803A7FF0();
            t = fn_80374BE8(*(s32 *)(*(s32 *)(lbl_805A0FA8 + 4)));
            a = ((t >> 8) & 0xFF0000) | ((t >> 8) & 0xFF);
            c = a | (((t << 8) & 0xFF000000) | ((t << 8) & 0xFF00));
            pair[1] = (c >> 16) | (c << 16);
            savedbase = lbl_805A0FA8;
            savedport = fn_80388960(arg2);
            r3v = fn_80343500(6, *(s32 *)(savedbase + idx * 4 + 0x108), fn_80388958(arg2), (u16)savedport, pair, 2);
            *(u8 *)(lbl_805A0FA8 + 0x3E9) = 0;
            if (r3v != 0) {
                return 2;
            }
            *(s32 *)(lbl_805A0FA8 + 0x1B0) = 0;
        }
        *(u8 *)(lbl_805A0FA8 + 0x1A8) = 0;
        *(u8 *)(lbl_805A0FA8 + 0x1A9) = 0;
        p = lbl_805A0FA8;
        *(u16 *)(p + 0x1AA) = fn_80388960(arg2);
        p = lbl_805A0FA8;
        *(s32 *)(p + 0x1AC) = fn_80388958(arg2);
    } else {
        *(u8 *)(lbl_805A0FA8 + 0x1A8) = 1;
        r28 = 1;
        *(u8 *)(lbl_805A0FA8 + 0x1A9) = 0;
        *(u16 *)(lbl_805A0FA8 + 0x1AA) = 0;
        *(s32 *)(lbl_805A0FA8 + 0x1AC) = 0;
        *(s32 *)(lbl_805A0FA8 + 0x1B0) = arg1;
    }

    if (r28 != 0) {
        char *info;
        s32 state;
        state = lbl_805A0FA8;
        info = (char *)(state + 0x1A8);
        if (*(u8 *)info == 0) {
            fn_803897C8(*(s32 *)(state + 0xF8),
                        fn_803788C8(*(s32 *)(info + 4), 0, 0),
                        *(u16 *)(info + 2), *(s32 *)(info + 8));
            if (fn_80349F28() != 0) {
                r27 = 2;
            } else {
                fn_80335638(0x40, tbl + 0xEEC, *(s32 *)(info + 8));
                goto block30;
            }
        } else {
block30:
            {
                s32 attempt;

                for (attempt = 0; attempt < 1; ++attempt) {
            t3 = fn_80374C10(*(s32 *)(*(s32 *)(lbl_805A0FA8 + 4)));
            r27 = fn_8038633C(t3, *(s32 *)(info + 8), *(u8 *)info,
                              fn_8034C984, fn_8034C99C, info);
            if (r27 != 0 && r27 == 3) {
                fn_80335638(4, tbl + 0xF04);
            }
                }
            }
        }
    } else {
        s32 state = lbl_805A0FA8;
        t3 = fn_80374C10(*(s32 *)(*(s32 *)(state + 4)));
        fn_8034C99C(0, t3, 0, (void *)(state + 0x1A8));
        state = lbl_805A0FA8;
        *(s32 *)(state + 0x1A4) = 0;
        *(s32 *)(state + 0x1A0) = 0;
    }
done:
    return r27;
}
