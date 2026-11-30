#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

struct ModelInfo {
    u8 padding[0x22];
    u8 hasBounds;
    u8 padding2[5];
    f32 bounds[6];
};

struct Bounds {
    nw4r::math::VEC3 min;
    nw4r::math::VEC3 max;

    Bounds(const ModelInfo& info)
        : min(info.bounds), max(info.bounds + 3) {}
};

extern "C" {
void fn_801AAB2C(void*, void*);
s32 fn_8018ECCC(void*, const char*);
void fn_801AB0E0(void*, s32, f32*);
void fn_801D76BC(void*, u32);

extern f32 lbl_805A33F0;
extern char lbl_80466374[9];
extern char lbl_80466380[0x48];
extern char lbl_8059E918[8];
extern char lbl_8059E920[8];
extern char lbl_8059E928[8];

void* fn_801AFB78(void* selfv, void* r4, void* p, s32 a6, s32 a7,
                  s32 a8, s32 a9, s32 a10, s32 f, s32 g) {
    u8* self = (u8*)selfv;
    f32 zero;

    fn_801AAB2C(selfv, r4);
    zero = lbl_805A33F0;
    *(f32*)(self + 0xDC) = zero;
    *(f32*)(self + 0xE0) = zero;
    *(f32*)(self + 0xE4) = zero;
    *(void**)self = lbl_80466380;
    *(s32*)(self + 0xE8) = *(s32*)p;
    *(s32*)(self + 0xEC) = a6;
    *(s32*)(self + 0xF0) = a7;
    *(s32*)(self + 0xF4) = a8;
    *(s32*)(self + 0xF8) = a9;
    *(s32*)(self + 0xFC) = a10;
    *(u8*)(self + 0x100) = (u8)f;
    *(u8*)(self + 0x101) = 0;
    *(s16*)(self + 0x102) = (s16)g;
    *(s32*)(self + 0x104) = 0;
    *(s32*)(self + 0x108) = fn_8018ECCC(p, lbl_80466374);
    *(s32*)(self + 0x10C) = fn_8018ECCC(p, lbl_8059E918);
    *(s32*)(self + 0x110) = fn_8018ECCC(p, lbl_8059E920);
    *(s32*)(self + 0x114) = fn_8018ECCC(p, lbl_8059E928);
    *(s32*)(self + 0x118) = 2;
    *(s32*)(self + 0x11C) = 0;
    *(u8*)(self + 0x120) = 0;
    *(u8*)(self + 0x121) = 0;
    *(s16*)(self + 0x122) = 0;
    *(s32*)(self + 0x124) = 0;
    *(s32*)(self + 0x128) = 0;
    *(s32*)(self + 0x12C) = 0;
    *(s32*)(self + 0x130) = 0;
    *(s32*)(self + 0x134) = 0;

    if (*(s32*)(self + 0x110) != 0) {
        *(u32*)(self + 0xCC) &= 0xDFFFFFFF;
    } else {
        *(u32*)(self + 0xCC) |= 0x20000000;
    }

    if (*(s32*)(self + 0x114) != 0) {
        *(u32*)(self + 0xCC) &= 0xBFFFFFFF;
    } else {
        *(u32*)(self + 0xCC) |= 0x40000000;
    }

    if (*(void**)(self + 0xF4) != 0) {
        fn_801D76BC(*(void**)(self + 0xF4),
                    f * (((g * 0x30) + 0x1F) & 0xFFFFFFE0));
    }
    if (*(void**)(self + 0xF8) != 0) {
        fn_801D76BC(*(void**)(self + 0xF8),
                    f * (((g * 0x24) + 0x1F) & 0xFFFFFFE0));
    }
    if (*(void**)(self + 0xFC) != 0) {
        fn_801D76BC(*(void**)(self + 0xFC),
                    f * (((g * 0x30) + 0x1F) & 0xFFFFFFE0));
    }

    u8* base = *(u8**)p;
    ModelInfo* sub;
    *(u8**)&sub = base + 0x40;
    if (base[0x62]) {
        Bounds buf(*sub);
        fn_801AB0E0(self, 0, (f32*)&buf);
    }
    return self;
}
}
