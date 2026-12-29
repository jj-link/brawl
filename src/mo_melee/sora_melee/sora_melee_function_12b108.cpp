#pragma force_active on

#include <types.h>
#include <ft/ft_common_data_accesser.h>
#include <ft/ft_manager.h>
#include <ft/ft_owner.h>
#include <mt/mt_vector.h>
#include <so/model/so_model_module_simple.h>
#include <so/shadow/so_shadow_module_impl.h>
#include <so/so_value_accesser.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(int, int, float);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9(float);
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual unsigned int slot15();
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
    virtual Vec3f slot28(int, int);
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77(int, float);
};

struct Object_vptr_c_base {
    char pad[0xc];
};

class Object_vptr_c : public Object_vptr_c_base {
public:
    virtual void slot0();
    virtual unsigned int slot1();
};

struct ModuleBase {
    char pad[8];
};

class ModelDispatch : public ModuleBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void constructInstance(int, int, int, int, void*, const char*,
                                   const char*, int, int, int, int);
};

class PhysicsDispatch : public ModuleBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(unsigned int, int, int, int, int, void*, int, int);
};

struct FighterData {
    char pad[0x48];
    int data48;
    char pad4c[0x20];
    int data6c;
    int data70;
    int data74;
};

extern "C" unsigned int fn_27_111E30(ftOwner*);

struct ModelDefaults {
    u8 loupe;
    int physicsId;
    char subModelPrefix[4];
    char materialName[8];
};

extern const ModelDefaults lbl_27_data_292A0;
extern const u8 lbl_27_rodata_1E18[];
extern const float lbl_27_rodata_105C;

static inline unsigned int getPhysicsResource(Fighter* self, int& node) {
    soModelModule* model = self->m_moduleAccesser->m_enumerationStart->m_modelModule;
    node = model->getRealNodeId(model->getCorrectNodeId(0x12d));
    return self->m_moduleAccesser->m_enumerationStart->m_resourceModule
        ->getResourceIdAccesser()->getEtcResId();
}

struct PhysicsResource {
    unsigned int id;
    int node;
};

static inline PhysicsResource getPhysicsResource(Fighter* self) {
    PhysicsResource resource;
    resource.id = getPhysicsResource(self, resource.node);
    return resource;
}

extern "C" void fn_27_12B108(Fighter* self) {
    const ModelDefaults* base = &lbl_27_data_292A0;
    FighterData* data = reinterpret_cast<FighterData*>(
        g_ftCommonDataAccesser.getData(
            *reinterpret_cast<ftKind*>(reinterpret_cast<char*>(self) + 0x110)));

    unsigned int flag = fn_27_111E30(self->getOwner());
    unsigned int type = flag;
    flag = 0;
    if (type == 1 || self->getOwner()->isSubOwner() == true)
        flag = 1;

    u8 player;
    if (flag) {
        player = base->loupe;
    } else {
        int playerNo = g_ftManager->getPlayerNo(self->m_entryId);
        player = playerNo & 0xff;
    }

    int d = type == 1 ? 0 : data->data48;
    void* common = *reinterpret_cast<void**>(&g_soCommonDataAccesser);

    const char* names = reinterpret_cast<const char*>(base);
    s32 delta = type - 1;
    u32 nameAddress = reinterpret_cast<u32>(&names[8]);
    s32 opposite = 1 - type;
    delta = (s32)~(delta | opposite) >> 31;
    const char* mask = reinterpret_cast<const char*>(nameAddress & delta);
    reinterpret_cast<ModelDispatch*>(self->m_moduleAccesser->m_enumerationStart->m_modelModule)
        ->constructInstance(type == 1 ? 5 : 1, data->data74, 1, 1, common, mask,
                            &names[12], 0xffff, d, player, 0);

    int node;
    PhysicsDispatch* extra;
    int a;
    int b;
    soModelModule* model;
    model = self->m_moduleAccesser->m_enumerationStart->m_modelModule;
    node = model->getRealNodeId(model->getCorrectNodeId(0x12d));
    type = self->m_moduleAccesser->m_enumerationStart->m_resourceModule
        ->getResourceIdAccesser()->getEtcResId();
    if (type != 0xffff) {
        flag = self->getFtKind();
        extra = reinterpret_cast<PhysicsDispatch*>(
            self->m_moduleAccesser->m_enumerationStart->m_physicsModule);
        void* p = soValueAccesser::getConstantIndefinite(self->m_moduleAccesser, 0xa800, 0);
        extra->slot4(type, data->data6c, data->data70, node, base->physicsId, p,
                     (lbl_27_rodata_1E18[flag] & 8) != 0, -1);
    }

    a = self->m_moduleAccesser->m_enumerationStart->m_modelModule->getCorrectNodeId(0x12d);
    b = self->m_moduleAccesser->m_enumerationStart->m_modelModule->getCorrectNodeId(0x12e);
    const Vec3f& v = self->m_moduleAccesser->m_enumerationStart->m_modelModule
        ->getNodeGlobalPosition(b, false);
    Object_vptr_0* motion = reinterpret_cast<Object_vptr_0*>(
        self->m_moduleAccesser->m_enumerationStart->m_motionModule);
    float scale = v.m_y / lbl_27_rodata_105C;
    motion->slot77(a, scale);

    const Vec3f& w = reinterpret_cast<Object_vptr_0*>(
        self->m_moduleAccesser->m_enumerationStart->m_motionModule)->slot28(0x20, a);
    reinterpret_cast<Object_vptr_0*>(self->m_moduleAccesser->m_enumerationStart->m_captureModule)
        ->slot3(b, a, w.m_y);
    reinterpret_cast<Object_vptr_0*>(self->m_moduleAccesser->m_enumerationStart->m_catchModule)
        ->slot3(b, a, w.m_y);
    self->m_moduleAccesser->m_enumerationStart->m_shadowModule->setYOffset(w.m_y);
}
