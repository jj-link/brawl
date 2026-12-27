#include <types.h>
#include <stdio.h>
#include <revolution/OS/OSTime.h>
#include <revolution/SO/SOBasic.h>

#pragma force_active on

extern int lbl_805A0FA8;
extern int lbl_8059F0B0;
extern int lbl_8059F0B4;
extern char lbl_8048AA60[];
extern char lbl_8059F0C4[3], lbl_8059F0C8[4], lbl_8059F0CC[4], lbl_8059F0D0[4];
extern char lbl_8059F0D4[2], lbl_8059F0D8[2], lbl_8059F0DC[4], lbl_8059F0E0[4];
extern char lbl_8059F0F8[8], lbl_8059F100[8];

extern void fn_80335638(int, const char *, ...);
extern void fn_80374918(int, const char *, int);
extern int fn_803FC570(const char *, char **, int);
extern void fn_8033524C(int, int);
extern int fn_80374914(int, int);
extern void fn_80374BD4(int);
extern void fn_80374C20(int, int);
extern void fn_80337350(int, char *, int);
extern int fn_80337248(int);
extern int fn_803788C8(int, int, int);
extern s64 fn_803F1470(s64, s64);
extern int fn_8033ACA8(void);
extern int *fn_8033AD4C(int);
extern int *fn_8033AE5C(int);
extern int fn_8033FE64(int, int, int, int);
extern void fn_80342A90(void);
extern int fn_80347604(int, int, int);
extern void fn_8034EB34(int);
extern void fn_80347990(int);
extern void fn_803362EC(const char *, const char *, char *, signed char);
extern void fn_80336344(const char *, const char *, char *, signed char);
extern int __cntlzw(unsigned int);

static inline int get_level(int elapsed)
{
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

static inline void fail_match(int error, char *num, char *buf)
{
    int lvl;
    int v;
    int flag1, flag2;
    int p;
    int f;

    if (lbl_805A0FA8 != 0) {
        *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 2;
        fn_80374BD4(**(int **)(lbl_805A0FA8 + 4));
        *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 0;
        fn_8033524C(6, error);
        snprintf(num, 12, lbl_8059F0C4,
                 *(unsigned char *)(lbl_805A0FA8 + 0x19) + 1);
        fn_803362EC(lbl_8059F0C8, num, buf, 0x2f);
        snprintf(num, 12, lbl_8059F0C4,
                 *(unsigned char *)(lbl_805A0FA8 + 0xd) + 1);
        fn_80336344(lbl_8059F0CC, num, buf, 0x2f);
        fn_80336344(lbl_8059F0D0,
                    *(unsigned char *)(lbl_805A0FA8 + 0x1ba)
                        ? lbl_8059F0D4 : lbl_8059F0D8,
                    buf, 0x2f);
        snprintf(num, 12, lbl_8059F0C4, 11);
        fn_80336344(lbl_8059F0DC, num, buf, 0x2f);
        lvl = (int)fn_803F1470(
            *(s64 *)(lbl_805A0FA8 + 0x4c0),
            (u32)(OS_TIME_SPEED / 1000));
        lvl = get_level(lvl);
        snprintf(num, 12, lbl_8059F0C4, lvl);
        fn_80336344(lbl_8059F0E0, num, buf, 0x2f);
        fn_80337350(1, buf, 0);
        p = lbl_805A0FA8;
        f = *(unsigned char *)(p + 0x15) - 2;
        v = *(int *)(p + 0x224);
        flag2 = (unsigned)__cntlzw(f) >> 5;
        flag1 = (unsigned)__cntlzw(v) >> 5;
        v = fn_80337248(v);
        (*(void (**)(int, int, int, int, int, int))(p + 0x480))(
            6, 0, flag1, flag2, v, *(int *)(p + 0x484));
        fn_80342A90();
    }
}

static inline int clamp_half_length(int length)
{
    int value = length >> 1;
    if (value < 0xffff) {
        return value;
    }
    return 0xffff;
}

static inline void finish_match(int arg1, int t)
{
    {
        int *q1 = fn_8033AD4C(t);
        char *q2 = (char *)fn_8033AE5C(t);
        unsigned char value;
        *q1 = arg1;
        *(unsigned char *)(lbl_805A0FA8 + 0xd) =
            *(unsigned char *)(lbl_805A0FA8 + 0xd) + 1;
        q2[0] = t;
        {
            int p = lbl_805A0FA8;
            unsigned int index = *(unsigned char *)(p + 0xd);
            value = ((unsigned char *)p)[index + 0x2e7];
        }
        q2[1] = value;
        *(short *)(q2 + 2) = 0;
        *(int *)(q2 + 4) = 0;
        fn_8034EB34(value);
        fn_80374C20(arg1, (int)q2);
    }
    fn_80347990(2);
}

void fn_80340034(int unused, int arg1, u32 arg2, s16 arg3, int var_r24,
                 int arg5, int var_r25)
{
    const char *base = lbl_8048AA60;
    char *end;
    {
        char *data = (char *)arg5;
        struct {
            char *endptr;
            char retry_num[12];
            char full_num[12];
            char retry_status[40];
            char full_status[48];
        } scratch;
        int t = var_r25;
        long var_r28;
        int var_r27;
        int var_r26;

        var_r28 = 0;
        var_r27 = -1;
        var_r26 = -1;
        var_r25 = -1;
        if (lbl_805A0FA8 != 0 &&
            *(int *)(lbl_805A0FA8 + 0x1b4) == 5) {
            fn_80335638(0x80, base + 0x674);
            return;
        }
        if (lbl_805A0FA8 == 0 ||
            *(int *)(lbl_805A0FA8 + 0x1b4) != 6 ||
            *(unsigned char *)(lbl_805A0FA8 + 0x1bd) != 0) {
            fn_80374918(arg1, base + 0x6b0, -1);
            fn_80335638(0x80, base + 0x6bc);
            return;
        }
        if (lbl_8059F0B4 != -1) {
            fn_80335638(0x200000, base + 0x6e0, var_r24, lbl_8059F0B4);
            var_r24 = lbl_8059F0B4;
        }
        fn_80335638(0x200000, base + 0x710, var_r24, data);

        if (data == 0 || t == 0) {
            goto parsed;
        }
        var_r28 = fn_803FC570(data, &scratch.endptr, 10);
        if (*scratch.endptr != ':') {
            goto parsed;
        }

        end = data + t - 1;
        ++scratch.endptr;
        if (scratch.endptr < end) {
            var_r27 = fn_803FC570(scratch.endptr, &scratch.endptr, 10);
        } else {
            fn_80374918(arg1, base + 0x748, -1);
            fn_80335638(0x80, base + 0x75c);
            return;
        }

        ++scratch.endptr;
        if (scratch.endptr < end && scratch.endptr[-1] == ':') {
            var_r26 = fn_803FC570(scratch.endptr, &scratch.endptr, 10);
        } else {
            fn_80374918(arg1, base + 0x748, -1);
            fn_80335638(0x80, base + 0x78c);
            return;
        }

        ++scratch.endptr;
        if (scratch.endptr < end && scratch.endptr[-1] == ':') {
            var_r25 = fn_803FC570(scratch.endptr, &scratch.endptr, 10);
        } else {
            fn_80374918(arg1, base + 0x748, -1);
            fn_80335638(0x80, base + 0x7bc);
            return;
        }
parsed:
        fn_80335638(0x200000, base + 0x7ec, var_r28);
        if (var_r27 != -1) {
            fn_80335638(0x200000, base + 0x814, var_r27);
            fn_80335638(0x200000, base + 0x83c, var_r26);
            fn_80335638(0x200000, base + 0x864, var_r25);
            fn_80335638(0x200000, base + 0x88c,
                        *(int *)(lbl_805A0FA8 + 0x558));
        } else {
            fn_80335638(0x200000, base + 0x8b4);
        }

        {
            int index = fn_8033ACA8();
            t = index;
        }
        if (t == -1) {
            fn_80374918(arg1, base + 0x8e4, -1);
            fn_80335638(0x80, base + 0x8f0);
            fail_match(0xFFFEABC4, scratch.full_num, scratch.full_status);
            return;
        }

        {
        char *state = (char *)lbl_805A0FA8;
        if (arg2 == *(u32 *)(state + *(unsigned char *)(state + 0xd) * 4 + 0x228)) {
            u16 port = SONtoHs(arg3);
            u16 expected = *(u16 *)(state + *(unsigned char *)(state + 0xd) * 2 + 0x2a8);
            if (port == expected)
                goto address_checked;
        }
        {
            if (var_r28 ==
                *(int *)(lbl_805A0FA8 +
                         *(unsigned char *)(lbl_805A0FA8 + 0xd) * 4 + 0x108)) {
                fn_80335638(8, base + 0x914);
                *(u32 *)(lbl_805A0FA8 +
                         *(unsigned char *)(lbl_805A0FA8 + 0xd) * 4 + 0x228) = arg2;
                state = (char *)lbl_805A0FA8;
                *(u16 *)(state + *(unsigned char *)(state + 0xd) * 2 + 0x2a8) =
                    SONtoHs(arg3);
            } else {
                fn_80374918(arg1, base + 0x940, -1);
                fn_80335638(8, base + 0x958, fn_803788C8(arg2, arg3, 0));
                return;
            }
        }

        }
address_checked:
        if (var_r27 != -1 &&
            fn_8033FE64(var_r24, var_r27, var_r26, var_r25) == 0) {
            fn_80374918(arg1, base + 0x990, -1);
            fn_80335638(0x200000, base + 0x9a8,
                        fn_803788C8(arg2, arg3, 0));
            if (*(unsigned char *)(lbl_805A0FA8 + 0x4a5) == 2) {
                *(unsigned char *)(lbl_805A0FA8 + 0x4a5) = 0;
                fn_80335638(0x200000, lbl_8059F0F8);
            } else if (*(unsigned char *)(lbl_805A0FA8 + 0x4a5) == 1) {
                fn_80335638(0x200000, lbl_8059F100);
            }
            if (*(s64 *)(lbl_805A0FA8 + 0x1a0) != 0) {
                fn_80335638(0x200000, base + 0x9ec);
                *(s64 *)(lbl_805A0FA8 + 0x1a0) = 0;
                if (fn_80347604(*(int *)(lbl_805A0FA8 + 0x108),
                                0x12, 0xFFFEC3E8) == 0) {
                    return;
                }
            } else if (*(unsigned char *)(lbl_805A0FA8 + 0x3e8) == 6) {
                fn_80335638(0x200000, base + 0x9f8);
                *(unsigned char *)(lbl_805A0FA8 + 0x3e8) = 0xff;
                *(unsigned char *)(lbl_805A0FA8 + 0x3e9) = 0;
                fn_80335638(0x40, base + 0x274, 6);
                if (fn_80347604(*(int *)(lbl_805A0FA8 + 0x108),
                                0x12, 0xFFFEC3E8) == 0) {
                    return;
                }
            }
            return;
        }

        var_r25 = 0;
        *(s64 *)(lbl_805A0FA8 + 0x1a0) = var_r25;
        if (fn_80374914(arg1, *(int *)(lbl_805A0FA8 + 8)) == 0) {
            fn_80335638(8, base + 0xa08);
            fail_match(0xFFFEC5E6, scratch.retry_num, scratch.retry_status);
            return;
        }

        fn_80335638(0x80, base + 0xa2c,
                    fn_803788C8(arg2, arg3, 0), var_r24);
        *(unsigned char *)(lbl_805A0FA8 + 0x3e8) = 0xff;
        *(unsigned char *)(lbl_805A0FA8 + 0x3e9) = 0;
        if (*(unsigned char *)(lbl_805A0FA8 + 0xd) == 0) {
            *(short *)(lbl_805A0FA8 + 0x1c2) = clamp_half_length(var_r24);
            if (*(int *)(lbl_805A0FA8 + 0x55c) == 0) {
                *(int *)(lbl_805A0FA8 + 0x55c) = var_r24;
            }
        }
        finish_match(arg1, t);
    }
}
