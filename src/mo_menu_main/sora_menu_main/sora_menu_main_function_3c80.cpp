#pragma force_active on
#pragma opt_propagation off

#include <types.h>
#include <nw4r/math/math_types.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_file_io_handle.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <mu/mu_object.h>

// Not a full match: 90.0%, 42 instruction lines differ.
// All integer registers, calls, relocations and the frame match.
// The remaining differences are the two vector adds and the vector multiply.
// The original uses a four-register paired-single add and a component-wise
// ps_mul against a (sc, sc, sc) temporary. No header in the include path
// provides either helper; VEC3Add and VEC3Scale are the closest available.

extern "C" {
extern char lbl_2_data_0[];
extern const f32 lbl_2_rodata_3C;
MuObject* create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(void*, int, char, int, Heaps::HeapType);
int fn_800B6AF0(MuObject*, const char*);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(nw4r::g3d::ScnMdl*, nw4r::g3d::ScnMdl*, char*);
void fn_800B672C(void*, void*, char*);
void fn_800B7024(void*, void*, char*);
void fn_800B6D10(void*, void*, char*);
void fn_800B67E0(void*, void*, char*);
void fn_800B707C(void*, char*, void*);
void fn_800B6E08(void*, void*);
void fn_800B6F18(void*, char*, void*);
void fn_800B3C5C(void*, char*, int);
void fn_800B7F38(void*, int, f32);
}

struct Obj30 {
    char pad0[0x28];
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
};

struct CalcCB {
    void* vtbl;
    MuObject* m44;
    f32 m48;
    f32 m4C;
    f32 m50;
};

struct Self {
    char pad0[0x8];
    nw4r::g3d::ScnMdl* m08;
    nw4r::g3d::ScnMdl* m0C;
    MuObject* m10;
    MuObject* m14;
    char pad18[0x18];
    Obj30* m30;
    char pad34[0x4];
    gfFileIOHandle m38;
    void* m3C;
    CalcCB cb;
};

extern "C" void fn_2_3C80(Self* self) {
    char* data = lbl_2_data_0;
    nw4r::math::VEC3 offsets[3];
    nw4r::math::VEC3& tA = offsets[2];
    nw4r::math::VEC3& tB = offsets[1];
    nw4r::math::VEC3& tC = offsets[0];
    nw4r::math::VEC3 v24;
    nw4r::math::VEC3 v18;
    nw4r::math::VEC3 v0C;
    int sp8;
    register nw4r::math::VEC3* p;
    MuObject* obj;
    nw4r::g3d::ScnMdl* s;
    MEMAllocator* heap;
    nw4r::g3d::ScnMdl* a;

    heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2B);
    self->m3C = self->m38.getBuffer();
    nw4r::g3d::ResFile::Init(&self->m3C);
    self->m38.release();
    self->m14 = create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(&self->m3C, 0x12, 0, 0, (Heaps::HeapType)0x2A);
    a = self->m14->m_scnMdl;
    a->m_calcWorldCallBack = reinterpret_cast<nw4r::g3d::ICalcWorldCallBack*>(&self->cb);
    obj = self->m14;
    self->cb.m50 = lbl_2_rodata_3C;
    self->cb.m44 = obj;
    self->cb.m4C = lbl_2_rodata_3C;
    self->cb.m48 = lbl_2_rodata_3C;
    s = obj->m_sceneModel;
    s->EnableScnMdlCallbackTiming(1);
    s->m_nodeIndex = fn_800B6AF0(obj, data + 0x694);
    self->m08 = nw4r::g3d::ScnMdl::Construct(heap, reinterpret_cast<int>(&sp8), 1, a);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(self->m08, self->m10->m_scnMdl, data + 0x6A4);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(self->m0C, self->m08, data + 0x6A4);
    fn_800B672C(self->m14, &v24, data + 0x6AC);
    fn_800B7024(self->m14, &v18, data + 0x6AC);
    fn_800B6D10(self->m14, &v0C, data + 0x6AC);

    {
        Obj30* config = self->m30;
        register nw4r::math::VEC3* v = &v24;
        register const nw4r::math::VEC3* t = &tA;
        register f32 xy, z, offsetZ, offsetXY;
        asm { psq_l xy, 0(v), 0, 0 }
        tA.z = config->f30;
        tA.y = config->f2C;
        tA.x = config->f28;
        asm { psq_l z, 8(v), 1, 0 }
        asm { psq_l offsetZ, 8(t), 1, 0 }
        asm { psq_l offsetXY, 0(t), 0, 0 }
        asm { ps_add z, z, offsetZ }
        asm { ps_add offsetXY, xy, offsetXY }
        asm { psq_st z, 8(v), 1, 0 }
        asm { psq_st offsetXY, 0(v), 0, 0 }
        fn_800B67E0(self->m14, v, data + 0x6AC);
    }

    {
        Obj30* config = self->m30;
        register nw4r::math::VEC3* v = &v18;
        register const nw4r::math::VEC3* t = &tB;
        register f32 z;
        register f32 offsetXY;
        register f32 xy;
        register f32 offsetZ;
        f32 angle = config->f3C;
        tB.z = lbl_2_rodata_3C;
        asm { psq_l xy, 0(v), 0, 0 }
        tB.x = lbl_2_rodata_3C;
        asm { psq_l z, 8(v), 1, 0 }
        tB.y = angle;
        asm { psq_l offsetZ, 8(t), 1, 0 }
        asm { psq_l offsetXY, 0(t), 0, 0 }
        asm { ps_add offsetZ, z, offsetZ }
        asm { ps_add z, xy, offsetXY }
        asm { psq_st offsetZ, 8(v), 1, 0 }
        asm { psq_st z, 0(v), 0, 0 }
        fn_800B707C(self->m14, data + 0x6AC, v);
    }

    f32 sc;
    {
        Obj30* config = self->m30;
        p = &v0C;
        register const nw4r::math::VEC3* t = &tC;
        register f32 xy;
        register f32 z;
        register f32 scaleZ;
        register f32 scaleXY;
        asm { psq_l xy, 0(p), 0, 0 }
        sc = config->f34;
        asm { psq_l z, 8(p), 1, 0 }
        tC.z = sc;
        asm { psq_l scaleZ, 8(t), 1, 0 }
        tC.x = sc;
        asm { ps_mul z, z, scaleZ }
        tC.y = sc;
        asm { psq_l scaleXY, 0(t), 0, 0 }
        asm { psq_st z, 8(p), 1, 0 }
        asm { ps_mul scaleXY, xy, scaleXY }
        asm { psq_st scaleXY, 0(p), 0, 0 }
        fn_800B6E08(self->m14, p);
    }

    sc = self->m30->f38;
    v0C.x = sc;
    v0C.y = sc;
    v0C.z = sc;
    fn_800B6F18(self->m10, data + 0x69C, &v0C);
    fn_800B3C5C(self->m10, data + 0x130, 0);
    fn_800B7F38(self->m10, 0x12, lbl_2_rodata_3C);
}
