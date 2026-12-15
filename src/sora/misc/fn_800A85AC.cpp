#pragma optimizewithasm on
#include <gf/gf_camera.h>
#include <nw4r/math/math_types.h>
using namespace nw4r::math;
#include <mt/mt_common.h>
#pragma force_active on
extern "C" void fn_80018778(gfCamera*);
extern "C" const float lbl_805A205C, lbl_805A20B4, lbl_805A20C0, lbl_805A20D8, lbl_805A20DC, lbl_805A20E0;
extern "C" void fn_800A85AC(char* self) {
    register f32 targetPart;
    float cz;
    float dx;
    float yy;
    register f32 cy;
    float xx;
    float cx;
    float zz;
    float tx;
    float dz;
    float zero;
    float dy;
    float desiredX;
    float distance;
    register f32 currentPart;

    Vec2f desired;
    zero = lbl_805A205C;
    desiredX = lbl_805A20D8;
    gfCamera* camera = *(gfCamera**)self;
    distance = lbl_805A20DC;
    camera->unkD0 = lbl_805A20E0;
    VEC3 target;
    target.y = zero;
    VEC3 current;
    VEC3 delta;
    VEC3 difference;
    register const VEC3* targetPtr = &target;
    register const VEC3* currentPtr = &current;
    register VEC3* differencePtr = &difference;
    currentPart = *(float*)(self+0x68);
    cz = camera->m_targetPos.m_z;
    target.z = currentPart;
    asm { psq_l targetPart, 8(targetPtr), 1, 0 }
    tx = *(float*)(self+0x64);
    current.z = cz;
    asm { psq_l currentPart, 8(currentPtr), 1, 0 }
    cx = camera->m_targetPos.m_x;
    cy = camera->m_targetPos.m_y;
    target.x = tx;
    asm { ps_sub targetPart, targetPart, currentPart }
    current.x = cx;
    asm { psq_st targetPart, 8(differencePtr), 1, 0 }
    asm { psq_l targetPart, 0(targetPtr), 0, 0 }
    current.y = cy;
    dz = difference.z;
    asm { psq_l cy, 0(currentPtr), 0, 0 }
    desired.m_y = zero;
    zz = dz * dz;
    asm { ps_sub targetPart, targetPart, cy }
    desired.m_x = desiredX;
    asm { psq_st targetPart, 0(differencePtr), 0, 0 }
    dx = difference.x;
    dy = difference.y;
    xx = dx * dx;
    delta.x = dx;
    yy = dy * dy;
    delta.y = dy;
    float d = zz + (xx + yy);
    delta.z = dz;
    if (d * rsqrtf(d) < lbl_805A20B4)
        current = target;
    else
        {
            VEC3 sum;
            VEC3 step;
            register const VEC3* deltaPtr = &delta;
            register const VEC3* currentBase = &current;
            register VEC3* stepPtr = &step;
            register VEC3* sumPtr = &sum;
            register f32 scale = lbl_805A20C0;
            register f32 deltaXY;
            register f32 deltaZ;
            register f32 currentXY;
            asm { psq_l deltaXY, 0(deltaPtr), 0, 0 }
            asm { psq_l deltaZ, 8(deltaPtr), 1, 0 }
            asm { ps_muls0 deltaXY, deltaXY, scale }
            asm { psq_l currentXY, 0(currentBase), 0, 0 }
            asm { ps_muls0 scale, deltaZ, scale }
            asm { psq_l deltaZ, 8(currentBase), 1, 0 }
            asm { ps_add currentXY, currentXY, deltaXY }
            asm { psq_st deltaXY, 0(stepPtr), 0, 0 }
            asm { ps_add deltaXY, deltaZ, scale }
            asm { psq_st scale, 8(stepPtr), 1, 0 }
            asm { psq_st currentXY, 0(sumPtr), 0, 0 }
            asm { psq_st deltaXY, 8(sumPtr), 1, 0 }
            current = sum;
        }
    camera->m_targetPos.m_x = current.x;
    camera->m_targetPos.m_y = current.y;
    camera->m_targetPos.m_z = current.z;
    camera->unkFA.m_mask |= 2;
    Vec2f rotation;
    rotation.m_x = camera->m_rot.m_x;
    rotation.m_y = camera->m_rot.m_y;
    Vec2f diff = desired - rotation;
    float d2 = diff.m_x * diff.m_x + diff.m_y * diff.m_y;
    if (d2 * rsqrtf(d2) < lbl_805A20B4)
        rotation = desired;
    else
        rotation = rotation + diff * lbl_805A20C0;
    float old = camera->unkCC;
    float step = distance - old;
    float result;
    if (step < lbl_805A20B4)
        result = distance;
    else
        result = old + lbl_805A20C0 * step;
    camera->m_targetPos.m_x = current.x;
    camera->m_targetPos.m_y = current.y;
    camera->m_targetPos.m_z = current.z;
    u16 flags = camera->unkFA.m_mask | 0xC2;
    camera->m_rot.m_x = rotation.m_x;
    camera->m_rot.m_y = rotation.m_y;
    camera->unkCC = result;
    camera->m_rot.m_z = lbl_805A205C;
    camera->unkFA.m_mask = flags;
    camera->m_transformFlag.m_mask = 0xE1;
    fn_80018778(camera);
}
