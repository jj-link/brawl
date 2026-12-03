#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>

#include <revolution/MTX/vec.h>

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

extern "C" const float lbl_63_rodata_18C;
extern "C" const float lbl_63_rodata_198;

extern "C" void fn_63_13874(char* self) {
    char* cb = self + 0xd0;
    if (cb != 0) {
        nw4r::g3d::ScnMdlSimple* model =
            **(nw4r::g3d::ScnMdlSimple***)(self + 0x44);
        if (model != 0) {
            if (model->m_calcWorldCallBack == 0) {
                *(int*)(cb + 0xc) = 0;
                **(int**)(cb + 4) = 0;
                *(int*)(*(char**)(cb + 4) + 0x80) = *(int*)(self + 0xc4);
                model->m_calcWorldCallBack =
                    (nw4r::g3d::ICalcWorldCallBack*)cb;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = **(int**)(cb + 4);
            }

            char* dst;
            nw4r::math::_VEC3* src =
                *(nw4r::math::_VEC3**)(self + 0x174);
            unsigned int index = *(unsigned char*)((char*)src + 0x61);
            if (index >= 4)
                index -= 4;

            dst = *(char**)(cb + 4);
            nw4r::math::VEC3 pos(src[index]);
            *(float*)(dst + 8) = pos.x;
            *(float*)(dst + 12) = pos.y;
            *(float*)(dst + 16) = pos.z;

            nw4r::math::VEC3 v;
            nw4r::math::VEC3 scaled;
            LocalScale((const Vec*)(self + 0x168), (Vec*)&scaled, lbl_63_rodata_198);
            dst = *(char**)(cb + 4);
            *(float*)(dst + 0x20) = scaled.x;
            *(float*)(dst + 0x24) = scaled.y;
            *(float*)(dst + 0x28) = scaled.z;

            v.x = *(float*)(self + 0x180);
            v.y = *(float*)(self + 0x184);
            v.z = *(float*)(self + 0x188);
            v.x = lbl_63_rodata_18C;
            v.y -= pos.y;
            dst = *(char**)(cb + 4);
            *(float*)(dst + 0x88) = v.x;
            *(float*)(dst + 0x8c) = v.y;
            *(float*)(dst + 0x90) = v.z;
        }
    }
}
