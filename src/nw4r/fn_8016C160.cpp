#include <types.h>
#include <stl/internal/fdlibm_public.h>

#pragma force_active on

extern float lbl_805A2D20;
extern float lbl_805A2CF0;

struct Color {
    u8 r, g, b, a;
};

struct Pair {
    Color first, second;
};

struct Entry {
    char pad[0x20];
    Pair pair;
};

struct Params {
    char pad[0x101];
    u8 mode;
    u16 period;
    u8 rate;
    u8 amplitude;
};

struct Context {
    char pad[0x24];
    Params* params;
};

extern "C" void fn_8016E0C4(void*, void*, Color*, Color*);

extern "C" void fn_8016C160(u8* self, unsigned int index, Color* out1, Color* out2) {
    Params* p = (*(Context**)(self + 0xc8))->params;

    *out1 = ((Pair*)(self + 0x20))[index].first;
    *out2 = ((Pair*)(self + 0x20))[index].second;

    if (p->mode != 0) {
        int product = (int)(p->rate * (unsigned int)p->period);
        int n = product * *(s8*)(self + 0x99) / 12700 + p->period;
        u16 period;
        if ((unsigned int)n > 0xffff) {
            period = 0xffff;
        } else {
            period = n;
        }
        u16 phase = (*(u16*)(self + 0xdc) - 1) % period;
        s16 value = 0;

        int a;
        switch (p->mode) {
        case 1:
            if (phase * 2 <= period) {
                a = p->amplitude;
                value = 128 - a + a * (phase * 4) / period;
            } else {
                a = p->amplitude;
                value = a * 4 - a + (-(a * phase * 4) / period + 128);
            }
            break;
        case 2:
            a = p->amplitude;
            value = a + -(a * phase * 2) / period + 128;
            break;
        case 3:
            a = p->amplitude;
            value = 128 - a + a * (phase * 2) / period;
            break;
        case 4:
            if (phase * 2 <= period) {
                value = p->amplitude + 128;
            } else {
                value = 128 - p->amplitude;
            }
            break;
        case 5:
            value = (s16)(lbl_805A2CF0 +
                (float)p->amplitude *
                    (float)sin(lbl_805A2D20 * (float)phase / (float)period));
            break;
        }

        if (value < 0) {
            value = 0;
        }
        if (value > 255) {
            value = 255;
        }

        out1->a = (out1->a * value + 128) >> 8;
        out2->a = (out2->a * value + 128) >> 8;
    }

    fn_8016E0C4(*(void**)(self + 0xc8), self, out1, out2);
}
