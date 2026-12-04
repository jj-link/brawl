#include <types.h>
#include <nw4r/math/math_types.h>
#include <revolution/GX.h>

#pragma force_active on

struct LightParam {
    u8 pad0[4];
    u32 flags;
    nw4r::math::VEC3 start;
    nw4r::math::VEC3 end;
    GXColor color;
    u32 i24;
    f32 f28, f2c;
    u32 i30;
    f32 f34;
};

extern "C" void fn_801B6008(s32*);
extern "C" void fn_801B601C(s32*, const GXColor&);
extern "C" void fn_801B6064(s32*, f32, f32, f32);
extern "C" void fn_801B60A0(s32*, f32, f32, f32);
extern "C" void fn_801B60E0(s32*, f32, s32);
extern "C" void fn_801B6120(s32*, f32, f32, f32);
extern "C" void fn_801B6160(s32*, f32, f32, s32);
extern "C" void fn_801B61A0(s32*, f32, f32, f32);
extern "C" void fn_801ED008(const nw4r::math::VEC3*, nw4r::math::VEC3*);

extern const f32 lbl_805A32D0;
extern const f32 lbl_805A32D4;
extern const f32 lbl_805A32D8;

extern "C" void fn_8019C3E8(s32* arg0, const LightParam* param) {
    u32 mode = param->flags & 3;
    fn_801B6008(arg0);

    switch (mode) {
    case 0: {
        fn_801B601C(arg0, GXColor(param->color));
        fn_801B6064(arg0, param->start.x, param->start.y, param->start.z);
        fn_801B60E0(arg0, lbl_805A32D0, 0);
        fn_801B6160(arg0, param->f28, param->f2c, param->i24);
        fn_801B60A0(arg0, lbl_805A32D0, lbl_805A32D0, lbl_805A32D0);
        break;
    }
    case 1: {
        nw4r::math::VEC3 dir = param->end - param->start;
        nw4r::math::VEC3 scaled = dir * lbl_805A32D4;
        fn_801B601C(arg0, GXColor(param->color));
        fn_801B6064(arg0, scaled.x, scaled.y, scaled.z);
        fn_801B6120(arg0, lbl_805A32D8, lbl_805A32D0, lbl_805A32D0);
        fn_801B61A0(arg0, lbl_805A32D8, lbl_805A32D0, lbl_805A32D0);
        fn_801B60A0(arg0, lbl_805A32D0, lbl_805A32D0, lbl_805A32D0);
        break;
    }
    case 2: {
        nw4r::math::VEC3 dir = param->end - param->start;
        fn_801ED008(&dir, &dir);
        fn_801B601C(arg0, GXColor(param->color));
        fn_801B6064(arg0, param->start.x, param->start.y, param->start.z);
        fn_801B60E0(arg0, param->f34, param->i30);
        fn_801B6160(arg0, param->f28, param->f2c, param->i24);
        fn_801B60A0(arg0, dir.x, dir.y, dir.z);
        break;
    }
    }

    if (!(param->flags & 0x10))
        *arg0 |= 0x10;
    if (!(param->flags & 0x20))
        *arg0 |= 0x20;
    *arg0 |= 4;
}
