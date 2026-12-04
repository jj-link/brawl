#pragma force_active on
#include <types.h>
#include <nw4r/snd/snd_Lfo.h>
struct Obj {
    float a;
    float b;
    unsigned int c;
    unsigned char d;
};
extern "C" void fn_801C0AB0(Obj* p) {
    p->a = 0.0f;
    p->d = 1;
    p->b = 6.25f;
    p->c = 0;
}
extern "C" void fn_801C0AD4(void* object)
{
    *reinterpret_cast<unsigned int*>(static_cast<char*>(object) + 0x10) = 0;
    *reinterpret_cast<float*>(static_cast<char*>(object) + 0x14) = 0.0f;
}
struct Object { unsigned int unk0; float unk4; unsigned int unk8; unsigned int unkc; unsigned int unk10; float unk14; };
extern "C" void fn_801C0AE8(Object* p, int n) {
    if (p->unk10 < p->unk8) {
        if (p->unk10 + n <= p->unk8) {
            p->unk10 = p->unk10 + n;
            return;
        }
        n -= p->unk8 - p->unk10;
        p->unk10 = p->unk8;
    }
    float value = p->unk14 + p->unk4 * (float)n / 1000.0f;
    p->unk14 = value;
    p->unk14 = value - (float)(int)value;
}
struct LfoState {
    nw4r::snd::detail::LfoParam param;
    u32 delayCounter;
    f32 counter;
};
extern "C" const u8 lbl_8040AF58[40] = {
    0x00, 0x06, 0x0c, 0x13, 0x19, 0x1f, 0x25, 0x2b,
    0x31, 0x36, 0x3c, 0x41, 0x47, 0x4c, 0x51, 0x55,
    0x5a, 0x5e, 0x62, 0x66, 0x6a, 0x6d, 0x70, 0x73,
    0x75, 0x78, 0x7a, 0x7b, 0x7d, 0x7e, 0x7e, 0x7f,
    0x7f, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
};
extern "C" f32 fn_801C0B84(const LfoState* p) {
    s32 temp;
    s8 v;
    f32 t;

    if (0.0f == p->param.depth) {
        return 0.0f;
    }
    if (p->delayCounter < p->param.delay) {
        return 0.0f;
    }
    temp = (s32)(4.0f * (32.0f * p->counter));
    if (temp < 0x20) {
        v = (s8)lbl_8040AF58[temp];
    } else if (temp < 0x40) {
        v = (s8)lbl_8040AF58[0x20 - (u32)(temp - 0x20)];
    } else if (temp < 0x60) {
        v = (s8)(-lbl_8040AF58[(u32)(temp - 0x40)]);
    } else {
        v = (s8)(-lbl_8040AF58[0x20 - (temp - 0x60)]);
    }
    t = (f32)v / 127.0f;
    t *= p->param.depth;
    t *= (f32)p->param.range;
    return t;
}
