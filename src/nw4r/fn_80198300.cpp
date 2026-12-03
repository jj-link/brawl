#include <nw4r/g3d/g3d_resmat.h>
#include <nw4r/ut/ut_Color.h>
#pragma force_active on

typedef unsigned int U;
using nw4r::ut::Color;

struct Data {
    U flags;
    U value[11];
    U mask[11];
};

struct Mat {
    U pad;
    GXColor a, b;
    U pad2[3];
    GXColor c, d;
};

extern "C" Color fn_80198830(const Color&, U);
extern "C" Color fn_80198840(const Color&, U);
extern "C" int fn_80191314(nw4r::g3d::ResMatTevColor*, U, GXColor*);
extern "C" int fn_80191500(nw4r::g3d::ResMatTevColor*, U, GXColor*);
extern "C" void fn_801915B8(nw4r::g3d::ResMatTevColor*, U, GXColor);
extern "C" void GXSetTevColor__Q34nw4r3g3d14ResMatTevColorFUl8_GXColor(
    nw4r::g3d::ResMatTevColor*, U, GXColor);
extern "C" void fn_80190A3C(nw4r::g3d::ResMatTevColor*, bool);

extern "C" void fn_80198300(
    Mat** mat, nw4r::g3d::ResMatTevColor* tev, const Data* data)
{
    Color color(0xFFFFFFFF);
    U flags = data->flags;

    if (flags & 15) {
        if (flags & 1) {
            Mat* p = *mat;
            U m = data->mask[0];
            color = p->a;
            p->a = fn_80198840(fn_80198830(color, m), data->value[0]);
        }
        if (data->flags & 4) {
            Mat* p = *mat;
            U m = data->mask[2];
            color = p->b;
            p->b = fn_80198840(fn_80198830(color, m), data->value[2]);
        }
        if (data->flags & 2) {
            Mat* p = *mat;
            U m = data->mask[1];
            color = p->c;
            p->c = fn_80198840(fn_80198830(color, m), data->value[1]);
        }
        if (data->flags & 8) {
            mat = (Mat**)*mat;
            U m = data->mask[3];
            color = ((Mat*)mat)->d;
            ((Mat*)mat)->d = fn_80198840(fn_80198830(color, m), data->value[3]);
        }
    }

    if (data->flags & 0x7f0) {
        if (data->flags & 16) {
            if (!fn_80191314(tev, 1, &color))
                color = 255;
            GXSetTevColor__Q34nw4r3g3d14ResMatTevColorFUl8_GXColor(tev, 1,
                fn_80198840(fn_80198830(color, data->mask[4]), data->value[4]));
        }
        if (data->flags & 32) {
            if (!fn_80191314(tev, 2, &color))
                color = 255;
            GXSetTevColor__Q34nw4r3g3d14ResMatTevColorFUl8_GXColor(tev, 2,
                fn_80198840(fn_80198830(color, data->mask[5]), data->value[5]));
        }
        if (data->flags & 64) {
            if (!fn_80191314(tev, 3, &color))
                color = 255;
            GXSetTevColor__Q34nw4r3g3d14ResMatTevColorFUl8_GXColor(tev, 3,
                fn_80198840(fn_80198830(color, data->mask[6]), data->value[6]));
        }
        if (data->flags & 128) {
            if (!fn_80191500(tev, 0, &color))
                color = 255;
            fn_801915B8(tev, 0,
                fn_80198840(fn_80198830(color, data->mask[7]), data->value[7]));
        }
        if (data->flags & 256) {
            if (!fn_80191500(tev, 1, &color))
                color = 255;
            fn_801915B8(tev, 1,
                fn_80198840(fn_80198830(color, data->mask[8]), data->value[8]));
        }
        if (data->flags & 512) {
            if (!fn_80191500(tev, 2, &color))
                color = 255;
            fn_801915B8(tev, 2,
                fn_80198840(fn_80198830(color, data->mask[9]), data->value[9]));
        }
        if (data->flags & 1024) {
            if (!fn_80191500(tev, 3, &color))
                color = 255;
            fn_801915B8(tev, 3,
                fn_80198840(fn_80198830(color, data->mask[10]), data->value[10]));
        }
        fn_80190A3C(tev, false);
    }
}
