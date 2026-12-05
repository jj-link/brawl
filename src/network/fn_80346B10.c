#include <types.h>
#include <revolution/OS/OSTime.h>

#pragma force_active on

#pragma push
#pragma enumsalwaysint off
#pragma min_enum_size 1
enum ModeU8 { MODE_U8_OPEN = 0, MODE_U8_FRIEND = 1, MODE_U8_MAX = 255 };
enum ModeS8 { MODE_S8_MIN = -128, MODE_S8_OPEN = 0, MODE_S8_FRIEND = 1, MODE_S8_MAX = 127 };
#pragma pop

extern void *memcpy(void *, const void *, unsigned long);

typedef struct {
    u8 pad0[0x16];
    u8 mode;
    u8 pad17[0x17];
    u16 field2E;
    u32 field30;
    u8 pad34[4];
    u32 field38;
    u8 pad3C[0x7c];
    u16 fieldB8;
    u8 padBA[0x3e];
    u32 fieldF8;
    u8 padFC[0xc];
    u32 field108;
    u8 pad10C[0xc0];
    u32 field1CC;
    u64 time1;
    u32 timeout;
    u8 pad1DC[4];
    u64 time2;
    u8 pad1E8[0x34];
    u32 field21C;
    u32 field220;
    u8 pad224[0x281];
    u8 field4A5;
    u8 pad4A6[0x26];
    u32 field4CC;
} Context;

extern Context *lbl_805A0FA8;
extern const char lbl_8048C49C[];
extern char lbl_8059F0E8[8];

extern void fn_80335638(int, const char *, ...);
extern int fn_80389934(int, int);
extern int fn_80388794(int, const char *, int);
extern u32 fn_80388958(int);
extern u16 fn_80388960(int);
extern int fn_803685D0(int, int);
extern int fn_80343500(int, int, int, u16, u32 *, int);

static u32 swap(u32 x)
{
    u32 v = ((u8)(x >> 8) | ((x >> 8) & 0xff0000)) |
            (((x << 8) & 0xff00) | ((x << 8) & 0xff000000));
    return (v >> 16) | (v << 16);
}

static inline int mode_is_zero(Context *ctx)
{
    struct ModeView { u8 pad[0x16]; unsigned char mode : 8; };
    return ((struct ModeView *)ctx)->mode;
}

int fn_80346B10(int arg0, int arg1)
{
    s32 a = 0;
    u16 b = 0;

    if (arg1 != 0 ||
        (lbl_805A0FA8->field30 == 0 && lbl_805A0FA8->field2E == 0)) {
        s64 time;
        Context *ctx = lbl_805A0FA8;

        ctx->field1CC = 1;
        time = OSGetTime();
        ctx = lbl_805A0FA8;
        ctx->time1 = time;
        ctx->field108 = arg0;
        if (arg1 == 0) {
            fn_80335638(4, lbl_8048C49C);
        }
        return 0;
    }

    if (mode_is_zero(lbl_805A0FA8) == 0) {
        int result = fn_80389934(lbl_805A0FA8->fieldF8, 0);
        Context *ctx;

        ctx = lbl_805A0FA8;
        ctx->field108 = fn_80388794(result, lbl_8059F0E8, 0);
        ctx = lbl_805A0FA8;
        ctx->field38 = fn_80388958(result);
        ctx = lbl_805A0FA8;
        ctx->fieldB8 = fn_80388960(result);
        a = lbl_805A0FA8->field38;
        b = lbl_805A0FA8->fieldB8;
        lbl_805A0FA8->field21C = lbl_805A0FA8->field108;
    } else {
        if (*(const enum ModeU8 *)&lbl_805A0FA8->mode == MODE_U8_FRIEND) {
            lbl_805A0FA8->field108 = arg0;
        }
        lbl_805A0FA8->field21C = arg0;
        if (fn_803685D0(*(int *)lbl_805A0FA8, arg0) == 0) {
            int result = fn_80389934(lbl_805A0FA8->fieldF8, 0);
            a = fn_80388958(result);
            b = fn_80388960(result);
        }
    }

    {
        Context *ctx = lbl_805A0FA8;
        s64 time;

        ctx->timeout = 0x1770;
        time = OSGetTime();
        ctx = lbl_805A0FA8;
        ctx->time2 = time;
        ctx->field1CC = 0;
    }

    {
        int mode = lbl_805A0FA8->field220 != 0 ? 11 : 1;
        u32 params[17];

        unsigned int i = 0;

        params[i++] = swap(lbl_805A0FA8->mode);
        params[i++] = lbl_805A0FA8->field30;
        params[i++] = swap(lbl_805A0FA8->field2E);
        params[i++] = swap(lbl_805A0FA8->field4A5);
        params[i++] = lbl_805A0FA8->field4CC;

        return fn_80343500(mode, arg0, a, b, params, i);
    }
}
