// The baseline is 94.6% with 431 differing lines.
// This variant uses a typed view of the resource input. The match is unverified.
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_module_accesser_build_data.h>
#include <so/so_heap_module_impl.h>
#include <so/so_instance_manager.h>
#include <so/event/so_event_system.h>
#include <mt/mt_vector.h>
#include <new>
#pragma force_active on

#pragma use_simple_stdpnew on
#pragma scheduling off
#pragma inline_max_size(1000)
#pragma always_inline on

template <> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
};
template <> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public:
    soEventUnitWithWorkArea(s16, s16);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual u32 slot2();
    virtual void slot3();
    virtual void slot4();
    virtual u32 slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(void*);
};

class DonkeyBuildData : public soModuleAccesserBuildData {
public:
    virtual void* getEffectNodeData() const = 0;
    virtual soEffectScreenData* getEffectScreenData() const = 0;
    virtual void* getTerritoryParam() const = 0;
    virtual s32* getTerritoryRect() const = 0;
    virtual void* getTargetSearchParam() const = 0;
    virtual soIkData* getIkData() const = 0;
    virtual s32 getModelLayerType() const = 0;
    virtual f32 getModelScale() const = 0;
    virtual void* getModelExtendNodeTable() const = 0;
    virtual soJostleData* getJostleData() const = 0;
    virtual soPreCheckAnimCmdData* getPreCheckAnimCmdData() const = 0;
    virtual s32 getHeapSlotNo() const = 0;
    virtual soSoundIdExchanger* getSoundIdExchanger() const = 0;
    virtual f32 getSlopeAngleLimit() const = 0;
};

struct TableHeader { };
struct WorkHeader { u32 words[2]; };

template<class Header>
class ModuleInitView : public Header {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void initializeTable();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void initializeWork();
};

class EventModuleView {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual s16 getManageId();
};

class WorkView {
public:
    virtual s32 getType();
};

class ModuleRegistration {
public:
    virtual void slot08();
    virtual void add(void**, s16*);
};

class LinkRegistration {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void add(void*, int, s16*, s16);
};

struct VecCopy {
    union {
        struct { f32 x, y, z; };
        struct { f32 roll, pitch, yaw; };
    };
};

static inline u32& word(void* p, int offset) {
    return *reinterpret_cast<u32*>(static_cast<u8*>(p) + offset);
}

static inline void*& pointer(void* p, int offset) {
    return *reinterpret_cast<void**>(static_cast<u8*>(p) + offset);
}

static inline f32& scalar(void* p, int offset) {
    return *reinterpret_cast<f32*>(static_cast<u8*>(p) + offset);
}

extern "C" {
typedef void EventUnitInitializer(void*, s16, s16);

void fn_27_1DC5E8(void*, int, void*, u32, int, u32, u8, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, const char*, u32, u32, int, void*, void*, int);
void fn_27_1A9430(void*, s16, s16);
void fn_27_1AA1F4(void*, s16, s16);
void fn_27_D5878(void*, s16, s16);
void fn_27_1A8F7C(void*, s16, s16);
void fn_27_1AA878(void*, s16, s16);
void fn_27_197C78(void*);
void fn_27_82A94(void*, s16);
void fn_27_197C28(void*);
void fn_27_82794(void*, s16);
void fn_27_197C08(void*);
void fn_27_82754(void*, s16);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, s16);
void fn_27_197C18(void*);
void fn_27_82B14(void*, s16);
void fn_27_C948C(void*);
void fn_27_82C54(void*, s16);
void fn_27_CBD88(void*, int, int);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_92_7484(void*, void*);
void fn_92_6DC4(void*, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, s16);
void fn_27_C7470(void*, u32, int);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, s16, void*, void*);
void fn_92_1256C(void*, u32);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_92_896C(void*, void*, void*, void*);
void fn_92_8988(void*, s16, void*, int, int, f32, u8*);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, s16, int, void*);
void fn_92_D29C(void*, f32, f32, f32);
void fn_92_125C4(void*, s16);
void fn_27_19C940(void*, int, const void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_1DBA64(void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_9747C(void*, void*, void*, u32, void*, void*, u32, void*, u32, int, u32, void*);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_1A2CEC(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, u32, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_C74BC(void*, u32, int);
void fn_92_7FAC(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_C7744(void*, u32, int);
void fn_27_D22D0(void*, int);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, u32, int, int, void*);
void fn_27_687F8(void*, void*, void*, u32);
void fn_27_5AD88(void*, void*, u32, int);
void fn_27_A1DA4(void*, void*, u32);
void fn_27_711E4(void*, s16, void*);
void fn_27_1AC390(void*, int);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void __register_global_object(void*, void*, void*);

extern const char lbl_92_data_6B70[];
extern u8 lbl_92_data_6B84[], lbl_92_data_6B88[], lbl_92_data_6B8C[], lbl_92_data_6DF8[];
extern u8 lbl_92_data_711C[], lbl_92_data_72F4[], lbl_92_data_7064[], lbl_92_data_7248[];
extern u8 lbl_27_data_13730[];
extern const u8 lbl_92_rodata_A8[];
extern s8 lbl_92_bss_310, lbl_92_bss_328, lbl_92_bss_320, lbl_92_bss_318, lbl_92_bss_330, lbl_92_bss_338;
extern u8 lbl_92_bss_314[], lbl_92_bss_2B0[], lbl_92_bss_32C[], lbl_92_bss_2D4[];
extern u8 lbl_92_bss_324[], lbl_92_bss_2C8[], lbl_92_bss_31C[], lbl_92_bss_2BC[];
extern u8 lbl_92_bss_334[], lbl_92_bss_2E0[], lbl_92_bss_33C[], lbl_92_bss_2EC[];
extern u8 lbl_27_bss_344[], lbl_27_bss_398[], lbl_27_bss_3AC[], lbl_27_bss_3BC[], lbl_27_bss_3CC[];
extern u8 lbl_27_bss_3DC[], lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[];
extern u8 lbl_27_bss_47C[], lbl_27_bss_48C[], lbl_27_bss_4BC[], lbl_27_bss_170[], lbl_27_bss_188[];
extern u8 lbl_27_bss_55C[], lbl_27_bss_584[], lbl_27_bss_598[], lbl_27_bss_5B0[], lbl_27_bss_5D8[];
extern u8 lbl_27_bss_5EC[], lbl_27_bss_604[], lbl_27_bss_614[], lbl_27_bss_628[];
extern u8 lbl_27_bss_654[], lbl_27_bss_66C[], lbl_27_bss_6E8[], lbl_27_bss_A48[];
extern u8 lbl_27_bss_9BC[], lbl_27_bss_DBC[], lbl_27_bss_D8C[], lbl_27_bss_8C4[];
}

static inline soModuleAccesser* accesser(u8* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x804);
}

static inline u8* moduleTable(u8* modules) {
    return static_cast<u8*>(pointer(modules, 0x8DC));
}

static inline s16 eventModuleId(u8* modules) {
    return reinterpret_cast<EventModuleView*>(modules + 0xB8)->getManageId();
}

template <EventUnitInitializer* Initialize>
static inline void initializeEventUnit(u8* modules, int offset, s32 kind) {
    s16 managerId = eventModuleId(modules);
    Initialize(modules + offset, managerId, static_cast<s16>(kind));
}

struct MotionInstanceStorage {
    u8 header[0x6C];
    Object_vptr_0 instances;
    Object_vptr_0& getInstances() { return instances; }
};

static inline s16 eventId(u8* modules) {
    soEventManageModule& event = *static_cast<soEventManageModule*>(pointer(moduleTable(modules), 0x80));
    return static_cast<soEventManager&>(event).getManageId();
}

static inline void installRegistration(u8* modules, void** entries, s16* count) {
    static_cast<ModuleRegistration*>(pointer(moduleTable(modules), 0x6C))->add(entries, count);
}

static inline LinkRegistration* linkRegistration(u8* self) {
    return static_cast<LinkRegistration*>(pointer(pointer(pointer(self, 0x60), 0xD8), 0x7C));
}

static inline void installVtables(u8* object, u8* table) {
    pointer(object, 0x3C) = table;
    pointer(object, 0x40) = table + 0x64;
    pointer(object, 0x48) = table + 0x70;
    pointer(object, 0x54) = table + 0x84;
    pointer(object, 0x64) = table + 0xDC;
    pointer(object, 0x70) = table + 0xEC;
    pointer(object, 0x7C) = table + 0x100;
    pointer(object, 0x88) = table + 0x118;
    pointer(object, 0x90) = table + 0x124;
}

struct ConstructorLocals {
    u8 flags[5];
    s16 linkCounts[2];
    s16 commandCounts[5];
    void* commandEntries[5][2];
    VecCopy vectors[5];
    u32 motionEntry[5];
    u32 statusEntry[5];
    u32 descriptor[16];
    u32 absoluteAttack[26];
    u32 attackPart[sizeof(soCollisionAttackPart) / sizeof(u32)];
};

static inline void appendEntry(u8* storage, u32* entry) {
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? storage + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(storage)->slot10(entry);
        fn_27_AB18C(entry, -1);
    }
}

#define INITIALIZE_COMMAND(thread, offset) \
    { \
        \
        setup->getAnimCmdData(thread, 2); \
        setup->getAnimCmdData(thread, 1); \
        u32 data = reinterpret_cast<u32>(setup->getAnimCmdData(thread, 0)); \
        command = commands + offset; \
        fn_27_C7744(command, data, 5); \
        fn_27_D22D0(command + 0x14, 0); \
        fn_92_896C(command + 0xC0, command, lbl_27_bss_D8C, lbl_27_bss_D8C); \
        locals.flags[thread] = 0; \
        fn_92_8988(command + 0xDC, eventId(modules), command + 0x14, thread, 1, \
            constants[0], &locals.flags[thread]); \
        locals.commandCounts[thread] = 2; \
        locals.commandEntries[thread][0] = command + 0xDC; \
        locals.commandEntries[thread][1] = command + 0xC0; \
        installRegistration(modules, locals.commandEntries[thread], &locals.commandCounts[thread]); \
    }

struct DonkeyArticleResourceInput {
    u32 reserved;
    Object_vptr_0* ids;
};

static inline void initializeDescriptor(ConstructorLocals& locals, u8* article, Object_vptr_0* ids,
        u8* parameters, u32 secondaryId) {
    u32 primaryId = ids->slot2();
    fn_27_1DC5E8(locals.descriptor, 0x71, parameters, primaryId, 0x1F, secondaryId,
        static_cast<u8>(word(parameters, 0)), -1, article + 0x205C, 0, 0, 0, 0, 0, 0, 0);
}

struct ArticleDescriptor {
    u32 words[16];

    ArticleDescriptor(u8* article, Object_vptr_0* ids, u8* parameters, u32 secondaryId) {
        u32 primaryId = ids->slot2();
        fn_27_1DC5E8(this, 0x71, parameters, primaryId, 0x1F, secondaryId,
            static_cast<u8>(word(parameters, 0)), -1, article + 0x205C, 0, 0, 0, 0, 0, 0, 0);
    }
};

static inline void initializeBase(const char* name, u8* article, u32 a, u32 b, int owner, void* resource) {
    fn_27_1D7EF0(article, name, a, b, owner, resource, article + 0x8D0, 1);
}

static inline u8* initializeArticle(u8* article, int owner, void* resource, u8* parameters, ConstructorLocals& locals) {
    Object_vptr_0* ids;
#define setup (reinterpret_cast<DonkeyBuildData*>(locals.descriptor))
    u8* modules;
    u8* commands;
    u8* command;
    u8* command1;
    u8* command2;
    u8* command3;
    u8* transform;
    u8* resourceAccess;
    const f32* constants = reinterpret_cast<const f32*>(lbl_92_rodata_A8);
    ids = static_cast<DonkeyArticleResourceInput*>(resource)->ids;
    initializeDescriptor(locals, article, ids, parameters, ids->slot5());
    const char* const& name = static_cast<const char*>(lbl_92_data_6B70);
    fn_27_1D7EF0(article, name, word(setup, 4), word(setup, 8), owner, resource, article + 0x8D0, 1);
    installVtables(article, lbl_92_data_6DF8);

    modules = article + 0xCC;
    new (modules) soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> >;
    new (modules + 0xB8) soEventManageModuleImpl(modules);
    initializeEventUnit<fn_27_1A9430>(modules, 0xCC, 4);
    initializeEventUnit<fn_27_1AA1F4>(modules, 0x1B8, 5);
    new (modules + 0x364) soEventUnitWithWorkArea<soDamageEventObserver, 4>(eventModuleId(modules), 6);
    initializeEventUnit<fn_27_D5878>(modules, 0x3C0, 7);
    new (modules + 0x404) soEventUnitWithWorkArea<soSituationEventObserver, 4>(eventModuleId(modules), 8);
    new (modules + 0x460) soEventUnitWithWorkArea<soCollisionHitEventObserver, 4>(eventModuleId(modules), 0);
    new (modules + 0x4BC) soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4>(eventModuleId(modules), 1);
    initializeEventUnit<fn_27_1A8F7C>(modules, 0x518, 9);
    initializeEventUnit<fn_27_1AA878>(modules, 0x580, 11);
    new (modules + 0x5C4) soEventUnitWithWorkArea<soCaptureEventObserver, 4>(eventModuleId(modules), 13);
    new (modules + 0x620) soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4>(eventModuleId(modules), 14);
    new (modules + 0x67C) soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4>(eventModuleId(modules), 15);
    new (modules + 0x6D8) soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4>(eventModuleId(modules), 16);
    new (modules + 0x734) soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4>(eventModuleId(modules), 17);
    new (modules + 0x790) soEventUnitWithWorkArea<soItemManageEventObserver, 1>(eventModuleId(modules), 12);
    new (modules + 0x7C8) soEventUnitWithWorkArea<soMotionEventObserver, 1>(eventModuleId(modules), 10);

    new (modules + 0x804) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x924),
        reinterpret_cast<soModelModule*>(modules + 0xA50),
        reinterpret_cast<soMotionModule*>(modules + 0xBB8),
        reinterpret_cast<soPostureModule*>(modules + 0xD64),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules + 0xDE0),
        modules + 0xE3C,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0xFA4),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1050),
        lbl_27_bss_424, modules + 0x107C,
        reinterpret_cast<soSoundModule*>(modules + 0x1090),
        reinterpret_cast<soLinkModule*>(modules + 0x11FC),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1250),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1268),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x129C),
        reinterpret_cast<soStatusModule*>(modules + 0x1450),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1500),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x166C),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules + 0x17AC),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1904),
        modules + 0x191C, modules + 0x8E4,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8FC),
        lbl_27_bss_6E8);

    {
        Heaps::HeapType modelHeap;
        Heaps::HeapType motionHeap;
        s32 heapSlot = setup->getHeapSlotNo();
        motionHeap = setup->getNWMotionInstanceHeap();
        modelHeap = setup->getNWModelInstanceHeap();
        Heaps::HeapType instanceHeap = setup->getInstanceHeap();
        new (modules + 0x8E4) soHeapModuleImpl(instanceHeap, modelHeap, motionHeap, heapSlot);
    }

    {
        u8* customize = modules + 0x8FC;
        fn_92_6DC4(customize, 0);
        pointer(customize, 0) = lbl_92_data_711C;
        scalar(customize, 8) = constants[0];
        scalar(customize, 12) = constants[0];
    }
    {
        u32 group = reinterpret_cast<Object_vptr_0*>(locals.descriptor)->slot2();
        u32 set = setup->getAnmResId();
        u32 kind = setup->getMdlResId();
        u8* access = modules + 0x90C;
        fn_92_6DC4(access, 0);
        pointer(access, 0) = lbl_92_data_72F4;
        word(access, 8) = kind;
        word(access, 12) = kind;
        word(access, 16) = set;
        *reinterpret_cast<s16*>(access + 20) = 0;
        *reinterpret_cast<s16*>(access + 22) = 0;
        new (access + 0x18) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(access),
            static_cast<u8>(group));
    }
    {
        u8* model;
        void* modelData = setup->getModelExtendNodeTable();
        f32 scale = setup->getModelScale();
        model = modules + 0x93C;
        fn_27_CBD88(model, 5, 0);
        if (lbl_92_bss_310 == 0) {
            fn_27_197C78(lbl_92_bss_314);
            __register_global_object(lbl_92_bss_314, reinterpret_cast<void*>(fn_27_82A94), lbl_92_bss_2B0);
            lbl_92_bss_310 = 1;
        }
        new (model + 0x114) soModelModuleImpl(accesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
            scale, modelData, reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_92_bss_314),
            reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    }
    {
        u32 motionData = reinterpret_cast<u32>(setup->getMotionData());
        int entryIndex;
        u8* motion = modules + 0xB1C;
        fn_27_CD8C8(motion, 0);
        fn_27_D2A38(motion + 0x20, 0);
        fn_92_7484(motion + 0x6C, motion);
        for (entryIndex = 0; entryIndex < 1; ++entryIndex) {
            fn_27_AB15C(locals.motionEntry, entryIndex == 0 ? motion + 0x20 : 0);
            reinterpret_cast<Object_vptr_0*>(motion)->slot10(locals.motionEntry);
            fn_27_AB18C(locals.motionEntry, -1);
        }
        fn_27_C7470(motion + 0x88, motionData, 5);

        if (lbl_92_bss_328 == 0) {
            fn_27_197C28(lbl_92_bss_32C);
            __register_global_object(lbl_92_bss_32C, reinterpret_cast<void*>(fn_27_82794), lbl_92_bss_2D4);
            lbl_92_bss_328 = 1;
        }
        u8* motion0 = lbl_92_bss_32C;
        if (lbl_92_bss_320 == 0) {
            fn_27_197C08(lbl_92_bss_324);
            __register_global_object(lbl_92_bss_324, reinterpret_cast<void*>(fn_27_82754), lbl_92_bss_2C8);
            lbl_92_bss_320 = 1;
        }
        u8* motion1 = lbl_92_bss_324;
        if (lbl_92_bss_318 == 0) {
            fn_27_C94E0(lbl_92_bss_31C);
            __register_global_object(lbl_92_bss_31C, reinterpret_cast<void*>(fn_27_82A14), lbl_92_bss_2BC);
            lbl_92_bss_318 = 1;
        }
        Object_vptr_0* motions = &reinterpret_cast<MotionInstanceStorage*>(motion)->getInstances();
        fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motions,
            motion0, motion1, lbl_27_bss_9BC, lbl_92_bss_31C, eventId(modules), 0, lbl_27_bss_DBC);
        static_cast<Object_vptr_0*>(pointer(moduleTable(modules), 4))->slot0();
    }
    {
        u8* posture = modules + 0xD28;
        fn_27_19FF5C(posture, 1, 0);
        new (posture + 0x3C) soPostureModuleImpl(accesser(modules),
            reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
            reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
        reinterpret_cast<soPostureModule*>(posture + 0x3C)->initRot();
    }

    setup->getGroundConditionChecker();
    fn_27_3513C(modules + 0xDE0, eventId(modules), accesser(modules), lbl_27_bss_A48);
    {
        u8* transition;
        u32 transitionData = setup->getTeam();
        transition = modules + 0xE1C;
        fn_92_1256C(transition, transitionData);
        fn_92_1256C(transition + 0x10, transitionData);
        fn_27_B5048(transition + 0x20, transition, transition + 0x10, transition, accesser(modules), lbl_27_bss_A48);
    }
    {
        int taskId;
        u8* attack;
        u32 category = (word(article, 0x2C) >> 7) & 0xFF;
        taskId = word(article, 0x28);
        attack = modules + 0xE80;
        {
            new (locals.attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
            fn_27_19C940(attack, 1, locals.attackPart, 0);
            reinterpret_cast<soCollisionAttackPart*>(locals.attackPart)->~soCollisionAttackPart();
        }
        fn_27_CB6E0(attack + 0x9C, 1, 0);
        scalar(locals.absoluteAttack, 0x24) = constants[0];
        scalar(locals.absoluteAttack, 0x28) = constants[0];
        scalar(locals.absoluteAttack, 0x2C) = constants[0];
        word(locals.absoluteAttack, 0x38) &= ~0x1FUL;
        fn_27_C94AC(attack + 0x120, 0, locals.absoluteAttack);
        fn_92_125C4(locals.absoluteAttack, -1);
        new (attack + 0x124) soCollisionAttackModuleImpl(accesser(modules), taskId,
            static_cast<gfTask::Category>(static_cast<u8>(category)),
            reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
            reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
            reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
            reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    }

    new (modules + 0x1050) soStopModuleImpl(accesser(modules));
    {
        u32 shakeData = reinterpret_cast<u32>(setup->getShakeData());
        if (lbl_92_bss_330 == 0) {
            fn_27_197C18(lbl_92_bss_334);
            __register_global_object(lbl_92_bss_334, reinterpret_cast<void*>(fn_27_82B14), lbl_92_bss_2E0);
            lbl_92_bss_330 = 1;
        }
        fn_27_687F8(modules + 0x107C, accesser(modules), lbl_92_bss_334, shakeData);
    }
    {
        u8* sound;
        u32 soundData = reinterpret_cast<u32>(setup->getSoundIdExchanger());
        sound = modules + 0x1084;
        fn_27_57FC8(sound);
        fn_27_561E0(sound + 0xC, accesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    }
    {
        u8* link = modules + 0x10EC;
        fn_27_CBAA0(link, 5, 0);
        fn_27_6A244(link + 0x110, accesser(modules), link);
    }
    fn_27_5AD88(modules + 0x1250, accesser(modules), reinterpret_cast<u32>(setup->getVisibilityData()), 1);
    eventId(modules);
    setup->getCameraClipSphereSet();
    setup->getCameraRangeSet();
    fn_27_A1DA4(modules + 0x1268, accesser(modules), reinterpret_cast<u32>(setup->getParamAccesser()));
    {
        s16 animEvent = eventId(modules);
        u8* anim = modules + 0x129C;
        fn_27_711E4(anim, animEvent, anim + 0x24);
        fn_27_1AC390(anim + 0x24, 0);
    }
    {
        u8* status;
        u32 statusData = reinterpret_cast<u32>(setup->getPreCheckAnimCmdData());
        int entryIndex;
        u32 statusResource = reinterpret_cast<u32>(setup->getStatusData());
        status = modules + 0x1340;
        fn_27_C74BC(status, statusResource, 1);
        {
            u8* work = status + 0x10;
            fn_92_7FAC(work + 0x14, work, 2, work + 8, 2, work + 0x10, 1);
            reinterpret_cast<ModuleInitView<WorkHeader>*>(work + 0x14)->initializeWork();
        }
        {
            u8* table = status + 0x48;
            fn_27_CD8C8(table, 0);
            fn_27_1A1E04(table + 0x20, 0);
            fn_92_7484(table + 0x8C, table);
            for (entryIndex = 0; entryIndex < 1; ++entryIndex) {
                fn_27_AB15C(locals.statusEntry, entryIndex == 0 ? table + 0x20 : 0);
                reinterpret_cast<Object_vptr_0*>(table)->slot10(locals.statusEntry);
                fn_27_AB18C(locals.statusEntry, -1);
            }
        }
        fn_27_1A2CEC(status + 0xEC, 0);
        pointer(status, 0xFC) = status + 0x100;
        fn_27_1A29F0(status + 0x100, 1, lbl_92_data_6B84, 0);
        reinterpret_cast<ModuleInitView<TableHeader>*>(status + 0x100)->initializeTable();
        fn_27_73930(status + 0x110, accesser(modules), status, status + 0xEC,
            status + 0x24, status + 0xD4, status + 0xFC, statusData, 1, 1);
    }
    {
        u8* kinetic = modules + 0x1500;
        fn_27_1DBE08(kinetic, accesser(modules), kinetic + 0x30, kinetic + 0xB0);
        fn_27_1AEB6C(kinetic + 0x30, 0);
        pointer(kinetic, 0xB0) = lbl_92_data_7248;
    }
    {
        u8* work = modules + 0x15B4;
        fn_92_7FAC(work + 0x38, work, 7, work + 0x1C, 6, work + 0x34, 1);
        reinterpret_cast<ModuleInitView<WorkHeader>*>(work + 0x38)->initializeWork();
    }
    {
        u32 effectResource = reinterpret_cast<u32>(setup->getEffectScreenData());
        u32 effectCount = reinterpret_cast<u32>(setup->getEffectCommonData());
        u8* effect;
        u32 effectData;
        u32 effectFlags = reinterpret_cast<u32>(setup->getEffectEmitData());
        effectData = reinterpret_cast<u32>(setup->getEffectNodeData());
        effect = modules + 0x1614;
        fn_27_CBEC8(effect, 1, 0);
        fn_27_C9FE4(effect + 0x3C, 1, 0);
        fn_27_D37BC(effect + 0x48, 1, lbl_92_data_6B88, 0);
        if (lbl_92_bss_338 == 0) {
            fn_27_C948C(lbl_92_bss_33C);
            __register_global_object(lbl_92_bss_33C, reinterpret_cast<void*>(fn_27_82C54), lbl_92_bss_2EC);
            lbl_92_bss_338 = 1;
        }
        fn_27_9747C(effect + 0x58, accesser(modules), effect, effectData, effect + 0x48,
            lbl_92_bss_33C, effectFlags, lbl_27_bss_A48, effectCount, -1, effectResource, effect + 0x3C);
    }

    setup->getAreaCategory();
    setup->getTerritoryRect();
    setup->getTerritoryParam();
    setup->getTargetSearchParam();
    setup->getIkData();
    setup->getSlopeAngleLimit();
    setup->getItemNodeData();
    fn_27_BEBB4(modules + 0x17AC, accesser(modules), -1, 0);
    setup->getJostleData();
    fn_27_5C600(modules + 0x1904, accesser(modules));
    fn_27_63B94(modules + 0x191C, accesser(modules), 0);

    if (reinterpret_cast<WorkView*>(modules + 0x15EC)->getType() == 0) {
        static_cast<soWorkManageModule*>(pointer(moduleTable(modules), 0x64))->setWork(
            1, reinterpret_cast<soGeneralWorkAbstract*>(modules + 0x15EC));
    }

    commands = modules + 0x1960;
    {
        setup->getAnimCmdData(0, 2);
        setup->getAnimCmdData(0, 1);
        u32 data = reinterpret_cast<u32>(setup->getAnimCmdData(0, 0));
        fn_27_C7744(commands, data, 1);
        fn_27_D22D0(commands + 0x14, 0);
        fn_92_896C(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
        locals.flags[0] = 0;
        fn_92_8988(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
            constants[0], &locals.flags[0]);
        locals.commandCounts[0] = 1;
        locals.commandEntries[0][0] = commands + 0xDC;
        locals.commandEntries[0][1] = commands + 0xC0;
        installRegistration(modules, locals.commandEntries[0], &locals.commandCounts[0]);
    }
#define command command1
    INITIALIZE_COMMAND(1, 0x12C)
#undef command
#define command command2
    INITIALIZE_COMMAND(2, 0x258)
#undef command
#define command command3
    INITIALIZE_COMMAND(3, 0x384)
#undef command
    {
        command = commands + 0x4B0;
        locals.flags[4] = 1;
        fn_92_8988(command, eventId(modules), command + 0x50, 4, 1, constants[0], &locals.flags[4]);
        fn_27_D22D0(command + 0x50, 0);
        locals.commandCounts[4] = 4;
        locals.commandEntries[4][0] = command;
        locals.commandEntries[4][1] = lbl_27_bss_8C4;
        installRegistration(modules, locals.commandEntries[4], &locals.commandCounts[4]);
    }

    setup->getAnimCmdData(5, 2);
    setup->getAnimCmdData(5, 1);
    setup->getAnimCmdData(5, 0);
    fn_27_1DBA64(article + 0x1FDC);
    fn_92_D29C(&locals.vectors[4], constants[1], constants[1], constants[1]);
    fn_92_D29C(&locals.vectors[3], constants[2], constants[2], constants[2]);
    fn_92_D29C(&locals.vectors[2], constants[1], constants[1], constants[1]);
    fn_92_D29C(&locals.vectors[1], constants[2], constants[2], constants[2]);
    fn_92_D29C(&locals.vectors[0], constants[2], constants[2], constants[2]);

    transform = article + 0x2014;
    fn_92_6DC4(transform, 0);
    transform[5] |= 0x80;
    transform[6] = 0;
    pointer(transform, 0) = lbl_27_data_13730;
    *reinterpret_cast<VecCopy*>(transform + 8) = locals.vectors[0];
    *reinterpret_cast<VecCopy*>(transform + 0x14) = locals.vectors[1];
    *reinterpret_cast<VecCopy*>(transform + 0x20) = locals.vectors[2];
    *reinterpret_cast<VecCopy*>(transform + 0x2C) = locals.vectors[3];
    *reinterpret_cast<VecCopy*>(transform + 0x38) = locals.vectors[4];
    fn_27_1D90FC(article);
    locals.linkCounts[0] = 1;
    linkRegistration(article)->add(article + 0x1FDC, 0, &locals.linkCounts[0], -1);
    locals.linkCounts[1] = 1;
    linkRegistration(article)->add(transform, 1, &locals.linkCounts[1], -1);

    installVtables(article, lbl_92_data_6B8C);
    parameters = static_cast<u8*>(pointer(parameters, 0x34));
#define resourceData parameters
    pointer(article, 0x2058) = resourceData;
    resourceAccess = article + 0x205C;
    fn_92_6DC4(resourceAccess, 0);
    word(resourceAccess, 0xC) = 0x71;
    word(resourceAccess, 0x10) = 0xF9F;
    word(resourceAccess, 0x14) = 0x5DBF;
    word(resourceAccess, 0x18) = 0;
    pointer(resourceAccess, 8) = lbl_92_data_7064;
    pointer(resourceAccess, 0) = lbl_92_data_7064 + 8;
    pointer(resourceAccess, 0x1C) = resourceData;
    fn_27_1D8FC8(article, word(resourceAccess, 0x18));
    return article;
#undef setup
}

extern "C" u8* fn_92_10324(u8* article, int owner, void* resource, u8* parameters) {
    ConstructorLocals locals;
    return initializeArticle(article, owner, resource, parameters, locals);
}
