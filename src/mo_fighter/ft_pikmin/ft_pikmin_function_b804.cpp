#include <so/ground/so_ground_util.h>
#include <so/stageobject.h>

#pragma force_active on

extern "C" void fn_27_12FE9C(void*);
extern "C" void* fn_113_A3D8();
extern "C" unsigned int fn_27_5BEA8(void*);
extern "C" const float lbl_113_rodata_C;

class Class_7FE8 {
public:
    virtual void fn_113_80F4();
    virtual void fn_113_1552C();
    virtual void fn_113_1C084();
    virtual void fn_113_1C07C();
    virtual void fn_113_1C074();
    virtual void fn_113_1C06C();
    virtual void fn_113_1C064();
    virtual void fn_113_1C05C();
    virtual void fn_113_1C054();
    virtual void fn_113_1C04C();
    virtual void fn_113_1C044();
    virtual void fn_113_1C03C();
    virtual void fn_113_1C034();
    virtual void fn_113_1C02C();
    virtual void fn_113_1BFDC();
    virtual void fn_113_1C024();
    virtual int fn_113_1C014();
    virtual unsigned int fn_113_1C004(unsigned int);
    virtual void fn_113_1BFF4();
    virtual void fn_113_1BFE4(unsigned int);
};

#pragma opt_propagation off
extern "C" void fn_113_B804(StageObject* self) {
    fn_27_12FE9C(self);
    if (!fn_27_5BEA8(fn_113_A3D8()))
        return;
    if (self->m_moduleAccesser->getStatusModule().getStatusKind() != 0x119)
        return;
    if (reinterpret_cast<Class_7FE8*>(&self->m_moduleAccesser->getWorkManageModule())->fn_113_1C004(0x12000001) != 1U)
        return;
    Vec3f position = self->m_moduleAccesser->getModelModule().getNodeGlobalPosition(self->m_moduleAccesser->getModelModule().getCorrectNodeId(0x12D), false);
    if (soGroundUtil::checkDeadArea(&position,
                        lbl_113_rodata_C, lbl_113_rodata_C) == -1) {
        reinterpret_cast<Class_7FE8*>(&self->m_moduleAccesser->getWorkManageModule())->fn_113_1BFE4(0x12000001);
    }
}
