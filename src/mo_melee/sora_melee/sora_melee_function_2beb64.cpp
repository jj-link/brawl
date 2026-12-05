#include <types.h>
#include <revolution/MTX.h>
#include <nw4r/math/math_types.h>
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

extern "C" const float lbl_27_rodata_5FB0;

class Obj {
public:
    virtual void slot0();
    virtual void slot1(int);
    u8 pad4[0x10];
    Vec m_14;
    u8 pad20[0xc];
    Vec m_2c;
};

#pragma force_active off
static inline Vec saveAndScale(Vec& vector, f32 scale) {
    Vec saved = vector;
    LocalScale(&vector, &vector, scale);
    return saved;
}

static inline void saveAndScale(Vec& saved, Vec& vector, f32 scale) {
    saved = vector;
    LocalScale(&vector, &vector, scale);
}

static inline void scaleVector(f32 scale, Vec& vector) {
    LocalScale(&vector, &vector, scale);
}

static inline Vec copyVector(const Vec& vector) {
    return vector;
}

static inline void scaleVectors(Obj* p, f32 scale) {
    LocalScale(&p->m_14, &p->m_14, scale);
    LocalScale(&p->m_2c, &p->m_2c, scale);
}
#pragma force_active on

extern "C" void fn_27_2BEB64(Obj* p, int arg, float scale) {
    if (lbl_27_rodata_5FB0 != scale) {
        Vec a = p->m_14;
        scaleVector(scale, p->m_14);
        Vec b = p->m_2c;
        LocalScale(&p->m_2c, &p->m_2c, scale);
        p->slot1(arg);
        p->m_14 = a;
        p->m_2c = b;
    } else {
        p->slot1(arg);
    }
}
