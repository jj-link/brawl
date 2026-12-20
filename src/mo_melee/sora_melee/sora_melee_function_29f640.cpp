#include <it/item.h>
#include <ft/ft_manager.h>
#include <sr/sr_common.h>

#pragma force_active on

extern void* lbl_27_bss_F0;

extern "C" void* fn_27_5BCD0(void*);
extern "C" unsigned int fn_27_5BEA8(void*);
extern "C" void fn_27_10C7E8(ftManager*, const Vec2f&, float, int);

extern "C" int fn_27_29F640(void*, void* self) {
    BaseItem* item = (BaseItem*)self;

    if (lbl_27_bss_F0 == 0) {
        void* p = ::operator new(0x4C, Heaps::System);
        if (p != 0) {
            p = fn_27_5BCD0(p);
        }
        lbl_27_bss_F0 = p;
    }

    if (fn_27_5BEA8(lbl_27_bss_F0) == 0) {
        return 1;
    }

    const soModuleEnumeration* enumeration =
        *(const soModuleEnumeration**)((char*)item + 0x1A4);

    if (enumeration->m_statusModule->getStatusKind() != 9) {
        return 1;
    }

    soWorkManageModule* workPtr = item->m_moduleAccesser->m_enumerationStart->m_workManageModule;
    soWorkManageModule& work = *workPtr;

    if (work.isFlag(0x12000001)) {
        return 1;
    }

    if (work.isFlag(0x12000000)) {
        Vec3f p =
            item->m_moduleAccesser->m_enumerationStart->m_postureModule->getPos();
        Vec2f pos(p.m_x, p.m_y);
        ftManager* manager = g_ftManager;
        fn_27_10C7E8(manager, pos, item->getParamFloat(0x2710), (int)item->getParamFloat(0x2711));
        work.onFlag(0x12000001);
    }

    return 1;
}
