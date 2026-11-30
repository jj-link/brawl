#pragma force_active on
#pragma fp_contract on

#include <types.h>

struct Vec4 {
    f32 v[4];
} __attribute__((aligned(16)));

extern "C" {
void fn_80297754(char*, char*);
void fn_80296EEC(char*, char*);
s32 fn_802997D0(char*, char*);
s32 fn_802997DC(char*, char*);
s32 fn_802997E8(char*, char*);
void fn_802997CC(char*, char*);
s32 fn_802997C0(char*);
int fn_802997FC(char*);
char* fn_802997F4(char*, int);
char* fn_802943E0(char*);
void fn_80299808(char*, u32, char*, char*, char*, char*, char*, s32*);
char* fn_80299C04(char*, int);
void fn_80299C10(char*, char*, char*, char*, char*, char*, s32*);
void fn_8029A6C0(char*, char*, char*, char*, char*, char*, s32*);
char* fn_8029AF88(char*, int);
void fn_8029AF94(char*, char*, char*, char*, char*, char*, s32*);
char* fn_8029B6A0(char*);
void fn_8029B6A4(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029B914(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029BEB4(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029C33C(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029C5D4(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029C9AC(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029D090(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029D468(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029DA5C(char*, u32, char*, char*, char*, char*, char*, s32*);
void fn_8029E1A8(char*, char*, char*, char*, char*, char*, s32*);
char* fn_8029E65C(char*, int);
char* fn_8029E668(char*);
char* fn_8029E670(char*, int);
void fn_8029E678(s32);
char* fn_8029E67C(char*, char*);
char* fn_8029E6A8(char*, char*);
char* fn_8029E6D4(char*, char*);
void fn_8029673C(char*, u32, char*, char*, char*, char*);
void fn_80297758(char*, u32, char*, char*, char*, char*);
void fn_80297B4C(char*, u32, char*, char*, char*, char*);
s32 fn_80298258(u32);
void fn_80298EA8(void);
void fn_80294740(char*, char*);
char* fn_80296ED8(char*, int);
void fn_80297444(char*, char*);
void fn_80297720(Vec4*, char*, f32);
f32* fn_80297488(char*, int);
}

static inline char* process17(
    char* ctx, char* l1, char* obj, char*& cmd, f32 f)
{
    Vec4 tmp;
    f32 scale = *fn_80297488(ctx + 0x30, 0);
    fn_80297720(&tmp, obj, scale * f);
    fn_80297444(l1 + 0x10, obj);
    fn_80297444(l1 + 0x10, (char*)&tmp);
    fn_80297444(fn_8029E668(l1), (char*)&tmp);
    obj = fn_80296ED8(obj, 0x10);
    cmd = fn_802997F4(cmd, fn_802997FC(cmd));
    return obj;
}

static inline f32 getScale(char* ctx, f32 f)
{
    return *fn_80297488(ctx + 0x30, 0) * f;
}

static inline f32 getFrameScale(char* ctx, u32 a1)
{
    f32 f = (f32)fn_80298258(a1);
    return *fn_80297488(ctx + 0x30, 0) * f;
}

static inline f32 getFrame(u32 a1)
{
    return (f32)fn_80298258(a1);
}

static inline char* process17Frame(
    char* ctx, char* l1, char* obj, char*& cmd, u32 a1)
{
    f32 f = (f32)fn_80298258(a1);
    Vec4 tmp;
    f32 scale = *fn_80297488(ctx + 0x30, 0);
    fn_80297720(&tmp, obj, scale * f);
    fn_80297444(l1 + 0x10, obj);
    fn_80297444(l1 + 0x10, (char*)&tmp);
    fn_80297444(fn_8029E668(l1), (char*)&tmp);
    obj = fn_80296ED8(obj, 0x10);
    cmd = fn_802997F4(cmd, fn_802997FC(cmd));
    return obj;
}
static inline char* process17First(
    f32 f, char* ctx, char* l1, char* obj, char*& cmd)
{
    Vec4 tmp;
    f32 scale = *fn_80297488(ctx + 0x30, 0);
    fn_80297720(&tmp, obj, scale * f);
    fn_80297444(l1 + 0x10, obj);
    fn_80297444(l1 + 0x10, (char*)&tmp);
    fn_80297444(fn_8029E668(l1), (char*)&tmp);
    obj = fn_80296ED8(obj, 0x10);
    cmd = fn_802997F4(cmd, fn_802997FC(cmd));
    return obj;
}

extern "C" int fn_80298EAC(
    char* ctx, u32 a1, char* command, char* a3, char* a4, char* outp)
{
    s32 local = 0;
    char* obj;
    char* l1;
    char* l2;
    char* cmd = command;

    goto restart;
    for (;;) {
        switch ((u32)fn_802997C0(cmd)) {
        case 1:
        case1:
            fn_802997CC(
                (char*)fn_802997D0(cmd, a3),
                (char*)fn_802997DC(cmd, a3));
            fn_80297754(l1, l2);
        restart:
            l1 = (char*)fn_802997D0(cmd, a3);
            l2 = (char*)fn_802997DC(cmd, a3);
            fn_80296EEC(l1, l2);
            obj = (char*)fn_802997E8(cmd, a4);
            cmd += 0x18;
            continue;

        case 19:
            cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            continue;

        case 3:
            do {
                obj = fn_802943E0(obj);
                fn_80299808(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_80299C04(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 4);
                cmd += 4;
                if (next != 3) break;
            } while (1);
            continue;

        case 4:
            obj = fn_802943E0(obj);
            fn_80299C10(ctx, cmd, obj, l1, l2, outp, &local);
            obj = fn_80299C04(obj, 2);
            cmd += 8;
            outp += 8;
            if (fn_802997C0(cmd) != 4)
                continue;
            obj = fn_802943E0(obj);
            fn_80299C10(ctx, cmd, obj, l1, l2, outp, &local);
            obj = fn_80299C04(obj, 2);
            cmd += 8;
            outp += 8;
            if (fn_802997C0(cmd) != 9)
                continue;

        case 9:
            fn_8029A6C0(ctx, cmd, obj, l1, l2, outp, &local);
            obj = fn_8029AF88(obj + 0x60, 1);
            outp += 0xc;
            {
                int next = fn_802997C0(cmd + 0x1c);
                cmd += 0x1c;
                if (next == 1)
                    goto case1;
            }
            continue;

        case 8:
            obj = fn_802943E0(obj);
            fn_8029AF94(ctx, cmd, obj, l1, l2, outp, &local);
            obj = fn_80299C04(obj, 2);
            outp += 8;
            {
                int next = fn_802997C0(cmd + 0x18);
                cmd += 0x18;
                if (next == 1)
                    goto case1;
            }
            continue;

        case 10:
            do {
                obj = fn_8029B6A0(obj);
                fn_8029B6A4(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_8029AF88(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0xc);
                cmd += 0xc;
                if (next != 10) break;
            } while (1);
            continue;

        case 11:
            do {
                obj = fn_8029B6A0(obj);
                fn_8029B914(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_8029AF88(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0x10);
                cmd += 0x10;
                if (next != 11) break;
            } while (1);
            continue;

        case 5:
            do {
                obj = fn_8029B6A0(obj);
                fn_8029BEB4(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_8029AF88(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0x1c);
                cmd += 0x1c;
                if (next != 5) break;
            } while (1);
            continue;

        case 13:
            do {
                obj = fn_8029B6A0(obj);
                fn_8029C33C(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_8029AF88(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 4);
                cmd += 4;
                if (next != 13) break;
            } while (1);
            continue;

        case 14:
            do {
                obj = fn_802943E0(obj);
                fn_8029C5D4(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_80299C04(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 4);
                cmd += 4;
                if (next != 14) break;
            } while (1);
            continue;

        case 15:
            do {
                obj = fn_802943E0(obj);
                fn_8029C9AC(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_80299C04(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0xc);
                cmd += 0xc;
                if (next != 15) break;
            } while (1);
            continue;

        case 7:
            do {
                obj = fn_802943E0(obj);
                fn_8029D090(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_80299C04(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0xc);
                cmd += 0xc;
                if (next != 7) break;
            } while (1);
            continue;

        case 12:
            do {
                obj = fn_802943E0(obj);
                fn_8029D468(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_80299C04(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0xc);
                cmd += 0xc;
                if (next != 12) break;
            } while (1);
            continue;

        case 6:
            do {
                obj = fn_802943E0(obj);
                fn_8029DA5C(ctx, a1, cmd, obj, l1, l2, outp, &local);
                obj = fn_80299C04(obj, 1);
                outp += 4;
                int next = fn_802997C0(cmd + 0x1c);
                cmd += 0x1c;
                if (next != 6) break;
            } while (1);
            continue;

        case 18:
            fn_8029E1A8(ctx, cmd, obj, l1, l2, outp, &local);
            obj = fn_8029E65C(obj, 1);
            outp += 4;
            cmd += 0xc;
            continue;

        case 16:
            fn_80297754(l1, l2);
            fn_80294740(l1 + 0x30, obj);
            fn_80294740(l2 + 0x30, obj + 0x10);
            obj += 0x20;
            cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            fn_80296EEC(l1, l2);
            continue;

        case 17:
            fn_80297754(l1, l2);
            {
                Vec4 tmp;
                fn_80297720(&tmp, obj, *fn_80297488(ctx + 0x30, 0) * (f32)fn_80298258(a1));
                fn_80297444(l1 + 0x10, obj);
                fn_80297444(l1 + 0x10, (char*)&tmp);
                fn_80297444(fn_8029E668(l1), (char*)&tmp);
                obj = fn_80296ED8(obj, 0x10);
                cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            }
            fn_80296EEC(l1, l2);
            continue;

        case 2:
            cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            continue;

        case 21:
            cmd = fn_8029E670(cmd, *(s32*)(cmd + 4));
            continue;

        case 0:
            fn_8029E678(local);
            fn_80297754(l1, l2);
            return 0;

        case 22:
            fn_80297754(l1, l2);
            fn_8029673C(ctx, a1, a3, cmd, obj, outp);
            outp += *(s32*)(cmd + 4) * 4;
            obj = fn_8029E67C(cmd, obj);
            cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            fn_80298EA8();
            fn_80296EEC(l1, l2);
            continue;

        case 23:
            fn_80297754(l1, l2);
            fn_80297758(ctx, a1, a3, cmd, obj, outp);
            {
                s32 count = *(s32*)(cmd + 4);
                outp += ((count * 4) - count) * 4;
                obj = fn_8029E6A8(cmd, obj);
            }
            cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            fn_80298EA8();
            fn_80296EEC(l1, l2);
            continue;

        case 24:
            fn_80297754(l1, l2);
            fn_80297B4C(ctx, a1, a3, cmd, obj, outp);
            outp += (*(s32*)(cmd + 8) * 6) << 2;
            obj = fn_8029E6D4(cmd, obj);
            cmd = fn_802997F4(cmd, fn_802997FC(cmd));
            fn_80298EA8();
            fn_80296EEC(l1, l2);
            continue;

        default:
            *(s32*)0 = 0;
            return 0;
        }
    }
}
