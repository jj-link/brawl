#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX.h>

#pragma force_active off
namespace {
#define PSVECAdd LocalAdd
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECMag LocalMag
#define PSVECDotProduct LocalDotProduct
#define PSVECCrossProduct LocalCrossProduct
#define PSVECSquareDistance LocalSquareDistance
#define C_VECHalfAngle LocalHalfAngle
#include <../src/revolution/MTX/vec.c>
}
#pragma force_active on

using namespace nw4r;

struct Data {
    u32 id;
    char pad04[0x1c];
    math::VEC3 scale;
    char pad2c[0x54];
    u32 value;
    char pad84[4];
    math::VEC3 a;
    math::VEC3 b;
    math::VEC3 c;
};

struct Callback {
    void* vtable;
    Data* data;
    u32 state;
    u32 other;
};

struct Object {
    char pad00[0x44];
    g3d::ScnMdlSimple** models;
    char pad48[0x7c];
    u32 id;
    char padc8[8];
    Callback callback;
    char pade0[0x88];
    math::VEC3 scale;
    char pad174[0xe8];
    math::VEC3 a;
    math::VEC3 b;
    u8 flag;
    char pad275[3];
    u32 value;
};

extern const float lbl_63_rodata_D0;

extern "C" void fn_63_7C78(Object* self) {
    Callback* cb = &self->callback;
    if (cb) {
        g3d::ScnMdlSimple* model = self->models[0];
        if (model) {
            if (!model->m_calcWorldCallBack) {
                cb->other = 0;
                cb->state = 1;
                cb->data->id = self->id;
                model->m_calcWorldCallBack =
                    reinterpret_cast<g3d::ICalcWorldCallBack*>(cb);
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = cb->data->id;
            }

            float scale = lbl_63_rodata_D0;
            cb->state = 1;
            math::VEC3 tmp;
            LocalScale((const Vec*)&self->scale, (Vec*)&tmp, scale);
            cb->data->scale = tmp;

            if (self->flag == 1) {
                cb->state = 2;
                cb->data->value = self->value;
                cb->data->a = self->a;
                cb->data->b = self->b;
                math::VEC3 tmp2;
                LocalScale((const Vec*)&self->scale, (Vec*)&tmp2, scale);
                cb->data->c = tmp2;
                self->flag = 0;
            }
        }
    }
}
