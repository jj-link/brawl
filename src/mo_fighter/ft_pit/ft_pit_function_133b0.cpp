#include <new>
#pragma use_simple_stdpnew on

#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on

template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
private:
    u32 m_storage[46];
};

#define PIT_EVENT_UNIT(Observer, Count, Words) \
    template<> class soEventUnitWithWorkArea<Observer, Count> { \
    public: \
        soEventUnitWithWorkArea(s16, s16); \
    private: \
        u32 m_storage[Words]; \
    };

PIT_EVENT_UNIT(soDamageEventObserver, 4, 23)
PIT_EVENT_UNIT(soSituationEventObserver, 4, 23)
PIT_EVENT_UNIT(soCollisionHitEventObserver, 4, 23)
PIT_EVENT_UNIT(soCollisionAttackEventObserver, 4, 23)
PIT_EVENT_UNIT(soModelEventObserver, 4, 23)
PIT_EVENT_UNIT(soCaptureEventObserver, 4, 23)
PIT_EVENT_UNIT(soCollisionShieldEventObserver, 4, 23)
PIT_EVENT_UNIT(soCollisionReflectorEventObserver, 4, 23)
PIT_EVENT_UNIT(soCollisionAbsorberEventObserver, 4, 23)
PIT_EVENT_UNIT(soCollisionSearchEventObserver, 4, 23)
PIT_EVENT_UNIT(soItemManageEventObserver, 1, 14)
PIT_EVENT_UNIT(soMotionEventObserver, 1, 15)
#undef PIT_EVENT_UNIT

typedef unsigned char Byte;
typedef unsigned long Word;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Word slot2();
    virtual void slot3();
    virtual void slot4();
    virtual Word slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
};

class PitVirtualInterface {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual Word slot14() = 0;
    virtual Word slot18() = 0;
    virtual Word slot1C() = 0;
    virtual Word slot20() = 0;
    virtual Word slot24() = 0;
    virtual Word slot28() = 0;
    virtual Word slot2C() = 0;
    virtual Word slot30() = 0;
    virtual Word slot34() = 0;
    virtual Word slot38() = 0;
    virtual Word slot3C() = 0;
    virtual Word slot40() = 0;
    virtual Word slot44() = 0;
    virtual Word slot48() = 0;
    virtual Word slot4C() = 0;
    virtual float slot50() = 0;
    virtual Word slot54() = 0;
    virtual Word slot58() = 0;
    virtual Word slot5C() = 0;
    virtual Word slot60() = 0;
    virtual Word slot64() = 0;
    virtual Word slot68() = 0;
    virtual Word slot6C() = 0;
    virtual Word slot70() = 0;
    virtual Word slot74() = 0;
    virtual Word slot78() = 0;
    virtual Word slot7C() = 0;
    virtual Word slot80() = 0;
    virtual Word slot84() = 0;
    virtual Word slot88() = 0;
    virtual Word slot8C() = 0;
    virtual Word slot90(int, int) = 0;
};

class PitPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};

class PitListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};

class PitArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};

class PitAppendInterface {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual Word slot14() = 0;
    virtual Word slot18() = 0;
    virtual Word slot1C() = 0;
    virtual Word slot20() = 0;
    virtual Word slot24() = 0;
    virtual Word slot28() = 0;
    virtual Word slot2C() = 0;
    virtual void append(void*) = 0;
};

struct PitAbsoluteAttackRecord {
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

struct PitFollowingVector { float components[3]; };

struct PitWorkPrefix { Word header[2]; };
class PitWork : public PitWorkPrefix {
public:
    virtual Word slot08(); virtual Word slot0C(); virtual Word slot10(); virtual Word slot14();
    virtual Word slot18(); virtual Word slot1C(); virtual Word slot20(); virtual Word slot24();
    virtual Word slot28(); virtual Word slot2C(); virtual Word slot30(); virtual Word slot34();
    virtual Word slot38(); virtual Word slot3C(); virtual Word slot40(); virtual Word slot44();
    virtual Word slot48(); virtual Word slot4C(); virtual Word slot50(); virtual Word slot54();
    virtual Word slot58(); virtual Word slot5C(); virtual Word slot60(); virtual Word slot64();
    virtual Word slot68(); virtual Word slot6C();
};

#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }

static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}

static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<PitVirtualInterface*>(events)->slot24();
}

extern "C" {
extern const float lbl_112_rodata_A0[];
extern Byte lbl_112_data_8D70[];
extern Byte lbl_112_data_8FF0[];
extern Byte lbl_112_data_8D84[];
extern Byte lbl_112_data_8D7C[];
extern Byte lbl_112_data_8D80[];
extern Byte lbl_112_data_71F0[];
extern Byte lbl_112_data_751C[];
extern Byte lbl_112_data_9BC8[];
extern Byte lbl_112_data_925C[];
extern Byte lbl_112_data_94C0[];
extern Byte lbl_112_data_9568[];
extern Byte lbl_112_data_95F0[];
extern Byte lbl_112_data_9678[];
extern Byte lbl_112_data_9700[];
extern Byte lbl_112_data_9788[];
extern Byte lbl_112_data_9810[];
extern Byte lbl_112_data_9898[];
extern Byte lbl_112_data_9920[];
extern Byte lbl_112_data_99A8[];
extern Byte lbl_112_data_9A30[];
extern Byte lbl_112_data_93DC[];
extern Byte lbl_112_data_9B18[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_bss_344[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[];
extern Byte lbl_27_bss_48C[];
extern Byte lbl_27_bss_4BC[];
extern Byte lbl_27_bss_170[];
extern Byte lbl_27_bss_188[];
extern Byte lbl_27_bss_584[];
extern Byte lbl_27_bss_598[];
extern Byte lbl_27_bss_5B0[];
extern Byte lbl_27_bss_5D8[];
extern Byte lbl_27_bss_5EC[];
extern Byte lbl_27_bss_604[];
extern Byte lbl_27_bss_614[];
extern Byte lbl_27_bss_628[];
extern Byte lbl_27_bss_640[];
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern Byte lbl_27_bss_6E8[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern signed char lbl_112_bss_268;
extern Byte lbl_112_bss_26C[];
extern signed char lbl_112_bss_270;
extern Byte lbl_112_bss_274[];
extern signed char lbl_112_bss_280;
extern Byte lbl_112_bss_284[];
extern signed char lbl_112_bss_298;
extern Byte lbl_112_bss_29C[];
extern signed char lbl_112_bss_2A0;
extern Byte lbl_112_bss_2A4[];
extern Byte lbl_112_bss_2D8[];
extern Byte lbl_112_bss_2E4[];
extern Byte lbl_112_bss_2F0[];
extern Byte lbl_112_bss_2FC[];
extern Byte lbl_112_bss_308[];

void fn_27_1DC5E8(void*, int, void*, Word, int, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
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
void fn_112_7D34(void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_C7470(void*, Word, int);
void fn_27_C9630(void*, int, int);
void fn_27_197C28(void*);
void fn_27_82794(void*, short);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_112_10B94(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_112_10BEC(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5B248(void*, void*, Word, int);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_112_885C(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A2FF8(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_1A4E70(void*, int);
void fn_27_19EAA4(void*, int, int);
void fn_112_15A00(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_82C54(void*, short);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_112_929C(void*, void*, void*, void*);
void fn_112_92B8(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_112_9F54(void*, float, float, float);
void fn_112_7674(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

struct PitFollowingSetup {
    inline void init(const PitFollowingVector& vector0, const PitFollowingVector& vector1,
        const PitFollowingVector& vector2, const PitFollowingVector& vector3, const PitFollowingVector& vector4) {
        Byte* following = reinterpret_cast<Byte*>(this);
        fn_112_7674(following, 0);
        following[5] |= 0x80;
        following[6] = 0;
        word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
        *reinterpret_cast<PitFollowingVector*>(following + 8) = vector0;
        *reinterpret_cast<PitFollowingVector*>(following + 20) = vector1;
        *reinterpret_cast<PitFollowingVector*>(following + 32) = vector2;
        *reinterpret_cast<PitFollowingVector*>(following + 44) = vector3;
        *reinterpret_cast<PitFollowingVector*>(following + 56) = vector4;
    }
};
struct PitMotionEventStorage {
    Word storage[59];
    inline PitMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};
struct PitStatusEventStorage {
    Word storage[107];
    inline PitStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};
struct PitUnknownEventStorage {
    Word storage[17];
    inline PitUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};
struct PitUnknownEventStorage11 {
    Word storage[17];
    inline PitUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};
struct PitArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    PitMotionEventStorage motion;
    PitStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    PitUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    PitUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<PitVirtualInterface*>(&events)->slot54(); }
    inline PitArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};

static inline Byte* pitArticleName() {
    return lbl_112_data_8D70;
}

static inline Byte* getMotionInstances(Byte* motion) {
    return motion + 0x6C;
}

static inline Byte* getMotionTable(Byte* motion) {
    return motion + 0x88;
}

static inline void initializePitDescriptor(void* descriptor, Byte* article, int owner, void* resource, Byte* parameters) {
    Byte* resourceIds = pointer(resource, 4);
    Word resourceC = reinterpret_cast<Object_vptr_0*>(resourceIds)->slot5();
    Word resourceA = reinterpret_cast<Object_vptr_0*>(resourceIds)->slot2();
    fn_27_1DC5E8(descriptor, 0x7E, parameters, resourceA, 31, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x18054, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = pitArticleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
}

static inline Byte* pitParameterData(Byte* parameters) {
    return pointer(parameters, 0x34);
}

class PitArticle {
public:
    PitArticle(int owner, void* const& resource, Byte* parameters);
private:
    Byte storage[0x18050];
    Byte* data;
    Byte accesser[0x48];
};

inline PitArticle::PitArticle(int owner, void* const& resource, Byte* parameters) {
    Byte* parameterAccesser;
    Byte* parameterData;
    Byte* article = reinterpret_cast<Byte*>(this);
    const float* constants = &lbl_112_rodata_A0[1];
    constants -= 1;
    Byte* commands;
    Byte descriptor[64];
    initializePitDescriptor(descriptor, article, owner, resource, parameters);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_112_data_8FF0);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_112_data_8FF0 + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) PitArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(modules + 0xBE8),
        reinterpret_cast<soPostureModule*>(modules + 0xD94),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules + 0xE10),
        modules + 0xE6C,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0xFD4),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1080),
        lbl_27_bss_424, modules + 0x10AC,
        reinterpret_cast<soSoundModule*>(modules + 0x10C0),
        reinterpret_cast<soLinkModule*>(modules + 0x122C),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1280),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x12B4),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x12E8),
        reinterpret_cast<soStatusModule*>(modules + 0x14A4),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1554),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        modules + 0x17724,
        reinterpret_cast<soEffectModule*>(modules + 0x177B8),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x178FC),
        modules + 0x17914, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        lbl_27_bss_6E8);
    Heaps::HeapType heapA;
    Heaps::HeapType heapB;
    Heaps::HeapType heapC;
    Word heapSize;
    heapSize = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<PitVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<PitVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<PitVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_112_7674(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_112_data_71F0);
    scalar(customization, 8) = constants[0];
    scalar(customization, 12) = constants[0];
    Word resourceFlag = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_112_7674(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_112_data_751C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_112_bss_268 == 0) {
        fn_27_197C78(lbl_112_bss_26C);
        __register_global_object(lbl_112_bss_26C, reinterpret_cast<void*>(fn_27_82A94), lbl_112_bss_2D8);
        lbl_112_bss_268 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_112_bss_26C),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_112_7D34(motion + 0x6C, motion);
    for (int motionIndex = 0; motionIndex < 1; ++motionIndex) {
        fn_27_AB15C(motionEntry, motionIndex == 0 ? motion + 0x20 : 0);
        reinterpret_cast<PitAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C9630(motion + 0x88, 1, 0);
    fn_27_C7470(motion + 0xC4, motionResource, 3);
    if (lbl_112_bss_280 == 0) {
        fn_27_197C28(lbl_112_bss_284);
        __register_global_object(lbl_112_bss_284, reinterpret_cast<void*>(fn_27_82794), lbl_112_bss_2F0);
        lbl_112_bss_280 = 1;
    }
    Byte* motionA = lbl_112_bss_284;
    if (lbl_112_bss_270 == 0) {
        fn_27_C94E0(lbl_112_bss_274);
        __register_global_object(lbl_112_bss_274, reinterpret_cast<void*>(fn_27_82A14), lbl_112_bss_2E4);
        lbl_112_bss_270 = 1;
    }
    Byte* motionTable;
    Byte* motionInstances;
    motionTable = getMotionTable(motion);
    motionInstances = getMotionInstances(motion);
    fn_27_13844(motion + 0xD8, articleAccesser(modules), motion + 0xC4, motionInstances,
        motionA, motionTable, lbl_27_bss_9BC, lbl_112_bss_274, eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<PitVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    Byte* posture = modules + 0xD58;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<PitVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xE10, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xE4C;
    fn_112_10B94(transition, transitionData);
    fn_112_10B94(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory;
    taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xEB0;
    {
        soCollisionAttackPart attackPart(static_cast<soCollision::Category>(0), false);
        fn_27_19C940(attack, 1, &attackPart, 0);
    }
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    PitAbsoluteAttackRecord absolute;
    absolute.initialize(constants[0]);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_112_10BEC(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x1080) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot1C();
    if (lbl_112_bss_298 == 0) {
        fn_27_197C18(lbl_112_bss_29C);
        __register_global_object(lbl_112_bss_29C, reinterpret_cast<void*>(fn_27_82B14), lbl_112_bss_2FC);
        lbl_112_bss_298 = 1;
    }
    fn_27_687F8(modules + 0x10AC, articleAccesser(modules), lbl_112_bss_29C, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x10B4;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x111C;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot20();
    fn_27_5B248(modules + 0x1280, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x12B4, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x12E8;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData;
    int statusIndex;
    Word statusResource;
    statusData = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot70();
    statusResource = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x138C;
    fn_27_C74BC(status, statusResource, 2);
    Byte* statusWork = status + 0x10;
    fn_112_885C(statusWork + 0x18, statusWork, 3, statusWork + 0xC, 2, statusWork + 0x14, 1);
    reinterpret_cast<PitWork*>(statusWork + 0x18)->slot6C();
    Byte* statusArray = status + 0x4C;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_112_7D34(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<PitAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2FF8(status + 0xF0, 0);
    word(status, 0x104) = reinterpret_cast<Word>(status + 0x108);
    fn_27_1A29F0(status + 0x108, 1, lbl_112_data_8D7C, 0);
    reinterpret_cast<PitVirtualInterface*>(status + 0x108)->slot3C();
    fn_27_73930(status + 0x118, articleAccesser(modules), status, status + 0xF0,
        status + 0x28, status + 0xD8, status + 0x104, statusData, 2, 1);
    Byte* kinetic = modules + 0x1554;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_112_data_9BC8);
    Byte* kineticWork = modules + 0x1608;
    fn_112_885C(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<PitWork*>(kineticWork + 0x38)->slot6C();
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Word effectB;
    Word effectA;
    Word effectC;
    Word effectD;
    Byte* effect;
    Byte* commandBlock = modules + 0x1664;
    fn_27_1A4E70(commandBlock, 0);
    fn_27_19EAA4(commandBlock + 0x10, 1, 0);
    Byte* p3c;
    Byte* p44;
    Byte* p4c;
    Byte* p48;
    Byte* p40;
    Byte* p38;
    Byte* p2c;
    Byte* p54;
    p2c = commandBlock + 0x2C;
    word(commandBlock, 0x2C) = reinterpret_cast<Word>(lbl_112_data_925C);
    word(commandBlock, 0x30) = reinterpret_cast<Word>(lbl_112_data_925C + 0x10);
    word(commandBlock, 0x34) = reinterpret_cast<Word>(lbl_112_data_94C0);
    p38 = p2c + 0xC;
    word(commandBlock, 0x38) = reinterpret_cast<Word>(lbl_112_data_9568);
    p3c = p38 + 4;
    word(commandBlock, 0x3C) = reinterpret_cast<Word>(lbl_112_data_95F0);
    p40 = p3c + 4;
    word(commandBlock, 0x40) = reinterpret_cast<Word>(lbl_112_data_9678);
    p44 = p40 + 4;
    word(commandBlock, 0x44) = reinterpret_cast<Word>(lbl_112_data_9700);
    p48 = p44 + 4;
    word(commandBlock, 0x48) = reinterpret_cast<Word>(lbl_112_data_9788);
    p4c = p48 + 4;
    word(commandBlock, 0x4C) = reinterpret_cast<Word>(lbl_112_data_9810);
    Byte* p50 = p4c + 4;
    word(commandBlock, 0x50) = reinterpret_cast<Word>(lbl_112_data_9898);
    p54 = p50 + 4;
    word(commandBlock, 0x54) = reinterpret_cast<Word>(lbl_112_data_9920);
    Byte* p58 = p54 + 4;
    word(commandBlock, 0x58) = reinterpret_cast<Word>(lbl_112_data_99A8);
    Byte* p5c = p58 + 4;
    word(commandBlock, 0x5C) = reinterpret_cast<Word>(lbl_112_data_9A30);
    fn_112_15A00(p5c + 8, articleAccesser(modules));
    fn_112_15A00(p58 + 0x2348, articleAccesser(modules));
    fn_112_15A00(p54 + 0x4688, articleAccesser(modules));
    fn_112_15A00(p50 + 0x69C8, articleAccesser(modules));
    fn_112_15A00(p4c + 0x8D08, articleAccesser(modules));
    fn_112_15A00(p48 + 0xB048, articleAccesser(modules));
    fn_112_15A00(p44 + 0xD388, articleAccesser(modules));
    fn_112_15A00(p40 + 0xF6C8, articleAccesser(modules));
    fn_112_15A00(p3c + 0x11A08, articleAccesser(modules));
    fn_112_15A00(p38 + 0x13D48, articleAccesser(modules));
    word(p2c, 8) = reinterpret_cast<Word>(lbl_112_data_93DC);
    *(p2c + 0x16090) = 0;
    fn_27_92F10(commandBlock + 0x160C0, articleAccesser(modules), commandBlock, p2c, commandBlock + 0x10);

    effectD = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot34();
    p48 = reinterpret_cast<Byte*>(reinterpret_cast<PitVirtualInterface*>(descriptor)->slot30());
    p2c = reinterpret_cast<Byte*>(reinterpret_cast<PitVirtualInterface*>(descriptor)->slot2C());
    p38 = modules + 0x17760;
    effect = p38;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_112_data_8D80, 0);
    if (lbl_112_bss_2A0 == 0) {
        fn_27_C948C(lbl_112_bss_2A4);
        __register_global_object(lbl_112_bss_2A4, reinterpret_cast<void*>(fn_27_82C54), lbl_112_bss_308);
        lbl_112_bss_2A0 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, reinterpret_cast<Word>(p2c), effect + 0x48,
        lbl_112_bss_2A4, reinterpret_cast<Word>(p48), lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x178FC, articleAccesser(modules));
    Byte* auxiliary = modules + 0x10000;
    auxiliary += 0x7914;
    fn_27_63B94(auxiliary, articleAccesser(modules), 0);
    if (reinterpret_cast<PitVirtualInterface*>(modules + 0x1640)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<PitArrayRegistry*>(work)->add(1, modules + 0x1640);
    }
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1, commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x17958;
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 2);
    fn_27_D22D0(commands + 0x14, 0);
    fn_112_929C(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_112_92B8(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants[0], &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PitPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 3);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_112_929C(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_112_92B8(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants[0], &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PitPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 3);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_112_929C(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_112_92B8(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants[0], &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PitPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 3);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_112_929C(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_112_92B8(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants[0], &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PitPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_112_92B8(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants[0], &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PitPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<PitVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x17FD4);
    PitFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_112_9F54(&vector4, constants[1], constants[1], constants[1]);
    fn_112_9F54(&vector3, constants[2], constants[2], constants[2]);
    fn_112_9F54(&vector2, constants[1], constants[1], constants[1]);
    fn_112_9F54(&vector1, constants[2], constants[2], constants[2]);
    fn_112_9F54(&vector0, constants[2], constants[2], constants[2]);
    reinterpret_cast<PitFollowingSetup*>(article + 0x1800C)->init(vector0, vector1, vector2, vector3, vector4);
    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<PitListenerRegistry*>(listeners0)->add(article + 0x17FD4, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<PitListenerRegistry*>(listeners1)->add(article + 0x1800C, 1, &listenerId1, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_112_data_8D84);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_112_data_8D84 + 0x124);
    data = pointer(parameters, 0x34);
    parameterData = data;
    parameterAccesser = accesser;
    fn_112_7674(parameterAccesser, 0);
    word(parameterAccesser, 12) = 0x7E;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_112_data_9B18);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_112_data_9B18 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    word(parameterAccesser, 32) = reinterpret_cast<Word>(parameterData + 0x18);
    word(parameterAccesser, 36) = reinterpret_cast<Word>(parameterData + 0x1C);
    word(parameterAccesser, 44) = reinterpret_cast<Word>(parameterData + 4);
    word(parameterAccesser, 48) = reinterpret_cast<Word>(parameterData + 8);
    word(parameterAccesser, 52) = reinterpret_cast<Word>(parameterData + 0xC);
    word(parameterAccesser, 56) = reinterpret_cast<Word>(parameterData + 0x10);
    word(parameterAccesser, 60) = reinterpret_cast<Word>(parameterData + 0x14);
    word(parameterAccesser, 64) = reinterpret_cast<Word>(parameterData + 0x20);
    word(parameterAccesser, 68) = reinterpret_cast<Word>(parameterData + 0x24);
    fn_27_1D8FC8(article, word(parameterAccesser, 24));
}

extern "C" Byte* fn_112_133B0(Byte* self, unsigned int owner, void* resource, Byte* parameters) {
    new (self) PitArticle(owner, resource, parameters);
    return self;
}
