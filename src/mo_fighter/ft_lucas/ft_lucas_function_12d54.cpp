#include <new>
#include <so/so_heap_module_impl.h>
#include <so/so_module_accesser.h>
#include <types.h>
#pragma force_active on

#pragma use_simple_stdpnew on

template<>
class soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
private:
    u32 storage[46];
};

#define EVENT_STORAGE(observer, count, words)                     \
    template<> class soEventUnitWithWorkArea<observer, count> {    \
    public:                                                       \
        soEventUnitWithWorkArea(s16, s16);                        \
    private:                                                      \
        u32 storage[words];                                       \
    }

EVENT_STORAGE(soDamageEventObserver, 4, 23);
EVENT_STORAGE(soSituationEventObserver, 4, 23);
EVENT_STORAGE(soCollisionHitEventObserver, 4, 23);
EVENT_STORAGE(soCollisionAttackEventObserver, 4, 23);
EVENT_STORAGE(soModelEventObserver, 4, 23);
EVENT_STORAGE(soCaptureEventObserver, 4, 23);
EVENT_STORAGE(soCollisionShieldEventObserver, 4, 23);
EVENT_STORAGE(soCollisionReflectorEventObserver, 4, 23);
EVENT_STORAGE(soCollisionAbsorberEventObserver, 4, 23);
EVENT_STORAGE(soCollisionSearchEventObserver, 4, 23);
EVENT_STORAGE(soItemManageEventObserver, 1, 14);
EVENT_STORAGE(soMotionEventObserver, 1, 15);

#undef EVENT_STORAGE

typedef u8 Byte;
typedef u32 Word;

#define WORD_SLOT(offset) virtual Word slot##offset() = 0
#define SLOTS_08_10 WORD_SLOT(08); WORD_SLOT(0C); WORD_SLOT(10)
#define SLOTS_14_2C \
    WORD_SLOT(14); WORD_SLOT(18); WORD_SLOT(1C); WORD_SLOT(20); \
    WORD_SLOT(24); WORD_SLOT(28); WORD_SLOT(2C)
#define SLOTS_30_4C \
    WORD_SLOT(30); WORD_SLOT(34); WORD_SLOT(38); WORD_SLOT(3C); \
    WORD_SLOT(40); WORD_SLOT(44); WORD_SLOT(48); WORD_SLOT(4C)
#define SLOTS_54_74 \
    WORD_SLOT(54); WORD_SLOT(58); WORD_SLOT(5C); WORD_SLOT(60); \
    WORD_SLOT(64); WORD_SLOT(68); WORD_SLOT(6C); WORD_SLOT(70); WORD_SLOT(74)

class NessVirtualInterface {
public:
    SLOTS_08_10;
    SLOTS_14_2C;
    SLOTS_30_4C;
    virtual float slot50() = 0;
    SLOTS_54_74;
    WORD_SLOT(78);
    WORD_SLOT(7C);
    WORD_SLOT(80);
    WORD_SLOT(84);
    WORD_SLOT(88);
    WORD_SLOT(8C);
    virtual Word slot90(int, int) = 0;
};

class NessBuildData {
public:
    virtual Word getMdlResId() const = 0;
    virtual Word getAnmResId() const = 0;
    virtual Word getResGroupNo() const = 0;
    virtual s32 getTeam() const = 0;
    virtual void* getMotionData() const = 0;
    virtual void* getShakeData() const = 0;
    virtual void* getVisibilityData() const = 0;
    virtual void* getStatusData() const = 0;
    virtual void* getGroundConditionChecker() const = 0;
    virtual void* getEffectNodeData() const = 0;
    virtual void* getEffectEmitData() const = 0;
    virtual void* getEffectCommonData() const = 0;
    virtual void* getEffectScreenData() const = 0;
    virtual void* getTerritoryParam() const = 0;
    virtual void* getTerritoryRect() const = 0;
    virtual void* getTargetSearchParam() const = 0;
    virtual void* getIkData() const = 0;
    virtual s32 getModelLayerType() const = 0;
    virtual f32 getModelScale() const = 0;
    virtual void* getParamAccesser() const = 0;
    virtual s32 getAreaCategory() const = 0;
    virtual void* getCameraRangeSet() const = 0;
    virtual void* getCameraClipSphereSet() const = 0;
    virtual void* getItemNodeData() const = 0;
    virtual void* getModelExtendNodeTable() const = 0;
    virtual void* getJostleData() const = 0;
    virtual void* getPreCheckAnimCmdData() const = 0;
    virtual Heaps::HeapType getInstanceHeap() const = 0;
    virtual Heaps::HeapType getNWModelInstanceHeap() const = 0;
    virtual Heaps::HeapType getNWMotionInstanceHeap() const = 0;
    virtual s32 getHeapSlotNo() const = 0;
    virtual void* getSoundIdExchanger() const = 0;
    virtual f32 getSlopeAngleLimit() const = 0;
};

class NessGeneralWork : public soGeneralWorkAbstract {
public:
    virtual void clearWorkAll();
};

class NessPairRegistry {
public:
    WORD_SLOT(08);
    virtual void add(void*, short*) = 0;
};

class NessListenerRegistry {
public:
    SLOTS_08_10;
    virtual void add(void*, int, short*, short) = 0;
};

class NessArrayRegistry {
public:
    SLOTS_08_10;
    virtual void add(int, void*) = 0;
};

class NessAppendInterface {
public:
    SLOTS_08_10;
    SLOTS_14_2C;
    virtual void append(void*) = 0;
};

class NessSetInterface {
public:
    SLOTS_08_10;
    SLOTS_14_2C;
    virtual void set(Word, int) = 0;
};

struct NessAbsoluteAttackRecord {
    Word header[9];
    float position[3];
    Word middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    Word tail[11];

    inline void initialize(float value) {
        position[0] = value;
        position[1] = value;
        position[2] = value;
        category = 0;
    }
};

class NessStatusStorageInterface {
public:
    SLOTS_08_10;
    SLOTS_14_2C;
    SLOTS_30_4C;
    WORD_SLOT(50);
    SLOTS_54_74;
    virtual void add(void*, int) = 0;
};

#undef SLOTS_54_74
#undef SLOTS_30_4C
#undef SLOTS_14_2C
#undef SLOTS_08_10
#undef WORD_SLOT

#pragma always_inline on
#pragma inline_depth(8)

static inline Word& word(void* p, int offset) {
    return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset);
}

static inline Byte* pointer(void* p, int offset) {
    return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset);
}

static inline float& scalar(void* p, int offset) {
    return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset);
}

static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}

static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<NessVirtualInterface*>(events)->slot24();
}

extern "C" {
extern const float lbl_114_rodata_C0[];
extern Byte lbl_114_data_86E8[], lbl_114_data_8968[], lbl_114_data_86FC[];
extern Byte lbl_27_bss_3AC[], lbl_27_bss_3BC[], lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[], lbl_27_bss_48C[], lbl_27_bss_4BC[];
extern Byte lbl_27_bss_170[], lbl_27_bss_188[], lbl_27_bss_55C[];
extern Byte lbl_27_bss_584[], lbl_27_bss_598[], lbl_27_bss_5B0[];
extern Byte lbl_27_bss_5D8[], lbl_27_bss_5EC[], lbl_27_bss_604[];
extern Byte lbl_27_bss_614[], lbl_27_bss_628[], lbl_27_bss_640[];
extern Byte lbl_27_bss_654[], lbl_27_bss_66C[];
extern Byte lbl_114_data_8CC8[], lbl_114_data_904C[];
extern signed char lbl_114_bss_2F8;
extern Byte lbl_114_bss_2FC[], lbl_114_bss_284[], lbl_27_bss_A48[];
extern signed char lbl_114_bss_310;
extern Byte lbl_114_bss_314[], lbl_114_bss_2A8[];
extern signed char lbl_114_bss_308;
extern Byte lbl_114_bss_30C[], lbl_114_bss_29C[];
extern signed char lbl_114_bss_300;
extern Byte lbl_114_bss_304[], lbl_114_bss_290[];
extern Byte lbl_27_bss_DBC[], lbl_27_bss_9BC[], lbl_27_bss_298[];
extern signed char lbl_114_bss_318;
extern Byte lbl_114_bss_31C[], lbl_114_bss_2B4[];
extern Byte lbl_114_data_8EBC[], lbl_114_data_8E4C[];
extern signed char lbl_114_bss_2E4;
extern void* lbl_114_bss_2E8;
extern Byte lbl_114_bss_26C[], lbl_114_data_8F20[];
extern signed char lbl_114_bss_328;
extern Byte lbl_114_bss_32C[], lbl_114_bss_2C0[];
extern Byte lbl_114_data_86F4[], lbl_114_data_8DF4[], lbl_114_data_86F8[];
extern signed char lbl_114_bss_330;
extern Byte lbl_114_bss_334[], lbl_114_bss_2CC[];
extern Byte lbl_27_bss_D8C[], lbl_27_bss_8C4[], lbl_27_data_13730[];
extern Byte lbl_114_data_8C18[], lbl_27_data_458C0[];
extern Byte lbl_114_bss_344[], lbl_114_bss_354[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, void*, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_114_8AE8(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_114_91A8(void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_C7470(void*, Word, int);
void fn_27_197C28(void*);
void fn_27_82794(void*, short);
void fn_27_197C08(void*);
void fn_27_82754(void*, short);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*,
                 short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, Word, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_114_1521C(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19CB88(void*, int, void*, int);
void fn_27_CC514(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_CC8F4(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_114_15274(void*, short);
void fn_27_D2FF0(void*, int, int);
void fn_114_15334(void*, short);
void fn_114_152B4(void*, short);
void fn_27_5C7AC(void*, void*, void*, void*, void*, void*);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_114_9DA4(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A2FF8(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_82C54(void*, short);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*,
                 Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_114_AB18(void*, void*, void*, void*);
void fn_114_AB34(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_114_12B94(void*, float, float, float);
void fn_114_151BC(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

struct NessMotionEventStorage {
    Word storage[59];
    inline NessMotionEventStorage(Word id) {
        fn_27_1A9430(this, static_cast<short>(id), 4);
    }
};

struct NessStatusEventStorage {
    Word storage[107];
    inline NessStatusEventStorage(Word id) {
        fn_27_1AA1F4(this, static_cast<short>(id), 5);
    }
};

struct NessUnknownEventStorage {
    Word storage[17];
    inline NessUnknownEventStorage(Word id) {
        fn_27_D5878(this, static_cast<short>(id), 7);
    }
};

struct NessUnknownEventStorage11 {
    Word storage[17];
    inline NessUnknownEventStorage11(Word id) {
        fn_27_1AA878(this, static_cast<short>(id), 11);
    }
};

struct NessArticleEventStorage {
    soInstanceManagerSimpleEntity<
        soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    NessMotionEventStorage motion;
    NessStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    NessUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    NessUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;

    inline Word id() {
        return reinterpret_cast<NessVirtualInterface*>(&events)->slot54();
    }

    inline NessArticleEventStorage()
        : manager(), events(this), motion(id()), status(id()), damage(id(), 6),
          unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
          model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
          reflector(id(), 15), absorber(id(), 16), search(id(), 17),
          item(id(), 12), motion1(id(), 10) {}
};

struct NessFollowingVector {
    Word components[3];
};

static inline Byte* pkFireName() {
    return lbl_114_data_86E8;
}

static inline Byte* getMotionInstances(Byte* motion) {
    return motion + 0x6C;
}

static inline void initializeDescriptor(
    void* descriptor, Byte* article, void* resource, Byte* parameters)
{
    Byte* resourceIds = pointer(resource, 4);
    Word resourceA, resourceB, resourceC;
    resourceC = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot1C();
    resourceB = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot18();
    resourceA = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot10();
    fn_27_1DC5E8(
        descriptor, 0x4E, parameters, resourceA, resourceB, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x23B0, 0, 0, 0, 0, 0, 0, 0);
}

struct NessFireArticle {
    Byte storage[0x2408];
    inline NessFireArticle(void* owner, void* resource, Byte* parameters);
};

#define INSTALL_ARTICLE_TABLE(table)                                    \
    word(article, 0x3C) = reinterpret_cast<Word>(table);                \
    word(article, 0x40) = reinterpret_cast<Word>(table + 0x64);         \
    word(article, 0x48) = reinterpret_cast<Word>(table + 0x70);         \
    word(article, 0x54) = reinterpret_cast<Word>(table + 0x84);         \
    word(article, 0x64) = reinterpret_cast<Word>(table + 0xDC);         \
    word(article, 0x70) = reinterpret_cast<Word>(table + 0xEC);         \
    word(article, 0x7C) = reinterpret_cast<Word>(table + 0x100);        \
    word(article, 0x88) = reinterpret_cast<Word>(table + 0x118);        \
    word(article, 0x90) = reinterpret_cast<Word>(table + 0x124)

#define INITIALIZE_GLOBAL(guard, object, ctor, dtor, record)             \
    if (guard == 0) {                                                   \
        ctor(object);                                                   \
        __register_global_object(object, reinterpret_cast<void*>(dtor), \
                                 record);                               \
        guard = 1;                                                      \
    }

#define DESCRIPTOR reinterpret_cast<NessVirtualInterface*>(descriptor)

inline NessFireArticle::NessFireArticle(
    void* owner, void* resource, Byte* parameters)
{
    Byte* article = reinterpret_cast<Byte*>(this);
    const float* const pool = lbl_114_rodata_C0 + 1;
    const float* const values = pool - 1;
    Byte descriptor[64];
    initializeDescriptor(descriptor, article, resource, parameters);
    Byte* const& name = pkFireName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
                 owner, resource, article + 0x8C4, 1);
    INSTALL_ARTICLE_TABLE(lbl_114_data_8968);

    Byte* modules = article + 0xCC;
    new (modules) NessArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(modules + 0xBAC),
        reinterpret_cast<soPostureModule*>(modules + 0xD58),
        reinterpret_cast<soGroundModule*>(modules + 0xE20),
        reinterpret_cast<soSituationModule*>(modules + 0xE78),
        modules + 0xED4,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x10CC),
        reinterpret_cast<soCollisionHitModule*>(modules + 0x1310),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(modules + 0x142C),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x14DC),
        lbl_27_bss_424, modules + 0x1508,
        reinterpret_cast<soSoundModule*>(modules + 0x151C),
        reinterpret_cast<soLinkModule*>(modules + 0x1688),
        reinterpret_cast<soVisibilityModule*>(modules + 0x16DC),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x16F4),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1728),
        reinterpret_cast<soStatusModule*>(modules + 0x18E0),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1990),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x1AFC),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1C40),
        modules + 0x1C58, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x1C98);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<NessBuildData*>(descriptor)->getHeapSlotNo();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<NessBuildData*>(descriptor)->getNWMotionInstanceHeap());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<NessBuildData*>(descriptor)->getNWModelInstanceHeap());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<NessBuildData*>(descriptor)->getInstanceHeap());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_114_8AE8(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_114_data_8CC8);
    float customizationScale = values[0];
    scalar(customization, 8) = customizationScale;
    scalar(customization, 12) = customizationScale;

    Word resourceFlag = reinterpret_cast<NessBuildData*>(descriptor)->getResGroupNo();
    Word resourceSet = reinterpret_cast<NessBuildData*>(descriptor)->getAnmResId();
    Word resourceKind = reinterpret_cast<NessBuildData*>(descriptor)->getMdlResId();
    Byte* ids = modules + 0x900;
    fn_114_8AE8(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_114_data_904C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData;
    float modelScale;
    modelData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getModelExtendNodeTable());
    modelScale = reinterpret_cast<NessBuildData*>(descriptor)->getModelScale();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    INITIALIZE_GLOBAL(lbl_114_bss_2F8, lbl_114_bss_2FC,
                      fn_27_197C78, fn_27_82A94, lbl_114_bss_284)
    new (model + 0x114) soModelModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_114_bss_2FC),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionEntry[5], statusEntry[5];
    struct MotionStorage {
        inline MotionStorage(Byte* modules, Word motionResource, Word* motionEntry, Word& i, Word& motionB) {
            Byte* motionA;
            Byte* motion = reinterpret_cast<Byte*>(this);
            fn_27_CD8C8(motion, 0);
            fn_27_D2A38(motion + 0x20, 0);
            fn_114_91A8(getMotionInstances(motion), motion);
            i = 0;
            while (static_cast<s32>(i) < 1) {
                fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
                reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
                fn_27_AB18C(motionEntry, -1);
                ++i;
            }
            fn_27_C7470(motion + 0x88, motionResource, 2);

            INITIALIZE_GLOBAL(lbl_114_bss_310, lbl_114_bss_314,
                              fn_27_197C28, fn_27_82794, lbl_114_bss_2A8)
            motionA = lbl_114_bss_314;
            INITIALIZE_GLOBAL(lbl_114_bss_308, lbl_114_bss_30C,
                              fn_27_197C08, fn_27_82754, lbl_114_bss_29C)
            Byte* motionInstances;
            motionB = reinterpret_cast<Word>(lbl_114_bss_30C);
            INITIALIZE_GLOBAL(lbl_114_bss_300, lbl_114_bss_304,
                              fn_27_C94E0, fn_27_82A14, lbl_114_bss_290)
            motionInstances = getMotionInstances(motion);
            short motionEvent = eventId(modules);
            fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88,
                        motionInstances, motionA, reinterpret_cast<Byte*>(motionB), lbl_27_bss_9BC,
                        lbl_114_bss_304, motionEvent, 0, lbl_27_bss_DBC);
        }
    };
    model = reinterpret_cast<Byte*>(reinterpret_cast<NessBuildData*>(descriptor)->getMotionData());
    new (modules + 0xB10) MotionStorage(modules, reinterpret_cast<Word>(model), motionEntry, modelData, resourceKind);

    reinterpret_cast<NessVirtualInterface*>(
        pointer(pointer(modules, 0x8D0), 4))->slot08();

    Byte* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<NessVirtualInterface*>(posture + 0x3C)->slot38();

    Byte* ground;
    Word groundData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getGroundConditionChecker());
    ground = modules + 0xDD0;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, articleAccesser(modules), ground, groundData,
                lbl_27_bss_298);
    fn_27_3513C(modules + 0xE78, eventId(modules), articleAccesser(modules),
                lbl_27_bss_A48);

    Byte* transition;
    Word transitionData = reinterpret_cast<NessBuildData*>(descriptor)->getTeam();
    transition = modules + 0xEB4;
    fn_114_1521C(transition, transitionData);
    fn_114_1521C(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10, transition,
                articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory;
    taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF18;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19CB88(attack, 2, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x12C, 1, 0);
    NessAbsoluteAttackRecord absolute;
    absolute.initialize(values[0]);
    fn_27_C94AC(attack + 0x1B0, 0, &absolute);
    fn_114_15274(&absolute, -1);
    new (attack + 0x1B4) soCollisionAttackModuleImpl(
        articleAccesser(modules), taskId, static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x12C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x1B0),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    int hitTaskId;
    Byte* hit;
    unsigned char hitCategory;
    hitCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    hitTaskId = word(article, 0x28);
    hit = modules + 0x116C;
    Byte hitPart[104];
    new (hitPart) soCollisionHitPart(static_cast<soCollision::Category>(0), 0x3FF);
    fn_27_CC514(hit, 2, hitPart, 0);
    reinterpret_cast<soCollisionHitPart*>(hitPart)->~soCollisionHitPart();
    fn_27_CB6E0(hit + 0xDC, 1, 0);
    fn_27_CC8F4(hit + 0x160, 1, 0);
    new (hit + 0x1A4) soCollisionHitModuleImpl(
        articleAccesser(modules), hitTaskId, static_cast<gfTask::Category>(hitCategory),
        reinterpret_cast<soArray<soCollisionHitPart>*>(hit),
        reinterpret_cast<soArray<soCollisionGroup>*>(hit + 0xDC),
        reinterpret_cast<soArray<soCollisionHitGroup>*>(hit + 0x160),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    struct DamageStorage {
        inline DamageStorage(Byte* modules, Word& data) {
            Byte* damage = reinterpret_cast<Byte*>(this);
            fn_27_D2FF0(damage, 1, 0);
            if (lbl_114_bss_318 == 0) {
                fn_114_8AE8(lbl_114_bss_31C, 0);
                Byte* const& table = static_cast<Byte*>(lbl_114_data_8EBC);
                word(lbl_114_bss_31C, 8) = reinterpret_cast<Word>(table);
                word(lbl_114_bss_31C, 0) = reinterpret_cast<Word>(table + 8);
                word(lbl_114_bss_31C, 8) = reinterpret_cast<Word>(lbl_114_data_8E4C);
                word(lbl_114_bss_31C, 0) = reinterpret_cast<Word>(lbl_114_data_8E4C + 8);
                __register_global_object(lbl_114_bss_31C, reinterpret_cast<void*>(fn_114_15334),
                                         lbl_114_bss_2B4);
                lbl_114_bss_318 = 1;
            }
            data = reinterpret_cast<Word>(lbl_114_bss_31C);
            if (lbl_114_bss_2E4 == 0) {
                struct DamageArray {
                    Byte* table;
                    inline DamageArray() { table = 0; table = lbl_114_data_8F20; }
                };
                DamageArray* object = new (&lbl_114_bss_2E8) DamageArray;
                __register_global_object(object, reinterpret_cast<void*>(fn_114_152B4),
                                         lbl_114_bss_26C);
                lbl_114_bss_2E4 = 1;
            }
            fn_27_5C7AC(damage + 0xAC, articleAccesser(modules), damage, reinterpret_cast<void*>(data),
                        &lbl_114_bss_2E8, lbl_27_bss_A48);
        }
    };
    new (modules + 0x1380) DamageStorage(modules, heapSize);
    new (modules + 0x14DC) soStopModuleImpl(articleAccesser(modules));

    Word hitData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getShakeData());
    INITIALIZE_GLOBAL(lbl_114_bss_328, lbl_114_bss_32C,
                      fn_27_197C18, fn_27_82B14, lbl_114_bss_2C0)
    fn_27_687F8(modules + 0x1508, articleAccesser(modules), lbl_114_bss_32C, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getSoundIdExchanger());
    sound = modules + 0x1510;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData,
                1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0x1578;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getVisibilityData());
    fn_27_5AD88(modules + 0x16DC, articleAccesser(modules), visibilityData, 1);

    eventId(modules);
    reinterpret_cast<NessBuildData*>(descriptor)->getCameraClipSphereSet();
    reinterpret_cast<NessBuildData*>(descriptor)->getCameraRangeSet();
    Word workData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getParamAccesser());
    fn_27_A1DA4(modules + 0x16F4, articleAccesser(modules), workData);

    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1728;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    Byte* status;
    Word statusData = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getPreCheckAnimCmdData());
    Word statusResource = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getStatusData());
    status = modules + 0x17CC;
    fn_27_C74BC(status, statusResource, 2);
    Byte* statusWork = status + 0x10;
    fn_114_9DA4(statusWork + 0x14, statusWork, 2, statusWork + 8, 2,
                statusWork + 0x10, 1);
    reinterpret_cast<NessGeneralWork*>(statusWork + 0x14)->clearWorkAll();

    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_114_91A8(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2FF8(status + 0xEC, 0);
    word(status, 0x100) = reinterpret_cast<Word>(status + 0x104);
    fn_27_1A29F0(status + 0x104, 1, lbl_114_data_86F4, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x104)->slot3C();
    fn_27_73930(status + 0x114, articleAccesser(modules), status, status + 0xEC,
                status + 0x24, status + 0xD4, status + 0x100, statusData, 2, 1);

    Byte* kinetic = modules + 0x1990;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_114_data_8DF4);
    Byte* kineticWork = modules + 0x1A44;
    fn_114_9DA4(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6,
                kineticWork + 0x34, 1);
    reinterpret_cast<NessGeneralWork*>(kineticWork + 0x38)->clearWorkAll();

    Byte* effect;
    Word effectA, effectB;
    Word effectD = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getEffectScreenData());
    Word effectC = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getEffectCommonData());
    effectB = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getEffectEmitData());
    effectA = reinterpret_cast<Word>(reinterpret_cast<NessBuildData*>(descriptor)->getEffectNodeData());
    effect = modules + 0x1AA4;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_114_data_86F8, 0);
    INITIALIZE_GLOBAL(lbl_114_bss_330, lbl_114_bss_334,
                      fn_27_C948C, fn_27_82C54, lbl_114_bss_2CC)
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
                lbl_114_bss_334, effectB, lbl_27_bss_A48, effectC, -1, effectD,
                effect + 0x3C);

    reinterpret_cast<NessBuildData*>(descriptor)->getAreaCategory();
    reinterpret_cast<NessBuildData*>(descriptor)->getTerritoryRect();
    reinterpret_cast<NessBuildData*>(descriptor)->getTerritoryParam();
    reinterpret_cast<NessBuildData*>(descriptor)->getTargetSearchParam();
    reinterpret_cast<NessBuildData*>(descriptor)->getIkData();
    reinterpret_cast<NessBuildData*>(descriptor)->getSlopeAngleLimit();
    reinterpret_cast<NessBuildData*>(descriptor)->getItemNodeData();
    reinterpret_cast<NessBuildData*>(descriptor)->getJostleData();

    fn_27_5C600(modules + 0x1C40, articleAccesser(modules));
    fn_27_63B94(modules + 0x1C58, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x1C98, articleAccesser(modules));
    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x1A7C)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x1A7C);
    }

    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    Byte* following, *parameterData, *parameterAccesser, *extra;
    Byte* commands = modules + 0x1CB4;

#define GET_COMMAND_DATA(index)                                         \
    DESCRIPTOR->slot90(index, 2);                                       \
    DESCRIPTOR->slot90(index, 1);                                       \
    Word commandData##index = DESCRIPTOR->slot90(index, 0)

#define REGISTER_COMMAND(index)                                         \
    Byte* commandRegistry##index = pointer(pointer(modules, 0x8D0), 0x6C); \
    reinterpret_cast<NessPairRegistry*>(commandRegistry##index)->add(   \
        commandPair##index, &commandId##index)

    struct CommandParts {
        inline CommandParts(Word data) {
            Byte* command = reinterpret_cast<Byte*>(this);
            fn_27_C7744(command, data, 2);
            fn_27_D22D0(command + 0x14, 0);
            fn_114_AB18(command + 0xC0, command, lbl_27_bss_D8C, lbl_27_bss_D8C);
        }
    };
#define BUILD_COMMAND(index, command, mode, id)                         \
    command = reinterpret_cast<Byte*>(new (command) CommandParts(commandData##index)); \
    commandFlag##index = 0;                                             \
    fn_114_AB34(command + 0xDC, eventId(modules), command + 0x14,       \
                index, mode, values[0], &commandFlag##index);           \
    commandId##index = id;                                              \
    commandPair##index[0] = command + 0xDC;                             \
    commandPair##index[1] = command + 0xC0;                             \
    REGISTER_COMMAND(index)

    GET_COMMAND_DATA(0);
    BUILD_COMMAND(0, commands, 0, 1);

    GET_COMMAND_DATA(1);
    Byte* command1 = commands + 0x12C;
    BUILD_COMMAND(1, command1, 1, 2);

    GET_COMMAND_DATA(2);
    Byte* command2 = commands + 0x258;
    BUILD_COMMAND(2, command2, 1, 2);

    GET_COMMAND_DATA(3);
    Byte* command3 = commands + 0x384;
    BUILD_COMMAND(3, command3, 1, 2);

    struct Command4 {
        inline Command4(Byte* modules, const float* values, Byte& flag) {
            Byte* command4 = reinterpret_cast<Byte*>(this);
            flag = 1;
            fn_114_AB34(command4, eventId(modules), command4 + 0x50, 4, 1, values[0], &flag);
            fn_27_D22D0(command4 + 0x50, 0);
        }
    };
    Byte* command4 = reinterpret_cast<Byte*>(
        new (commands + 0x4B0) Command4(modules, values, commandFlag4));
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    REGISTER_COMMAND(4);

#undef BUILD_COMMAND
#undef REGISTER_COMMAND
#undef GET_COMMAND_DATA

    DESCRIPTOR->slot90(5, 2);
    DESCRIPTOR->slot90(5, 1);
    DESCRIPTOR->slot90(5, 0);

    fn_27_1DBA64(article + 0x2330);
    NessFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_114_12B94(&vector4, values[1], values[1], values[1]);
    fn_114_12B94(&vector3, values[2], values[2], values[2]);
    fn_114_12B94(&vector2, values[1], values[1], values[1]);
    fn_114_12B94(&vector1, values[2], values[2], values[2]);
    fn_114_12B94(&vector0, values[2], values[2], values[2]);

    struct FollowingBase {
        Word table;
        Word reserved;
        inline FollowingBase() {
            fn_114_151BC(this, 0);
            table = reinterpret_cast<Word>(lbl_27_data_13730);
        }
    };
    struct FollowingPosition : FollowingBase {
        NessFollowingVector position0, position1, position2, position3, position4;
        inline FollowingPosition(const NessFollowingVector& vector0,
                                 const NessFollowingVector& vector1,
                                 const NessFollowingVector& vector2,
                                 const NessFollowingVector& vector3,
                                 const NessFollowingVector& vector4)
            : position0(vector0), position1(vector1), position2(vector2),
              position3(vector3), position4(vector4) {}
    };
    modelData = reinterpret_cast<Word>(article + 0x2368);
    following = reinterpret_cast<Byte*>(new (reinterpret_cast<Byte*>(modelData))
        FollowingPosition(vector0, vector1, vector2, vector3, vector4));
    fn_27_1D90FC(article);

    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners0)->add(
        article + 0x2330, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(
        article + 0x2368, 1, &listenerId1, -1);

    INSTALL_ARTICLE_TABLE(lbl_114_data_86FC);
    parameterData = reinterpret_cast<Byte*>(word(article, 0x23AC) = word(parameters, 0x34));
    struct ParameterStorage {
        Word primaryTable;
        Word baseFlags;
        Word secondaryTable;
        Word kind;
        Word commonLimit;
        Word fighterLimit;
        Word mode;
        Word ints;
        Word floats;
        Word flags;
        Word vectors;
        Word resources;
        Word unused;
        Word root;
        Word common;

        inline ParameterStorage(Byte* parameterData) {
            fn_114_8AE8(this, 0);
            kind = 0x4E;
            commonLimit = 3999;
            fighterLimit = 23999;
            mode = 0;
            secondaryTable = reinterpret_cast<Word>(lbl_114_data_8C18);
            primaryTable = reinterpret_cast<Word>(lbl_114_data_8C18 + 8);
            ints = reinterpret_cast<Word>(parameterData + 8);
            floats = reinterpret_cast<Word>(parameterData + 0xC);
            flags = reinterpret_cast<Word>(parameterData + 0x10);
            vectors = reinterpret_cast<Word>(parameterData + 0x14);
            resources = reinterpret_cast<Word>(parameterData + 0x18);
            root = reinterpret_cast<Word>(parameterData);
            common = reinterpret_cast<Word>(parameterData + 4);
        }
    };
    ParameterStorage* paramStorage = new (article + 0x23B0) ParameterStorage(parameterData);

    struct ExtraPosition {
        inline ExtraPosition(const float* values, int initial) {
            Byte* extra = reinterpret_cast<Byte*>(this);
            fn_114_151BC(extra, initial);
            word(extra, 0) = reinterpret_cast<Word>(lbl_27_data_458C0);
            float extraPosition = values[2];
            scalar(extra, 8) = extraPosition;
            scalar(extra, 12) = extraPosition;
            scalar(extra, 16) = values[1];
        }
    };
    extra = reinterpret_cast<Byte*>(new (article + 0x23F4) ExtraPosition(values, paramStorage->mode));

    void* processes[2];
    processes[0] = lbl_114_bss_344;
    processes[1] = lbl_114_bss_354;
    Byte* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(processes, 2);
    short listenerId2 = 1;
    Byte* listeners2 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners2)->add(
        extra, 2, &listenerId2, -1);
    Byte* setter = pointer(pointer(pointer(article, 0x60), 0xD8), 0x20);
    reinterpret_cast<NessSetInterface*>(setter)->set(word(parameters, 0x38), 0);
    fn_27_1D8FC8(article, 0);
}

#undef DESCRIPTOR
#undef INITIALIZE_GLOBAL
#undef INSTALL_ARTICLE_TABLE

extern "C" Byte* fn_114_12D54(
    Byte* article, void* owner, void* resource, Byte* parameters)
{
    new (article) NessFireArticle(owner, resource, parameters);
    return article;
}
