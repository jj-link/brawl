#include <types.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern int lbl_805A0FA8;
extern char lbl_8048AA60[];

extern int fn_80335638(int level, const char *fmt, ...);
extern void fn_80386658(int arg0);
extern void **fn_8033AD60(int value, int count);
extern void fn_80374BC0(void *p);
extern int fn_80341E20(int idx, int count);
extern int fn_80343500(int a, int b, int c, int d, u32 *e, int f);
extern void fn_80348ACC(int arg0);
extern int fn_80349C88(void);
extern int fn_80349F28(int);

s32 fn_80347390(s32 arg0, s32 arg1)
{
    char *base = lbl_8048AA60;
    u32 sp8;
    u32 r9;
    u32 r0v;
    s32 *p;
    s32 n;
    s32 i;
    s32 off;
    s32 ok;
    s32 r;
    u8 idx;
    void **tmp;
    u64 t;

    idx = *(u8 *)(lbl_805A0FA8 + 0xD);
    if (idx < 0x1F) {
        *(s32 *)(lbl_805A0FA8 + (idx + 1) * 4 + 0x108) = 0;
    }
    *(u8 *)(lbl_805A0FA8 + 0x3E8) = 0xFF;
    if (*(s32 *)(lbl_805A0FA8 + 0x1B0) != 0) {
        fn_80386658(*(s32 *)(lbl_805A0FA8 + 0x1B0));
        *(s32 *)(lbl_805A0FA8 + 0x1B0) = 0;
    }
    *(u8 *)(lbl_805A0FA8 + 0x14) = *(u8 *)(lbl_805A0FA8 + 0xD);
    *(s32 *)(lbl_805A0FA8 + 0x21C) = 0;
    if ((s32)*(u8 *)(lbl_805A0FA8 + 0x17) == 2) {
        fn_80335638(4, base + 0x1A98);
        *(s8 *)(lbl_805A0FA8 + 0x1A) = 0;
        *(s32 *)(lbl_805A0FA8 + 0x34) = 0;
        *(s32 *)(lbl_805A0FA8 + 0x1B4) = 0x13;
        *(s32 *)(lbl_805A0FA8 + 0x1EC) = 0;
        *(u16 *)(lbl_805A0FA8 + 0x1C4) = 0;
        *(s32 *)(lbl_805A0FA8 + 0x224) = arg0;
        tmp = fn_8033AD60(*(s32 *)&arg0, *(u8 *)(lbl_805A0FA8 + 0xD) + 1);
        if (tmp != 0) {
            *(u8 *)(lbl_805A0FA8 + 0x1BC) = 2;
            fn_80374BC0(*tmp);
            *(u8 *)(lbl_805A0FA8 + 0x1BC) = 0;
        } else {
            p = (s32 *)lbl_805A0FA8;
            n = *(u8 *)((u8 *)p + 0xD) + 1;
            if (p != 0) {
                for (i = 0; i < n; i++) {
                    if (arg0 == p[0x42]) {
                        fn_80341E20(i, n);
                        break;
                    }
                    p++;
                }
            }
        }
        for (i = 1, off = 4; i <= *(u8 *)(lbl_805A0FA8 + 0xD); i++) {
            arg0 = *(s32 *)(lbl_805A0FA8 + off + 0x108);
            fn_80335638(0x80, base + 0x1AC8, 0, arg0);
            r9 = ((*(u32 *)(lbl_805A0FA8 + 0x224) >> 8) & 0xFF0000 & ~0xFF)
                | ((*(u32 *)(lbl_805A0FA8 + 0x224) >> 8) & 0xFF);
            r0v = r9 | ((((*(u32 *)(lbl_805A0FA8 + 0x224)) << 8) & 0xFF000000 & ~0xFF00) | (((*(u32 *)(lbl_805A0FA8 + 0x224)) << 8) & 0xFF00));
            sp8 = (r0v << 0x10) | (r0v >> 0x10);
            r = fn_80343500(0xD, arg0, 0, 0, &sp8, 1);
            if (*(u8 *)(lbl_805A0FA8 + 0x16) == 0) {
                r = fn_80349F28(r);
            } else {
                r = fn_80349C88();
            }
            if (r != 0) {
                ok = 0;
            } else {
                u32 *tp;
                t = OSGetTime();
                ok = 1;
                tp = (u32 *)lbl_805A0FA8;
                tp[0x81] = (u32)t;
                tp[0x80] = (u32)(t >> 32);
            }
            if (ok == 0) {
                return 0;
            }
            off += 4;
        }
        if (*(u8 *)(lbl_805A0FA8 + 0xD) == 0) {
            fn_80348ACC(arg1);
        }
    } else {
        fn_80335638(4, base + 0x1AEC);
    }
    return 1;
}
