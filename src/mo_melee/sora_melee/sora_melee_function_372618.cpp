#include <so/so_module_accesser.h>

#pragma force_active on
#pragma optimization_level 1

static inline void setWork(const soModuleEnumeration* modules, int value, u32 base, int offset) {
    modules->m_workManageModule->setInt(value, base + offset);
}

static inline void setWork(soModuleAccesser* accesser, int value, const char* base) {
    accesser->getWorkManageModule().setInt(value, reinterpret_cast<u32>(base + 0x40));
}

extern "C" void fn_27_372618(void*, soModuleAccesser* accesser) {
    u32 id = 0x10000000;
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    modules->m_workManageModule->setInt(0, id + 0x40);
}
