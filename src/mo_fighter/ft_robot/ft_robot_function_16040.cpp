#include <new>
#pragma use_simple_stdpnew on

#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/model/so_model_module_impl.h>
#include <so/so_value_accesser.h>
#pragma force_active on

template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
private:
    u32 m_storage[46];
};

#define ROBOT_EVENT_UNIT(Observer, Count, Words) \
    template<> class soEventUnitWithWorkArea<Observer, Count> { \
    public: \
        soEventUnitWithWorkArea(s16, s16); \
    private: \
        u32 m_storage[Words]; \
    };

ROBOT_EVENT_UNIT(soDamageEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soSituationEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCollisionHitEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCollisionAttackEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soModelEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCaptureEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCollisionShieldEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCollisionReflectorEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCollisionAbsorberEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soCollisionSearchEventObserver, 4, 23)
ROBOT_EVENT_UNIT(soItemManageEventObserver, 1, 14)
ROBOT_EVENT_UNIT(soMotionEventObserver, 1, 15)
#undef ROBOT_EVENT_UNIT

typedef unsigned char Byte;
typedef unsigned long Word;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
};

class RobotVirtualInterface {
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
class RobotPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};
class RobotArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};
class RobotListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};
class RobotAppendInterface {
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
#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }
struct RobotWorkPrefix { Word header[2]; };
class RobotWork : public RobotWorkPrefix {
public:
    virtual Word slot08(); virtual Word slot0C(); virtual Word slot10(); virtual Word slot14();
    virtual Word slot18(); virtual Word slot1C(); virtual Word slot20(); virtual Word slot24();
    virtual Word slot28(); virtual Word slot2C(); virtual Word slot30(); virtual Word slot34();
    virtual Word slot38(); virtual Word slot3C(); virtual Word slot40(); virtual Word slot44();
    virtual Word slot48(); virtual Word slot4C(); virtual Word slot50(); virtual Word slot54();
    virtual Word slot58(); virtual Word slot5C(); virtual Word slot60(); virtual Word slot64();
    virtual Word slot68(); virtual Word slot6C();
};
static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}
static inline Byte* getMotionInstances(Byte* motion) {
    return motion + 0x6C;
}
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<RobotVirtualInterface*>(events)->slot24();
}

extern "C" {
extern const float lbl_120_rodata_90[];
extern Byte lbl_120_data_81A0[];
extern Byte lbl_120_data_8424[];
extern Byte lbl_120_data_81B8[];
extern Byte lbl_120_data_7824[];
extern Byte lbl_120_data_7950[];
extern Byte lbl_120_data_81B0[];
extern Byte lbl_120_data_81B4[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_bss_2EC[];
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
extern Byte lbl_27_bss_55C[];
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
extern signed char lbl_120_bss_390;
extern Byte lbl_120_bss_394[];
extern Byte lbl_120_bss_424[];
extern signed char lbl_120_bss_3A8;
extern Byte lbl_120_bss_3AC[];
extern Byte lbl_120_bss_448[];
extern signed char lbl_120_bss_3A0;
extern Byte lbl_120_bss_3A4[];
extern Byte lbl_120_bss_43C[];
extern signed char lbl_120_bss_398;
extern Byte lbl_120_bss_39C[];
extern Byte lbl_120_bss_430[];
extern signed char lbl_120_bss_3B0;
extern Byte lbl_120_bss_3B4[];
extern Byte lbl_120_bss_454[];
extern signed char lbl_120_bss_3B8;
extern Byte lbl_120_bss_3BC[];
extern Byte lbl_120_bss_460[];
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_120_5BD8(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_120_6298(void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_C7470(void*, Word, int);
void fn_27_197C28(void*);
void fn_27_82794(void*, short);
void fn_27_197C08(void*);
void fn_27_82754(void*, short);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_120_124E8(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_CD0B0(void*, int, void*, int);
void fn_27_1994FC(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_120_12660(void*, short);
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
void fn_120_6DC0(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_1A4754(void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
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
void fn_120_7874(void*, void*, void*, void*);
void fn_120_7890(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_120_8718(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}
struct RobotMotionEventStorage {
    Word storage[59];
    inline RobotMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};
struct RobotStatusEventStorage {
    Word storage[107];
    inline RobotStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};
struct RobotUnknownEventStorage {
    Word storage[17];
    inline RobotUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};
struct RobotUnknownEventStorage11 {
    Word storage[17];
    inline RobotUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};
struct RobotArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    RobotMotionEventStorage motion;
    RobotStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    RobotUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    RobotUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<RobotVirtualInterface*>(&events)->slot54(); }
    inline RobotArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};

struct RobotAbsoluteAttackRecord {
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

struct RobotFollowingVector {
    Word components[3];
};

static inline Byte* robotArticleName() {
    return lbl_120_data_81A0;
}

static inline void initializeRobotDescriptor(void* descriptor, Byte* article, int owner, void* resource, Byte* parameters) {
    Byte* resourceIds = pointer(resource, 4);
    Word resourceC = reinterpret_cast<RobotVirtualInterface*>(resourceIds)->slot1C();
    Word resourceA = reinterpret_cast<RobotVirtualInterface*>(resourceIds)->slot10();
    fn_27_1DC5E8(descriptor, 0x30, parameters, resourceA, 0x1F, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = robotArticleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
}

class RobotBeamArticle {
public:
    RobotBeamArticle(int owner, void* resource, Byte* parameters);
private:
    Byte storage[0x2210];
};

inline RobotBeamArticle::RobotBeamArticle(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    const float* const constants = lbl_120_rodata_90;
    Byte descriptor[64];
    initializeRobotDescriptor(descriptor, article, owner, resource, parameters);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_120_data_8424);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_120_data_8424 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_120_data_8424 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_120_data_8424 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_120_data_8424 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_120_data_8424 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_120_data_8424 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_120_data_8424 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_120_data_8424 + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) RobotArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(lbl_27_bss_2EC),
        reinterpret_cast<soModelModule*>(modules + 0xA18),
        reinterpret_cast<soMotionModule*>(modules + 0xB80),
        reinterpret_cast<soPostureModule*>(modules + 0xD2C),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules + 0xDA8),
        modules + 0xE04,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x129C),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1348),
        lbl_27_bss_424, modules + 0x1374,
        reinterpret_cast<soSoundModule*>(modules + 0x1388),
        reinterpret_cast<soLinkModule*>(modules + 0x14F4),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1548),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1560),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1594),
        reinterpret_cast<soStatusModule*>(modules + 0x1754),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1804),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x1970),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1AB4),
        modules + 0x1ACC, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        lbl_27_bss_6E8);
    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_120_5BD8(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_120_data_7824);
    scalar(customization, 8) = constants[0];
    scalar(customization, 12) = constants[0];
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot10();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot0C();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot08();

    Byte* model;
    Word modelData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x904;
    fn_27_CBD88(model, 5, 0);
    if (lbl_120_bss_390 == 0) {
        fn_27_197C78(lbl_120_bss_394);
        __register_global_object(lbl_120_bss_394, reinterpret_cast<void*>(fn_27_82A94), lbl_120_bss_424);
        lbl_120_bss_390 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_120_bss_394),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xAE4;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_120_6298(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<RobotAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 4);
    if (lbl_120_bss_3A8 == 0) {
        fn_27_197C28(lbl_120_bss_3AC);
        __register_global_object(lbl_120_bss_3AC, reinterpret_cast<void*>(fn_27_82794), lbl_120_bss_448);
        lbl_120_bss_3A8 = 1;
    }
    Byte* motionA = lbl_120_bss_3AC;
    if (lbl_120_bss_3A0 == 0) {
        fn_27_197C08(lbl_120_bss_3A4);
        __register_global_object(lbl_120_bss_3A4, reinterpret_cast<void*>(fn_27_82754), lbl_120_bss_43C);
        lbl_120_bss_3A0 = 1;
    }
    Byte* motionB = lbl_120_bss_3A4;
    if (lbl_120_bss_398 == 0) {
        fn_27_C94E0(lbl_120_bss_39C);
        __register_global_object(lbl_120_bss_39C, reinterpret_cast<void*>(fn_27_82A14), lbl_120_bss_430);
        lbl_120_bss_398 = 1;
    }
    Byte* motionInstances;
    motionInstances = getMotionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_120_bss_39C, eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<RobotVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    Byte* posture = modules + 0xCF0;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<RobotVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xDA8, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xDE4;
    fn_120_124E8(transition, transitionData);
    fn_120_124E8(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xE48;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_CD0B0(attack, 5, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_1994FC(attack + 0x2DC, 3, 0);
    RobotAbsoluteAttackRecord absolute;
    absolute.initialize(constants[0]);
    fn_27_C94AC(attack + 0x450, 0, &absolute);
    fn_120_12660(&absolute, -1);
    new (attack + 0x454) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x2DC),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x450),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x1348) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot1C();
    if (lbl_120_bss_3B0 == 0) {
        fn_27_197C18(lbl_120_bss_3B4);
        __register_global_object(lbl_120_bss_3B4, reinterpret_cast<void*>(fn_27_82B14), lbl_120_bss_454);
        lbl_120_bss_3B0 = 1;
    }
    fn_27_687F8(modules + 0x1374, articleAccesser(modules), lbl_120_bss_3B4, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x137C;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x13E4;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x1548, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1560, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1594;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x1638;
    fn_27_C74BC(status, statusResource, 4);
    Byte* statusWork = status + 0x10;
    fn_120_6DC0(statusWork + 0x14, statusWork, 2, statusWork + 0x8, 2, statusWork + 0x10, 1);
    reinterpret_cast<RobotWork*>(statusWork + 0x14)->slot6C();
    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_120_6298(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<RobotAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A4754(status + 0xEC, 0);
    word(status, 0x108) = reinterpret_cast<Word>(status + 0x10C);
    fn_27_1A29F0(status + 0x10C, 1, lbl_120_data_81B0, 0);
    reinterpret_cast<RobotVirtualInterface*>(status + 0x10C)->slot3C();
    fn_27_73930(status + 0x11C, articleAccesser(modules), status, status + 0xEC,
        status + 0x24, status + 0xD4, status + 0x108, statusData, 4, 1);
    Byte* kinetic = modules + 0x1804;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_120_data_7950);
    Byte* kineticWork = modules + 0x18B8;
    fn_120_6DC0(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<RobotWork*>(kineticWork + 0x38)->slot6C();
    Word effectD;
    Word effectC;
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte* effect;
    Word effectA;
    Word effectB;
    effectD = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1918;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_120_data_81B4, 0);
    if (lbl_120_bss_3B8 == 0) {
        fn_27_C948C(lbl_120_bss_3BC);
        __register_global_object(lbl_120_bss_3BC, reinterpret_cast<void*>(fn_27_82C54), lbl_120_bss_460);
        lbl_120_bss_3B8 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_120_bss_3BC, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1AB4, articleAccesser(modules));
    fn_27_63B94(modules + 0x1ACC, articleAccesser(modules), 0);
    if (reinterpret_cast<RobotVirtualInterface*>(modules + 0x18F0)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<RobotArrayRegistry*>(work)->add(1, modules + 0x18F0);
    }
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1, commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x1B10;
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 4);
    fn_27_D22D0(commands + 0x14, 0);
    fn_120_7874(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_120_7890(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants[0], &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<RobotPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 4);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_120_7874(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_120_7890(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants[0], &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<RobotPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 4);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_120_7874(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_120_7890(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants[0], &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<RobotPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 4);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_120_7874(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_120_7890(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants[0], &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<RobotPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_120_7890(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants[0], &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<RobotPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<RobotVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x218C);
    RobotFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_120_8718(&vector4, constants[1], constants[1], constants[1]);
    fn_120_8718(&vector3, constants[2], constants[2], constants[2]);
    fn_120_8718(&vector2, constants[1], constants[1], constants[1]);
    fn_120_8718(&vector1, constants[2], constants[2], constants[2]);
    fn_120_8718(&vector0, constants[2], constants[2], constants[2]);
    following = article + 0x21C4;
    fn_120_5BD8(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<RobotFollowingVector*>(following + 8) = vector0;
    *reinterpret_cast<RobotFollowingVector*>(following + 20) = vector1;
    *reinterpret_cast<RobotFollowingVector*>(following + 32) = vector2;
    *reinterpret_cast<RobotFollowingVector*>(following + 44) = vector3;
    *reinterpret_cast<RobotFollowingVector*>(following + 56) = vector4;
    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<RobotListenerRegistry*>(listeners0)->add(article + 0x218C, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<RobotListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_120_data_81B8);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_120_data_81B8 + 0x124);
    word(article, 0x2208) = word(parameters, 0x34);
    fn_27_1D8FC8(article, 0);
}

extern "C" Byte* fn_120_16040(Byte* self, int owner, void* resource, Byte* parameters) {
    new (self) RobotBeamArticle(owner, resource, parameters);
    return self;
}
