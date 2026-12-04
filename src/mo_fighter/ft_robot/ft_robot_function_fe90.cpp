#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/stageobject.h>
#include <it/it_manager.h>
#include <it/item.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX/vec.h>
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
extern "C" {
extern const float lbl_120_rodata_70;
extern const float lbl_120_rodata_74;
Vec3f* fn_120_8718(Vec3f*, float, float, float);
BaseItem* fn_27_2A66B8(itManager*, Vec3f*, Vec3f*, float, int, unsigned int, int, int, soResourceModule*, int, int, int, int, int);
void fn_27_28E108(BaseItem*, float, Vec3f*, float);
void fn_27_28F96C(BaseItem*);
}
static inline void scaleW(const Vec* in, Vec* out, f32 s) { LocalScale(in, out, s); }
static inline void scaleR(nw4r::math::VEC3& v, f32 s) { LocalScale(reinterpret_cast<Vec*>(&v), reinterpret_cast<Vec*>(&v), s); }
extern "C" void fn_120_FE90(void*, soModuleAccesser* accesser) {
    switch (accesser->getStatusModule().getStatusKind()) {
    case 0x11d:
    if (accesser->getWorkManageModule().isFlag(0x22000011)) {
        float offsetY;
        float lr = accesser->getPostureModule().getLr();
        offsetY = soValueAccesser::getConstantFloat(accesser, 0xfd3, 0);
        Vec3f offset;
        fn_120_8718(&offset, lr * soValueAccesser::getConstantFloat(accesser, 0xfd2, 0), offsetY, lbl_120_rodata_74);
        Vec3f node = accesser->getModelModule().getNodeGlobalPosition(0xa2, &offset, false, false);
        int resId;
        int task;
        soResourceModule* resource;
        task = reinterpret_cast<int>(&accesser->getGroundModule());
        Vec3f pos;
        fn_120_8718(&pos, accesser->getGroundModule().getCenterPos(0).m_x, reinterpret_cast<soGroundModule*>(task)->getCenterPos(0).m_y, reinterpret_cast<soGroundModule*>(task)->getZ());
        resource = accesser->m_enumerationStart->m_resourceModule;
        task = accesser->m_stageObject->m_taskId;
        resId = resource->getResourceIdAccesser()->getMdlResId();
        BaseItem* item = fn_27_2A66B8(itManager::getInstance(), &pos, &node, lr, 0x57, 0, task, task, resource, 1, resId, 0, 0xffff, 0x14);
        if (item) {
            nw4r::math::VEC3 velocity;
            fn_120_8718(reinterpret_cast<Vec3f*>(&velocity), lbl_120_rodata_74, lbl_120_rodata_74, lbl_120_rodata_74);
            float value = accesser->getWorkManageModule().getFloat(0x11000014);
            offsetY = value * soValueAccesser::getConstantFloat(accesser, 0xfd1, 0);
            float base = soValueAccesser::getConstantFloat(accesser, 0xfd0, 0);
            velocity.x = base + offsetY;
            scaleW(reinterpret_cast<Vec*>(&velocity), reinterpret_cast<Vec*>(&velocity), lr);
            accesser->getPostureModule().getScale();
            fn_27_28F96C(item);
            item->updateNodeSRT();
            item->action(0, value);
            fn_27_28E108(item, lr, reinterpret_cast<Vec3f*>(&velocity), lbl_120_rodata_70);
        }
        accesser->getWorkManageModule().setFloat(lbl_120_rodata_74, 0x11000014);
        accesser->getWorkManageModule().offFlag(0x22000011);
    }
    break;
    }
}