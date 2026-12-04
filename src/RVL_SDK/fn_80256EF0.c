#include <types.h>
#include <string.h>
#pragma force_active on

struct Unk {
    u16 f0;
    u16 f2;
    u16 f4;
    u16 f6;
    u8 flag8;
    char name9[0x50];
    char name59[0x50];
    char nameA9[0x50];
};

extern u8 lbl_8052D9C0[];

extern s32 fn_802579D4(void);
extern void fn_80257AB4(s32 handle);
extern u8 fn_80257BC8(s32 handle, s32 id, s32 a, s32 b, void *data);
extern u8 fn_80258038(s32 handle, s32 a, s16 *out);


s32 fn_80256EF0(struct Unk *arg0, s32 *arg1) {
    s32 ret;
    s16 spC;
    u8 buf[2];
    s32 handle;

    ret = 0;
    spC = 0x1200;
    *arg1 = 0;
    if (arg0 == NULL) {
        return 0xB;
    }
    if (arg0->flag8 == 1 && *(s32 *)(lbl_8052D9C0 + 0x121C) != 0) {
        handle = *(s32 *)(lbl_8052D9C0 + 0x121C);
    } else {
        handle = fn_802579D4();
        if (handle == 0) {
            return 6;
        }
    }
    *arg1 = handle;
    if (fn_80258038(handle, 1, &spC) == 0) {
        ret = 7;
    }
    if (ret == 0) {
        u8 *p = buf;
        if (fn_80257BC8(handle, 0x200, 1, (*p++ = 0, *p++ = 9, 2), buf) == 0) {
            ret = 7;
        }
    }
    if (ret == 0 && arg0->name9[0] != 0) {
        if ((u32)(strlen(arg0->name9) + 1) > 0x50 ||
            fn_80257BC8(handle, 0xB, 8, strlen(arg0->name9) + 1, arg0->name9) == 0) {
            ret = 7;
        }
    }
    if (ret == 0 && arg0->name59[0] != 0) {
        if ((u32)(strlen(arg0->name59) + 1) > 0x50 ||
            fn_80257BC8(handle, 0x101, 4, strlen(arg0->name59) + 1, arg0->name59) == 0) {
            ret = 7;
        }
    }
    if (ret == 0 && arg0->nameA9[0] != 0) {
        if ((u32)(strlen(arg0->nameA9) + 1) > 0x50 ||
            fn_80257BC8(handle, 0xA, 8, strlen(arg0->nameA9) + 1, arg0->nameA9) == 0) {
            ret = 7;
        }
    }
    if (ret == 0) {
        u8 *p = buf;
        if (fn_80257BC8(handle, 0x201, 1, (*p++ = arg0->f0 >> 8, *p++ = arg0->f0, 2), buf) == 0) {
            ret = 7;
        }
    }
    if (ret == 0) {
        u8 *p = buf;
        if (fn_80257BC8(handle, 0x202, 1, (*p++ = arg0->f4 >> 8, *p++ = arg0->f4, 2), buf) == 0) {
            ret = 7;
        }
    }
    if (ret == 0) {
        u8 *p = buf;
        if (fn_80257BC8(handle, 0x203, 1, (*p++ = arg0->f6 >> 8, *p++ = arg0->f6, 2), buf) == 0) {
            ret = 7;
        }
    }
    if (ret == 0 && fn_80257BC8(handle, 0x204, 5, 1, &arg0->flag8) == 0) {
        ret = 7;
    }
    if (ret == 0) {
        u8 *p = buf;
        if (fn_80257BC8(handle, 0x205, 1, (*p++ = arg0->f2 >> 8, *p++ = arg0->f2, 2), buf) == 0) {
            ret = 7;
        }
    }
    if (ret != 0) {
        fn_80257AB4(handle);
    } else if (arg0->flag8 == 1) {
        *(s32 *)(lbl_8052D9C0 + 0x121C) = handle;
    }
    return ret;
}
