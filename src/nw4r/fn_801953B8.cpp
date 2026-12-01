#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>

using nw4r::math::MTX34;
using nw4r::math::VEC3;

union Channel {
    f32 value;
    s32 offset;
};

struct ChrTrack {
    s32 nameOffset;
    u32 flags;
    Channel channels[1];
};

struct ChrResult {
    u32 flags;
    VEC3 scale;
    VEC3 rotation;
    MTX34 matrix;
};

extern "C" const Channel* fn_8019459C(MTX34*, VEC3*, const void*, const ChrTrack*, const Channel*, f32);
extern "C" const Channel* fn_80194FF8(VEC3*, const ChrTrack*, const Channel*, f32);
extern const f32 lbl_805A31F4;

static inline VEC3* SetScale(VEC3* scale, f32 one) {
    scale->x = one;
    scale->y = one;
    scale->z = one;
    return scale;
}

static inline const Channel* KeepChannel(const Channel* channels, VEC3* scale) {
    SetScale(scale, lbl_805A31F4);
    return channels;
}

static inline const Channel* ReadWithUnitScale(const Channel* channels, const ChrTrack* data, ChrResult* result, const void* node, f32 frame) {
    SetScale(&result->scale, lbl_805A31F4);
    return fn_8019459C(&result->matrix, &result->rotation, node, data, channels, frame);
}

static inline const Channel* SetUnitScale(VEC3* scale, const ChrTrack* data) {
    const Channel* channels = data->channels;
    f32 one = lbl_805A31F4;
    scale->x = one;
    scale->y = one;
    scale->z = one;
    return channels;
}

static inline const Channel* ReadRotation(ChrResult* result, const void* node, const ChrTrack* data, const Channel* channels, f32 frame) {
    return fn_8019459C(&result->matrix, &result->rotation, node, data, channels, frame);
}

extern "C" void fn_801953B8(ChrResult* result, const void* node, const ChrTrack* data, f32 frame) {
    VEC3 translation;
    const Channel* channels;
    channels = fn_8019459C(&result->matrix, &result->rotation, node, data, (channels = data->channels, SetScale(&result->scale, lbl_805A31F4), channels), frame);
    result->flags |= 0x80000000;
    fn_80194FF8(&translation, data, channels, frame);
    result->matrix._03 = translation.x;
    result->matrix._13 = translation.y;
    result->matrix._23 = translation.z;
}