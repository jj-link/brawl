#include <so/so_value_accesser.h>
#include <so/so_module_accesser.h>
#include <so/status/so_status_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <so/motion/so_motion_module_impl.h>
#include <types.h>
#pragma force_active on

static const int groundMotions[3] = {0x153, 0x152, 0x151};
static const int airMotions[3] = {0x158, 0x157, 0x156};

extern "C" {
float fn_27_1949F0(soModuleAccesser* accesser);
void fn_27_1652A8(soModuleAccesser* accesser, u32 a, u32 b, float c, float d, u32 e, u32 f);
void fn_27_164BF0(soModuleAccesser* accesser, const void* name, u32 a, float b, u32 c);
}

#pragma push
#pragma opt_propagation off
extern "C" void fn_27_17DE50(soModuleAccesser* arg0, void* arg1, int arg2) {
    int statusKind = arg0->m_enumerationStart->m_statusModule->getStatusKind();
    int prevKind = arg0->m_enumerationStart->m_statusModule->getPrevStatusKind(0);

    if (statusKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000001) ||
        statusKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x2000000B)) {
        float f31 = 0.0f;
        float f30 = 1.0f;
        int r26 = (prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000008) ||
                   prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000009));
        if (r26 != 0) {
            f31 = arg0->m_enumerationStart->m_motionModule->getFrame();
            f30 = arg0->m_enumerationStart->m_motionModule->getRate();
        }
        soMotionChangeParam p;
        p.m_kind = 0x150;
        p.m_frame = 0.0f;
        p.m_rate = 1.0f;
        p._12 = 0;
        p._13 = 0;
        p._14 = 0;
        p._15 = 0;
        arg0->m_enumerationStart->m_motionModule->changeMotionRequest(&p);
        if (arg0->m_enumerationStart->m_motionModule->getPartialKind(1) == -1) {
            arg0->m_enumerationStart->m_motionModule->addPartialAnimChr(f31, f30, (void*)1, arg1, 0x135, 0, 0);
        }
        return;
    }
    if (statusKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000002)) {
        float f30 = fn_27_1949F0(arg0);
        fn_27_1652A8(arg0, 0xC, 0x21000004, soValueAccesser::getConstantFloat(arg0, 0xBFD, 0), f30, 0x21000005, 0);
        fn_27_164BF0(arg0, groundMotions, 0x21000004, f30, 0x21000005);
        return;
    }
    if (statusKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000003)) {
        float f30 = fn_27_1949F0(arg0);
        fn_27_1652A8(arg0, 0xC, 0x21000004, soValueAccesser::getConstantFloat(arg0, 0xBFD, 0) * soValueAccesser::getConstantFloat(arg0, 0xD7D, 0), f30, 0x21000005, 1);
        fn_27_164BF0(arg0, airMotions, 0x21000004, f30, 0x21000005);
        return;
    }
    int r25 = (statusKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000008) ||
               statusKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000009));
    if (r25 != 0) {
        float f30 = 0.0f;
        float f31 = 1.0f;
        int r29 = 0;
        r25 = (prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000001) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000002) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000004) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000003) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000005) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000006) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x20000007) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x2000000A) ||
               prevKind == arg0->m_enumerationStart->m_workManageModule->getInt(0x2000000B));
        if (r25 != 0) {
            f30 = arg0->m_enumerationStart->m_workManageModule->getFloat(0x21000006);
            if (-1.0f != f30) {
                f31 = arg0->m_enumerationStart->m_workManageModule->getFloat(0x21000007);
                r29 = 1;
            } else {
                f30 = 0.0f;
            }
        }
        arg0->m_enumerationStart->m_motionModule->compRemovePartialAnimChr(1);
        soMotionChangeParam p2;
        p2.m_kind = arg2;
        p2.m_frame = f30;
        p2.m_rate = f31;
        p2._12 = 0;
        p2._13 = 0;
        p2._14 = r29;
        p2._15 = 0;
        arg0->m_enumerationStart->m_motionModule->changeMotionRequest(&p2);
    }
}
#pragma pop
