#pragma force_active on
#include <types.h>

struct Ctx {
    s32 pad[7];
    s32 unk1C;
    s32 pad2[5];
    s32 unk34;
};

struct Ent { u32 a; u32 c; u32 x[3]; };

extern s32 fn_803DA454(void *, s32, void **, s32 *);
extern void fn_803DA55C(void *, void *);
extern s32 fn_803E2A70(void *, u16, u32 *, void *);
extern s32 fn_803E2FB0(void *, u32, u32 *, void *);
extern s32 fn_803E3490(void *, u32, u32 *, void *);
extern const struct Ent lbl_8041B0E0[];

s32 fn_803E1CA8(void *arg0, u32 arg1, u32 arg2, u32 *arg3) {
    struct Ctx *ctx = (struct Ctx *)arg0;
    u32 sp10;
    void *spC;
    s32 sp8;
    s32 ret;
    u32 end;
    void *helperArg;

    {
        end = lbl_8041B0E0[ctx->unk1C].c;
        *arg3 = -1;
    }
    ret = fn_803DA454(arg0, -1, &spC, &sp8);
    if (ret != 0) {
        return ret;
    }
    *(u16 *)((u8 *)spC + 2) = 0;

    while (arg1 < end) {
        helperArg = spC;
        switch (ctx->unk1C) {
        case 0:
            ret = fn_803E2A70(arg0, (u16)arg1, &sp10, helperArg);
            break;
        case 1:
            ret = fn_803E2FB0(arg0, arg1, &sp10, helperArg);
            break;
        case 2:
            ret = fn_803E3490(arg0, arg1, &sp10, helperArg);
            break;
        default:
            ret = 0xF;
            break;
        }
        if (ret != 0) {
            fn_803DA55C(arg0, spC);
            return ret;
        }
        if (arg2 == sp10) {
            *arg3 = arg1;
            return 0;
        }
        arg1 -= 1;
        if ((arg1 < 2 || arg1 >= ctx->unk34 + 2) && arg1 < end) {
            *arg3 = arg2;
            return 0;
        }
    }

    fn_803DA55C(arg0, spC);
    return 0xD;
}
