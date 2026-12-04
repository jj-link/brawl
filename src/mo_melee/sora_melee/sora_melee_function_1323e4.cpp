#include <types.h>
#include <ft/fighter.h>
#include <so/so_module_accesser.h>

#pragma force_active on

extern "C" u32* fn_27_14554C(void*, u32, u32);

extern "C" int fn_27_1323E4(const Fighter* fighter)
{
    soModuleAccesser* acc = fighter->m_moduleAccesser;
    switch (acc->getSituationModule().getKind()) {
    case 0:
    case 1:
    case 2: {
        int status = acc->getStatusModule().getStatusKind();
        Fighter* self = const_cast<Fighter*>(fighter);
        u32* data = fn_27_14554C(&g_ftCommonDataAccesser, self->getFtKind(), status);
        if (((*data >> 29) & 3) == 2) {
            return 0;
        }
        return acc->getCollisionHitModule().getTotalStatus(0) == 0;
    }
    }
    return 0;
}
