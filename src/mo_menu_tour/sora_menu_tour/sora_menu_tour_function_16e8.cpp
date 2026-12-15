#include <types.h>
#include <mu/mu_object.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct SoraTourObject {
    void* vtable;
    MuObject* model;
    u8 pad[0x7A8];
    Vec3f vectors[5][16];
    u8 pad2[0xC];
    Vec3f position;
};

extern "C" void fn_800B6838(MuObject*, const Vec3f*);

extern "C" void fn_3_16E8(SoraTourObject* object, s32 index, s32 subindex, s32 notify) {
    register const u8* base = reinterpret_cast<const u8*>(&object->vectors[index][subindex]) - 0x7B0;
    register f32 xy, z;
    Vec3f position;

    asm { psq_l xy, SoraTourObject.vectors(base), 0, 0 }
    asm { psq_l z, 8 + SoraTourObject.vectors(base), 1, 0 }
    asm { ps_neg xy, xy }
    asm { ps_neg z, z }
    register Vec3f* out = &position;
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }

    object->position = position;
    if (notify) {
        fn_800B6838(object->model, &object->position);
    }
}
