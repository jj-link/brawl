#include <types.h>
#include <gr/gr_calc_world_callback.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>

namespace {

struct HomerunGround {
    u8 padding0[0x44];
    nw4r::g3d::ScnMdlSimple** models;
    u8 padding48[0x88];
    grCalcWorldCallBack callback;
    u8 paddingE0[0x78];
    Vec3f* positions;
    u8 padding15C[0x28];
    int nodeIndices[12];
};


}

#pragma force_active on

extern "C" void fn_88_5AD4(HomerunGround* self)
{
    u8 i;
    grCalcWorldCallBack* callback = &self->callback;
    if (callback == 0)
        return;

    nw4r::g3d::ScnMdlSimple* model = *self->models;
    if (model == 0)
        return;

    if (model->m_calcWorldCallBack == 0) {
        callback->m_index = 0;
        for (i = 0; i < 12; ++i) {
            callback->m_nodeCallbackDatas[i].m_nodeIndex = self->nodeIndices[i];
        }
        model->m_calcWorldCallBack = callback;
        model->EnableScnMdlCallbackTiming(1);
        model->m_nodeIndex = (s16)callback->m_nodeCallbackDatas[0].m_nodeIndex;
    }

    for (i = 0; i < 12; ++i) {
        callback->m_nodeCallbackDatas[i].m_pos = self->positions[i];
    }
}
