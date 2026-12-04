#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
using namespace nw4r::math;

struct ChrAnmResult {
    u32 flags;
    VEC3 s;
    VEC3 rawR;
    MTX34 rt;
};

extern "C" {
void fn_801EC184(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_80162908(MTX34*, const MTX34*, const VEC3*);
extern const float lbl_805A33A4;

u32 fn_801A926C(MTX34* pW, VEC3* pS, const MTX34* pW1, const VEC3* pS1,
                u32 attr, const ChrAnmResult* pResult) {
    u32 flags = pResult->flags;

    if ((flags & 2) || (flags & 4)) {
        fn_801EC184(pW1, pW);
    } else if (flags & 0x20) {
        if (attr & 0x40000000) {
            VEC3 t;
            f32 x, y, z;
            z = pResult->rt._23;
            y = pResult->rt._13;
            x = pResult->rt._03;
            t.y = y;
            t.x = x;
            t.z = z;
            fn_80162908(pW, pW1, &t);
        } else {
            VEC3 t;
            t.z = pS1->z * pResult->rt._23;
            t.y = pS1->y * pResult->rt._13;
            t.x = pS1->x * pResult->rt._03;
            fn_80162908(pW, pW1, &t);
        }
    } else if (attr & 0x40000000) {
        fn_801EC1B8(pW1, &pResult->rt, pW);
    } else {
        fn_801EC184(&pResult->rt, pW);
        pW->_03 *= pS1->x;
        pW->_13 *= pS1->y;
        pW->_23 *= pS1->z;
        fn_801EC1B8(pW1, pW, pW);
    }

    u32 r4;
    if (flags & 8) {
        r4 = attr | 0x40000000;
        pS->z = lbl_805A33A4;
        pS->y = lbl_805A33A4;
        pS->x = lbl_805A33A4;
    } else {
        f32 c, b, a;
        a = pResult->s.x;
        b = pResult->s.y;
        c = pResult->s.z;
        r4 = attr & 0x3FFFFFFF;
        pS->x = a;
        pS->y = b;
        pS->z = c;
    }

    u32 result = r4 & 0x0FFFFFFF;
    if (flags & 0x10) {
        result = r4 | 0x10000000;
    }
    return result;
}
}
