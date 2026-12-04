#include <types.h>
#include <revolution/GX.h>
#include <nw4r/ut/ut_Color.h>

#pragma force_active on

typedef GXColor Color;

extern u8 lbl_8059E254, lbl_8059E255, lbl_8059E256, lbl_8059E257;
extern u8 lbl_8059E258, lbl_8059E259, lbl_8059E25A, lbl_8059E25B;
extern u8 lbl_805A23A8[4][2];

extern "C" int fn_800E10B0(void* arg0, const u16* arg1, const void* arg2, const GXColor& arg3, int arg4, int arg5, int arg6, void* arg7, int arg8);
extern "C" u8 fn_800E0F7C(void*, void*);




inline Color makeColor(u8 a, u8 b, u8 c, u8 d) {
    Color value = {a, b, c, d};
    return value;
}

extern "C" void fn_800E0DCC(void* self, void* arg) {
    u8* q = (u8*)arg;
    u8* p = (u8*)self;

    if (*(int*)(p + 0x3cc) == 0) {
        int flag = *(int*)(q + 0x40);
        u8 v = q[0xc];

        *(int*)(p + 0x2b4) = v;
        if (flag == 1)
            p[2] = p[1];
        else
            p[2] = v;

        if (*(int*)(p + 8) == 0) {
            if (*(int*)(q + 4) == 0)
                *(int*)(p + 0x24) = p[2];
            else
                *(int*)(p + 0x24) = 4;
        } else {
            u32 column = *(u32*)(q + 4);
            const u8* row = lbl_805A23A8[*(int*)(q + 0x20)];
            *(int*)(p + 0x24) = row[(-column | column) >> 31];
        }

        u8* dst;
        int zero;
        const u16* str = *(const u16**)(q + 0x28);
        if (str) {
            GXColor b;
            u32 result;
            GXColor top;
            nw4r::ut::Color a(lbl_8059E254, lbl_8059E255, lbl_8059E256, lbl_8059E257);
            top = a;
            b.r = lbl_8059E258; b.g = lbl_8059E259; b.b = lbl_8059E25A; b.a = lbl_8059E25B;
            result = *reinterpret_cast<const u32*>(&top);
            fn_800E10B0(p + 0x3a8, str, &result, b, 0, 100, 20, 0, 20);

            int n = 0;
            while (*str) {
                str++;
                n++;
            }
            *(int*)(p + 0x3a4) = n;
        }

        dst = p + 0x3ec;
        int i;
        i = 0;
        zero = 0;
        do {
            void* x = *(void**)(q + 0x2c);
            if (x)
                p[0x430] = fn_800E0F7C(dst, x);
            else
                p[0x430] = 0;

            i++;
            q += 4;
            dst += 0x48;
            p += 0x48;
        } while (i < 4);
    }
}