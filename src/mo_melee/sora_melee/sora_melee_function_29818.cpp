#include <so/ground/so_ground_module_impl.h>
#include <orch_helpers.h>
#pragma opt_propagation off
#pragma force_active on

extern const float lbl_27_rodata_3C4;
extern "C" soGroundModule* fn_27_8CDC4(StageObject*);
extern "C" bool fn_27_3107C(soModuleAccesser*, Vec3f*, Vec3f*, bool);

inline void set3D(Vec3f& out, Vec2f xy, float z) {
    out.m_x = xy.m_x;
    out.m_y = xy.m_y;
    out.m_z = z;
}

extern "C" bool fn_27_29818(soGroundModuleImpl* self, StageObject* other, bool flag) {
    Vec3f start;
    *start.xy() = self->getCenterPos(0);
    start.m_z = lbl_27_rodata_3C4;

    Vec3f end;
    set3D(end, fn_27_8CDC4(other)->getCenterPos(0), lbl_27_rodata_3C4);

    Vec3f diff;
    Vec3f* origin = &start;
    Vec3f* rayOrigin = origin;
    soModuleAccesser* accesser = self->m_moduleAccesser;
    Vec3fSub_v464519(&diff, &end, origin);
    return fn_27_3107C(accesser, rayOrigin, &diff, flag);
}
