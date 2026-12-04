#include <so/stageobject.h>
#include <so/so_module_accesser.h>
#include <so/link/so_link_module_impl.h>
#include <ef/ef_id.h>
#include <types.h>
#pragma force_active on
extern "C" void fn_98_14584(Vec3f* out, const Vec3f* in);
extern "C" void fn_98_184A0(StageObject* owner, Vec3f* position, unsigned int effectID);
static inline Vec3f getPosition(soModuleAccesser* accesser) {
    Vec3f position;
    fn_98_14584(&position, &accesser->getLinkModule().getParentModelNodeGlobalPosition(3, (u32)0, true));
    return position;
}
#pragma global_optimizer off
extern "C" void fn_98_18420(StageObject* owner) {
    Vec3f position = getPosition(owner->m_moduleAccesser);
    fn_98_184A0(owner, &position, ef_ptc_pikachu_kaminari_hit);
}