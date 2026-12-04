#include <types.h>
#include <nw4r/snd/snd_Lfo.h>
#pragma force_active on

struct LfoState {
    nw4r::snd::detail::LfoParam param;
    u32 delayCounter;
    f32 counter;
};

extern "C" const float lbl_805A3530;
extern "C" const float lbl_805A3548;
extern "C" const float lbl_805A354C;
extern "C" const float lbl_805A3550;
extern "C" u8 lbl_8040AF58[];

extern "C" f32 fn_801C0B84(const LfoState* p) {
    s32 temp;
    s8 v;
    f32 t;

    if (lbl_805A3530 == p->param.depth) {
        return lbl_805A3530;
    }
    if (p->delayCounter < p->param.delay) {
        return lbl_805A3530;
    }
    temp = (s32)(lbl_805A3548 * (lbl_805A354C * p->counter));
    if (temp < 0x20) {
        v = (s8)lbl_8040AF58[temp];
    } else if (temp < 0x40) {
        v = (s8)lbl_8040AF58[0x20 - (u32)(temp - 0x20)];
    } else if (temp < 0x60) {
        v = (s8)(-lbl_8040AF58[(u32)(temp - 0x40)]);
    } else {
        v = (s8)(-lbl_8040AF58[0x20 - (temp - 0x60)]);
    }
    t = (f32)v / lbl_805A3550;
    t *= p->param.depth;
    t *= (f32)p->param.range;
    return t;
}
