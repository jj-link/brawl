#include <it/item.h>
#include <so/stageobject.h>
#include <so/link/so_link_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>

#pragma force_active on

namespace {
struct ItemModules {
    char pad0[0x27a8];
    soLinkModuleImpl link;
    char pad1[0x2aac - 0x27a8 - sizeof(soLinkModuleImpl)];
    soWorkManageModuleImpl work;
};
}

bool BaseItem::sendTouchMessage(int taskId, Vec3f* __restrict pos, float value) {
    ItemModules* modules = reinterpret_cast<ItemModules*>(this);
    modules->link.link(5, taskId);
    soLinkTouchItemEventArgs event(this, *pos, value, false);
    modules->link.sendEventParents(5, event);
    if (modules->link.isLink(5)) {
        modules->link.unlink(5);
    }
    if (!event.m_0x1C) {
        modules->work.offFlag(Status::Work::Flag_Found);
    }
    return event.m_0x1C;
}