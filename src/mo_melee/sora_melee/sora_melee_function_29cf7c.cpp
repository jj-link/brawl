#include <it/item.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <types.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on
#pragma optimize_for_size off
#pragma optimization_level 4
#pragma opt_prolog on

static inline nw4r::math::VEC3* MyScale(nw4r::math::VEC3* pOut, const nw4r::math::VEC3* pIn, f32 s) {
    LocalScale((const Vec*)pIn, (Vec*)pOut, s);
    return pOut;
}

static inline void MyScale2(nw4r::math::VEC3* p, f32 s) {
    LocalScale((const Vec*)p, (Vec*)p, s);
}

struct ItemSub {
    char pad0[0x7C];
    void* m7C;
};

struct ItemMid {
    char pad0[0xD8];
    ItemSub* mD8;
};

struct ItemRoot {
    char pad0[0x60];
    ItemMid* m60;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
float randf__Fv();
void fn_8003DE70(nw4r::math::VEC3*);
void fn_27_2B986C(void*, void*, float*, float*, float*, float*, void*);
extern const char lbl_27_data_71BE0[];
extern const char lbl_27_data_CDC0[];
extern const float lbl_27_rodata_46D8;
extern const float lbl_27_rodata_46DC;
}

extern "C" void fn_27_29CF7C(void* unused0, BaseItem* item, void* unused2, nw4r::math::VEC3* vec) {
    float lo = item->getParamFloat(0x12F2);
    float hi = item->getParamFloat(0x12F3);
    float s = lo + (hi - lo) * randf__Fv();
    MyScale(vec, vec, s);

    void* p = __dynamic_cast(((ItemRoot*)item)->m60->mD8->m7C, 0, lbl_27_data_71BE0, lbl_27_data_CDC0, 1);

    double ay = __fabs(vec->y);
    double ax = __fabs(vec->x);
    nw4r::math::VEC3 tmpA(ax, ay, lbl_27_rodata_46DC);
    fn_8003DE70(&tmpA);

    float sc = item->getParamFloat(0x12F4);
    MyScale(&tmpA, &tmpA, sc);

    nw4r::math::VEC3 vDC(lbl_27_rodata_46DC, lbl_27_rodata_46DC, lbl_27_rodata_46DC);
    ItemMid* m = ((ItemRoot*)item)->m60;
    nw4r::math::VEC3 vD8(lbl_27_rodata_46D8, lbl_27_rodata_46D8, lbl_27_rodata_46D8);
    fn_27_2B986C(p, vec, (float*)&vD8, (float*)&vDC, (float*)&vDC, (float*)&tmpA, m);

    vec->z = lbl_27_rodata_46DC;
    vec->y = lbl_27_rodata_46DC;
    vec->x = lbl_27_rodata_46DC;
}
