#include <types.h>
#include <gr/ground.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_3d_generator.h>
#pragma force_active on

struct TransformData {
    u32 nodeIndex;
    u32 padding;
    Vec3f position;
    Vec3f rotation;
};

struct TransformCallback {
    u32 padding;
    TransformData* data;
    u32 padding2;
    u32 state;
};

struct EarthGround : Ground {
    char padding9C[0x24];
    u32 modelIndex;
    u32 nodeIndex;
    char paddingC8[8];
    TransformCallback callback;
    char paddingE0[0x70];
    u8 state;
    char padding151[0x17];
    nw4r::math::VEC3 base;
    nw4r::math::VEC3 firstOffset;
    nw4r::math::VEC3 secondOffset;
    Vec3f rotation;
    char padding198[0x24];
    snd3DGenerator sound;
};

static inline void addPosition(register Vec3f* out,
                               register const nw4r::math::VEC3& offset,
                               register const nw4r::math::VEC3& base) {
    register f32 baseZ, baseXY, offsetZ, offsetXY;
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l baseXY, 0(base), 0, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { psq_l baseZ, 8(base), 1, 0 }
    asm { ps_add offsetXY, offsetXY, baseXY }
    asm { ps_add offsetZ, offsetZ, baseZ }
    asm { psq_st offsetXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st offsetZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" void fn_66_7534(EarthGround* self) {
    TransformCallback* callback = reinterpret_cast<TransformCallback*>(
        reinterpret_cast<char*>(self) + 0xD0);
    if (callback == 0) {
        return;
    }

    nw4r::g3d::ScnMdlSimple* model = self->m_sceneModels[self->modelIndex];
    if (model == 0) {
        return;
    }

    if (model->m_calcWorldCallBack == 0) {
        callback->state = 0;
        u32 nodeIndex = self->nodeIndex;
        callback->data->nodeIndex = nodeIndex;
        model->m_calcWorldCallBack =
            reinterpret_cast<nw4r::g3d::ICalcWorldCallBack*>(callback);
        model->EnableScnMdlCallbackTiming(1);
        model->m_nodeIndex = callback->data->nodeIndex;
    }

    Vec3f position;
    switch (self->state) {
    case 0x13:
    case 0x17: {
        Vec3f result;
        addPosition(&result, self->firstOffset, self->base);
        position = result;
        break;
    }
    default: {
        Vec3f result;
        addPosition(&result, self->secondOffset, self->base);
        position = result;
        break;
    }
    }

    callback->data->position = position;
    callback->data->rotation = self->rotation;
    self->getNodePosition(&position, self->modelIndex, 3ul);
    self->sound.setPos(&position);
}
