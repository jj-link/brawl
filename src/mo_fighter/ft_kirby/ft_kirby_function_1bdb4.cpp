#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
#include <revolution/MTX/vec.h>

namespace {
#define PSVECAdd LocalAdd
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECMag LocalMag
#define PSVECDotProduct LocalDot
#define PSVECCrossProduct LocalCross
#define C_VECHalfAngle LocalHalf
#define PSVECSquareDistance LocalSqDist
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECSquareDistance
#undef C_VECHalfAngle
#undef PSVECCrossProduct
#undef PSVECDotProduct
#undef PSVECMag
#undef PSVECNormalize
#undef PSVECAdd
#undef PSVECScale
}

extern "C" Vec3f fn_96_1A8DC(const Vec3f*, const Vec3f*);
extern "C" Vec3f fn_96_1A404(const Vec3f*, const Vec3f*);
extern "C" f32 lbl_96_rodata_C0;

static inline Vec3f ScaleVector(const Vec3f& delta, f32 scale) {
    Vec3f scaled;
    LocalScale(reinterpret_cast<const Vec*>(&delta), reinterpret_cast<Vec*>(&scaled), scale);
    return scaled;
}

extern "C" Vec3f fn_96_1BDB4(const Vec3f* origin, const Vec3f* target) {
    const f32 scale = lbl_96_rodata_C0;
    Vec3f scaled = ScaleVector(fn_96_1A8DC(target, origin), scale);
    return fn_96_1A404(origin, &scaled);
}
