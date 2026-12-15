#include <types.h>
#include <it/it_manager.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/work/so_work_manage_module_impl.h>
#include <st/stage.h>
#include <mt/mt_vector.h>
#pragma force_active on

extern "C" {
extern const float lbl_103_rodata_20;
extern Stage* lbl_27_bss_5668;
Vec3f* fn_103_9594(Vec3f*, float, float, float);
Vec3f fn_27_8EAE0(const Vec3f*);
void fn_27_28D07C(void*, Vec3f, int, float);
}

static inline void addRotation(register Vec3f* output,
                               register const Vec3f* rotation,
                               register const Vec3f* delta) {
    register f32 deltaZ, deltaXY, rotationZ, sumZ, sumXY, rotationXY;
    asm { psq_l rotationXY, 0(rotation), 0, 0 }
    asm { psq_l deltaXY, 0(delta), 0, 0 }
    asm { psq_l rotationZ, 8(rotation), 1, 0 }
    asm { psq_l deltaZ, 8(delta), 1, 0 }
    asm { ps_add sumXY, rotationXY, deltaXY }
    asm { ps_add sumZ, rotationZ, deltaZ }
    asm { psq_st sumXY, 0(output), 0, 0 }
    asm { psq_st sumZ, 8(output), 1, 0 }
}

extern "C" void fn_103_100D8(void* owner, soModuleAccesser* accesser) {
    u32 id;
    float lr;
    Vec3f position = accesser->m_enumerationStart->m_postureModule->getRot(1);
    Vec3f spawn;
    Vec3f offset;
    soWorkManageModule* work = accesser->m_enumerationStart->m_workManageModule;
    float offsetZ = work->getFloat(0x21000006);
    lr = work->getFloat(0x21000005);
    addRotation(&position, &position, fn_103_9594(
        &offset, work->getFloat(0x21000004), lr, offsetZ));
    position = fn_27_8EAE0(&position);
    accesser->m_enumerationStart->m_postureModule->setRot(&position, 1);

    if (accesser->m_enumerationStart->m_workManageModule->isFlag(0x22000010) == 1) {
        if (accesser->m_enumerationStart->m_workManageModule->getInt(0x20000003) <= 0 &&
            accesser->m_enumerationStart->m_workManageModule->getInt(0x20000002) > 0) {
            fn_103_9594(
                &spawn,
                lbl_103_rodata_20,
                lbl_103_rodata_20,
                lbl_103_rodata_20);
            lbl_27_bss_5668->getRandItemPos(&spawn);

            id = accesser->m_stageObject->m_taskId;
            lr = accesser->m_enumerationStart->m_postureModule->getLr();
            BaseItem* item = itManager::getInstance()->createItem(
                &spawn, lr, (itKind)0x40, 0x1c, id, NULL, 0, 0xffff, 0, 0xffff);

            Stage* stage = lbl_27_bss_5668;
            if (item == NULL || stage == NULL)
                return;

            fn_27_28D07C(item, spawn, 0, lbl_103_rodata_20);
            accesser->m_enumerationStart->m_workManageModule->decInt(0x20000002);
            soWorkManageModule* work2 =
                accesser->m_enumerationStart->m_workManageModule;
            work2->setInt(
                soValueAccesser::getConstantInt(accesser, 0x5dc4, 0),
                0x20000003);
        } else {
            accesser->m_enumerationStart->m_workManageModule->decInt(0x20000003);
        }
    }
}
