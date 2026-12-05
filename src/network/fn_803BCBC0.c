#pragma force_active on

#include <types.h>

extern char lbl_8053B248[];
extern int fn_803C0CC4(char *);

int fn_803BCBC0(char *arg0, u32 arg1, int arg2)
{
    char *obj, *conn, *p, *p2, *p3, *p4;
    u32 pos, n, old, a, b, c;
    int flag;
    int shift;
    int ret;

    if (lbl_8053B248 > arg0 || lbl_8053B248 + 0x27FB8 < arg0) {
        *(int *)(lbl_8053B248 + 0x1C) = 10;
        return 10;
    }

    if (arg0 == 0)
        obj = 0;
    else
        obj = *(char **)(*(char **)(arg0 + 8) + 0x268);

    if (obj == 0) {
        *(int *)(lbl_8053B248 + 0x1C) = 0x26;
        return 0x26;
    }

    ret = fn_803C0CC4(obj);
    if (ret != 0) {
        *(int *)(lbl_8053B248 + 0x1C) = ret;
        *(int *)(obj + 0x186C) = ret;
        return ret;
    }

    if (arg0 == 0 || (conn = *(char **)(arg0 + 8)) == 0 ||
        !(*(u32 *)arg0 & 1) || !(flag = *(u32 *)conn & 1) ||
        !(*(u32 *)conn & 2)) {
        *(int *)(lbl_8053B248 + 0x1C) = 0x26;
        *(int *)(obj + 0x186C) = 0x26;
        return 0x26;
    }

    if (flag == 0 || !(*(u32 *)conn & 2)) {
        *(int *)(lbl_8053B248 + 0x1C) = 0x26;
        *(int *)(obj + 0x186C) = 0x26;
        return 0x26;
    }

    switch (arg2) {
    case 1:
        pos = *(u32 *)(arg0 + 0x1C);
        break;
    case 0:
        pos = 0;
        break;
    case 2:
        pos = *(u32 *)(conn + 0x264);
        break;
    default:
        *(int *)(lbl_8053B248 + 0x1C) = 10;
        *(int *)(*(char **)(*(char **)(arg0 + 8) + 0x38) + 0x186C) = 10;
        *(int *)(arg0 + 0x18) = 10;
        return 10;
    }

    if (arg1 & 0x80000000) {
        n = (~arg1 & 0x7FFFFFFF) + 1;
        if (pos < n) {
            *(int *)(lbl_8053B248 + 0x1C) = 10;
            *(int *)(*(char **)(*(char **)(arg0 + 8) + 0x38) + 0x186C) = 10;
            *(int *)(arg0 + 0x18) = 10;
            return 10;
        }
        pos -= n;
    } else {
        if (arg1 > 0xFFFFFFFFU - pos) {
            *(int *)(lbl_8053B248 + 0x1C) = 0x25;
            *(int *)(*(char **)(*(char **)(arg0 + 8) + 0x38) + 0x186C) = 0x25;
            *(int *)(arg0 + 0x18) = 0x25;
            return 0x25;
        }
        pos += arg1;
    }

    *(int *)(arg0 + 0x20) = -1;
    if (arg0 == 0)
        p = 0;
    else
        p = *(char **)(*(char **)(arg0 + 8) + 0x268);

    old = *(u32 *)(arg0 + 0x1C);
    if ((old >> *(u8 *)(p + 0x20)) + ((old & (*(u16 *)p - 1)) != 0))
        *(int *)(arg0 + 0x20) = -1;

    *(u32 *)(arg0 + 0x1C) = 0;
    if (arg0 == 0)
        p2 = 0;
    else
        p2 = *(char **)(*(char **)(arg0 + 8) + 0x268);

    old = *(u32 *)(arg0 + 0x1C);
    *(u32 *)(arg0 + 0x24) = old >> *(u8 *)(p2 + 0x20);
    *(u16 *)(arg0 + 0x28) = old & (*(u16 *)p2 - 1);

    if (arg0 == 0)
        p3 = 0;
    else
        p3 = *(char **)(*(char **)(arg0 + 8) + 0x268);

    old = *(u32 *)(arg0 + 0x1C);
    n = *(u16 *)p3 - 1;
    shift = *(u8 *)(p3 + 0x20);
    if ((b = old & n, a = (old >> shift), b = (-b | b) >> 31, a + b) != (pos >> shift) + ((pos & n) != 0))
        *(int *)(arg0 + 0x20) = -1;

    *(u32 *)(arg0 + 0x1C) = pos;
    if (arg0 == 0)
        p4 = 0;
    else
        p4 = *(char **)(*(char **)(arg0 + 8) + 0x268);

    old = *(u32 *)(arg0 + 0x1C);
    *(u32 *)(arg0 + 0x24) = old >> *(u8 *)(p4 + 0x20);
    *(u16 *)(arg0 + 0x28) = old & (*(u16 *)p4 - 1);
    return ret;
}
