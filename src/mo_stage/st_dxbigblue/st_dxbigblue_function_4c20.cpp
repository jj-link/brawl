#include <st_dxbigblue/gr_dxbigblue.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#include <types.h>

#pragma force_active on

struct BigBlueGround : grDxBigBlue {
    nw4r::math::VEC3 position;
    char pad164[8];
    nw4r::math::VEC3* offset;
};

typedef nw4r::math::VEC3 Vector3;

static inline void addPosition(register Vector3* out, register const Vector3* lhs,
                               register const Vector3* rhs) {
    register f32 right;
    register f32 leftZ;
    register f32 left;
    asm { psq_l left, Vector3.x(lhs), 0, 0 }
    asm { psq_l right, Vector3.x(rhs), 0, 0 }
    asm { psq_l leftZ, Vector3.z(lhs), 1, 0 }
    asm { ps_add right, left, right }
    asm { psq_l left, Vector3.z(rhs), 1, 0 }
    asm { ps_add left, leftZ, left }
    asm { psq_st right, Vector3.x(out), 0, 0 }
    asm { psq_st left, Vector3.z(out), 1, 0 }
}

extern "C" void fn_81_4C20(BigBlueGround* self) {
    nw4r::math::VEC3 b;
    grCalcWorldCallBack* callback = &self->m_calcWorldCallBack;
    if (callback) {
        nw4r::g3d::ScnMdlSimple* mdl = self->m_sceneModels[0];
        if (mdl) {
            if (callback->m_nodeCallbackDatas == 0) {
                callback->m_numNodeCallbackData = 1;
                callback->initialize(false, Heaps::StageInstance);
                callback->m_nodeCallbackDatas->m_flags |= 1;
            }
            if (mdl->m_calcWorldCallBack == 0) {
                callback->m_index = 0;
                callback->m_nodeCallbackDatas->m_nodeIndex = self->m_nodeIndex;
                mdl->m_calcWorldCallBack = callback;
                mdl->EnableScnMdlCallbackTiming(1);
                mdl->m_nodeIndex = (s16)callback->m_nodeCallbackDatas->m_nodeIndex;
            }
            Vector3 sum;
            addPosition(&sum, &self->position, self->offset);
            b = sum;
            Vec3f& position = callback->m_nodeCallbackDatas->m_pos;
            position.m_x = b.x;
            position.m_y = b.y;
            position.m_z = b.z;
        }
    }
}
