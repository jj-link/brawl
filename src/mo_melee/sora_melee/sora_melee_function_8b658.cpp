#include <so/so_module_accesser.h>
#include <cm/cm_camera_controller.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

extern float lbl_27_rodata_BF8;

union KineticFlag {
    short value;
    int alignment;
};

class KineticView {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual Vec2f getSumSpeed(const KineticFlag&);
};

extern "C" float fn_27_8B658(void*, soModuleAccesser* __restrict a, unsigned int k) {
    switch (k) {
    case 0:
        return a->m_enumerationStart->m_motionModule->getFrame();
    case 1:
        return a->m_enumerationStart->m_motionModule->getEndFrame();
    case 2:
        return a->m_enumerationStart->m_damageModule->getDamage(0);
    case 3:
        return a->m_enumerationStart->m_postureModule->getPos().m_x;
    case 4:
        return a->m_enumerationStart->m_postureModule->getPos().m_y;
    case 21:
        return a->m_enumerationStart->m_postureModule->getPos().m_z;
    case 5:
        return a->m_enumerationStart->m_postureModule->getRot(0).m_x;
    case 6: {
        soPostureModule* p = a->m_enumerationStart->m_postureModule;
        float s = p->getRotYLr();
        float y = p->getRot(0).m_y;
        return y + s;
    }
    case 7:
        return a->m_enumerationStart->m_postureModule->getRot(0).m_z;
    case 8:
        return a->m_enumerationStart->m_postureModule->getLr();
    case 9:
        return -a->m_enumerationStart->m_postureModule->getLr();
    case 10:
        return a->m_enumerationStart->m_motionModule->getOtherAnimFrame(0);
    case 11:
        return a->m_enumerationStart->m_motionModule->getOtherAnimFrame(1);
    case 12:
        return a->m_enumerationStart->m_motionModule->getOtherAnimFrame(2);
    case 13:
        return a->m_enumerationStart->m_motionModule->getOtherAnimFrame(3);
    case 14:
        return a->m_enumerationStart->m_motionModule->getOtherAnimFrame(4);
    case 15:
        return a->m_enumerationStart->m_motionModule->getOtherAnimEndFrame(0);
    case 16:
        return a->m_enumerationStart->m_motionModule->getOtherAnimEndFrame(1);
    case 17:
        return a->m_enumerationStart->m_motionModule->getOtherAnimEndFrame(2);
    case 18:
        return a->m_enumerationStart->m_motionModule->getOtherAnimEndFrame(3);
    case 19:
        return a->m_enumerationStart->m_motionModule->getOtherAnimEndFrame(4);
    case 20:
        return a->m_enumerationStart->m_postureModule->getScale();
    case 22: {
        KineticFlag flag;
        flag.value = 1;
        float x = ((KineticView*)a->m_enumerationStart->m_kineticModule)
            ->getSumSpeed(flag).m_x;
        return x;
    }
    case 23: {
        KineticFlag flag;
        flag.value = 1;
        float y = ((KineticView*)a->m_enumerationStart->m_kineticModule)
            ->getSumSpeed(flag).m_y;
        return y;
    }
    case 24:
        return a->m_enumerationStart->m_motionModule->getRate();
    case 25: {
        soPostureModule* p = a->m_enumerationStart->m_postureModule;
        soControllerModule* c = a->m_enumerationStart->m_controllerModule;
        float lr = p->getLr();
        float stick = c->getStickX();
        return stick * lr;
    }
    case 26: {
        soPostureModule* p = a->m_enumerationStart->m_postureModule;
        soControllerModule* c = a->m_enumerationStart->m_controllerModule;
        float lr = -p->getLr();
        float stick = c->getStickX();
        return stick * lr;
    }
    case 27: {
        KineticFlag flag;
        flag.value = 1;
        return (float)(double)nw4r::ut::Abs(
            ((KineticView*)a->m_enumerationStart->m_kineticModule)
                ->getSumSpeed(flag).m_x);
    }
    case 28: {
        KineticFlag flag;
        flag.value = 1;
        const soModuleEnumeration* e = a->m_enumerationStart;
        KineticView* kin = (KineticView*)e->m_kineticModule;
        soPostureModule* p = e->m_postureModule;
        return kin->getSumSpeed(flag).m_x * p->getLr();
    }
    case 29: {
        KineticFlag flag;
        flag.value = 1;
        const soModuleEnumeration* e = a->m_enumerationStart;
        KineticView* kin = (KineticView*)e->m_kineticModule;
        soPostureModule* p = e->m_postureModule;
        return kin->getSumSpeed(flag).m_x * -p->getLr();
    }
    case 40:
        return a->m_enumerationStart->m_groundModule
            ->getDownMovementSpeed(0).m_y;
    case 30:
    case 31:
    case 32:
    case 33: {
        CameraController* c = CameraController::getInstance();
        switch ((int)k) {
        case 30:
            return *(float*)((char*)c + 0x150);
        case 31:
            return *(float*)((char*)c + 0x154);
        case 32:
            return *(float*)((char*)c + 0x14c);
        case 33:
            return *(float*)((char*)c + 0x148);
        }
        break;
    }
    case 34:
    case 35:
    case 36:
    case 37: {
        CameraController* c = CameraController::getInstance();
        switch ((int)k) {
        case 34:
            return c->unk160;
        case 35:
            return c->unk164;
        case 36:
            return c->unk15C;
        case 37:
            return c->unk158;
        }
        break;
    }
    case 38:
        return a->m_enumerationStart->m_damageModule->getReaction(0);
    case 39:
        return a->m_enumerationStart->m_groundModule->getDownFriction(0);
    }
    return lbl_27_rodata_BF8;
}
