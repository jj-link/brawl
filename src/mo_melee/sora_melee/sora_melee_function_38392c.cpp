#pragma force_active on
#include <so/so_module_accesser.h>

namespace {

struct Top {
    char pad[0x60];
    soModuleAccesser* obj;
};

}

extern "C" void fn_27_38392C(Top* self) {
    soModuleAccesser* o = self->obj;
    if (o->getSituationModule().getKind() != 5) {
        switch (o->getStatusModule().getStatusKind()) {
        case 0x122:
            switch (o->getMotionModule().getKind()) {
            default:
                if (o->getMotionModule().getKind() == 0x1e9) {
                    return;
                }
                break;
            case 0x1eb:
                return;
            }
            break;
        case 0x119:
        case 0x11e:
        case 0x11f:
        case 0x120:
        case 0x121:
        case 0x127:
            o->getWorkManageModule().setInt(0x1e9, 0x20000000);
            o->getStatusModule().changeStatusRequest(0x122, o);
            break;
        }
    }
done:
    return;
}