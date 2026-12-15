#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <types.h>

#pragma force_active on

struct MuObject;

struct Data {
    u8 pad[0xC];
    f32 scale;
    f32 z;
};

struct Self {
    u8 pad0[0xAC];
    MuObject* models[2];
    u8 pad1[0x3D8 - 0xB4];
    Data* data;
    u8 pad2[0x400 - 0x3DC];
    f32 x;
    f32 y;
};

extern "C" const f32 lbl_805A28C0;
extern "C" void fn_800B6838(MuObject*, const Vec3f*);

extern "C" void fn_8010EB0C(Self* self, u32 index, register const nw4r::math::VEC3* input) {
    if (index < 2U) {
        Data* data = self->data;
        f32 zero, x, y;
        register f32 scale;
        y = self->y;
        x = self->x;
        zero = lbl_805A28C0;
        scale = data->scale;

        nw4r::math::VEC3 baseLocal;
        Vec3f resultLocal;
        nw4r::math::VEC3 scaledLocal;
        register Vec3f* result = &resultLocal;
        register nw4r::math::VEC3* base = &baseLocal;
        register nw4r::math::VEC3* scaled = &scaledLocal;
        register f32 inputXY, inputZ, scaledXY, scaledZ, baseXY, baseZ;

        asm { psq_l inputXY, 0(input), 0, 0 }
        baseLocal.z = zero;
        asm { ps_muls0 scaledXY, inputXY, scale }
        asm { psq_l inputZ, 8(input), 1, 0 }
        baseLocal.x = x;
        asm { ps_muls0 scaledZ, inputZ, scale }
        asm { psq_l baseZ, 8(base), 1, 0 }
        baseLocal.y = y;
        asm { psq_l baseXY, 0(base), 0, 0 }
        asm { ps_add baseZ, baseZ, scaledZ }
        asm { psq_st scaledXY, 0(scaled), 0, 0 }
        asm { ps_add baseXY, baseXY, scaledXY }
        asm { psq_st baseZ, 8(result), 1, 0 }
        asm { psq_st baseXY, 0(result), 0, 0 }
        const f32 z = data->z;
        asm { psq_st scaledZ, 8(scaled), 1, 0 }
        resultLocal.m_z = z;
        fn_800B6838(self->models[index], result);
    }
}
