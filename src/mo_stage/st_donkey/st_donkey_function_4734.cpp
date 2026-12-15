#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <snd/snd_3d_generator.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECScale
#undef PSVECNormalize
#undef PSVECAdd
#undef PSVECDotProduct
}
#pragma force_active on

extern f32 lbl_50_rodata_D4;

struct CallbackData {
    u32 id;
    char pad04[4];
    Vec3f pos;
    char pad14[0xC];
    Vec3f vel;
};

struct Callback {
    void* vtable;
    CallbackData* data;
    u32 unk8;
    u32 state;
};

struct Object {
    char pad0[0x44];
    nw4r::g3d::ScnMdlSimple** models;
    char pad48[0x7C];
    u32 id;
    char padC8[8];
    Callback callback;
    char padE0[0x78];
    nw4r::math::VEC3 vel;
    char pad164[4];
    nw4r::math::VEC3* pPos;
    nw4r::math::VEC3 offset;
    char pad178[0x18];
    snd3DGenerator generator;
};

extern "C" void fn_50_4734(Object* self) {
    Callback* cb = &self->callback;
    if (cb != NULL) {
        nw4r::g3d::ScnMdlSimple* model = *self->models;
        if (model != NULL) {
            if (model->m_calcWorldCallBack == NULL) {
                cb->state = 0;
                cb->data->id = self->id;
                model->m_calcWorldCallBack = (nw4r::g3d::ICalcWorldCallBack*)cb;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = (short)cb->data->id;
            }
            register const nw4r::math::VEC3* pos = self->pPos;
            if (pos != NULL) {
                Vec3f sum;
                nw4r::math::VEC3 tmp;
                register nw4r::math::VEC3* out = &tmp;
                register const nw4r::math::VEC3* offset = &self->offset;
                register f32 xy, z, offsetXY, offsetZ;
                f32 scale = lbl_50_rodata_D4;
                asm { psq_l xy, 0(pos), 0, 0 }
                asm { psq_l offsetXY, 0(offset), 0, 0 }
                asm { psq_l z, 8(pos), 1, 0 }
                asm { psq_l offsetZ, 8(offset), 1, 0 }
                asm { ps_add xy, xy, offsetXY }
                asm { ps_add z, z, offsetZ }
                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st z, 8(out), 1, 0 }
                sum = *(Vec3f*)&tmp;
                cb->data->pos = sum;
                nw4r::math::VEC3 scaled;
                LocalScale((const Vec*)&self->vel, (Vec*)&scaled, scale);
                cb->data->vel = *(Vec3f*)&scaled;
                self->generator.setPos(&sum);
            }
        }
    }
}
