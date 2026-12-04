#include <nw4r/math/math_types.h>
#include <types.h>
#pragma force_active on
struct Block48 { u32 w[12]; };
struct FTElement {
    u32 pad[13];
    nw4r::math::VEC3 pos;
    nw4r::math::VEC3 normal;
    u32 pad2[36];
    Block48 data;
};
extern "C" void fn_801EC868(void*, void*, f32, f32, f32);
extern "C" void fn_80082FDC(s32 unused, s32 i, s32 j, FTElement*** pArr) {
    s32 oj = j << 2;
    i <<= 2;
    nw4r::math::VEC3 posI, posJ;
    Block48 buf;
    posI.x = (*reinterpret_cast<FTElement**>((u8*)*pArr + i))->pos.x;
    posI.y = (*reinterpret_cast<FTElement**>((u8*)*pArr + i))->pos.y;
    posI.z = (*reinterpret_cast<FTElement**>((u8*)*pArr + i))->pos.z;
    posJ.x = (*reinterpret_cast<FTElement**>((u8*)*pArr + oj))->pos.x;
    posJ.y = (*reinterpret_cast<FTElement**>((u8*)*pArr + oj))->pos.y;
    posJ.z = (*reinterpret_cast<FTElement**>((u8*)*pArr + oj))->pos.z;
    nw4r::math::VEC3 diff;
    diff = posJ - posI;
    s32 off = 4;
    s32 k = 1;
    while (k < 2) {
        FTElement* src = *reinterpret_cast<FTElement**>((u8*)*pArr + i + off);
        fn_801EC868(&src->data, &buf, diff.x, diff.y, diff.z);
        FTElement* dst = *reinterpret_cast<FTElement**>((u8*)*pArr + oj + off);
        dst->data = buf;
        (*reinterpret_cast<FTElement**>((u8*)(oj + (u32)*pArr) + off))->pos =
            (*reinterpret_cast<FTElement**>((u8*)*pArr + i + off))->pos + diff;
        (*reinterpret_cast<FTElement**>((u8*)(oj + (u32)*pArr) + off))->normal =
            (*reinterpret_cast<FTElement**>((u8*)*pArr + i + off))->normal + diff;
        ++k;
        off += 4;
    }
}