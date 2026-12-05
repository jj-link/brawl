#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

#pragma force_active on

class Class_6700 {
public:
    virtual void fn_119_58E4();
    virtual void fn_119_11708();
    virtual void fn_119_13614();
    virtual void fn_119_1360C();
    virtual void fn_119_13604();
    virtual void fn_119_135FC();
    virtual void fn_119_135F4();
    virtual void fn_119_135EC();
    virtual void fn_119_135E4();
    virtual void fn_119_135DC();
    virtual void fn_119_135D4();
    virtual void fn_119_135CC();
    virtual void fn_119_135C4();
    virtual void fn_119_135BC();
    virtual void fn_119_1356C();
    virtual void fn_119_135B4();
    virtual void fn_119_135A4();
    virtual void fn_119_13594();
    virtual void fn_119_13584();
    virtual void fn_119_13574();
};

struct IkeFighter {
    char padding[0x60];
    soModuleAccesser* modules;
};

extern "C" bool fn_27_135A70(void*);

extern "C" bool fn_119_7E50(IkeFighter* self) {
    if (self->modules->getStatusModule().getStatusKind() == 0x115 &&
        self->modules->getWorkManageModule().isFlag(0x22000013)) {
        self->modules->getWorkManageModule().offFlag(0x22000013);
        self->modules->getStatusModule().changeStatusRequest(0x121, self->modules);
        soWorkManageModule& work = self->modules->getWorkManageModule();
        soPostureModule& posture = self->modules->getPostureModule();
        posture.setLr(work.getFloat(0x21000005));
        self->modules->getPostureModule().updateRotYLr();
        int frames = soValueAccesser::getConstantInt(self->modules, 0x5DC7, 0);
        self->modules->getStopModule().setHitStopFrame(frames, false);
        return true;
    }
    return fn_27_135A70(self);
}
