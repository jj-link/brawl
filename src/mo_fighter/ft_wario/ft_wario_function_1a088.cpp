#include <so/so_module_accesser.h>
#include <it/it_manager.h>
#include <mo_fighter/ft_dedede/ft_dedede_speed.h>
#pragma force_active on
#pragma always_inline on
#pragma inline_depth(8)
extern "C" {
extern const float lbl_110_rodata_1A0[];
void fn_27_28F96C(BaseItem*);
void fn_27_28F640(BaseItem*, Vec3f*);
void fn_27_28F6BC(BaseItem*, Vec3f*, int);
void fn_27_28F654(BaseItem*);
}
class KineticView : public soNullable {
public:
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual DededeSpeed getSumSpeed(unsigned short*);
};
struct Event : soLinkEventArgs {
    unsigned int id;
    Event(unsigned int v) : soLinkEventArgs(0x45c), id(v) {}
};
extern "C" void fn_110_1A088(void*, soModuleAccesser* accesser) {
    soKineticModule* kinetic;
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    soWorkManageModule* work = modules->m_workManageModule;
    kinetic = modules->m_kineticModule;
    soPostureModule* posture = modules->m_postureModule;
    soModelModule* model = modules->m_modelModule;
    soLinkModule* link = modules->m_linkModule;
    if (link->isModelConstraint()) {
        link->removeModelConstraint(true);
    }
    Vec3f pos = model->getNodeGlobalPosition(9, false);
    float lr = posture->getLr();
    if (!accesser->m_enumerationStart->m_groundModule->isTouch(
            static_cast<grCollStatus::TouchMask>(8), 0)) {
        pos.m_y += 0.1f;
    }
    soResourceModule* resource = accesser->m_enumerationStart->m_resourceModule;
    int id = work->getInt(0x10000006);
    BaseItem* item = itManager::getInstance()->createItem(
        &pos, &pos, lr, static_cast<itKind>(0x5c), 0, link->getParentTaskId(3),
        resource, static_cast<u8>(work->getInt(0x10000005)), id, 0, 0xffff);
    if (item) {
        accesser->m_enumerationStart->m_postureModule->getScale();
        fn_27_28F96C(item);
        unsigned short flag = 1;
        DededeSpeed sum = reinterpret_cast<KineticView*>(kinetic)->getSumSpeed(&flag);
        Vec3f speed;
        speed.m_x = sum.x;
        speed.m_y = sum.y;
        speed.m_z = 0.0f;
        Vec3f rot = model->getNodeGlobalRotation(9, false);
        if (0.0f != rot.m_z) {
            rot.m_x += 180.0f;
            rot.m_z += 180.0f;
            rot.m_y += 1.0f == lr ? 90.0f : 270.0f;
        } else if (0.0f != rot.m_x) {
            rot.m_y = 0.0f;
        } else if (0.0f == rot.m_x && 0.0f == rot.m_z) {
            rot.m_z = 0.0f;
            rot.m_y = 0.0f;
            rot.m_x = 0.0f;
        }
        fn_27_28F640(item, &rot);
        item->updateNodeSRT();
        fn_27_28F6BC(item, &speed, 1);
        work->getFloat(0x11000001);
        fn_27_28F654(item);
        Event event(item->m_taskId);
        link->sendEventNodes(7, event, 0);
    }
    work->onFlag(0x2200000b);
}