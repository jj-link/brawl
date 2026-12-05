#pragma force_active on
#include <so/so_module_accesser.h>
#include <sr/sr_common.h>

extern "C" {
extern void* lbl_27_bss_F0;
void* fn_27_5BCD0(void*);
unsigned int fn_27_5BE80(void*);
}

struct PositionEvent : soLinkEventArgs {
    int mode;
    Vec3f position;
    float roll;

    PositionEvent(int mode) : soLinkEventArgs(0x455), mode(mode) {}
};

extern "C" void fn_27_311F44(soModuleAccesser* accesser) {
    if (lbl_27_bss_F0 == 0) {
        void* singleton = ::operator new(0x4c, Heaps::System);
        if (singleton != 0) {
            singleton = fn_27_5BCD0(singleton);
        }
        lbl_27_bss_F0 = singleton;
    }

    if (fn_27_5BE80(lbl_27_bss_F0) == 1) {
        if (accesser->m_enumerationStart->m_stopModule->isStop() == 0) {
            int mode = 0;
            const soModuleEnumeration* modules = accesser->m_enumerationStart;
            if (modules->m_workManageModule->isFlag(0x12000003) != 0) {
                mode = 2;
            }

            PositionEvent event(mode);
            accesser->m_enumerationStart->m_linkModule->sendEventParents(3, event);
            Vec3f* position = &Vec3f(event.position);
            Vec3f rotation = accesser->m_enumerationStart->m_postureModule->getRot(0);
            rotation.m_roll = event.roll;
            accesser->m_enumerationStart->m_postureModule->setPos(position);
            accesser->m_enumerationStart->m_postureModule->setRot(&rotation, 0);
        }
    }
}