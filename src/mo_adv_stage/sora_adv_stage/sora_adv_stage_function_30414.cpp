#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_common.h>
#pragma force_active on

extern "C" {
extern const float lbl_40_rodata_568[];
void fn_27_26DDB0(void*, Mtx);
}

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

using nw4r::math::VEC3;

static inline VEC3 scaleVector(const VEC3& input, float scale) {
    VEC3 output;
    LocalScale(input, output, scale);
    return output;
}

static inline void addCenterTo(register VEC3* out, register const VEC3* min,
                               register const VEC3* offset) {
    register f32 minXY, offsetXY, minZ, offsetZ, centerXY, centerZ;
    asm { psq_l minXY, 0(min), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { ps_add centerXY, minXY, offsetXY }
    asm { psq_st centerXY, 0(out), 0, 0 }
    asm { psq_l minZ, 8(min), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add centerZ, minZ, offsetZ }
    asm { psq_st centerZ, 8(out), 1, 0 }
}

static inline VEC3 addCenter(const VEC3& min, const VEC3& offset) {
    VEC3 result;
    addCenterTo(&result, &min, &offset);
    return result;
}

static inline float vectorLength(const VEC3& delta, const float* constants) {
    float sum = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
    if ((float)(double)nw4r::math::FAbs(sum) <= constants[16])
        return constants[2];
    return sum * rsqrtf(sum);
}

extern "C" void fn_8003DE70(VEC3*);

struct StageBounds {
    char pad[0xEC];
    VEC3 center;
    float radius;
    char pad2[0x78];
    void* models[13];
    unsigned char count;
};

extern "C" void fn_40_30414(StageBounds* self) {
    Mtx matrix;
    VEC3 max(lbl_40_rodata_568[2], lbl_40_rodata_568[2], lbl_40_rodata_568[2]);
    const float* constants = lbl_40_rodata_568;
    VEC3 min(lbl_40_rodata_568[2], lbl_40_rodata_568[2], lbl_40_rodata_568[2]);

    for (int i = 0; i < self->count; ++i) {
        void* model = self->models[i];
        if (model) {
            fn_27_26DDB0(model, matrix);
            float z = matrix[2][3];
            float y = matrix[1][3];
            float x = matrix[0][3];
            VEC3 pos(x, y, z);
            if (pos.x > max.x) {
                max.x = pos.x;
            }
            if (pos.y > max.y) {
                max.y = pos.y;
            }
            if (pos.x < min.x) {
                min.x = pos.x;
            }
            if (pos.y < min.y) {
                min.y = pos.y;
            }
        }
    }

    VEC3 center(constants[2], constants[2], constants[2]);
    VEC3 delta;
    {
        register const VEC3* upper = &max;
        register const VEC3* lower = &min;
        register VEC3* span = &delta;
        register f32 a, b, d, c, e;
        asm { psq_l a, 0(upper), 0, 0 }
        asm { psq_l b, 0(lower), 0, 0 }
        asm { ps_sub d, a, b }
        asm { psq_st d, 0(span), 0, 0 }
        asm { psq_l c, 8(upper), 1, 0 }
        asm { psq_l e, 8(lower), 1, 0 }
        asm { ps_sub d, c, e }
        asm { psq_st d, 8(span), 1, 0 }
    }
    float len = vectorLength(delta, constants);
    float half = constants[22] * len;
    fn_8003DE70(&delta);
    center = addCenter(min, scaleVector(delta, half));
    self->center = center;
    self->radius = constants[23] + half;
}
