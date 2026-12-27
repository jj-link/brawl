#include <types.h>
#include <math.h>
#include <mt/mt_vector.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/situation/so_situation_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>

#include <so/stageobject.h>
#include <wn/wn_em_simple.h>
#include <em/wnem/wn_em_report.h>
#pragma force_active on
 
struct Info {
    char pad0[4];
    int b4;
    char pad8[0x10];
    s32 animCmd;
    char pad1c[4];
    u32 x20;
    char pad24[4];
    int flags;
    int x2c;
    char pad30[4];
    int x34;
};

struct Pair2 {
    int a;
    int b;
};

struct Desc {
    Info* info;
    u8 a, b, c;
    u32 d;
    Pair2 p0;
    int e;
    Pair2 p1;
    Pair2 p2;
    int f;
    int g;
};

#define SLOT(n) virtual void slot##n();
#define SLOTS10(n) SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3) SLOT(n##4) \
                   SLOT(n##5) SLOT(n##6) SLOT(n##7) SLOT(n##8) SLOT(n##9)

class AnimEventAccess {
public:
    virtual bool isNull() const;
    SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5)
    SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10)
    SLOT(11) SLOT(12) SLOT(13) SLOT(14)
    virtual void setAnimCmd(int, int);
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20)
    SLOT(21) SLOT(22)
};

class ResourceIdAccess {
public:
    virtual bool isNull() const;
    virtual void slot1();
    virtual void setResIdPacked(u32);
};

enum ModelMode { ModelInstance = 1, ModelResource = 2 };

class ModelAccess {
    char pad[8];
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    SLOT(5) SLOT(6) SLOT(7)
    virtual void constructInstance(int, u32, bool, int, void*, const char*, const char*, int, void*, u8, int);
    virtual void slot9();
    virtual void activate();
    SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOTS10(2)
    SLOTS10(3)
    SLOTS10(4)
    SLOT(50) SLOT(51) SLOT(52) SLOT(53) SLOT(54)
    virtual void setScaleZ(float);
};

class SituationSetupAccess {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int getKind(const soModuleEnumeration*);
};

class TeamAccess {
public:
    SLOT(0) SLOT(1) SLOT(2)
    virtual void setTeam(int, bool);
    virtual void slot4();
    virtual void slot5();
    virtual void setTeamOwner(int);
    virtual void setOwner(u32);
};

class WeaponStageAccess {
    char pad[0x3c];
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9)
    SLOTS10(1)
    SLOTS10(2)
    SLOTS10(3)
    SLOTS10(4)
    SLOTS10(5)
    SLOTS10(6)
    SLOTS10(7)
    SLOTS10(8)
    SLOTS10(9)
    SLOTS10(10)
    SLOT(110) SLOT(111) SLOT(112) SLOT(113) SLOT(114)
    SLOT(115) SLOT(116) SLOT(117) SLOT(118)
    virtual int reportKind();
};

struct StagePrefix {
    char pad[0xc];
};

class SimpleStageAccess : public StagePrefix, public WeaponStageAccess {};

class SimpleWeaponAccess {
    char pad[8];
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9)
    SLOTS10(1)
    SLOTS10(2)
    SLOTS10(3)
    SLOTS10(4)
    SLOTS10(5)
    SLOTS10(6)
    SLOTS10(7)
    SLOTS10(8)
    SLOTS10(9)
    SLOTS10(10)
    SLOTS10(11)
    SLOTS10(12)
    SLOTS10(13)
    SLOTS10(14)
    SLOTS10(15)
    SLOTS10(16)
    SLOT(170) SLOT(171) SLOT(172) SLOT(173) SLOT(174)
    SLOT(175) SLOT(176) SLOT(177) SLOT(178)
    virtual void finishActivation();
};

#undef SLOTS10
#undef SLOT

#pragma RTTI off
extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char __RTTI__22wnemResourceModuleImpl[];
extern char __RTTI__16soResourceModule[];
extern char __RTTI__18soEffectModuleImpl[];
extern char __RTTI__14soEffectModule[];
void fn_41_329FC(wnemSimple*, int);
void fn_41_30788(wnemSimple*, Info*, u8*, float);
void activate__11StageObjectFffP5Vec3fb(StageObject*, Vec3f*, float, float, bool);
void fn_41_3120C(wnemSimple*);
void fn_41_31308(wnemSimple*, float, int, float, float);
void fn_41_31464(wnemSimple*);
void fn_41_31530(wnemSimple*);
void fn_41_319CC(wnemSimple*);
void fn_41_5AC4(Vec3f*, float, float, float);
extern char lbl_41_data_4018[];
extern char lbl_41_data_6174[];
extern char lbl_41_data_6220[];

}

#define FIELD(T, offset) (*reinterpret_cast<T*>(reinterpret_cast<char*>(self) + (offset)))
#define MODULES (self->m_moduleAccesser->m_enumerationStart)

extern "C" void fn_41_3091C(wnemSimple* self, Desc* desc, u32 owner, u32 resId, int kind,
                            u32 initKind, Vec3f* pos, float lr, int team, float scale,
                            int unused, u32 frame, s16 variant)
{
    // Preserve the order of the constants in the translation unit's pool.
    char* base;
    float pool;
    double bias;
    pool = 0.0f;
    pool = -1.0f;
    pool = 1.0f;
    pool = 20.0f;
    bias = 4503599627370496.0;
    base = lbl_41_data_4018 + 0xd0;
    char* reportData = base - 0xd0;
    Desc& dest = FIELD(Desc, 0x2184);
    dest = *desc;
    FIELD(int, 0x220c) = 0;
    FIELD(int, 0x2210) = -1;
    FIELD(float, 0x21e0) = 0.0f;
    FIELD(float, 0x21e4) = 0.0f;
    for (int i = 0; i < 2; ++i) {
        fn_41_329FC(self, i);
    }
    fn_41_30788(self, dest.info, &dest.a, lr);
    activate__11StageObjectFffP5Vec3fb(reinterpret_cast<StageObject*>(&FIELD(char, 0xc)), pos, lr, 0.0f, true);
    wnemReport(reportData + 0xd0);
    wnemReport(reportData + 0x111, reinterpret_cast<SimpleStageAccess*>(self)->reportKind(), kind);
    wnemReport(reportData + 0x152);
    if (dest.g != 0) {
        AnimEventAccess* event = static_cast<AnimEventAccess*>(__dynamic_cast(
            MODULES->m_animCmdModule, 0, lbl_41_data_6174, lbl_41_data_6220, 1));
        event->setAnimCmd(6, dest.g);
    }
    MODULES->m_situationModule->setKind(static_cast<SituationKind>(2), false);
    if (FIELD(int, 0x21dc) == 1) {
        MODULES->m_situationModule->setKind(static_cast<SituationKind>(2), true);
    }
    if (desc->info->x34 != 0) {
        MODULES->m_groundModule->setCorrect(static_cast<soGroundShapeImpl::CorrectKind>(5), 0);
    }
    soResourceModule* resource = static_cast<soResourceModule*>(__dynamic_cast(
        MODULES->m_resourceModule, 8, __RTTI__22wnemResourceModuleImpl, __RTTI__16soResourceModule, 1));
    resource->setGroupNo(static_cast<u8>(static_cast<u8>(dest.info->b4) + 10), 0xff);
    reinterpret_cast<ResourceIdAccess*>(resource->getResourceIdAccesser())->setResIdPacked(resId);
    int flags = (dest.info->flags | 0x10) & ~0x7000;
    if (!MODULES->m_colorBlendModule->isNull()) {
        flags |= 0x108;
    }
    int mode;
    ModelAccess& model = *((mode = (resId != 0xffff ? static_cast<ModelMode>(1) : static_cast<ModelMode>(2))), reinterpret_cast<ModelAccess*>(MODULES->m_modelModule));
    model.constructInstance(2, flags, false, mode, 0, 0, 0, 0xffff, 0, static_cast<u8>(base[-0xd0]), 0);
    MODULES->m_modelModule->activate();
    int motionData = desc->info->x2c;
    if (motionData != 0) {
        MODULES->m_motionModule->setData(reinterpret_cast<void*>(motionData));
    } else {
        MODULES->m_motionModule->setData(0);
    }
    if (desc->info->x34 != 0) {
        fn_41_3120C(self);
    } else {
        wnemReport(reportData + 0x194);
        MODULES->m_groundModule->setCorrect(static_cast<soGroundShapeImpl::CorrectKind>(0), 0);
    }
    {
        const soModuleEnumeration* modules = MODULES;
        SituationSetupAccess* situation = reinterpret_cast<SituationSetupAccess*>(modules->m_situationModule);
        desc = reinterpret_cast<Desc*>(
            (resId = reinterpret_cast<u32>(modules->m_postureModule), situation)->getKind(modules));
        float postureScale = reinterpret_cast<soPostureModule*>(resId)->getScale();
        fn_41_31308(self, pos->m_x, reinterpret_cast<s32>(desc), postureScale, lr);
    }
    fn_41_31464(self);
    {
        u32 a = dest.d;
        u32 b = dest.info->x20;
        if (b == 0xffffffffUL || a == 0xffffffffUL) {
            FIELD(u32, 0x2368) = 0;
        } else {
            FIELD(u32, 0x2368) = b;
        }
    }
    soEffectModuleImpl* effect = static_cast<soEffectModuleImpl*>(__dynamic_cast(
        MODULES->m_effectModule, 0, __RTTI__18soEffectModuleImpl, __RTTI__14soEffectModule, 1));
    effect->unk50 = reinterpret_cast<s32>(&FIELD(char, 0x236c));
    MODULES->m_workManageModule->setInt(owner, 0x10000005);
    if (owner != 0xffffffffUL) {
        if (!MODULES->m_linkModule->link(3, owner)) {
            return;
        }
        fn_41_31530(self);
        if (initKind == 1) {
            fn_41_319CC(self);
        }
    }
    if (team != -1) {
        static_cast<TeamAccess*>(MODULES->m_teamModule)->setTeam(team, true);
        static_cast<TeamAccess*>(MODULES->m_teamModule)->setTeamOwner(team);
        static_cast<TeamAccess*>(MODULES->m_teamModule)->setOwner(owner);
    }
    if (variant > -1 && FIELD(s16, 0xa0) != variant) {
        FIELD(s16, 0xa0) = variant;
        if (variant > -1) {
            FIELD(int, 0xa4) = 0;
        }
    }
    MODULES->m_workManageModule->setFloat(static_cast<float>(frame), 0x11000000);
    reinterpret_cast<ModelAccess*>(MODULES->m_modelModule)->setScaleZ(scale);
    MODULES->m_postureModule->setRot(&FIELD(Vec3f, 0x2190), 0);
    if (FIELD(u8, 0x21b7) != 0) {
        Vec3f rot;
        fn_41_5AC4(&rot, 0.0f, 0.0f, 0.0f);
        bool neg = false;
        float x = FIELD(float, 0x21f0);
        if (x < 0.0f) {
            neg = true;
        }
        float angle = static_cast<float>(atan2(FIELD(float, 0x21f4), x));
        rot.m_z = 57.29578f * angle;
        if (MODULES->m_postureModule->getRotYLr() <= -90.0f) {
            rot.m_y = 180.0f;
        }
        if (neg == true) {
            rot.m_z += 180.0f;
            rot.m_y -= 180.0f;
        }
        MODULES->m_postureModule->setRot(&rot, 0);
    }
    reinterpret_cast<SimpleWeaponAccess*>(self)->finishActivation();
    s32 cmd = dest.info->animCmd;
    if (cmd != 0) {
        self->executeAnimCmd(cmd, 4, 1);
    }
    wnemReport(reportData + 0x1d4);
}
