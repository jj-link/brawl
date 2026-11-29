#pragma force_active on
#include <types.h>
#include <nw4r/ut/ut_Rect.h>
#include <ms/ms_char_writer.h>

extern const float lbl_805A1A10;
extern "C" double lbl_805A1A30;

extern "C" void fn_8006A964(void*, int, int);
extern "C" int fn_8006CF54(void*, int, int, int);
extern "C" u32 fn_80070D74(void*);
extern "C" void fn_80070D6C(void*, u32);
extern "C" void fn_80071118(void*, f32*, void*, int);

typedef nw4r::ut::Rect Rect;

struct Ctx {
    char pad[0x4C];
    int f4C;
    u8* f50;
};

struct Obj {
    char pad[0x74];
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    char pad2[0x1D0 - 0x84];
    void* f1D0;
};

extern "C" void fn_8006B698(Obj* arg0, Rect* arg1, u8* pc) {
    fn_8006A964(arg0, 1, 9);

    arg1->left = lbl_805A1A10;
    arg1->right = lbl_805A1A10;
    arg1->top = lbl_805A1A10;
    arg1->bottom = lbl_805A1A10;

    Ctx* ctx = (Ctx*)arg0->f1D0;
    *(ctx->f50 + ctx->f4C) = 1;

    while (*pc != 1) {
        u8 c = *pc;
        if (c < 0x20) {
            switch (c) {
            case 0:
                pc += 1;
                break;
            case 23: {
                s16 x1 = (s16)(pc[2] + (pc[1] << 8));
                s16 x2 = (s16)(pc[4] + (pc[3] << 8));
                s16 y1 = (s16)(pc[6] + (pc[5] << 8));
                s16 y2 = (s16)(pc[8] + (pc[7] << 8));

                nw4r::ut::Rect* rect = (nw4r::ut::Rect*)((char*)arg0 + 0x74);
                rect->bottom = (f32)y2;
                rect->right = (f32)y1;
                rect->top = (f32)x2;
                rect->left = (f32)x1;
                f32 l = rect->left;
                f32 t = rect->top;
                f32 r = rect->right;
                f32 b = rect->bottom;
                rect->left = nw4r::math::FSelect(r - l, l, r);
                rect->top = nw4r::math::FSelect(b - t, t, b);
                rect->right = nw4r::math::FSelect(r - l, r, l);
                rect->bottom = nw4r::math::FSelect(b - t, b, t);

                ((ms::CharWriter*)arg0)->SetCursor(
                    lbl_805A1A10, lbl_805A1A10, lbl_805A1A10);

                arg1->left = lbl_805A1A10;
                pc += 9;
                arg1->top = lbl_805A1A10;
                arg1->right = (f32)(y1 - x1);
                arg1->bottom = (f32)(y2 - x2);
                continue;
            }
            case 24: {
                u8 r24 = pc[1];
                u8 r25 = pc[2];
                s32 r29 = r25 & 3;
                s32 r30 = r24 & 3;
                fn_80070D6C(arg0,
                    ((((r24 << 2) & 0x30) + r30) + ((r24 << 4) & 0x300)) |
                    (fn_80070D74(arg0) & ~(u32)((((r25 << 2) & 0x30) + r29) + ((r25 << 4) & 0x300))));

                if (r29 != 0 && r30 == 0) {
                    ((ms::CharWriter*)arg0)->SetCursorX(lbl_805A1A10);
                }

                pc += 3;
                continue;
            }
            case 26:
                pc += 2;
                continue;
            case 25:
                pc += 6;
                continue;
            case 5:
                pc += 2;
                continue;
            }
        }

        int n = fn_8006CF54(pc, 0, 0, 0);
        if (n != 0) {
            f32 sp[4] = {
                lbl_805A1A10, lbl_805A1A10, lbl_805A1A10, lbl_805A1A10
            };
            fn_80071118(arg0, sp, pc, n);
            f32 first = sp[0];
            pc += n;

            arg1->left = (arg1->left > first) ? first : arg1->left;
            arg1->top = (arg1->top > sp[1]) ? sp[1] : arg1->top;
            arg1->right = (arg1->right < sp[2]) ? sp[2] : arg1->right;
            arg1->bottom = (arg1->bottom < sp[3]) ? sp[3] : arg1->bottom;
        }
    }
}
