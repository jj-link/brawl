#include <types.h>
#include <gr/ground.h>
#include <gr/gr_calc_world_callback.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_3d_generator.h>
#pragma force_active on

using nw4r::math::VEC3;
using nw4r::g3d::ScnMdlSimple;

static inline void addPosition(register VEC3* out, register const VEC3* lhs,
                               register const VEC3* rhs) {
    register f32 ax, bx, az, bz, xy, z;

    asm { psq_l ax, VEC3.x(lhs), 0, 0 }
    asm { psq_l bx, VEC3.x(rhs), 0, 0 }
    asm { psq_l az, VEC3.z(lhs), 1, 0 }
    asm { psq_l bz, VEC3.z(rhs), 1, 0 }
    asm { ps_add xy, ax, bx }
    asm { ps_add z, az, bz }
    asm { psq_st xy, VEC3.x(out), 0, 0 }
    asm { psq_st z, VEC3.z(out), 1, 0 }
}

static inline VEC3 addPosition(const VEC3& lhs, const VEC3& rhs) {
    VEC3 out;
    addPosition(&out, &lhs, &rhs);
    return out;
}

struct PalutenaGround : Ground {
    char padding9C[0x28];
    u32 nodeIndex;
    char paddingC8[8];
    grCalcWorldCallBack callback;
    char paddingE0[0x94];
    VEC3 basePosition;
    VEC3 position;
    Vec3f scale;
    char padding198[0x30];
    snd3DGenerator sound;
    char padding1D0[0xc];
    VEC3 basePositionOffset;
    VEC3 positionOffset;
};

extern "C" void fn_67_9058(PalutenaGround* self) {
    Vec3f position;
    grCalcWorldCallBack* callback = &self->callback;
    if (callback != 0) {
        ScnMdlSimple* model = *self->m_sceneModels;
        if (model != 0) {
            callback->m_index = 0;
            model->m_calcWorldCallBack = callback;
            model->EnableScnMdlCallbackTiming(1);
            model->m_nodeIndex = (s16)self->nodeIndex;

            const VEC3& sum = addPosition(addPosition(addPosition(self->position, self->basePosition),
                                                      self->positionOffset), self->basePositionOffset);
            grNodeCallbackData* data = callback->m_nodeCallbackDatas;
            data->m_offsetPos.m_x = sum.x;
            data->m_offsetPos.m_y = sum.y;
            data->m_offsetPos.m_z = sum.z;
            callback->m_nodeCallbackDatas->m_scale = self->scale;

            self->getNodePosition(&position, 0, self->nodeIndex);
            self->sound.setPos(&position);
        }
    }
}
