#include <types.h>
#include <mu/mu_object.h>
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern "C" {
extern char lbl_2_data_EF0[];
extern float lbl_2_rodata_350;
MuObject* create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(nw4r::g3d::ResFile**, int, char, int, Heaps::HeapType);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_800B672C(MuObject*, nw4r::math::VEC3*, const char*);
void fn_800B67E0(MuObject*, nw4r::math::VEC3*, const char*);
void fn_800B7024(MuObject*, nw4r::math::VEC3*, const char*);
void fn_800B707C(MuObject*, const char*, nw4r::math::VEC3*);
void fn_800B6D10(MuObject*, nw4r::math::VEC3*, const char*);
void fn_800B6E08(MuObject*, nw4r::math::VEC3*);
void fn_800B6F18(MuObject*, const char*, nw4r::math::VEC3*);
void fn_1_6D60(void*, nw4r::g3d::ScnMdl*);
}

extern "C" void fn_2_9F3C(char* self, int index, int id, nw4r::g3d::ResFile** res)
{
    char* name = lbl_2_data_EF0 + 1;
    MuObject* obj;
    MuObject* other;
    char* entry;
    nw4r::g3d::ScnMdl* mdl;

    obj = create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(
        res, 0x12, 0, 0, Heaps::MenuResource);
    ((MuObject**)(self + 0xe8))[index + 4] = obj;
    mdl = nw4r::g3d::ScnMdl::Construct(
        gfHeapManager::getMEMAllocator(Heaps::MenuResource),
        0, 1, obj->m_sceneModel);
    ((nw4r::g3d::ScnMdl**)(self + 0x168))[index] = mdl;
    other = ((MuObject**)(self + 0xe8))[index + 8];
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        mdl, other->m_sceneModel, name + 0x2bf);
    entry = **(char***)(self + 0xd8) + id * 0x60;

    nw4r::math::VEC3 pos;
    nw4r::math::VEC3 rot;
    nw4r::math::VEC3 scale;
    fn_800B672C(obj, &pos, name + 0x373);

    nw4r::math::VEC3 offset;
    register nw4r::math::VEC3* position = &pos;
    register const nw4r::math::VEC3* delta = &offset;
    register f32 positionXY, positionZ, deltaXY, deltaZ;
    positionXY = *(const f32*)(entry + 0x30);
    offset.z = positionXY;
    offset.y = *(const f32*)(entry + 0x2c);
    offset.x = *(const f32*)(entry + 0x28);
    asm { psq_l positionXY, 0(position), 0, 0 }
    asm { psq_l positionZ, 8(position), 1, 0 }
    asm { psq_l deltaZ, 8(delta), 1, 0 }
    asm { psq_l deltaXY, 0(delta), 0, 0 }
    asm { ps_add deltaZ, positionZ, deltaZ }
    asm { ps_add positionZ, positionXY, deltaXY }
    asm { psq_st deltaZ, 8(position), 1, 0 }
    asm { psq_st positionZ, 0(position), 0, 0 }
    fn_800B67E0(obj, &pos, name + 0x373);

    fn_800B7024(obj, &rot, name + 0x373);
    rot.y += *(float*)(entry + 0x3c);
    fn_800B707C(obj, name + 0x373, &rot);

    fn_800B6D10(obj, &scale, name + 0x373);
    register nw4r::math::VEC3* scaleVector = &scale;
    register f32 factor = *(const f32*)(entry + 0x34);
    register f32 xy, z, scaledXY, scaledZ;
    asm { psq_l xy, 0(scaleVector), 0, 0 }
    asm { psq_l z, 8(scaleVector), 1, 0 }
    asm { ps_muls0 scaledXY, xy, factor }
    asm { ps_muls0 scaledZ, z, factor }
    asm { psq_st scaledXY, 0(scaleVector), 0, 0 }
    asm { psq_st scaledZ, 8(scaleVector), 1, 0 }
    fn_800B6E08(obj, &scale);

    float value = *(float*)(entry + 0x38);
    nw4r::math::VEC3 v(value, lbl_2_rodata_350, value);
    fn_800B6F18(other, name + 0x37b, &v);

    char* slot = self + index * 0x14;
    *(u8*)(slot + 0x4c) |= 0x80;
    *(int*)(slot + 0x50) = id;
    fn_1_6D60(*(void**)(self + 0x40), mdl);
}
