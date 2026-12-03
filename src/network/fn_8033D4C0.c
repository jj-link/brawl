#include <types.h>
#include <string.h>
#include <stdio.h>
#include <revolution/OS/OSTime.h>

#pragma force_active on

extern int lbl_805A0FA8;
extern int lbl_8059F0B0;
extern char lbl_8059F0C4[3], lbl_8059F0C8[4], lbl_8059F0CC[4], lbl_8059F0D0[4];
extern char lbl_8059F0D4[2], lbl_8059F0D8[2], lbl_8059F0DC[4], lbl_8059F0E0[4];
extern char lbl_8048ABE8[];

extern void fn_8034296C(int, int, int, int);
extern void fn_8034AA48(void);
extern int fn_803894EC(int, int, int, int, int, int, int, void *, int);
extern int fn_803362EC(const char *, const char *, char *, signed char);
extern int fn_80336344(const char *, const char *, char *, signed char);
extern void fn_80337350(int, char *, int);
extern int fn_80349C88(void);
extern int fn_8033CD90(int);
extern void fn_80379148(int);
extern int fn_8033652C(int);
extern void fn_80335638(int, const char *, ...);
extern s64 fn_803F1470(s64, s64);

static inline int get_level(int elapsed) {
    int level = lbl_8059F0B0;
    if (level != -1) {
        return level;
    }
    level = (elapsed + 4999) / 5000;
    if (level > 10) {
        level = 10;
    }
    return level;
}

void fn_8033D4C0(int arg0, int arg1, int arg2, int arg3, int arg4,
                 int arg5, void *arg6, int arg7) {
    char buf[44];
    char num[12];
    int p;
    int level;
    int elapsed;
    unsigned int result;

    fn_8034296C(2, arg0, arg1, arg2);
    *(int *)(lbl_805A0FA8 + 0x488) = arg3;
    *(int *)(lbl_805A0FA8 + 0x48C) = arg4;
    *(int *)(lbl_805A0FA8 + 0x4C8) = arg5;
    if (arg6 != 0) {
        memcpy((void *)(lbl_805A0FA8 + 0x4CC), arg6, 4);
    } else {
        memset((void *)(lbl_805A0FA8 + 0x4CC), 0, 4);
    }
    *(int *)(lbl_805A0FA8 + 0x554) = arg7;
    memcpy((void *)(lbl_805A0FA8 + 0x4D4),
           (void *)(lbl_805A0FA8 + 0x4CC), 4);
    *(int *)(lbl_805A0FA8 + 0x108) = *(int *)(lbl_805A0FA8 + 0x218);
    *(int *)(lbl_805A0FA8 + 0x308) = 1;
    *(unsigned char *)(lbl_805A0FA8 + 0xE) = 0;
    *(int *)(lbl_805A0FA8 + 0x1B4) = 15;

    snprintf(num, 12, lbl_8059F0C4,
             *(unsigned char *)(lbl_805A0FA8 + 0x19) + 1);
    fn_803362EC(lbl_8059F0C8, num, buf, 0x2F);
    snprintf(num, 12, lbl_8059F0C4,
             *(unsigned char *)(lbl_805A0FA8 + 0xD) + 1);
    fn_80336344(lbl_8059F0CC, num, buf, 0x2F);
    fn_80336344(lbl_8059F0D0,
                *(unsigned char *)(lbl_805A0FA8 + 0x1BA)
                    ? lbl_8059F0D4
                    : lbl_8059F0D8,
                buf, 0x2F);
    snprintf(num, 12, lbl_8059F0C4, 11);
    fn_80336344(lbl_8059F0DC, num, buf, 0x2F);

    elapsed = (int)fn_803F1470(*(s64 *)(lbl_805A0FA8 + 0x4C0),
                               (u32)(OS_TIME_SPEED / 1000));
    level = get_level(elapsed);
    snprintf(num, 12, lbl_8059F0C4, level);
    fn_80336344(lbl_8059F0E0, num, buf, 0x2F);
    fn_80337350(6, buf, 0);

    if (fn_80349C88() == 0) {
        *(unsigned char *)(lbl_805A0FA8 + 0x17) = 2;
        if (*(int *)(lbl_805A0FA8 + 0x10) == 0) {
            fn_8033CD90(*(int *)(lbl_805A0FA8 + 0x218));
        }

        p = lbl_805A0FA8;
        result = *(int *)(p + 0x218) + fn_8033652C(10000000) + 100000000;
        fn_80335638(0x200001, lbl_8048ABE8, result);
        *(int *)(lbl_805A0FA8 + 0x4A0) = result;

        p = lbl_805A0FA8;
        if (*(int *)(p + 0xF8) == 0) {
            int tmp = *(int *)(p + 0x30C);
            *(int *)(p + 0xF8) =
                fn_803894EC(tmp, tmp, *(int *)(p + 0x310), 0, 0x14, 1,
                            0, (void *)fn_8034AA48, 0);
        }
        fn_80379148(*(int *)(lbl_805A0FA8 + 0x10));
    }
}
