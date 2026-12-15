#include <types.h>
#include <gr/gr_calc_world_callback.h>
#include <gr/ground.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

extern "C" void fn_67_AFDC(Ground* ground) {
    u8* self = reinterpret_cast<u8*>(ground);
    grCalcWorldCallBack* callback =
        reinterpret_cast<grCalcWorldCallBack*>(self + 0xd0);
    if (callback == 0) {
        return;
    }

    nw4r::g3d::ScnMdlSimple* model = ground->m_sceneModels[0];
    if (model == 0) {
        return;
    }

    if (model->m_calcWorldCallBack == 0) {
        callback->m_index = 0;
        model->m_calcWorldCallBack = callback;
        model->EnableScnMdlCallbackTiming(1);
        model->m_nodeIndex = static_cast<s16>(*reinterpret_cast<s32*>(self + 0xc4));
    }

    nw4r::math::VEC3 sum;
    register nw4r::math::VEC3* out = &sum;
    register const u8* origin = self;
    register f32 scratch, z, xy;

    asm { psq_l scratch, 0x1a4(origin), 0, 0 }
    asm { psq_l xy, 0x1b0(origin), 0, 0 }
    asm { psq_l z, 0x1ac(origin), 1, 0 }
    asm { ps_add xy, scratch, xy }
    asm { psq_l scratch, 0x1b8(origin), 1, 0 }
    Vec3f& callbackOffset = callback->m_nodeCallbackDatas->m_offsetPos;
    asm { ps_add z, z, scratch }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
    callbackOffset.m_x = sum.x;
    callbackOffset.m_y = sum.y;
    callbackOffset.m_z = sum.z;
}
