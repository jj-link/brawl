#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma scheduling off

class MotionModuleSecondAnimation {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void add2ndAnimChr(int kind, bool loop, float frame, float rate);
};

enum SamusChargeEndStatus {
    SamusChargeEndGround = 0x12B,
    SamusChargeEndAir = 0x12C
};

extern "C" {
extern const float lbl_94_rodata_48[];
float fn_94_11894(float);
}

static inline float clampSpeed(float speed, float lo, float hi) {
    float bounded = nw4r::math::FSelect(speed - lo, speed, lo);
    return nw4r::math::FSelect(bounded - hi, hi, bounded);
}

struct ChargeSituation {
    SituationKind kind;

    ChargeSituation(SituationKind value) : kind(value) {}
};

union ChargeSituationValue {
    SituationKind kind;
    int value;
};

static inline SamusChargeEndStatus chargeEndStatus(const SituationKind& situation) {
    return situation != Situation_Air ? SamusChargeEndGround : SamusChargeEndAir;
}

static inline void endCharge(soStatusModule& status, const SituationKind& situation,
                             soModuleAccesser* accesser) {
    SamusChargeEndStatus next = chargeEndStatus(situation);
    status.changeStatusRequest(next, accesser);
}

extern "C" void fn_94_11558(void*, soModuleAccesser* accesser) {
    const float* constants;
    int kind;
    soWorkManageModule* work;
    char* ftd;
    float* params;

    constants = lbl_94_rodata_48;
    kind = accesser->m_enumerationStart->m_statusModule->getStatusKind();
    work = accesser->m_enumerationStart->m_workManageModule;
    ftd = reinterpret_cast<char*>(g_ftCommonDataAccesser.getData(static_cast<ftKind>(3)));
    params = reinterpret_cast<float*>(*reinterpret_cast<char**>(ftd + 0x8C));

    switch (kind) {
    case 0x127:
    case 0x129:
    case 0x12B:
        accesser->m_enumerationStart->m_kineticModule->clearSpeedAll();
        break;
    }

    switch (kind) {
    case 0x129:
    case 0x12A: {
        work->decInt(0x10000044);
        if (work->getInt(0x10000044) <= 0) {
            SituationKind raw = accesser->getSituationModule().getKind();
            SituationKind sit = raw;
            soStatusModule& sm = accesser->getStatusModule();
            sm.changeStatusRequest(sit != Situation_Air ? SamusChargeEndGround : SamusChargeEndAir, accesser);
        }

        float speed = work->getFloat(0x11000014);
        float stick = accesser->m_enumerationStart->m_controllerModule->getStickY();
        if (fn_94_11894(stick) > constants[1]) {
            speed += params[3] * stick *
                     accesser->m_enumerationStart->m_postureModule->getLr();
            speed = clampSpeed(speed, -params[4], params[4]);
            work->setFloat(speed, 0x11000014);
        }

        if (params[4] > constants[0]) {
            soMotionModule* motion = accesser->m_enumerationStart->m_motionModule;
            int oldKind = work->getInt(0x10000046);
            speed *= accesser->m_enumerationStart->m_postureModule->getLr();

            if (kind == 0x129) {
                if (speed > constants[0])
                    kind = 0x1E7;
                else
                    kind = 0x1E8;
            } else {
                if (speed > constants[0])
                    kind = 0x1E9;
                else
                    kind = 0x1EA;
            }

            if (kind != oldKind) {
                motion->remove2ndAnimChr();
                reinterpret_cast<MotionModuleSecondAnimation*>(motion)->add2ndAnimChr(
                    kind, false, motion->getFrame(), constants[2]);
                work->setInt(kind, 0x10000046);
            }

            motion->setWeight(constants[2] - constants[1] * fn_94_11894(speed / params[4]));
        }
        break;
    }
    }
}
