#include <types.h>
#pragma force_active on

struct ByteField { unsigned char value : 8; };
struct WordBytes { unsigned int b0 : 8, b1 : 8, b2 : 8, b3 : 8; };
struct FourBytes { u8 b0, b1, b2, b3; };
union Pair { struct FourBytes value; unsigned int word; };
struct BytePair { union Pair data; };

extern int lbl_805A0FA8;
extern char lbl_8048AA60[];

extern void fn_80335638(int, const char *, ...);
extern u8 fn_8033A77C(void);
extern int fn_8033A7DC(void);
extern int fn_8033AA6C(void);
extern int fn_8034649C(int, int, int, u32, int, int);
extern int fn_803685D0(int, int);

int fn_80346220(int arg0, int arg1, int arg2, u32 arg3, int arg4, int arg5) {
    const char *base = lbl_8048AA60;
    int mask;
    int flag;
    int v;
    int res;

    switch (*(u8 *)(lbl_805A0FA8 + 0x17)) {
    case 1:
        if (*(int *)(lbl_805A0FA8 + 0x4A0) != 0) {
            fn_80335638(0x200040, base + 0x18C8);
            if (*(u8 *)(lbl_805A0FA8 + 0x19) != 0 && ((const u8 *)(lbl_805A0FA8 + 0x10))[4] == ((const u8 *)(lbl_805A0FA8 + 0x15))[4]) {
                fn_80335638(0x200040, base + 0x18E8,
                            *(u8 *)(lbl_805A0FA8 + 0x18),
                            *(u8 *)(lbl_805A0FA8 + 0x14));
                res = 3;
            } else if (arg3 == 1 && *(u8 *)(lbl_805A0FA8 + 0x16) != 1) {
                fn_80335638(0x200040, base + 0x1910);
                res = 3;
            } else {
                res = -1;
                if (lbl_805A0FA8 == 0) {
                    v = 0;
                } else {
                    mask = *(int *)(lbl_805A0FA8 + 0x1C);
                    mask &= fn_8033A7DC();
                    if (fn_8033AA6C() != 0) {
                        if (*(int *)(lbl_805A0FA8 + 0x1B4) == 15) {
                            flag = 1;
                        } else {
                            flag = 0;
                        }
                    } else {
                        flag = 1;
                    }
                    if (!flag) {
                        mask &= ~(1 << fn_8033A77C());
                    }
                    if ((mask ^ fn_8033A7DC()) == 0) {
                        res = 1;
                    } else if ((mask & fn_8033A7DC()) == 0) {
                        res = 0;
                    }
                    if (res != -1) {
                        *(int *)(lbl_805A0FA8 + 0x28) = (res == 1);
                    }
                    v = *(int *)(lbl_805A0FA8 + 0x28);
                }
                if (v != 0) {
                    fn_80335638(0x200040, base + 0x1934);
                    res = 3;
                } else if (arg3 == 1 && fn_803685D0(*(int *)lbl_805A0FA8, arg0) == 0) {
                    fn_80335638(0x200040, base + 0x1960);
                    res = 0xFF;
                } else if (*(int *)(lbl_805A0FA8 + 0x4C8) != 0 &&
                           ((int (*)(int, int)) * (int *)(lbl_805A0FA8 + 0x4C8))(
                               lbl_805A0FA8 + 0x4D0,
                               *(int *)(lbl_805A0FA8 + 0x554)) == 0) {
                    res = 3;
                } else {
                    res = 0x80;
                    fn_80335638(0x200040, base + 0x19A0,
                                *(u8 *)(lbl_805A0FA8 + 0x18),
                                *(u8 *)(lbl_805A0FA8 + 0x14));
                }
            }
        } else {
            res = 3;
        }
        break;
    case 0:
    case 2:
        res = fn_8034649C(arg0, arg1, arg2, arg3, arg4, arg5);
        break;
    }
    return res;
}
