#include <so/stageobject.h>

#pragma force_active on

extern "C" int fn_27_8CE54(const StageObject* self, const Rect2D* box, Vec3f* out, float fx, float fy) {
    soModuleAccesser* owner = self->m_moduleAccesser;
    if (owner->getSituationModule().getKind() != 5) {
        Vec3f v = owner->getPostureModule().getPos();
        if (box->m_right >= v.m_x - fx &&
            box->m_left <= v.m_x + fx &&
            box->m_up >= v.m_y &&
            box->m_down <= v.m_y + fy) {
            if (out != 0) {
                *out = v;
            }
            return 1;
        }
        return 0;
    }
    return 0;
}
