#include <types.h>
#include <so/so_module_accesser.h>
#pragma force_active on
#pragma scheduling off
#pragma opt_propagation off
struct Reset {
    u32 index;
    int value;

    Reset(u32 index, int value)
        : index(index), value(value) {}
    Reset(const Reset& other)
        : index(other.index), value(other.value) {}
};

inline void apply(const soModuleEnumeration* modules, Reset reset) {
    modules->m_workManageModule->setInt(reset.value, reset.index);
}

extern "C" void fn_27_37263C(void*, soModuleAccesser* accesser) {
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    Reset reset(0x10000040, 0);
    apply(modules, reset);
}
