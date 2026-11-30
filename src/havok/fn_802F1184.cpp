#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
extern "C" const float lbl_805A44FC;
struct Obj { char pad[0x14]; float value; float unk18; float limit; float epsilon; };
extern "C" float fn_802F1184(Obj* p) {
    if (lbl_805A44FC != p->limit) {
        float diff = (float)(double)nw4r::math::FAbs(p->limit - p->value);
        if (diff < p->epsilon) p->limit = p->value;
    }
    if (lbl_805A44FC == p->limit) return p->value;
    if (p->value < p->limit) return p->value;
    return p->limit;
}
