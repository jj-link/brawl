#include <types.h>
#include <so/so_module_accesser.h>
#pragma force_active on

extern unsigned char lbl_27_bss_7B0C[];
extern const char lbl_27_data_910A4[];
extern const char lbl_27_data_910AC[];
extern "C" int fn_27_30FACC(void*, unsigned int, int, void*, unsigned int);
extern "C" void fn_27_3661DC(void*, int, int, int, int);

extern "C" int fn_27_364340(void*, void* object, soModuleAccesser* accesser, int team) {
    int status = fn_27_30FACC(lbl_27_bss_7B0C, 0, accesser->getStatusModule().getStatusKind(), accesser, 1);
    int node;
    if (status == 0x116) {
        if (accesser->getWorkManageModule().isFlag(0x22000010)) {
            node = accesser->getModelModule().getNodeId(lbl_27_data_910A4);
            accesser->getWorkManageModule().offFlag(0x22000010);
        } else if (accesser->getWorkManageModule().isFlag(0x22000011)) {
            node = accesser->getModelModule().getNodeId(lbl_27_data_910AC);
            accesser->getWorkManageModule().offFlag(0x22000011);
        }
        fn_27_3661DC(object, *reinterpret_cast<int*>(reinterpret_cast<char*>(accesser->m_stageObject) + 0x28), team, 1, node);
    } else if (status == 0x10F) {
        if (accesser->getWorkManageModule().isFlag(0x22000010)) {
            node = accesser->getModelModule().getNodeId(lbl_27_data_910A4);
            accesser->getWorkManageModule().offFlag(0x22000010);
        } else if (accesser->getWorkManageModule().isFlag(0x22000011)) {
            node = accesser->getModelModule().getNodeId(lbl_27_data_910AC);
            accesser->getWorkManageModule().offFlag(0x22000011);
        }
        fn_27_3661DC(object, *reinterpret_cast<int*>(reinterpret_cast<char*>(accesser->m_stageObject) + 0x28), team, 1, node);
    } else {
        fn_27_3661DC(object, *reinterpret_cast<int*>(reinterpret_cast<char*>(accesser->m_stageObject) + 0x28), team, 0, -1);
    }
    return 1;
}