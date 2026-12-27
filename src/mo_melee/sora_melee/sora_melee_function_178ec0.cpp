#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/link/so_link_event_presenter.h>

#pragma force_active on

extern const float lbl_27_rodata_2330;

struct LinkEventData : soLinkEventArgs {
    s32 value;
    s32 firstResult;
    s32 secondResult;
    s32 thirdResult;
    f32 rate;
    u8 flag;

    LinkEventData(s32 eventValue, u8 eventFlag)
        : soLinkEventArgs(11), value(eventValue), firstResult(-1),
          secondResult(-1), thirdResult(-1), rate(lbl_27_rodata_2330),
          flag(eventFlag) {}
};

extern "C" void fn_27_178EC0(void*, soModuleAccesser* self) {
    s32 statusOffset = self->m_enumerationStart->m_workManageModule->getInt(0x20000000) - 0x72;
    u32 mask = soValueAccesser::getConstantInt(self, 0x59f2, 0);

    u32 bits = (1U << statusOffset) & mask;
    u8 eventFlag = bits == 0 ? 0 : 1;
    LinkEventData event(statusOffset + 0x76, eventFlag);

    self->m_enumerationStart->m_linkModule->sendEventNodes(0, event, 0);

    const soModuleEnumeration* modules = self->m_enumerationStart;
    soWorkManageModule* work = modules->m_workManageModule;
    work->setInt(modules->m_linkModule->getNodeTaskId(0), 0x20000002);
    self->m_enumerationStart->m_workManageModule->setInt(event.firstResult, 0x20000003);
    self->m_enumerationStart->m_workManageModule->setInt(event.secondResult, 0x20000004);
    self->m_enumerationStart->m_workManageModule->setFloat(event.rate, 0x21000004);

    soCollisionHitModule* hitModule = self->m_enumerationStart->m_collisionHitModule;
    hitModule->setInvincibleFrameGlobal(soValueAccesser::getConstantInt(self, 0x5a2e, 0), false, 0);
}
