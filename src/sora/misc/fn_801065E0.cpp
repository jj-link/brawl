#include <types.h>
#include <ty/ty_fig_listmng.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
using namespace nw4r::math;

extern "C" void fn_800B672C(void*, VEC3*, const char*);
extern "C" void fn_800B7024(void*, VEC3*, const char*);
extern "C" void fn_800B6D10(void*, VEC3*, const char*);
extern "C" void fn_800B67E0(void*, VEC3*, const char*);
extern "C" void fn_800B707C(void*, const char*, VEC3*);
extern "C" void fn_800B6E08(void*, VEC3*);
extern "C" char lbl_8059E5E0[7];
extern "C" f32 lbl_805A27E0;
extern "C" f32 lbl_805A27E4;
extern "C" f32 lbl_805A27E8;

extern "C" void fn_801065E0(tyFigListDataManager** self, u32 id, void* obj, void* obj2) {
    tyFigListData* data = (*self)->getFigDataId(id);
    VEC3 offset, r, multiplier;
    VEC3 pos, rot, scale;
    fn_800B672C(obj, &pos, lbl_8059E5E0);
    fn_800B7024(obj, &rot, lbl_8059E5E0);
    fn_800B6D10(obj, &scale, lbl_8059E5E0);
    register f32 dstXY, dstZ, srcXY, srcZ;
    dstXY = data->unk28.m_z;
    offset.z = dstXY;
    offset.y = data->unk28.m_y;
    offset.x = data->unk28.m_x;
    register VEC3* dst = &pos;
    register const VEC3* src = &offset;
    asm { psq_l dstXY, 0(dst), 0, 0 }
    asm { psq_l dstZ, 8(dst), 1, 0 }
    asm { psq_l srcZ, 8(src), 1, 0 }
    asm { psq_l srcXY, 0(src), 0, 0 }
    asm { ps_add srcZ, dstZ, srcZ }
    asm { ps_add dstZ, dstXY, srcXY }
    asm { psq_st srcZ, 8(dst), 1, 0 }
    asm { psq_st dstZ, 0(dst), 0, 0 }
    fn_800B67E0(obj, dst, lbl_8059E5E0);
    register f32 rotZ, deltaXY, deltaZ;
    deltaXY = data->unk3C;
    r.y = deltaXY;
    rotZ = lbl_805A27E0;
    r.z = rotZ;
    r.x = rotZ;
    register VEC3* rotation = &rot;
    register const VEC3* delta = &r;
    asm { psq_l dstXY, 0(rotation), 0, 0 }
    asm { psq_l rotZ, 8(rotation), 1, 0 }
    asm { psq_l deltaZ, 8(delta), 1, 0 }
    asm { psq_l deltaXY, 0(delta), 0, 0 }
    asm { ps_add deltaZ, rotZ, deltaZ }
    asm { ps_add rotZ, dstXY, deltaXY }
    asm { psq_st deltaZ, 8(rotation), 1, 0 }
    asm { psq_st rotZ, 0(rotation), 0, 0 }
    fn_800B707C(obj, lbl_8059E5E0, rotation);
    register f32 scaleXY, scaleZ, factorXY, factorZ;
    register VEC3* scaling = &scale;
    register const VEC3* factor = &multiplier;
    multiplier.z = data->unk34;
    multiplier.x = multiplier.z;
    multiplier.y = multiplier.z;
    asm { psq_l scaleXY, 0(scaling), 0, 0 }
    asm { psq_l scaleZ, 8(scaling), 1, 0 }
    asm { psq_l factorZ, 8(factor), 1, 0 }
    asm { psq_l factorXY, 0(factor), 0, 0 }
    asm { ps_mul scaleZ, scaleZ, factorZ }
    asm { psq_st scaleZ, 8(scaling), 1, 0 }
    asm { ps_mul factorXY, scaleXY, factorXY }
    asm { psq_st factorXY, 0(scaling), 0, 0 }
    fn_800B6E08(obj, scaling);
    f32 s = data->unk38;
    if (s < lbl_805A27E8)
        s = lbl_805A27E4;
    VEC3 scale2(s, s, s);
    fn_800B6E08(obj2, &scale2);
}
