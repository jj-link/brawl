#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::VEC3;

struct CameraPosture {
    s32 kind;
    VEC3 up;
    VEC3 target;
    VEC3 rotation;
    f32 twist;
};

struct CameraState {
    u8 pad0[0x70];
    u32 flags;
    u8 pad74[0xC];
    VEC3 up;
    VEC3 target;
    VEC3 rotation;
    f32 twist;
};

static inline bool different(const VEC3& a, const VEC3& b) {
    return a.x != b.x || a.y != b.y || a.z != b.z;
}

static inline void copyVector(VEC3& dst, const VEC3& src) {
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

extern "C" void fn_801A7750(CameraState** self, const CameraPosture* posture) {
    CameraState* camera = *self;
    if (!camera) return;

    switch (posture->kind) {
    case 0:
        if ((*reinterpret_cast<const s32*>(&camera->flags) & 1) && !different(posture->up, camera->up) &&
            !different(posture->target, camera->target)) return;
        camera->flags = (camera->flags & ~7u) | 1;
        copyVector(camera->up, posture->up);
        copyVector(camera->target, posture->target);
        camera->flags &= ~8u;
        break;
    case 1:
        if ((*reinterpret_cast<const s32*>(&camera->flags) & 2) && !different(posture->rotation, camera->rotation)) return;
        camera->flags = (camera->flags & ~7u) | 2;
        copyVector(camera->rotation, posture->rotation);
        camera->flags &= ~8u;
        break;
    case 2:
        if ((*reinterpret_cast<const s32*>(&camera->flags) & 4) && !different(posture->target, camera->target) &&
            posture->twist == camera->twist) return;
        camera->flags = (camera->flags & ~7u) | 4;
        copyVector(camera->target, posture->target);
        camera->twist = posture->twist;
        camera->flags &= ~8u;
        break;
    }
}