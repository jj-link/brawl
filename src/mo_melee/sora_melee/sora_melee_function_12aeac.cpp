#include <types.h>
#include <ft/fighter.h>
#include <ft/ft_common_data_accesser.h>
#include <ft/ft_manager.h>
#include <ft/ft_owner.h>
#include <so/so_value_accesser.h>
#pragma force_active on

struct FighterModelDefaults {
    u8 playerNo;
    s32 physicsIndex;
    char modelName[4];
    char materialName[8];
};

extern "C" {
extern const FighterModelDefaults lbl_27_data_292A0;
extern u8 lbl_27_rodata_1E18[];
u32 fn_27_111E30(ftOwner* owner);
}

namespace {

struct ModulePrefix {
    u8 padding[8];
};

class ModelInstanceDispatch : public ModulePrefix {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void constructInstance(gfSceneRoot::LayerType, u32, bool, s8,
                                   nw4r::g3d::ResFileData*, const char*, const char*,
                                   u32, void*, u8, int) = 0;
};

class PhysicsDispatch : public ModulePrefix {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4(u32, s32, s32, s32, s32, s32, s32, s32) = 0;
};

struct FighterDataView {
    u8 padding[0x48];
    s32 defaultModelData;
    u8 padding4c[0x20];
    s32 physicsData6c;
    s32 physicsData70;
    s32 modelFlags;
};

inline const char* selectModelName(u32 kind, const char* name) {
    return kind == 1 ? name : 0;
}
inline const char* getModelName(const char* name, u32 kind) {
    return kind == 1 ? name : 0;
}
inline const char* selectPointer(bool enabled, const char* name) {
    return enabled ? name : 0;
}
inline const char* clearPointer(const char* name, bool disabled) {
    return disabled ? 0 : name;
}

} // namespace

extern "C" void fn_27_12AEAC(Fighter* self, u32 resourceId, s32 modelData) {
    const FighterModelDefaults* defaults = &lbl_27_data_292A0;
    FighterDataView* data = reinterpret_cast<FighterDataView*>(
        g_ftCommonDataAccesser.getData(*reinterpret_cast<const ftKind*>(self->_272)));
    u32 ownerKind = fn_27_111E30(self->getOwner());
    s32 resourceSelector = ownerKind == 1 || static_cast<u32>(self->getOwner()->isSubOwner()) == 1;
    u32 playerNo;
    if (resourceSelector) {
        playerNo = defaults->playerNo;
    } else {
        playerNo = (u8)g_ftManager->getPlayerNo(self->m_entryId);
    }
    if (ownerKind == 1) {
        modelData = 0;
    } else if (modelData == 0) {
        modelData = data->defaultModelData;
    }

    nw4r::g3d::ResFileData* resourceFile =
        *reinterpret_cast<nw4r::g3d::ResFileData* const*>(&g_soCommonDataAccesser);
    s32 delta = ownerKind - 1;
    u32 nameAddress = reinterpret_cast<u32>(defaults->modelName);
    s32 opposite = 1 - ownerKind;
    delta = (s32)~(delta | opposite) >> 31;
    const char* modelName = reinterpret_cast<const char*>(nameAddress & delta);
    reinterpret_cast<ModelInstanceDispatch*>(self->m_moduleAccesser->m_enumerationStart->m_modelModule)
        ->constructInstance(ownerKind == 1 ? gfSceneRoot::Layer_Effect_Fighter : gfSceneRoot::Layer_Ground_And_Chara,
                            data->modelFlags, true, 1, resourceFile, modelName,
                            defaults->materialName, resourceId, (void*)modelData, playerNo, 0);

    soModelModule& model = self->m_moduleAccesser->getModelModule();
    s32 nodeId = model.getRealNodeId(model.getCorrectNodeId(0x12D));
    resourceSelector = self->m_moduleAccesser->m_enumerationStart->m_resourceModule
        ->getResourceIdAccesser()->getEtcResId();
    if (static_cast<u32>(resourceSelector) != 0xFFFF) {
        u32 fighterKind = self->getFtKind();
        soModuleAccesser* accesser = self->m_moduleAccesser;
        ownerKind = (lbl_27_rodata_1E18[fighterKind] >> 3) & 1;
        if (resourceId == 0xFFFF) {
            resourceId = resourceSelector;
        }
        PhysicsDispatch* physics = static_cast<PhysicsDispatch*>(accesser->m_enumerationStart->m_physicsModule);
        s32 physicsData = (s32)soValueAccesser::getConstantIndefinite(accesser, 0xA800, 0);
        physics->slot4(resourceId, data->physicsData6c, data->physicsData70, nodeId,
                       defaults->physicsIndex, physicsData, ownerKind, -1);
    }
}
