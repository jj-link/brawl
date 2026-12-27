#pragma force_active on
#pragma opt_propagation off
#pragma inline_max_size(1000)
#pragma inline_depth(8)

#include <ft/ft_entry.h>
#include <so/stageobject.h>

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_110_8C60(StageObject*);
void* fn_110_1EF78(StageObject*);

extern const unsigned char lbl_110_data_617C[];
extern const unsigned char lbl_110_data_168C[];
extern const unsigned char lbl_110_data_5F8[];
extern const unsigned char lbl_110_data_212C[];
extern const unsigned char lbl_110_data_62B8[];
extern const float lbl_110_rodata_70;
extern const double lbl_110_rodata_78;
}

namespace {
union IntFloatBits {
    struct Words {
        unsigned int high;
        unsigned int low;
    } words;
    double value;
};

struct WaftParams {
    int max;
    char pad04[4];
    int count;
    char pad0C[8];
    float f14;
    float f18;
    float f1C;
};

struct WaftParamHolder {
    char pad[0xC];
    WaftParams* params;
};

struct GravityEnergy {
    char pad[0xC];
    float acceleration;
};
inline void applyWaft(GravityEnergy* gravity, soWorkManageModule* work, soSituationModule* situation, soGroundModule* ground, soKineticModule* kinetic, WaftParams* params, soModuleAccesser* accesser, int remain, int phase) {
    if (work->isFlag(0x22000011)) {
        float acceleration;
        if (phase >= 2) {
            if (phase == 2) {
                int total = params->max;
                int limit = total * 60;
                if (remain > limit) {
                    remain = limit;
                }
                int used = params->count;
                remain -= used * 60;
                if (remain < 0) {
                    remain = 0;
                }
                float span = static_cast<float>(total - used);
                float frame = static_cast<float>(remain);
                float ratio = frame / (lbl_110_rodata_70 * span);
                acceleration = params->f14 + ratio * (params->f18 - params->f14);
            } else {
                acceleration = params->f1C;
            }
            situation->setKind(Situation_Air, false);
            ground->setCorrect(soGroundShapeImpl::Correct_Air, 0);
            kinetic->changeKinetic(0xA, accesser);
            gravity->acceleration = acceleration;
        }
        work->offFlag(0x22000011);
        work->onFlag(0x22000012);
    }
}
}

extern "C" void fn_110_ED90(void*, soModuleAccesser* input) {
    GravityEnergy* gravity;
    soWorkManageModule* work;
    soSituationModule* situation;
    soGroundModule* ground;
    soKineticModule* kinetic;
    const soModuleEnumeration* modules;
    short one;
    soModuleAccesser* accesser;
    StageObject* object;
    WaftParams* params;
    modules = input->m_enumerationStart;
    accesser = input;
    work = modules->m_workManageModule;
    situation = modules->m_situationModule;
    ground = modules->m_groundModule;
    kinetic = modules->m_kineticModule;
    gravity = static_cast<GravityEnergy*>(__dynamic_cast(
        kinetic->getEnergy(1), 0, lbl_110_data_617C, lbl_110_data_168C, one = 1));

    object = accesser->m_stageObject;
    int kind = object->soGetSubKind();
    if (kind == Fighter_Wario) {
        StageObject* fighter = static_cast<StageObject*>(__dynamic_cast(
            object, 0x3C, lbl_110_data_5F8, lbl_110_data_212C, one));
        WaftParamHolder* holder = static_cast<WaftParamHolder*>(fn_110_8C60(fighter));
        params = holder->params;
    } else {
        StageObject* fighter = static_cast<StageObject*>(__dynamic_cast(
            object, 0x3C, lbl_110_data_62B8, lbl_110_data_212C, one));
        WaftParamHolder* holder = static_cast<WaftParamHolder*>(fn_110_1EF78(fighter));
        params = holder->params;
    }

    int remain = work->getInt(0x10000041);
    int phase = work->getInt(0x10000042);
    applyWaft(gravity, work, situation, ground, kinetic, params, accesser, remain, phase);
}
