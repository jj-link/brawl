#pragma force_active on
#pragma schedule on
#include <it/it_manager.h>
#include <mt/mt_vector.h>
#include <types.h>

static inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs)
{
    register f32 diffZ, rhsZ, lhsZ, rhsXY, lhsXY;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub lhsXY, lhsXY, rhsXY }
    asm { ps_sub diffZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st diffZ, Vec3f.m_z(out), 1, 0 }
}

extern const float lbl_27_rodata_46C8[];

extern "C" Vec3f fn_27_28FF84(BaseItem*);
extern "C" void fn_27_28F1D4(BaseItem*, BaseItem*);
extern "C" void fn_27_28F9BC(BaseItem*, BaseItem*);
extern "C" void fn_8003DE70(Vec3f*);
extern "C" void fn_27_28E108(BaseItem*, Vec3f*, float, float);

extern "C" void fn_27_29D104(void*, BaseItem* item, int kind)
{
    const float* lbl = lbl_27_rodata_46C8;
    const soModuleEnumeration* self =
        ((soModuleAccesser*)((char*)item + 0xcc))->m_enumerationStart;
    if (self->m_statusModule->getStatusKind() != 2) {
        return;
    }
    soWorkManageModule* work = item->m_moduleAccesser->m_enumerationStart->m_workManageModule;
    switch (kind) {
    case 0:
        if (!work->isFlag(0x12000000)) {
            work->onFlag(0x12000000);
            item->m_moduleAccesser->m_enumerationStart->m_statusModule->changeStatusRequest(2, item->m_moduleAccesser);
            Vec3f offset(lbl[5], lbl[13], lbl[5]);
            Vec3f start = item->m_moduleAccesser->m_enumerationStart->m_modelModule->getNodeGlobalPosition(1, &offset, false, false);
            Vec3f base = item->m_moduleAccesser->m_enumerationStart->m_modelModule->getNodeGlobalPosition(1, false);
            Vec3f dir;
            float lr = item->m_moduleAccesser->m_enumerationStart->m_postureModule->getLr();
            Vec3f safePos = fn_27_28FF84(item);
            BaseItem* newItem = itManager::getInstance()->createItem(&safePos, &start, lr, (itKind)0x1e, 0, item->m_taskId);
            if (newItem) {
                fn_27_28F1D4(newItem, item);
                fn_27_28F9BC(newItem, item);
                float one = lbl[0];
                subtractPosition(&dir, &start, &base);
                dir.m_z = lbl[5];
                fn_8003DE70(&dir);
                fn_27_28E108(newItem, &dir, dir.m_x >= lbl[5] ? lbl[0] : lbl[4], one);
            }
        }
        break;
    case 1:
        item->changeMotion(7, false);
        break;
    case 2:
        item->changeMotion(1, false);
        break;
    }
}
