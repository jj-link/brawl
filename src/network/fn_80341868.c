#include <types.h>
#include <stdio.h>
#include <revolution/OS/OSTime.h>

#pragma force_active on

extern int lbl_805A0FA8;
extern int lbl_8059F0B0;
extern char lbl_8048AA60[];
extern char lbl_8059F0C4[3], lbl_8059F0C8[4], lbl_8059F0CC[4];
extern char lbl_8059F0D0[4], lbl_8059F0D4[2], lbl_8059F0D8[2];
extern char lbl_8059F0DC[4], lbl_8059F0E0[4];

extern int DWC_GetState(void);
extern void fn_8033524C(int, int);
extern void fn_80335638(int, const char *, ...);
extern int fn_803362EC(const char *, const char *, char *, signed char);
extern int fn_80336344(const char *, const char *, char *, signed char);
extern int fn_80337248(int);
extern void fn_80337350(int, char *, int);
extern void fn_80342A90(void);
extern void fn_80348ACC(int);
extern void fn_80348E18(void);
extern void fn_80374BD4(int);
extern void fn_80386658(int);
extern s64 fn_803F1470(s64, s64);

static inline int get_level(int elapsed)
{
    int level = lbl_8059F0B0;
    if (level != -1)
        return level;
    level = (elapsed + 4999) / 5000;
    if (level > 10)
        level = 10;
    return level;
}

static inline void do_callback(int p, int code)
{
    int v = *(int *)(p + 0x224);
    int flag1;
    int flag2 = *(unsigned char *)(p + 0x15) == 2;
    flag1 = v == 0;
    v = fn_80337248(v);
    (*(void (**)(int, int, int, int, int, int))(p + 0x480))(
        code, 0, flag1, flag2, v, *(int *)(p + 0x484));
}

int fn_80341868(int arg0, int arg1)
{
    int base = (int)lbl_8048AA60;
    int saved_arg1 = arg1;
    char buf1[40];
    char buf2[40];
    char num1[12];
    char num2[12];
    int elapsed, level;
    s64 t;

    if (DWC_GetState() != 5)
        return 0;

    if (*(unsigned char *)(lbl_805A0FA8 + 0x15) == 2) {
        fn_80335638(4, (const char *)(base + 0xc68));
        return 1;
    }

    if (arg0 != 0) {
        if (lbl_805A0FA8 != 0 && arg0 != 0) {
            *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 2;
            fn_80374BD4(**(int **)(lbl_805A0FA8 + 4));
            *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 0;
            fn_8033524C(arg0, saved_arg1 - 0x13880);
            snprintf(num1, 12, lbl_8059F0C4,
                     *(unsigned char *)(lbl_805A0FA8 + 0x19) + 1);
            fn_803362EC(lbl_8059F0C8, num1, buf1, 0x2f);
            snprintf(num1, 12, lbl_8059F0C4,
                     *(unsigned char *)(lbl_805A0FA8 + 0xd) + 1);
            fn_80336344(lbl_8059F0CC, num1, buf1, 0x2f);
            fn_80336344(lbl_8059F0D0,
                        *(unsigned char *)(lbl_805A0FA8 + 0x1ba)
                            ? lbl_8059F0D4 : lbl_8059F0D8,
                        buf1, 0x2f);
            snprintf(num1, 12, lbl_8059F0C4, 11);
            fn_80336344(lbl_8059F0DC, num1, buf1, 0x2f);
            elapsed = (int)fn_803F1470(
                *(s64 *)(lbl_805A0FA8 + 0x4c0),
                (u32)(OS_TIME_SPEED / 1000));
            level = get_level(elapsed);
            snprintf(num1, 12, lbl_8059F0C4, level);
            fn_80336344(lbl_8059F0E0, num1, buf1, 0x2f);
            fn_80337350(1, buf1, 0);
            {
                int v;
                int flag2;
                int flag1;
                char *p;
                p = (char *)lbl_805A0FA8;
                v = *(int *)(p + 0x224);
                flag2 = (u32)__cntlzw(
                    (u32)(*(unsigned char *)(p + 0x15) - 2)) >> 5;
                flag1 = v == 0;
                v = fn_80337248(v);
                (*(void (**)(int, int, int, int, int, int))(p + 0x480))(
                    arg0, 0, flag1, flag2, v, *(int *)(p + 0x484));
            }
            fn_80342A90();
        }
        return 1;
    }

    *(unsigned char *)(lbl_805A0FA8 + 0x2e8) = 0;
    if (*(unsigned char *)(lbl_805A0FA8 + 0x1bd) == 1 ||
        (unsigned char)(*(unsigned char *)(lbl_805A0FA8 + 0x1bc) + 255) <= 1)
        return 1;

    if (*(int *)(lbl_805A0FA8 + 0x1b0) != 0) {
        fn_80386658(*(int *)(lbl_805A0FA8 + 0x1b0));
        *(int *)(lbl_805A0FA8 + 0x1b0) = 0;
    }

    if (*(unsigned char *)(lbl_805A0FA8 + 0xd) != 0) {
        if (*(unsigned char *)(lbl_805A0FA8 + 0x1bc) == 0) {
            *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 3;
            fn_80374BD4(**(int **)(lbl_805A0FA8 + 4));
        }
    } else if (*(unsigned char *)(lbl_805A0FA8 + 0x15) == 3) {
        if (lbl_805A0FA8 != 0) {
            *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 2;
            fn_80374BD4(**(int **)(lbl_805A0FA8 + 4));
            *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 0;
            fn_8033524C(6, 0xfffec5d2);
            snprintf(num2, 12, lbl_8059F0C4,
                     *(unsigned char *)(lbl_805A0FA8 + 0x19) + 1);
            fn_803362EC(lbl_8059F0C8, num2, buf2, 0x2f);
            snprintf(num2, 12, lbl_8059F0C4,
                     *(unsigned char *)(lbl_805A0FA8 + 0xd) + 1);
            fn_80336344(lbl_8059F0CC, num2, buf2, 0x2f);
            fn_80336344(lbl_8059F0D0,
                        *(unsigned char *)(lbl_805A0FA8 + 0x1ba)
                            ? lbl_8059F0D4 : lbl_8059F0D8,
                        buf2, 0x2f);
            snprintf(num2, 12, lbl_8059F0C4, 11);
            fn_80336344(lbl_8059F0DC, num2, buf2, 0x2f);
            elapsed = (int)fn_803F1470(
                *(s64 *)(lbl_805A0FA8 + 0x4c0),
                (u32)(OS_TIME_SPEED / 1000));
            level = get_level(elapsed);
            snprintf(num2, 12, lbl_8059F0C4, level);
            fn_80336344(lbl_8059F0E0, num2, buf2, 0x2f);
            fn_80337350(1, buf2, 0);
            {
                char *p;
                int v;
                int flag2;
                int flag1;
                p = (char *)lbl_805A0FA8;
                v = *(int *)(p + 0x224);
                flag2 = (u32)__cntlzw(
                    (u32)(*(unsigned char *)(p + 0x15) - 2)) >> 5;
                flag1 = v == 0;
                v = fn_80337248(v);
                (*(void (**)(int, int, int, int, int, int))(p + 0x480))(
                    6, 0, flag1, flag2, v, *(int *)(p + 0x484));
            }
            fn_80342A90();
        }
    } else if (*(int *)(lbl_805A0FA8 + 0x220) != 0) {
        fn_80335638(0x40, (const char *)(base + 0xc8c),
                    *(int *)(lbl_805A0FA8 + 0x220));
        fn_80348E18();
    } else if (*(int *)(lbl_805A0FA8 + 0x1b4) == 1) {
        fn_80335638(0x40, (const char *)(base + 0xca0));
        *(int *)(lbl_805A0FA8 + 0x1b4) = 0x17;
        t = OSGetTime();
        *(s64 *)(lbl_805A0FA8 + 0x208) = t;
    } else {
        fn_80335638(0x40, (const char *)(base + 0xcb8));
        fn_80348ACC(1);
    }
    return 1;
}
