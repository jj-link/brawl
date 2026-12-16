#include <types.h>
#include <so/so_module_accesser.h>
#include <so/stageobject.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_triangular.h>
#pragma force_active on

extern "C" {
extern const char lbl_110_data_5F8[];
extern const char lbl_110_data_62B8[];
extern const char lbl_110_data_212C[];
extern const char lbl_110_data_6098[];
extern const char lbl_110_data_617C[];
extern const char lbl_110_data_168C[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_110_8C60(void*);
void* fn_110_1EF78(void*);
void fn_8003DC64(Vec2f*, float, Vec2f*);
}

inline void addVec(register Vec3f* out, const Vec3f& a, const Vec3f& b) {
    register const Vec3f* lhs = &a;
    register const Vec3f* rhs = &b;
    register f32 zB;
    register f32 xyB;
    register f32 zA;
    register f32 xyA;

    asm { psq_l xyA, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l xyB, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l zA, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l zB, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add xyA, xyA, xyB }
    asm { ps_add zA, zA, zB }
    asm { psq_st xyA, Vec3f.m_x(out), 0, 0 }
    asm { psq_st zA, Vec3f.m_z(out), 1, 0 }
}

struct WarioLinkEvent : soLinkEventArgs {
    WarioLinkEvent() : soLinkEventArgs(0x457) {}
    float m_8;
    float m_c;
};

extern "C" void fn_110_DC90(void*, soModuleAccesser* accesser) {
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    soWorkManageModule* work = modules->m_workManageModule;
    soSituationModule* situation = modules->m_situationModule;
    soGroundModule* ground = modules->m_groundModule;
    soKineticModule* kinetic = modules->m_kineticModule;
    soPostureModule* posture = modules->m_postureModule;
    soModelModule* model = modules->m_modelModule;
    soLinkModule* link = modules->m_linkModule;
    StageObject* so = accesser->m_stageObject;
    float* fighter;

    if (so->soGetSubKind() == 0x15) {
        void* data = fn_110_8C60(__dynamic_cast(so, 0x3c, lbl_110_data_5F8, lbl_110_data_212C, 1));
        fighter = *reinterpret_cast<float**>(static_cast<char*>(data) + 4);
    } else {
        void* data = fn_110_1EF78(__dynamic_cast(so, 0x3c, lbl_110_data_62B8, lbl_110_data_212C, 1));
        fighter = *reinterpret_cast<float**>(static_cast<char*>(data) + 4);
    }

    if (!work->isFlag(0x22000011))
        return;

    float lr = posture->getLr();
    Vec3f offset = model->getNodeGlobalOffsetFromTop(
        model->getCorrectNodeId(0x12d));
    Vec3f pos;
    addVec(&pos, posture->getPos(), offset);

    Vec2f speed(fighter[4] * lr, fighter[5]);
    float angle = 0.0f;
    pos.m_z = 0.0f;
    posture->setPos(&pos);

    if (link->isLink(6)) {
        WarioLinkEvent event;
        link->sendEventParents(6, event);
        angle = 0.5f * link->getParentRot(6).m_x;
        link->removeModelConstraint(true);
        link->unlink(6);
        accesser->m_enumerationStart->m_situationModule->setKind(
            static_cast<SituationKind>(2), false);
    }

    fn_8003DC64(&speed, NW4R_MATH_DEG_TO_RAD(-angle * lr), &speed);
    accesser->m_stageObject->updateNodeSRT();

    void* stop = __dynamic_cast(
        kinetic->getEnergy(3), 0, lbl_110_data_6098, lbl_110_data_168C, 1);
    void* gravity = __dynamic_cast(
        kinetic->getEnergy(1), 0, lbl_110_data_617C, lbl_110_data_168C, 1);
    kinetic->changeKinetic(10, accesser);

    *reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(stop) + 8) =
        Vec2f(speed.m_x, 0.0f);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(gravity) + 12) = speed.m_y;
    situation->setKind(static_cast<SituationKind>(2), false);
    ground->setCorrect(soGroundShapeImpl::Correct_Air, 0);
    work->offFlag(0x22000011);
}
