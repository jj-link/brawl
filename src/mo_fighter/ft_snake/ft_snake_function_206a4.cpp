#include <new>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#include <types.h>

#pragma use_simple_stdpnew on
#pragma force_active on

// Checked match: 99.92%. Four instruction differences remain in missile-pool
// construction, where the compiler folds the pool offset into its accesses.

typedef u8 Byte;
typedef u32 Word;

class Object_vptr_0 {
public:
    virtual Word slot0();
    virtual Word slot1();
    virtual Word slot2();
    virtual Word slot3();
    virtual Word slot4();
    virtual Word slot5();
    virtual Word slot6();
    virtual Word slot7();
    virtual Word slot8();
    virtual Word slot9();
    virtual Word slot10();
};

struct ResourceHolder {
    Word unknown;
    Object_vptr_0* resource;
};

#define VT_LIST(R, RF, A) \
    virtual R m1 A; virtual R m2 A; virtual R m3 A; virtual R m4 A; virtual R m5 A; \
    virtual R m6 A; virtual R m7 A; virtual R m8 A; virtual R m9 A; virtual R m10 A; \
    virtual R m11 A; virtual R m12 A; virtual R m13 A; virtual R m14 A; virtual R m15 A; \
    virtual R m16 A; virtual R m17 A; virtual R m18 A; virtual RF m19 A; virtual R m20 A; \
    virtual R m21 A; virtual R m22 A; virtual R m23 A; virtual R m24 A; virtual R m25 A; \
    virtual R m26 A; virtual R m27 A; virtual R m28 A; virtual R m29 A; virtual R m30 A; \
    virtual R m31 A; virtual R m32 A; virtual R m33 A; virtual R m34 A; virtual R m35 A

class V0 { public: VT_LIST(int, float, ()); };
class V1 { public: VT_LIST(int, int, (void*)); };
class V2 { public: VT_LIST(int, int, (void*, void*)); };
class VII { public: VT_LIST(int, int, (int, int)); };
class VIP { public: VT_LIST(int, int, (int, void*)); };

struct GeneralWorkPrefix {
    Word header[2];
};

class GeneralWorkInterface : public GeneralWorkPrefix {
public:
    VT_LIST(int, int, ());
};

#undef VT_LIST

extern "C" {
extern Byte lbl_122_data_F560[], lbl_122_data_F7E0[], lbl_122_data_F574[];
extern Byte lbl_122_data_DF10[], lbl_122_data_E0FC[], lbl_122_data_FA4C[];
extern Byte lbl_122_data_FCB8[], lbl_122_data_FD68[], lbl_122_data_FDF8[];
extern Byte lbl_122_data_FBD0[], lbl_122_data_F56C[], lbl_122_data_F570[];
extern Byte __vt__25soControllerModuleLinkRef[];
extern float lbl_122_rodata_120;

extern signed char lbl_122_bss_250, lbl_122_bss_258, lbl_122_bss_260, lbl_122_bss_268;
extern signed char lbl_122_bss_270, lbl_122_bss_280, lbl_122_bss_438, lbl_122_bss_440;
extern Byte lbl_122_bss_254[], lbl_122_bss_25C[], lbl_122_bss_264[], lbl_122_bss_26C[];
extern Byte lbl_122_bss_274[], lbl_122_bss_284[], lbl_122_bss_43C[], lbl_122_bss_444[];
extern Byte lbl_122_bss_3D8[], lbl_122_bss_3E4[], lbl_122_bss_3F0[], lbl_122_bss_3FC[];
extern Byte lbl_122_bss_408[], lbl_122_bss_420[], lbl_122_bss_414[], lbl_122_bss_42C[];

extern Byte lbl_27_bss_344[], lbl_27_bss_35C[], lbl_27_bss_384[], lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[], lbl_27_bss_3BC[], lbl_27_bss_3CC[], lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[], lbl_27_bss_46C[];
extern Byte lbl_27_bss_48C[], lbl_27_bss_4BC[], lbl_27_bss_170[], lbl_27_bss_188[];
extern Byte lbl_27_bss_530[], lbl_27_bss_584[], lbl_27_bss_598[], lbl_27_bss_5B0[];
extern Byte lbl_27_bss_5D8[], lbl_27_bss_5EC[], lbl_27_bss_604[], lbl_27_bss_614[];
extern Byte lbl_27_bss_628[], lbl_27_bss_640[], lbl_27_bss_654[], lbl_27_bss_66C[];
extern Byte lbl_27_bss_A48[], lbl_27_bss_8C4[], lbl_27_bss_9BC[], lbl_27_bss_DBC[], lbl_27_bss_D8C[];

void fn_27_82A94();
void fn_27_82794();
void fn_27_82754();
void fn_27_82A14();
void fn_27_82B14();
void fn_27_82854();
void fn_27_82814();
void fn_27_82C54();

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, Byte, int, void*,
                   int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_122_AADC(void*, Byte);
void fn_27_CBD88(void*, int, int);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_122_B19C(void*, void*);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_1A7480(void*, int);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void fn_27_CF8A8(void*, int, int);
void fn_27_57FC8(void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_1AC390(void*, int);
void fn_122_BD60(void*, void*, int, void*, int, void*, int);
void fn_27_1A517C(void*, int);
void fn_27_19EF6C(void*, int, int);
void fn_122_22798(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_C94E0(void*);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_197C08(void*);
void fn_27_197C48(void*);
void fn_27_197C8C(void*);
void fn_27_197C18(void*);
void fn_27_C7470(void*, void*, int);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, int, int, void*);
void fn_27_687F8(void*, void*, void*, void*);
void fn_122_17808(void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_561E0(void*, void*, void*, void*, int, int, void*);
void fn_27_58264(void*, short, void*, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_27_711E4(void*, short, void*);
void fn_27_C74BC(void*, void*, int);
void fn_27_9747C(void*, void*, void*, void*, void*, void*, void*, void*, int, int, int, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, void*, int);
void fn_27_D22D0(void*, int);
void fn_122_CC00(void*, void*, void*, void*);
void fn_122_CC1C(void*, short, void*, int, int, float, Byte*);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, void*, int, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_1A2CEC(void*, int);
void fn_27_1A1E04(void*, int);
void __register_global_object(void*, void*, void*);
}

typedef soArrayVector<soInstanceUnit<soEventUnit*>, 19> NikitaEventArray;

template <>
class soInstanceManagerSimpleEntity<soEventUnit*, NikitaEventArray>
    : public soInstanceManagerSimple<soEventUnit*> {
    soInstanceManagerFixedSimple<soEventUnit*, soInstanceUnit<soEventUnit*>,
                                 soArray<soInstanceUnit<soEventUnit*> > > m_fixedSimple;
    NikitaEventArray m_arrayVector;

public:
    soInstanceManagerSimpleEntity();
    ~soInstanceManagerSimpleEntity();
};

typedef soInstanceManagerSimpleEntity<soEventUnit*, NikitaEventArray> NikitaEventInstances;

#define DECLARE_EVENT_UNIT(Observer, Capacity) \
    template <> \
    class soEventUnitWithWorkArea<Observer, Capacity> : public soEventUnitImpl<Observer> { \
        soInstanceManagerFullPropertyVector<Observer*, Capacity> m_observerList; \
    public: \
        soEventUnitWithWorkArea(s16 managerId, s16 eventId); \
        virtual ~soEventUnitWithWorkArea(); \
        virtual u32 getObserverNum() const; \
    };

DECLARE_EVENT_UNIT(soDamageEventObserver, 4)
DECLARE_EVENT_UNIT(soSituationEventObserver, 4)
DECLARE_EVENT_UNIT(soCollisionHitEventObserver, 4)
DECLARE_EVENT_UNIT(soCollisionAttackEventObserver, 4)
DECLARE_EVENT_UNIT(soModelEventObserver, 4)
DECLARE_EVENT_UNIT(soCaptureEventObserver, 4)
DECLARE_EVENT_UNIT(soCollisionShieldEventObserver, 4)
DECLARE_EVENT_UNIT(soCollisionReflectorEventObserver, 4)
DECLARE_EVENT_UNIT(soCollisionAbsorberEventObserver, 4)
DECLARE_EVENT_UNIT(soCollisionSearchEventObserver, 4)
DECLARE_EVENT_UNIT(soItemManageEventObserver, 1)
DECLARE_EVENT_UNIT(soMotionEventObserver, 1)
#undef DECLARE_EVENT_UNIT

template <void (*Construct)(void*, short, short), int Size>
struct NikitaEventStorage {
    u32 storage[Size / sizeof(u32)];

    NikitaEventStorage(s32 managerId, s16 eventId) {
        Construct(this, static_cast<s16>(managerId), eventId);
    }
};

struct NikitaEvents {
    NikitaEventInstances instances;
    soEventManageModuleImpl manager;
    NikitaEventStorage<fn_27_1A9430, 0xEC> status;
    NikitaEventStorage<fn_27_1AA1F4, 0x1AC> animCmd;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    NikitaEventStorage<fn_27_D5878, 0x44> link;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    NikitaEventStorage<fn_27_1AA878, 0x44> article;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion;

    s32 managerId() {
        return reinterpret_cast<V0*>(&manager)->m20();
    }

    NikitaEvents()
        : instances(), manager(this), status(managerId(), 4), animCmd(managerId(), 5),
          damage(managerId(), 6), link(managerId(), 7), situation(managerId(), 8),
          hit(managerId(), 0), attack(managerId(), 1), model(managerId(), 9),
          article(managerId(), 0xB), capture(managerId(), 0xD), shield(managerId(), 0xE),
          reflector(managerId(), 0xF), absorber(managerId(), 0x10), search(managerId(), 0x11),
          item(managerId(), 0xC), motion(managerId(), 0xA) {}
};

#define ACC_8D0(b) (*(Byte**)((b) + 0x8D0))
#define ACC_6C(b) (*(Byte**)(ACC_8D0(b) + 0x6C))
#define SUB_80(b) (*(Byte**)(ACC_8D0(b) + 0x80) + 8)

static inline Byte* nikitaName() {
    return lbl_122_data_F560;
}

inline void constructHeap(Byte* storage, int instance, int model, int other, int size) {
    new (storage) soHeapModuleImpl(static_cast<Heaps::HeapType>(instance),
        static_cast<Heaps::HeapType>(model), static_cast<Heaps::HeapType>(other), size);
}

struct NikitaParameters {
    Byte* table;
    Word padding;
    float minValue;
    float maxValue;

    NikitaParameters() {
        fn_122_AADC(this, 0);
        table = lbl_122_data_DF10;
        const float defaultValue = lbl_122_rodata_120;
        minValue = defaultValue;
        maxValue = defaultValue;
    }
};

struct NikitaResourceIds {
    Byte* table;
    Word padding;
    int modelId;
    int textureId;
    int animationId;
    short modelIndex;
    short textureIndex;

    NikitaResourceIds(int model, int animation) {
        fn_122_AADC(this, 0);
        table = lbl_122_data_E0FC;
        modelId = model;
        textureId = model;
        animationId = animation;
        modelIndex = 0;
        textureIndex = 0;
    }
};

struct NikitaResources {
    NikitaResourceIds ids;
    soResourceModuleImpl module;

    NikitaResources(int model, int animation, int group)
        : ids(model, animation),
          module(0, reinterpret_cast<soResourceIdAccesser*>(&ids), static_cast<Byte>(group)) {}
};

static inline Byte* motionInstances(Byte* motion) {
    return motion + 0x6C;
}

static inline Byte* effectEntries(Byte* effects) {
    return effects + 0x48;
}

#define INSTALL_ARTICLE_TABLES(object, table) \
    *(Byte**)((object) + 0x3C) = (table); \
    *(Byte**)((object) + 0x40) = (table) + 0x64; \
    *(Byte**)((object) + 0x48) = (table) + 0x70; \
    *(Byte**)((object) + 0x54) = (table) + 0x84; \
    *(Byte**)((object) + 0x64) = (table) + 0xDC; \
    *(Byte**)((object) + 0x70) = (table) + 0xEC; \
    *(Byte**)((object) + 0x7C) = (table) + 0x100; \
    *(Byte**)((object) + 0x88) = (table) + 0x118; \
    *(Byte**)((object) + 0x90) = (table) + 0x124

#define INITIALIZE_GLOBAL(guard, object, ctor, dtor, record) \
    if (lbl_122_bss_##guard == 0) { \
        fn_27_##ctor(lbl_122_bss_##object); \
        __register_global_object(lbl_122_bss_##object, (void*)fn_27_##dtor, lbl_122_bss_##record); \
        lbl_122_bss_##guard = 1; \
    }

struct MissileEntry {
    Word work[0x2564 / 4];
    MissileEntry(Byte* accesser) { fn_122_22798(this, accesser); }
};
struct PoolHeader {
    Byte* table;
    Byte* poolTable;
    Byte* root;
    Word reserved;
    PoolHeader() : table(lbl_122_data_FCB8), poolTable(lbl_122_data_FD68), root(lbl_122_data_FDF8) {}
};
struct MissilePoolBase : PoolHeader {
    MissileEntry first;
    MissileEntry second;
    MissilePoolBase(Byte* accesser) : first(accesser), second(accesser) {}
};
struct MissilePool : MissilePoolBase {
    MissilePool(Byte* accesser) : MissilePoolBase(accesser) { table = lbl_122_data_FBD0; }
};
struct ArticleList {
    Word buffer[5];
    ArticleList() { fn_27_1A517C(this, 0); }
};
struct ArticleSlots {
    Word buffer[11];
    ArticleSlots() { fn_27_19EF6C(this, 2, 0); }
};
struct ArticleTables {
    Byte* table;
    Byte* sub;
    ArticleTables() : table(lbl_122_data_FA4C), sub(lbl_122_data_FA4C + 0x10) {}
};
struct ManagerPrefix {
    ArticleList list;
    ArticleSlots slots;
    ArticleTables tables;
};
struct Aggregate : ManagerPrefix, MissilePoolBase {
    Aggregate(Byte* accesser) : MissilePoolBase(accesser) {}
};
struct TableStorage { Byte prefix[0x48]; };
struct PoolAddressBase { Word tables[3]; };
struct PoolAddressOwner : TableStorage, PoolAddressBase {};
static inline Byte* setupPoolAddress(PoolAddressOwner* storage) {
    return reinterpret_cast<Byte*>(static_cast<PoolAddressBase*>(storage));
}

class NikitaArticle {
public:
    NikitaArticle(int owner, ResourceHolder* holder, Word* param);
};

inline NikitaArticle::NikitaArticle(int owner, ResourceHolder* holder, Word* param) {
    Byte* obj = reinterpret_cast<Byte*>(this);
    Word buf[16];
    Object_vptr_0* res = holder->resource;
    fn_27_1DC5E8(buf, 0x1C, param, res->slot2(), res->slot4(), res->slot5(),
                 (Byte)param[0], -1, &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = nikitaName();
    fn_27_1D7EF0(obj, name, buf[1], buf[2], owner, holder, obj + 0x8C4, 1);

    Byte* command4;
    Byte* command3;
    Byte* command2;
    Byte* command1;
    Byte* motionLookup;
    int moduleParam;
    int heapSize;
    int i;
    Byte* posture;
    Byte* links;
    Byte* controllerLookup;
    Byte* animCommand;
    Byte* statusWork;
    Byte* statusArray;
    Byte* instanceWork;
    Byte* entries;
    Byte* effect;
    Byte* modelStorage;
    Byte* instances;
    Byte* transition;
    Byte* sound;
    Byte* controller;
    Byte* missileStorage;
    int j;
    int motionResource;
    int archiveHeap;
    int effectA;
    Byte* commands;
    Byte* status;
    int statusData;
    int modelHeap;
    Byte* motion;
    Byte* motionTable;
    int effectC;
    int effectD;
    int effectB;
    float scale;
    int event, commandEvent;
    short sh0, sh1, sh2, sh3, sh4;
    Byte c0, c1, c2, c3, c4;
    Byte* pp0[2];
    Byte* pp1[2];
    Byte* pp2[2];
    Byte* pp3[2];
    Byte* pp4[2];

    INSTALL_ARTICLE_TABLES(obj, lbl_122_data_F7E0);
    Byte* base = obj + 0xCC;
    new (base) NikitaEvents;

    new (base + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(obj),
        reinterpret_cast<soResourceModule*>(base + 0x918),
        reinterpret_cast<soModelModule*>(base + 0xA44),
        reinterpret_cast<soMotionModule*>(base + 0xBAC),
        reinterpret_cast<soPostureModule*>(base + 0xDB8),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(lbl_27_bss_35C),
        base + 0xE54,
        reinterpret_cast<soCollisionAttackModule*>(lbl_27_bss_384),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4,
        lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(base + 0xEA4),
        lbl_27_bss_424,
        base + 0xED0,
        reinterpret_cast<soSoundModule*>(base + 0xEE4),
        reinterpret_cast<soLinkModule*>(base + 0x1050),
        reinterpret_cast<soVisibilityModule*>(lbl_27_bss_46C),
        reinterpret_cast<soControllerModule*>(base + 0x10AC),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(base + 0x10CC),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(base + 0x1100),
        reinterpret_cast<soStatusModule*>(base + 0x12B4),
        lbl_27_bss_170,
        lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(lbl_27_bss_530),
        reinterpret_cast<soEventManageModule*>(base + 0xB8),
        base + 0x5EE4,
        reinterpret_cast<soEffectModule*>(base + 0x5F78),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        lbl_27_bss_5EC,
        lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654,
        lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(base + 0x60BC),
        base + 0x60D4,
        base + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(base + 0x8F0),
        base + 0x6114);

    heapSize = reinterpret_cast<V0*>(buf)->m31();
    archiveHeap = reinterpret_cast<V0*>(buf)->m30();
    modelHeap = reinterpret_cast<V0*>(buf)->m29();
    constructHeap(base + 0x8D8, reinterpret_cast<V0*>(buf)->m28(),
                  modelHeap, archiveHeap, heapSize);

    new (base + 0x8F0) NikitaParameters;
    new (base + 0x900) NikitaResources(
        reinterpret_cast<V0*>(buf)->m1(), reinterpret_cast<V0*>(buf)->m2(),
        reinterpret_cast<V0*>(buf)->m3());

    moduleParam = reinterpret_cast<V0*>(buf)->m25();
    scale = reinterpret_cast<V0*>(buf)->m19();
    modelStorage = base + 0x930;
    fn_27_CBD88(modelStorage, 5, 0);
    INITIALIZE_GLOBAL(250, 254, 197C78, 82A94, 3D8)
    new (modelStorage + 0x114) soModelModuleImpl(
        reinterpret_cast<soModuleAccesser*>(base + 0x7F8),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(modelStorage), scale,
        reinterpret_cast<void*>(moduleParam),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_122_bss_254),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionEntry[5];
    motionResource = reinterpret_cast<V0*>(buf)->m5();
    motion = base + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_122_B19C(motion + 0x6C, motion);
    for (i = 0; i < 1; i++) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<V1*>(motion)->m11(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, reinterpret_cast<void*>(motionResource), 2);

    INITIALIZE_GLOBAL(268, 26C, 197C28, 82794, 3FC)
    motionTable = lbl_122_bss_26C;
    INITIALIZE_GLOBAL(260, 264, 197C08, 82754, 3F0)
    motionLookup = lbl_122_bss_264;
    INITIALIZE_GLOBAL(258, 25C, C94E0, 82A14, 3E4)

    instances = motionInstances(motion);
    int motionEvent = (short)reinterpret_cast<V0*>(SUB_80(base))->m8();
    fn_27_13844(motion + 0x9C, base + 0x7F8, motion + 0x88, instances,
                motionTable, motionLookup, lbl_27_bss_9BC, lbl_122_bss_25C,
                motionEvent, 0, lbl_27_bss_DBC);
    reinterpret_cast<V0*>(*(Byte**)(ACC_8D0(base) + 4))->m1();

    posture = base + 0xD1C;
    fn_27_CF8A8(posture, 3, 0);
    new (posture + 0x9C) soPostureModuleImpl(
        reinterpret_cast<soModuleAccesser*>(base + 0x7F8),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<V0*>(posture + 0x9C)->m13();
    reinterpret_cast<V0*>(buf)->m9();
    reinterpret_cast<V0*>(SUB_80(base))->m8();
    moduleParam = reinterpret_cast<V0*>(buf)->m4();

    transition = base + 0xE34;
    fn_122_17808(transition, (void*)moduleParam);
    fn_122_17808(transition + 0x10, (void*)moduleParam);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10, transition,
                base + 0x7F8, lbl_27_bss_A48);
    new (base + 0xEA4) soStopModuleImpl(reinterpret_cast<soModuleAccesser*>(base + 0x7F8));

    moduleParam = reinterpret_cast<V0*>(buf)->m6();
    INITIALIZE_GLOBAL(270, 274, 197C18, 82B14, 408)
    fn_27_687F8(base + 0xED0, base + 0x7F8, lbl_122_bss_274, (void*)moduleParam);

    moduleParam = reinterpret_cast<V0*>(buf)->m32();
    sound = base + 0xED8;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 0xC, base + 0x7F8, sound, (void*)moduleParam, 1, 0, lbl_27_bss_A48);

    links = base + 0xF40;
    fn_27_CBAA0(links, 5, 0);
    fn_27_6A244(links + 0x110, base + 0x7F8, links);
    reinterpret_cast<V0*>(buf)->m7();
    effectC = reinterpret_cast<V0*>(SUB_80(base))->m8();

    INITIALIZE_GLOBAL(440, 444, 197C48, 82854, 420)
    controllerLookup = lbl_122_bss_444;
    INITIALIZE_GLOBAL(438, 43C, 197C8C, 82814, 414)
    controller = base + 0x10AC;
    fn_27_58264(controller, (short)effectC, controllerLookup, lbl_122_bss_43C);
    *(Byte**)(controller + 0x00) = __vt__25soControllerModuleLinkRef;
    *(Byte**)(controller + 0x04) = __vt__25soControllerModuleLinkRef + 0x110;
    *(Byte**)(controller + 0x14) = base + 0x7F8;
    *(int*)(controller + 0x18) = 0;

    reinterpret_cast<V0*>(buf)->m23();
    reinterpret_cast<V0*>(buf)->m22();
    int workParam = reinterpret_cast<V0*>(buf)->m20();
    fn_27_A1DA4(base + 0x10CC, base + 0x7F8, workParam);

    event = reinterpret_cast<V0*>(SUB_80(base))->m8();
    animCommand = base + 0x1100;
    fn_27_711E4(animCommand, event, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    statusData = reinterpret_cast<V0*>(buf)->m27();
    int statusResource = reinterpret_cast<V0*>(buf)->m8();
    status = base + 0x11A4;
    fn_27_C74BC(status, (void*)statusResource, 1);
    statusWork = status + 0x10;
    fn_122_BD60(statusWork + 0x14, statusWork, 2, statusWork + 8, 2, statusWork + 0x10, 1);
    reinterpret_cast<GeneralWorkInterface*>(statusWork + 0x14)->m26();

    statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_122_B19C(statusArray + 0x8C, statusArray);
    for (j = 0; j < 1; j++) {
        Word statusEntry[5];
        fn_27_AB15C(statusEntry, j == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<V1*>(statusArray)->m11(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }

    fn_27_1A2CEC(status + 0xEC, 0);
    *(Byte**)(status + 0xFC) = status + 0x100;
    fn_27_1A29F0(status + 0x100, 1, lbl_122_data_F56C, 0);
    reinterpret_cast<V0*>(status + 0x100)->m14();
    fn_27_73930(status + 0x110, base + 0x7F8, status, status + 0xEC, status + 0x24,
                status + 0xD4, status + 0xFC, (void*)statusData, 1, 1);

    instanceWork = base + 0x1364;
    fn_122_BD60(instanceWork + 0x38, instanceWork, 7, instanceWork + 0x1C, 6,
                instanceWork + 0x34, 1);
    reinterpret_cast<GeneralWorkInterface*>(instanceWork + 0x38)->m26();

    missileStorage = base + 0x13C0;
    fn_27_1A517C(missileStorage, 0);
    fn_27_19EF6C(missileStorage + 0x14, 2, 0);
    Byte* tablesP = missileStorage + 0x40;
    *(Byte**)(tablesP) = lbl_122_data_FA4C;
    *(Byte**)(tablesP + 4) = lbl_122_data_FA4C + 0x10;
    entries = tablesP + 8;
    *reinterpret_cast<Byte**>(entries) = lbl_122_data_FCB8;
    *reinterpret_cast<Byte**>(entries + 4) = lbl_122_data_FD68;
    *reinterpret_cast<Byte**>(entries + 8) = lbl_122_data_FDF8;
    fn_122_22798(entries + 0x10, base + 0x7F8);
    fn_122_22798(entries + 0x2574, base + 0x7F8);
    *reinterpret_cast<Byte**>(entries) = lbl_122_data_FBD0;
    *(signed char*)(missileStorage + 0x4B20) = 0;
    fn_27_92F10(missileStorage + 0x4B24, base + 0x7F8, missileStorage,
                missileStorage + 0x40, missileStorage + 0x14);

    effectD = reinterpret_cast<V0*>(buf)->m13();
    effectC = reinterpret_cast<V0*>(buf)->m12();
    effectB = reinterpret_cast<V0*>(buf)->m11();
    effectA = reinterpret_cast<V0*>(buf)->m10();

    effect = base + 0x5F20;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_122_data_F570, 0);
    INITIALIZE_GLOBAL(280, 284, C948C, 82C54, 42C)
    fn_27_9747C(effect + 0x58, base + 0x7F8, effect, (void*)effectA, effect + 0x48,
                lbl_122_bss_284, (void*)effectB, lbl_27_bss_A48, effectC, -1,
                effectD, effect + 0x3C);

    reinterpret_cast<V0*>(buf)->m21();
    reinterpret_cast<V0*>(buf)->m15();
    reinterpret_cast<V0*>(buf)->m14();
    reinterpret_cast<V0*>(buf)->m16();
    reinterpret_cast<V0*>(buf)->m17();
    reinterpret_cast<V0*>(buf)->m33();
    reinterpret_cast<V0*>(buf)->m24();
    reinterpret_cast<V0*>(buf)->m26();
    fn_27_5C600(base + 0x60BC, base + 0x7F8);
    fn_27_63B94(base + 0x60D4, base + 0x7F8, 0);
    fn_27_C319C(base + 0x6114, base + 0x7F8);
    if (reinterpret_cast<V0*>(base + 0x139C)->m1() == 0) {
        reinterpret_cast<VIP*>(*(Byte**)(ACC_8D0(base) + 0x64))->m4(1, base + 0x139C);
    }

    commands = base + 0x6130;
    reinterpret_cast<VII*>(buf)->m35(0, 2);
    reinterpret_cast<VII*>(buf)->m35(0, 1);
    int commandResource0 = reinterpret_cast<VII*>(buf)->m35(0, 0);
    fn_27_C7744(commands, (void*)commandResource0, 1);
    fn_27_D22D0(commands + 0x14, 0);
    fn_122_CC00(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    c0 = 0;
    commandEvent = reinterpret_cast<V0*>(SUB_80(base))->m8();
    fn_122_CC1C(commands + 0xDC, commandEvent, commands + 0x14, 0, 0, lbl_122_rodata_120, &c0);
    sh0 = 1;
    pp0[0] = commands + 0xDC;
    pp0[1] = commands + 0xC0;
    reinterpret_cast<V2*>(ACC_6C(base))->m2(pp0, &sh0);

#define CONSTRUCT_COMMAND(index, offset, storage, flag, mask, pair) \
    reinterpret_cast<VII*>(buf)->m35(index, 2); \
    reinterpret_cast<VII*>(buf)->m35(index, 1); \
    int commandResource##index = reinterpret_cast<VII*>(buf)->m35(index, 0); \
    storage = commands + offset; \
    fn_27_C7744(storage, (void*)commandResource##index, 2); \
    fn_27_D22D0(storage + 0x14, 0); \
    fn_122_CC00(storage + 0xC0, storage, lbl_27_bss_D8C, lbl_27_bss_D8C); \
    flag = 0; \
    commandEvent = reinterpret_cast<V0*>(SUB_80(base))->m8(); \
    fn_122_CC1C(storage + 0xDC, commandEvent, storage + 0x14, index, 1, lbl_122_rodata_120, &flag); \
    mask = 2; \
    pair[0] = storage + 0xDC; \
    pair[1] = storage + 0xC0; \
    reinterpret_cast<V2*>(ACC_6C(base))->m2(pair, &mask)

    CONSTRUCT_COMMAND(1, 0x12C, command1, c1, sh1, pp1);
    CONSTRUCT_COMMAND(2, 0x258, command2, c2, sh2, pp2);
    CONSTRUCT_COMMAND(3, 0x384, command3, c3, sh3, pp3);
#undef CONSTRUCT_COMMAND

    command4 = commands + 0x4B0;
    c4 = 1;
    commandEvent = reinterpret_cast<V0*>(SUB_80(base))->m8();
    fn_122_CC1C(command4, commandEvent, command4 + 0x50, 4, 1, lbl_122_rodata_120, &c4);
    fn_27_D22D0(command4 + 0x50, 0);
    sh4 = 4;
    pp4[0] = command4;
    pp4[1] = lbl_27_bss_8C4;
    reinterpret_cast<V2*>(ACC_6C(base))->m2(pp4, &sh4);

    reinterpret_cast<VII*>(buf)->m35(5, 2);
    reinterpret_cast<VII*>(buf)->m35(5, 1);
    reinterpret_cast<VII*>(buf)->m35(5, 0);

    fn_27_1D90FC(obj);
    INSTALL_ARTICLE_TABLES(obj, lbl_122_data_F574);
    fn_27_1A7480(obj + 0x67B0, 0);
    fn_27_1D8FC8(obj, 0);
}

extern "C" void* fn_122_206A4(Byte* obj, int owner, ResourceHolder* holder, Word* param) {
    new (obj) NikitaArticle(owner, holder, param);
    return obj;
}
