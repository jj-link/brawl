// Reusing the resource pointer for both resource initialization blocks
// reduced the diff from 146 to 133 assembly lines. The match is 99.5%.
#include <new>
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on

template<> class soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
private:
    unsigned long storage[46];
};

#define EVENT_STORAGE(T, N, S) \
template<> class soEventUnitWithWorkArea<T, N> { \
public: soEventUnitWithWorkArea(short, short); \
private: unsigned long storage[S]; \
};

EVENT_STORAGE(soDamageEventObserver, 4, 23)
EVENT_STORAGE(soSituationEventObserver, 4, 23)
EVENT_STORAGE(soCollisionHitEventObserver, 4, 23)
EVENT_STORAGE(soCollisionAttackEventObserver, 4, 23)
EVENT_STORAGE(soModelEventObserver, 4, 23)
EVENT_STORAGE(soCaptureEventObserver, 4, 23)
EVENT_STORAGE(soCollisionShieldEventObserver, 4, 23)
EVENT_STORAGE(soCollisionReflectorEventObserver, 4, 23)
EVENT_STORAGE(soCollisionAbsorberEventObserver, 4, 23)
EVENT_STORAGE(soCollisionSearchEventObserver, 4, 23)
EVENT_STORAGE(soItemManageEventObserver, 1, 14)
EVENT_STORAGE(soMotionEventObserver, 1, 15)

#undef EVENT_STORAGE

class ExternalGeneralWork : public soGeneralWorkAbstract {
public:
    virtual void clearWorkAll();
};

typedef unsigned char Byte;
typedef unsigned long Word;

#define SLOT(N) virtual Word slot##N() = 0;

class NessVirtualInterface {
public:
    SLOT(08) SLOT(0C) SLOT(10) SLOT(14)
    SLOT(18) SLOT(1C) SLOT(20) SLOT(24)
    SLOT(28) SLOT(2C) SLOT(30) SLOT(34)
    SLOT(38) SLOT(3C) SLOT(40) SLOT(44)
    SLOT(48) SLOT(4C)
    virtual float slot50() = 0;
    SLOT(54) SLOT(58) SLOT(5C) SLOT(60)
    SLOT(64) SLOT(68) SLOT(6C) SLOT(70)
    SLOT(74) SLOT(78) SLOT(7C) SLOT(80)
    SLOT(84) SLOT(88) SLOT(8C)
    virtual Word slot90(int, int) = 0;
};

class NessPairRegistry {
public:
    SLOT(08)
    virtual void add(void*, short*) = 0;
};

class NessListenerRegistry {
public:
    SLOT(08) SLOT(0C) SLOT(10)
    virtual void add(void*, int, short*, short) = 0;
};

class NessArrayRegistry {
public:
    SLOT(08) SLOT(0C) SLOT(10)
    virtual void add(int, void*) = 0;
};

class NessAppendInterface {
public:
    SLOT(08) SLOT(0C) SLOT(10) SLOT(14)
    SLOT(18) SLOT(1C) SLOT(20) SLOT(24)
    SLOT(28) SLOT(2C)
    virtual void append(void*) = 0;
};

class NessStatusStorageInterface {
public:
    SLOT(08) SLOT(0C) SLOT(10) SLOT(14)
    SLOT(18) SLOT(1C) SLOT(20) SLOT(24)
    SLOT(28) SLOT(2C) SLOT(30) SLOT(34)
    SLOT(38) SLOT(3C) SLOT(40) SLOT(44)
    SLOT(48) SLOT(4C) SLOT(50) SLOT(54)
    SLOT(58) SLOT(5C) SLOT(60) SLOT(64)
    SLOT(68) SLOT(6C) SLOT(70) SLOT(74)
    virtual void add(void*, int) = 0;
};

#undef SLOT

struct NessAbsoluteAttackRecord {
    Word header[9];
    float position[3];
    Word middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    Word tail[11];

    inline void initialize(float zero) {
        position[0] = zero;
        position[1] = zero;
        position[2] = zero;
        category = 0;
    }
};

#pragma use_simple_stdpnew on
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

#define ACCESSER_CTOR __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv

extern "C" {
extern const float lbl_105_rodata_110[];
extern Byte lbl_105_data_99DC[], lbl_105_data_9C5C[];
extern Byte lbl_105_data_8AC8[], lbl_105_data_8CA0[];
extern Byte lbl_105_data_99E8[], lbl_105_data_99EC[];
extern Byte lbl_105_data_8BF4[], lbl_105_data_99F0[], lbl_105_data_9EC8[];
extern char lbl_105_bss_398, lbl_105_bss_3B0, lbl_105_bss_3A8;
extern char lbl_105_bss_3A0, lbl_105_bss_3B8, lbl_105_bss_3C0, lbl_105_bss_4A0;
extern Byte lbl_105_bss_39C[], lbl_105_bss_44C[], lbl_105_bss_3B4[];
extern Byte lbl_105_bss_470[], lbl_105_bss_3AC[], lbl_105_bss_464[];
extern Byte lbl_105_bss_3A4[], lbl_105_bss_458[], lbl_105_bss_3BC[];
extern Byte lbl_105_bss_47C[], lbl_105_bss_3C4[], lbl_105_bss_488[];
extern Byte lbl_105_bss_4A4[], lbl_105_bss_494[], lbl_105_bss_4B4[];
extern Byte lbl_27_bss_344[], lbl_27_bss_398[], lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[], lbl_27_bss_3CC[], lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[], lbl_27_bss_48C[], lbl_27_bss_4BC[];
extern Byte lbl_27_bss_170[], lbl_27_bss_188[], lbl_27_bss_55C[];
extern Byte lbl_27_bss_584[], lbl_27_bss_598[], lbl_27_bss_5B0[];
extern Byte lbl_27_bss_5D8[], lbl_27_bss_604[], lbl_27_bss_614[];
extern Byte lbl_27_bss_628[], lbl_27_bss_654[], lbl_27_bss_66C[];
extern Byte lbl_27_bss_6E8[], lbl_27_bss_A48[], lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[], lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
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
void fn_27_3513C(void*, short, void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_199DDC(void*, int, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A495C(void*, int);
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
void fn_27_197C68(void*);
void fn_27_82B94(void*, short);
void fn_27_10158(void*, void*, Word, void*, int);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
void fn_105_8058(void*, int);
void fn_105_8720(void*, void*);
void fn_105_17DB8(void*, void*);
void fn_105_17E10(void*, short);
void fn_105_9248(void*, void*, int, void*, int, void*, int);
void fn_105_9E0C(void*, void*, void*, void*);
void fn_105_9E28(void*, short, void*, int, int, float, Byte*);
void fn_105_C1C0(void*, float, float, float);

void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(
    void*, Heaps::HeapType, Heaps::HeapType, Heaps::HeapType, long);
void __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(
    void*, unsigned long, soResourceIdAccesser*, unsigned char);
void __ct__21soCollisionAttackPartFQ211soCollision8Categoryb(
    void*, soCollision::Category, bool);
void __ct__16soStopModuleImplFP16soModuleAccesser(void*, soModuleAccesser*);

void ACCESSER_CTOR(void*,
    StageObject*, soResourceModule*, soModelModule*, soMotionModule*,
    soPostureModule*, soGroundModule*, soSituationModule*, void*,
    soCollisionAttackModule*, soCollisionHitModule*, soCollisionShieldModule*,
    soCollisionShieldModule*, soCollisionShieldModule*, void*,
    soCollisionSearchModule*, soDamageModule*, void*, void*, soStopModule*,
    void*, void*, soSoundModule*, soLinkModule*, soVisibilityModule*,
    soControllerModule*, soCameraModule*, soWorkManageModule*, void*,
    soAnimCmdModule*, soStatusModule*, void*, void*, soKineticModule*,
    soEventManageModule*, void*, soEffectModule*, void*, soAreaModule*,
    void*, void*, void*, void*, soShadowModule*, soItemManageModule*,
    soColorBlendModule*, void*, void*, soSlowModule*, void*, void*,
    soParamCustomizeModule*, void*);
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

    inline NessArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) {}
};

static inline Byte* articleName() { return lbl_105_data_99DC; }

static inline Byte* getMotionInstances(Byte* motion) { return motion + 0x6C; }

struct NessProcessArray {
    void* values[5];

    inline NessProcessArray() : values() {}
};

struct NessConstructorLocals {
    Byte motionEntry[20];
    Byte statusEntry[20];
    union {
        Word processAlignment;
        Byte processStorage[sizeof(NessProcessArray)];
    };

    inline NessProcessArray& processArray() {
        return *reinterpret_cast<NessProcessArray*>(processStorage);
    }
};

struct NessVectorWords {
    Word coordinates[3];
};

class PopoRubberStorage {
public:
    inline PopoRubberStorage(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    const float* const constants = lbl_105_rodata_110;
    NessConstructorLocals locals;
    Byte descriptor[64];

    Byte* resourceIds = pointer(resource, 4);
    fn_27_1DC5E8(descriptor, 151, parameters,
        reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot10(),
        reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot18(),
        reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot1C(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x20E0, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = articleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4),
        word(descriptor, 8), owner, resource, article + 0x8C4, 1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_105_data_9C5C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_105_data_9C5C + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) NessArticleEventStorage;

    new (modules + 0x7F8) soModuleAccesser(reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(modules + 0xBAC),
        reinterpret_cast<soPostureModule*>(modules + 0xD58),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules + 0xDD4),
        modules + 0xE30,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0xF98),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1044),
        lbl_27_bss_424, modules + 0x1070,
        reinterpret_cast<soSoundModule*>(modules + 0x1084),
        reinterpret_cast<soLinkModule*>(modules + 0x1224),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1278),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1290),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x12C4),
        reinterpret_cast<soStatusModule*>(modules + 0x1488),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1538),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x16A4),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, modules + 0x17E4, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules + 0x1830),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1988),
        modules + 0x19A0, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        lbl_27_bss_6E8);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());

    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_105_8058(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_105_data_8AC8);
    scalar(customization, 8) = constants[0];
    scalar(customization, 12) = constants[0];

    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_105_8058(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_105_data_8CA0);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_105_bss_398 == 0) {
        fn_27_197C78(lbl_105_bss_39C);
        __register_global_object(lbl_105_bss_39C,
            reinterpret_cast<void*>(fn_27_82A94), lbl_105_bss_44C);
        lbl_105_bss_398 = 1;
    }
    new (model + 0x114) soModelModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_105_bss_39C),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_105_8720(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(locals.motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(motion)->append(locals.motionEntry);
        fn_27_AB18C(locals.motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 1);
    struct MotionRegistration {
        static inline Byte* get(char& initialized, Byte* storage, Byte* registration,
                                void (*construct)(void*), void (*destroy)(void*, short)) {
            if (initialized == 0) {
                construct(storage);
                __register_global_object(storage, reinterpret_cast<void*>(destroy), registration);
                initialized = 1;
            }
            return storage;
        }
    };
    Byte* motionA = MotionRegistration::get(
        lbl_105_bss_3B0, lbl_105_bss_3B4, lbl_105_bss_470, fn_27_197C28, fn_27_82794);
    MotionRegistration::get(
        lbl_105_bss_3A8, lbl_105_bss_3AC, lbl_105_bss_464, fn_27_197C08, fn_27_82754);
    Byte* motionInstances;
    Byte* motionB = lbl_105_bss_3AC;
    MotionRegistration::get(
        lbl_105_bss_3A0, lbl_105_bss_3A4, lbl_105_bss_458, fn_27_C94E0, fn_27_82A14);
    motionInstances = getMotionInstances(motion);
    Word motionEvent = eventId(modules);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88,
        motionInstances, motionA, motionB, lbl_27_bss_9BC, lbl_105_bss_3A4,
        motionEvent, 0, lbl_27_bss_DBC);
    reinterpret_cast<NessVirtualInterface*>(
        pointer(pointer(modules, 0x8D0), 4))->slot08();

    Byte* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<NessVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xDD4, eventId(modules),
        articleAccesser(modules), lbl_27_bss_A48);

    Byte* transition;
    void* transitionData = reinterpret_cast<void*>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot14());
    transition = modules + 0xE10;
    fn_105_17DB8(transition, transitionData);
    fn_105_17DB8(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory =
        static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xE74;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);

    NessAbsoluteAttackRecord absolute;
    absolute.initialize(constants[0]);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_105_17E10(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(
        articleAccesser(modules), taskId, static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    new (modules + 0x1044) soStopModuleImpl(articleAccesser(modules));

    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();
    if (lbl_105_bss_3B8 == 0) {
        fn_27_197C18(lbl_105_bss_3BC);
        __register_global_object(lbl_105_bss_3BC,
            reinterpret_cast<void*>(fn_27_82B14), lbl_105_bss_47C);
        lbl_105_bss_3B8 = 1;
    }
    fn_27_687F8(modules + 0x1070, articleAccesser(modules),
        lbl_105_bss_3BC, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x1078;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound,
        soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0x10E0;
    fn_27_199DDC(link, 6, 0);
    fn_27_6A244(link + 0x144, articleAccesser(modules), link);
    Word visibilityData =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x1278, articleAccesser(modules), visibilityData, 1);

    eventId(modules);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1290, articleAccesser(modules), workData);

    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x12C4;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    Byte* status;
    Word statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    Word statusResource =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x1368;
    fn_27_C74BC(status, statusResource, 5);
    Byte* statusWork = status + 0x10;
    fn_105_9248(statusWork + 0x14, statusWork, 2, statusWork + 8,
        2, statusWork + 0x10, 1);
    reinterpret_cast<ExternalGeneralWork*>(statusWork + 0x14)->clearWorkAll();

    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_105_8720(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(locals.statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(locals.statusEntry);
        fn_27_AB18C(locals.statusEntry, -1);
    }
    fn_27_1A495C(status + 0xEC, 0);
    word(status, 0x10C) = reinterpret_cast<Word>(status + 0x110);
    fn_27_1A29F0(status + 0x110, 1, lbl_105_data_99E8, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x110)->slot3C();
    fn_27_73930(status + 0x120, articleAccesser(modules), status,
        status + 0xEC, status + 0x24, status + 0xD4,
        status + 0x10C, statusData, 5, 1);

    Byte* kinetic = modules + 0x1538;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_105_data_8BF4);

    struct KineticWorkStorage {
        Word integers[7];
        float floats[6];
        Word flags[1];
        ExternalGeneralWork work;
    };
    KineticWorkStorage* kineticWork = reinterpret_cast<KineticWorkStorage*>(modules + 0x15EC);
    fn_105_9248(&kineticWork->work, kineticWork->integers, 7, kineticWork->floats,
        6, kineticWork->flags, 1);
    kineticWork->work.clearWorkAll();

    Word effectD = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot38();
    Word effectC = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot34();
    Byte* parameterAccesser;
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte* effect;
    Word effectA;
    Word effectB = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x164C;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_105_data_99EC, 0);
    if (lbl_105_bss_3C0 == 0) {
        fn_27_C948C(lbl_105_bss_3C4);
        __register_global_object(lbl_105_bss_3C4,
            reinterpret_cast<void*>(fn_27_82C54), lbl_105_bss_488);
        lbl_105_bss_3C0 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA,
        effect + 0x48, lbl_105_bss_3C4, effectB, lbl_27_bss_A48,
        effectC, -1, effectD, effect + 0x3C);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    Word areaData;
    areaData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    if (lbl_105_bss_4A0 == 0) {
        fn_27_197C68(lbl_105_bss_4A4);
        __register_global_object(lbl_105_bss_4A4,
            reinterpret_cast<void*>(fn_27_82B94), lbl_105_bss_494);
        lbl_105_bss_4A0 = 1;
    }
    fn_27_10158(modules + 0x17E4, articleAccesser(modules),
        areaData, lbl_105_bss_4A4, 1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x1830, articleAccesser(modules), -1, 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1988, articleAccesser(modules));
    fn_27_63B94(modules + 0x19A0, articleAccesser(modules), 0);

    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x1624)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x1624);
    }

    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];

    commands = modules + 0x19E4;
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 5);
    fn_27_D22D0(commands + 0x14, 0);
    fn_105_9E0C(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_105_9E28(commands + 0xDC, eventId(modules), commands + 0x14,
        0, 0, constants[0], &commandFlag0);
    commandId0 = 1;
    {
        commandPair0[0] = commands + 0xDC;
        commandPair0[1] = commands + 0xC0;
    }
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry0)->add(
        commandPair0, &commandId0);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 1);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_105_9E0C(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_105_9E28(command1 + 0xDC, eventId(modules), command1 + 0x14,
        1, 1, constants[0], &commandFlag1);
    commandId1 = 2;
    {
        commandPair1[0] = command1 + 0xDC;
        commandPair1[1] = command1 + 0xC0;
    }
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry1)->add(
        commandPair1, &commandId1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 1);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_105_9E0C(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_105_9E28(command2 + 0xDC, eventId(modules), command2 + 0x14,
        2, 1, constants[0], &commandFlag2);
    commandId2 = 2;
    {
        commandPair2[0] = command2 + 0xDC;
        commandPair2[1] = command2 + 0xC0;
    }
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry2)->add(
        commandPair2, &commandId2);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 1);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_105_9E0C(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_105_9E28(command3 + 0xDC, eventId(modules), command3 + 0x14,
        3, 1, constants[0], &commandFlag3);
    commandId3 = 2;
    {
        commandPair3[0] = command3 + 0xDC;
        commandPair3[1] = command3 + 0xC0;
    }
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(
        commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_105_9E28(command4, eventId(modules), command4 + 0x50,
        4, 1, constants[0], &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry4)->add(
        commandPair4, &commandId4);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x2060);
    Word vector0[3], vector1[3], vector2[3], vector3[3], vector4[3];
    fn_105_C1C0(vector4, constants[1], constants[1], constants[1]);
    fn_105_C1C0(vector3, constants[2], constants[2], constants[2]);
    fn_105_C1C0(vector2, constants[1], constants[1], constants[1]);
    fn_105_C1C0(vector1, constants[2], constants[2], constants[2]);
    fn_105_C1C0(vector0, constants[2], constants[2], constants[2]);

    following = article + 0x2098;
    fn_105_8058(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<NessVectorWords*>(following + 8) =
        *reinterpret_cast<NessVectorWords*>(vector0);
    *reinterpret_cast<NessVectorWords*>(following + 20) =
        *reinterpret_cast<NessVectorWords*>(vector1);
    *reinterpret_cast<NessVectorWords*>(following + 32) =
        *reinterpret_cast<NessVectorWords*>(vector2);
    *reinterpret_cast<NessVectorWords*>(following + 44) =
        *reinterpret_cast<NessVectorWords*>(vector3);
    *reinterpret_cast<NessVectorWords*>(following + 56) =
        *reinterpret_cast<NessVectorWords*>(vector4);

    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners0)->add(
        article + 0x2060, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(
        following, 1, &listenerId1, -1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_105_data_99F0);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_105_data_99F0 + 0x124);
    parameters = *reinterpret_cast<Byte**>(parameters + 0x34);
    word(article, 0x20DC) = reinterpret_cast<Word>(parameters);

    parameterAccesser = article + 0x20E0;
    fn_105_8058(parameterAccesser, 0);
    word(parameterAccesser, 12) = 151;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_105_data_9EC8);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_105_data_9EC8 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameters);

    new (locals.processStorage) NessProcessArray;
    locals.processArray().values[1] = lbl_105_bss_4B4;
    locals.processArray().values[2] = lbl_105_bss_4B4;
    locals.processArray().values[3] = lbl_105_bss_4B4;
    locals.processArray().values[4] = lbl_105_bss_4B4;
    Byte* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(locals.processArray().values, 5);
    fn_27_1D8FC8(article, 0);
    }
};

extern "C" Byte* fn_105_1C97C(
    Byte* article, int owner, void* resource, Byte* parameters
) {
    new (article) PopoRubberStorage(owner, resource, parameters);
    return article;
}
