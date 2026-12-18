#pragma force_active on
#pragma scheduling 8260
#include <so/so_module_accesser.h>

struct FighterPresenter {
    char padding[0x60];
    soModuleAccesser* accesser;

    soModuleAccesser& getAccesser() const { return *accesser; }
};

extern "C" unsigned int fn_27_381930(const FighterPresenter* presenter) {
    return presenter->getAccesser().getWorkManageModule().getInt(0x1000004A) != 0;
}
