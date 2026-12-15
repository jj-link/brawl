#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mu/mu_object.h>
#include <orch_helpers.h>
#pragma force_active on
#pragma schedule on
using nw4r::math::VEC3;

static inline void scaleVectorParts(register const Vec* in, register Vec* out,
                                    register f32 scale) {
    register f32 xy, z;
    register f32 sxy, sz;

    asm { psq_l xy, Vec.x(in), 0, 0 }
    asm { psq_l z, Vec.z(in), 1, 0 }
    asm { ps_muls0 sxy, xy, scale }
    asm { ps_muls0 sz, z, scale }
    asm { psq_st sxy, Vec.x(out), 0, 0 }
    asm { psq_st sz, Vec.z(out), 1, 0 }
}

static inline VEC3 scaleVector(const VEC3& input, f32 factor) {
    VEC3 output;
    scaleVectorParts(input, output, factor);
    return output;
}

static inline void subtractVectorParts(register VEC3* out, register const VEC3* lhs,
                                       register const VEC3* rhs) {
    register f32 deltaXY, deltaZ, leftXY, rightXY, leftZ, rightZ;

    asm { psq_l leftXY, VEC3.x(lhs), 0, 0 }
    asm { psq_l rightXY, VEC3.x(rhs), 0, 0 }
    asm { psq_l leftZ, VEC3.z(lhs), 1, 0 }
    asm { psq_l rightZ, VEC3.z(rhs), 1, 0 }
    asm { ps_sub deltaXY, leftXY, rightXY }
    asm { ps_sub deltaZ, leftZ, rightZ }
    asm { psq_st deltaXY, VEC3.x(out), 0, 0 }
    asm { psq_st deltaZ, VEC3.z(out), 1, 0 }
}

static inline VEC3 subtractVectors(const VEC3& left, const VEC3& right) {
    VEC3 output;
    subtractVectorParts(&output, &left, &right);
    return output;
}

static inline void addVectors(register VEC3* out, register const VEC3* left,
                              register const VEC3* right) {
    register f32 leftXY, leftZ, rightXY, rightZ, resultXY, resultZ;
    asm { psq_l leftXY, VEC3.x(left), 0, 0 }
    asm { psq_l rightXY, VEC3.x(right), 0, 0 }
    asm { ps_add resultXY, leftXY, rightXY }
    asm { psq_st resultXY, VEC3.x(out), 0, 0 }
    asm { psq_l leftZ, VEC3.z(left), 1, 0 }
    asm { psq_l rightZ, VEC3.z(right), 1, 0 }
    asm { ps_add resultZ, leftZ, rightZ }
    asm { psq_st resultZ, VEC3.z(out), 1, 0 }
}

static inline void addStep(register VEC3* position, register const VEC3* step) {
    register f32 stepZ, stepXY, positionZ, positionXY;

    asm { psq_l positionXY, VEC3.x(position), 0, 0 }
    asm { psq_l stepXY, VEC3.x(step), 0, 0 }
    asm { psq_l positionZ, VEC3.z(position), 1, 0 }
    asm { psq_l stepZ, VEC3.z(step), 1, 0 }
    asm { ps_add positionXY, positionXY, stepXY }
    asm { ps_add positionZ, positionZ, stepZ }
    asm { psq_st positionXY, VEC3.x(position), 0, 0 }
    asm { psq_st positionZ, VEC3.z(position), 1, 0 }
}

static inline VEC3 sumVectors(const VEC3& left, const VEC3& right) {
    VEC3 output;
    addVectors(&output, &left, &right);
    return output;
}

static inline VEC3 remainingVector(const VEC3& target, const VEC3& next) {
    VEC3 output;
    Vec3fSub_v6fb5be(reinterpret_cast<Vec3f*>(&output),
                    reinterpret_cast<const Vec3f*>(&target),
                    reinterpret_cast<const Vec3f*>(&next));
    return output;
}

extern const f32 lbl_3_rodata_812C;
extern const f32 lbl_3_rodata_8150;
extern const f32 lbl_3_rodata_8154;
extern "C" void fn_800B6838(MuObject*, const VEC3*);

struct TourPositionState {
    char padding0[4];
    MuObject* model;
    char padding1[0xb74];
    VEC3 target;
};

static inline f32 distanceComponent(f32 value) {
    return static_cast<f32>(static_cast<f64>(nw4r::ut::Abs(value)));
}

static inline bool withinBounds(const VEC3& remaining, f32 tolerance) {
    const f32 x = distanceComponent(remaining.x);
    return x < tolerance && distanceComponent(remaining.y) < tolerance;
}

extern "C" int fn_3_1790(TourPositionState* self) {
    int reachedTarget = 0;
    VEC3 position;
    VEC3 step;
    VEC3 remaining;

    position = *reinterpret_cast<const VEC3*>(reinterpret_cast<const char*>(self->model) + 0x3c);
    f32 duration = lbl_3_rodata_8150;
    f32 fraction = lbl_3_rodata_812C / duration;
    step = scaleVector(subtractVectors(self->target, position), fraction);
    remaining = remainingVector(self->target, sumVectors(position, step));

    const f32 x = distanceComponent(remaining.x);
    if (x < lbl_3_rodata_8154 && distanceComponent(remaining.y) < lbl_3_rodata_8154) {
        reachedTarget = 1;
        position = self->target;
    } else {
        addStep(&position, &step);
    }

    fn_800B6838(self->model, &position);
    return reachedTarget;
}
