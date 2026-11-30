#include <types.h>
#include <ft/ft_common_data_accesser.h>
#include <ft/ft_manager.h>
#include <mt/mt_vector.h>
#include <so/article/so_article.h>
#include <so/so_value_accesser.h>

#pragma force_active on

namespace {

#define UNUSED_SLOT(n) virtual void unused##n();

class ArticleManager {
public:
    UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3)
    virtual soArticle* generate(int, bool, bool);
    UNUSED_SLOT(5) UNUSED_SLOT(6) UNUSED_SLOT(7) UNUSED_SLOT(8)
    UNUSED_SLOT(9) UNUSED_SLOT(10) UNUSED_SLOT(11) UNUSED_SLOT(12)
    UNUSED_SLOT(13)
    virtual void activateArticle(soArticle*);
    UNUSED_SLOT(15) UNUSED_SLOT(16)
    virtual void removeArticle(int, int);
};

struct ModuleBase {
    char padding[8];
};

class PhysicsModule : public ModuleBase {
public:
    UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4) UNUSED_SLOT(5)
    virtual void updateModel();
};

class CopyResource {
public:
    UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4)
    UNUSED_SLOT(5) UNUSED_SLOT(6) UNUSED_SLOT(7) UNUSED_SLOT(8)
    UNUSED_SLOT(9) UNUSED_SLOT(10) UNUSED_SLOT(11) UNUSED_SLOT(12)
    UNUSED_SLOT(13) UNUSED_SLOT(14) UNUSED_SLOT(15) UNUSED_SLOT(16)
    UNUSED_SLOT(17) UNUSED_SLOT(18) UNUSED_SLOT(19) UNUSED_SLOT(20)
    UNUSED_SLOT(21)
    virtual int getResourceId(int);
};

class CopyCallbacks {
public:
    UNUSED_SLOT(1)
    virtual void onCopy(soModuleAccesser*);
    virtual void onRemove(soModuleAccesser*);
};

class CopyModule {
public:
    UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4)
    UNUSED_SLOT(5) UNUSED_SLOT(6)
    virtual void finishRemoval();
};

class LoupeModel : public ModuleBase {
public:
    UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4) UNUSED_SLOT(5)
    UNUSED_SLOT(6) UNUSED_SLOT(7) UNUSED_SLOT(8) UNUSED_SLOT(9) UNUSED_SLOT(10)
    UNUSED_SLOT(11) UNUSED_SLOT(12) UNUSED_SLOT(13) UNUSED_SLOT(14) UNUSED_SLOT(15)
    UNUSED_SLOT(16) UNUSED_SLOT(17) UNUSED_SLOT(18) UNUSED_SLOT(19) UNUSED_SLOT(20)
    UNUSED_SLOT(21) UNUSED_SLOT(22) UNUSED_SLOT(23) UNUSED_SLOT(24) UNUSED_SLOT(25)
    UNUSED_SLOT(26) UNUSED_SLOT(27) UNUSED_SLOT(28) UNUSED_SLOT(29) UNUSED_SLOT(30)
    UNUSED_SLOT(31) UNUSED_SLOT(32) UNUSED_SLOT(33) UNUSED_SLOT(34) UNUSED_SLOT(35)
    UNUSED_SLOT(36) UNUSED_SLOT(37) UNUSED_SLOT(38) UNUSED_SLOT(39) UNUSED_SLOT(40)
    UNUSED_SLOT(41) UNUSED_SLOT(42) UNUSED_SLOT(43) UNUSED_SLOT(44) UNUSED_SLOT(45)
    UNUSED_SLOT(46) UNUSED_SLOT(47) UNUSED_SLOT(48) UNUSED_SLOT(49) UNUSED_SLOT(50)
    UNUSED_SLOT(51) UNUSED_SLOT(52) UNUSED_SLOT(53) UNUSED_SLOT(54) UNUSED_SLOT(55)
    UNUSED_SLOT(56) UNUSED_SLOT(57) UNUSED_SLOT(58) UNUSED_SLOT(59) UNUSED_SLOT(60)
    UNUSED_SLOT(61) UNUSED_SLOT(62) UNUSED_SLOT(63)
    virtual void setLoupeNo(u8);
};

class MotionCopyInterface {
public:
    UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4) UNUSED_SLOT(5) UNUSED_SLOT(6)
    UNUSED_SLOT(7) UNUSED_SLOT(8) UNUSED_SLOT(9) UNUSED_SLOT(10) UNUSED_SLOT(11) UNUSED_SLOT(12)
    UNUSED_SLOT(13) UNUSED_SLOT(14) UNUSED_SLOT(15) UNUSED_SLOT(16) UNUSED_SLOT(17) UNUSED_SLOT(18)
    UNUSED_SLOT(19) UNUSED_SLOT(20) UNUSED_SLOT(21) UNUSED_SLOT(22) UNUSED_SLOT(23) UNUSED_SLOT(24)
    UNUSED_SLOT(25) UNUSED_SLOT(26) UNUSED_SLOT(27) UNUSED_SLOT(28) UNUSED_SLOT(29) UNUSED_SLOT(30)
    UNUSED_SLOT(31) UNUSED_SLOT(32) UNUSED_SLOT(33) UNUSED_SLOT(34) UNUSED_SLOT(35) UNUSED_SLOT(36)
    UNUSED_SLOT(37) UNUSED_SLOT(38) UNUSED_SLOT(39) UNUSED_SLOT(40) UNUSED_SLOT(41) UNUSED_SLOT(42)
    UNUSED_SLOT(43) UNUSED_SLOT(44) UNUSED_SLOT(45) UNUSED_SLOT(46) UNUSED_SLOT(47) UNUSED_SLOT(48)
    UNUSED_SLOT(49) UNUSED_SLOT(50) UNUSED_SLOT(51) UNUSED_SLOT(52) UNUSED_SLOT(53) UNUSED_SLOT(54)
    UNUSED_SLOT(55) UNUSED_SLOT(56)
    virtual void addCopyAnimation(int, u32, bool, float, float);
    UNUSED_SLOT(58) UNUSED_SLOT(59) UNUSED_SLOT(60)
    UNUSED_SLOT(61) UNUSED_SLOT(62) UNUSED_SLOT(63) UNUSED_SLOT(64) UNUSED_SLOT(65) UNUSED_SLOT(66)
    UNUSED_SLOT(67) UNUSED_SLOT(68) UNUSED_SLOT(69) UNUSED_SLOT(70) UNUSED_SLOT(71) UNUSED_SLOT(72)
    UNUSED_SLOT(73) UNUSED_SLOT(74) UNUSED_SLOT(75) UNUSED_SLOT(76) UNUSED_SLOT(77) UNUSED_SLOT(78)
    UNUSED_SLOT(79) UNUSED_SLOT(80) UNUSED_SLOT(81) UNUSED_SLOT(82) UNUSED_SLOT(83) UNUSED_SLOT(84)
    UNUSED_SLOT(85) UNUSED_SLOT(86) UNUSED_SLOT(87) UNUSED_SLOT(88) UNUSED_SLOT(89) UNUSED_SLOT(90)
    UNUSED_SLOT(91) UNUSED_SLOT(92) UNUSED_SLOT(93)
    virtual void* swapCache(void*);
};

#undef UNUSED_SLOT

struct KirbyCopy {
    char padding0[8];
    soModuleAccesser* accesser;
    char module[0x1C];
    char padding1[0xB18];
    nw4r::g3d::ScnMdl* savedModel;
    char modelInfo[0x14];
    void* savedBlend;
    void* savedCache;
    int copiedKind;
};

struct CopyAbilityData {
    int unknown;
    int resourceCount;
    int motionKindOffset;
    u8 hasModel;
};

struct KirbyFighterData {
    ftMotionData* motionData;
    ftVisibilityData* visibilityData;
    char padding[0x138];
    u32*** nodeConversion;
    soVisibilityData** visibility;
    int* modelVariants;
};

} // namespace

extern "C" {
extern CopyCallbacks* lbl_96_bss_D20[];
extern char lbl_27_bss_DBC;
extern char lbl_96_data_6024[];
extern char lbl_96_data_67C4[];
extern char lbl_96_data_67F0[];
extern char lbl_96_data_68D8[];
extern float lbl_96_rodata_51C;
extern float lbl_96_rodata_520;

CopyAbilityData* fn_96_1D7B4(int);
void fn_27_C3874(void*, int);
void fn_96_1C3C4(void*);
u32 fn_27_111E30(ftOwner*);
u32 fn_27_111E60(ftOwner*);
void fn_27_195BB4(soModuleAccesser*, u32);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_12AEAC(Fighter*, int, int);
void fn_96_1D66C(soMotionChangeParam*, u32, float, float, bool, bool, bool, bool);
Vec3f* fn_96_BC54(Vec3f*, float, float, float);
}

#define MODULE(field) self->accesser->m_enumerationStart->m_##field##Module

extern "C" void fn_96_1C8A0(KirbyCopy* self, int ability, int, int, int resetMotion) {
    soMotionChangeParam resetChange;
    soMotionChangeParam restoreChange;
    Vec3f restoreRotation;
    Vec3f restorePosition;
    soMotionChangeParam copyChange;
    Vec3f copyRotation;
    Vec3f copyPosition;
    int flag;
    CopyAbilityData* abilityData;
    float frame;
    KirbyFighterData* fighterData;
    CopyCallbacks* callbacks;
    float effectScale;
    Vec3f* position;
    Vec3f* rotation;
    int node;
    float rate;

    soMotionModule* copyMotion;
    int copyIndex;
    gfSceneRoot::LayerType restoreLayer;
    bool restoreEnvMap;

    for (flag = 0x1200003E; flag < 0x12000042; ++flag) {
        MODULE(workManage)->offFlag(flag);
    }

    ftOwner* owner = g_ftManager->getOwner(MODULE(workManage)->getInt(0x10000000));

    if (ability == -1) {
        if (*reinterpret_cast<const int*>(reinterpret_cast<const char*>(self) + 0xB60) != -1) {
            abilityData = fn_96_1D7B4(self->copiedKind);
            fn_27_C3874(self->module, ability);

            if (abilityData->hasModel == 1) {
                soMotionModule* motion;
                s8 loupe;
                int motionKind;
                bool loop;

                restoreLayer = MODULE(model)->getLayerType();
                restoreEnvMap = MODULE(model)->isEnvMap();
                motion = MODULE(motion);
                motionKind = motion->getKind();
                frame = motion->getFrame();
                rate = motion->getRate();
                loop = motion->isLoopFlag();

                static_cast<PhysicsModule*>(MODULE(physics))->updateModel();
                loupe = MODULE(model)->getLoupeNo();
                MODULE(model)->destructInstance();
                reinterpret_cast<LoupeModel*>(MODULE(model))->setLoupeNo(static_cast<u8>(loupe));
                MODULE(model)->setScnMdl(self->savedModel, self->modelInfo, restoreLayer);
                MODULE(model)->switchEnvMap(restoreEnvMap);
                MODULE(motion)->setAnmObjChrBlend(self->savedBlend);
                MODULE(motion)->setAnimObjCacheModule(self->savedCache);
                MODULE(model)->setNodeConvertData(0);

                soVisibilityModule* visibility = MODULE(visibility);
                fighterData = reinterpret_cast<KirbyFighterData*>(
                    g_ftCommonDataAccesser.getData(static_cast<ftKind>(5)));
                visibility->setData(fighterData->visibilityData);

                soModelModule* model = MODULE(model);
                model->setTransNNodeId(model->getCorrectNodeId(0x130));

                self->savedModel = 0;
                self->savedBlend = 0;
                fn_96_1C3C4(self->modelInfo);

                if (fn_27_111E30(owner) == 1) {
                    MODULE(shadow)->setActive(false);
                    reinterpret_cast<MotionCopyInterface*>(MODULE(motion))->addCopyAnimation(
                        0, 0x1CD, true, lbl_96_rodata_51C, lbl_96_rodata_520);
                }

                if (resetMotion != 0) {
                    fn_96_1D66C(&resetChange, -1, frame, rate, false, false, true, false);
                    motion->changeMotionRequest(&resetChange);
                } else {
                    fn_96_1D66C(&restoreChange, motionKind, frame, rate, false, loop, true, false);
                    motion->changeMotionRequest(&restoreChange);
                }

                if (MODULE(situation)->getKind() != 5) {
                    MODULE(effect)->killAll(8, true, true);
                    MODULE(effect)->killAll(4, true, true);

                    if (MODULE(status)->getStatusKind() == 0xCA) {
                        fn_27_195BB4(self->accesser, 0x20000001);
                    }

                    if (MODULE(workManage)->isFlag(0x12000008) == 1 &&
                        (MODULE(workManage)->isFlag(0x1200000A) == 0 ||
                         fn_27_111E60(owner) == 1)) {
                        MODULE(effect)->reqEmit(static_cast<EfID>(0x48), 8);
                    } else if (MODULE(workManage)->isFlag(0x1200000A) == 1 &&
                               fn_27_111E60(owner) == 0) {
                        MODULE(effect)->reqEmit(static_cast<EfID>(0x53), 8);
                    }

                    if (MODULE(workManage)->isFlag(0x1200000E) == 1) {
                        MODULE(effect)->removeTime(0x55);
                        soEffectModule* effect = MODULE(effect);
                        effectScale = soValueAccesser::getConstantFloat(self->accesser, 0xBE9, 0);
                        position = fn_96_BC54(&restorePosition, lbl_96_rodata_51C,
                                              lbl_96_rodata_51C, lbl_96_rodata_51C);
                        rotation = fn_96_BC54(&restoreRotation, lbl_96_rodata_51C,
                                              lbl_96_rodata_51C, lbl_96_rodata_51C);
                        node = soValueAccesser::getConstantInt(self->accesser, 0x5A77, 0);
                        effect->reqTimeFollow(static_cast<EfID>(0x55), 0, node, rotation,
                                              position, effectScale, 0);
                    }
                }
            } else {
                static_cast<ArticleManager*>(MODULE(generateArticleManage))->removeArticle(0xA, 0);
            }

            MODULE(motion)->clearResourceId();
            callbacks = lbl_96_bss_D20[self->copiedKind];
            if (callbacks != 0) {
                callbacks->onRemove(self->accesser);
            }

            reinterpret_cast<CopyModule*>(self->module)->finishRemoval();
        }
    } else {
        int resourceId;
        float savedFrame;
        float savedRate;
        int motionKind;
        bool envMap;
        soModelModule* model;
        KirbyFighterData* copyData;

        abilityData = fn_96_1D7B4(ability);

        soResourceIdAccesser* resource = MODULE(resource)->getResourceIdAccesser();
        CopyResource* copyResource = static_cast<CopyResource*>(__dynamic_cast(
            resource, 0, lbl_96_data_67C4, lbl_96_data_67F0, 1));
        resourceId = copyResource->getResourceId(ability);

        if (abilityData->resourceCount > 0) {
            fn_27_C3874(self->module, ability);
        }

        if (abilityData->hasModel == 1) {
            switch (ability) {
            case 1: copyIndex = 0; break;
            case 18: copyIndex = 1; break;
            case 19: copyIndex = 2; break;
            case 25: copyIndex = 3; break;
            case 37: copyIndex = 4; break;
            case 46: copyIndex = 5; break;
            }

            copyData = reinterpret_cast<KirbyFighterData*>(
                g_ftCommonDataAccesser.getData(static_cast<ftKind>(5)));

            model = MODULE(model);
            copyIndex *= 4;
            model->setNodeConvertData(*reinterpret_cast<u32***>(
                reinterpret_cast<char*>(copyData->nodeConversion) + copyIndex));

            model = MODULE(model);
            model->setTransNNodeId(model->getCorrectNodeId(0x130));

            copyMotion = MODULE(motion);
            motionKind = copyMotion->getKind();
            savedFrame = copyMotion->getFrame();
            savedRate = copyMotion->getRate();
            envMap = MODULE(model)->isEnvMap();

            self->savedCache = reinterpret_cast<MotionCopyInterface*>(MODULE(motion))->swapCache(&lbl_27_bss_DBC);
            self->savedBlend = MODULE(motion)->detachAnmObjChrBlend();
            self->savedModel = static_cast<nw4r::g3d::ScnMdl*>(
                MODULE(model)->detachScnMdl(self->modelInfo));

            static_cast<PhysicsModule*>(MODULE(physics))->updateModel();

            Fighter* fighter = static_cast<Fighter*>(__dynamic_cast(
                self->accesser->m_stageObject, 0x3C, lbl_96_data_6024, lbl_96_data_68D8, 1));
            fn_27_12AEAC(fighter, resourceId, *reinterpret_cast<int*>(reinterpret_cast<char*>(copyData->modelVariants) + copyIndex));

            MODULE(model)->switchEnvMap(envMap);
            MODULE(visibility)->setData(*reinterpret_cast<soVisibilityData**>(reinterpret_cast<char*>(copyData->visibility) + copyIndex));

            fn_96_1D66C(&copyChange, motionKind, savedFrame, savedRate, false, false, true, false);
            copyMotion->changeMotionRequest(&copyChange);

            if (fn_27_111E30(owner) == 1) {
                MODULE(shadow)->setActive(false);
                reinterpret_cast<MotionCopyInterface*>(MODULE(motion))->addCopyAnimation(
                    0, 0x1CD, true, lbl_96_rodata_51C, lbl_96_rodata_520);
            }

            if (MODULE(situation)->getKind() != 5) {
                MODULE(effect)->killAll(8, true, true);
                MODULE(effect)->killAll(4, true, true);

                if (MODULE(workManage)->isFlag(0x12000008) == 1 &&
                    (MODULE(workManage)->isFlag(0x1200000A) == 0 ||
                     fn_27_111E60(owner) == 1)) {
                    MODULE(effect)->reqEmit(static_cast<EfID>(0x48), 8);
                } else if (MODULE(workManage)->isFlag(0x1200000A) == 1 &&
                           fn_27_111E60(owner) == 0) {
                    MODULE(effect)->reqEmit(static_cast<EfID>(0x53), 8);
                }

                if (MODULE(workManage)->isFlag(0x1200000E) == 1) {
                    MODULE(effect)->removeTime(0x55);
                    soEffectModule* effect = MODULE(effect);
                    effectScale = soValueAccesser::getConstantFloat(self->accesser, 0xBE9, 0);
                    position = fn_96_BC54(&copyPosition, lbl_96_rodata_51C,
                                          lbl_96_rodata_51C, lbl_96_rodata_51C);
                    rotation = fn_96_BC54(&copyRotation, lbl_96_rodata_51C,
                                          lbl_96_rodata_51C, lbl_96_rodata_51C);
                    node = soValueAccesser::getConstantInt(self->accesser, 0x5A77, 0);
                    effect->reqTimeFollow(static_cast<EfID>(0x55), 0, node, rotation,
                                          position, effectScale, 0);
                }
            }
        } else {
            ArticleManager* articles = static_cast<ArticleManager*>(MODULE(generateArticleManage));
            soArticle* article = articles->generate(0xA, false, false);
            if (static_cast<int>(reinterpret_cast<soNullableInterface*>(article)->isNull()) == 0) {
                static_cast<ArticleManager*>(MODULE(generateArticleManage))->activateArticle(article);
            }
        }

        MODULE(motion)->setResourceId(resourceId, abilityData->motionKindOffset);
        callbacks = lbl_96_bss_D20[ability];
        if (callbacks != 0) {
            callbacks->onCopy(self->accesser);
        }
    }

    self->copiedKind = ability;
}

#undef MODULE
