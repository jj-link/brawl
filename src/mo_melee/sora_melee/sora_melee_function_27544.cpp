#include <gr/collision/gr_collision_status.h>
#include <mt/mt_vector.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/so_module_accesser.h>
#include <types.h>
#pragma force_active on

extern "C" Vec3f fn_27_27544(const soGroundModuleImpl& ground, u32 index) {
    Vec3f result = ground.m_moduleAccesser->getPostureModule().getPos();
    const grCollStatus* status = ground.m_groundShapeArray->at(index).m_collStatus;
    const Vec2f& correctedPosition = *reinterpret_cast<const Vec2f*>(reinterpret_cast<const char*>(status) + 0x34);
    Vec2f position;
    Vec2f::copy(position, correctedPosition);
    *result.xy() = position;
    return result;
}
