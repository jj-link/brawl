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

#define LUCARIO_EVENT_UNIT(Observer, Count, Words) \
    template<> class soEventUnitWithWorkArea<Observer, Count> { \
    public: \
        soEventUnitWithWorkArea(s16, s16); \
    private: \
        u32 m_storage[Words]; \
    };

LUCARIO_EVENT_UNIT(soDamageEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soSituationEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCollisionHitEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCollisionAttackEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soModelEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCaptureEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCollisionShieldEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCollisionReflectorEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCollisionAbsorberEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soCollisionSearchEventObserver, 4, 23)
LUCARIO_EVENT_UNIT(soItemManageEventObserver, 1, 14)
LUCARIO_EVENT_UNIT(soMotionEventObserver, 1, 15)
#undef LUCARIO_EVENT_UNIT

typedef unsigned char Byte;
typedef unsigned long Word;

class LucarioVirtualInterface {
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

class LucarioPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};

class LucarioListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};

class LucarioArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};

class LucarioAppendInterface {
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

class LucarioSlotRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};

struct LucarioAbsoluteAttackRecord {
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

struct LucarioWorkPrefix { Word header[2]; };

class LucarioWork : public LucarioWorkPrefix {
public:
    virtual Word slot08(); virtual Word slot0C(); virtual Word slot10(); virtual Word slot14();
    virtual Word slot18(); virtual Word slot1C(); virtual Word slot20(); virtual Word slot24();
    virtual Word slot28(); virtual Word slot2C(); virtual Word slot30(); virtual Word slot34();
    virtual Word slot38(); virtual Word slot3C(); virtual Word slot40(); virtual Word slot44();
    virtual Word slot48(); virtual Word slot4C(); virtual Word slot50(); virtual Word slot54();
    virtual Word slot58(); virtual Word slot5C(); virtual Word slot60(); virtual Word slot64();
    virtual Word slot68(); virtual Word slot6C();
};

struct LucarioArticleConstants {
    float one;
    float negativeOne;
    float zero;
    float twenty;
};

struct LucarioFollowingVector { Word components[3]; };

#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }

static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}

static inline Byte* eventIdObject(Byte* modules) {
    return pointer(pointer(modules, 0x8D0), 0x80) + 8;
}

static inline Word eventId(Byte* modules) {
    return reinterpret_cast<LucarioVirtualInterface*>(eventIdObject(modules))->slot24();
}

static inline Byte* commandRegistry(Byte* modules) {
    return pointer(pointer(modules, 0x8D0), 0x6C);
}

static inline Byte* listenerRegistry(Byte* article) {
    return pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
}

extern "C" {
extern const LucarioArticleConstants lbl_118_rodata_C0;
extern Byte lbl_118_data_6AE8[];
extern Byte lbl_118_data_6D6C[];
extern Byte lbl_118_data_6B00[];
extern Byte lbl_118_data_708C[];
extern Byte lbl_118_data_7200[];
extern Byte lbl_118_data_6AF8[];
extern Byte lbl_118_data_6AFC[];
extern Byte lbl_118_data_6FD8[];
extern Byte lbl_118_data_7154[];
extern Byte lbl_27_data_8E80[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_bss_31C[];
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
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_bss_D8C[];
extern signed char lbl_118_bss_37C;
extern signed char lbl_118_bss_384;
extern signed char lbl_118_bss_38C;
extern Byte lbl_118_bss_380[];
extern Byte lbl_118_bss_388[];
extern Byte lbl_118_bss_390[];
extern Byte lbl_118_bss_340[];
extern Byte lbl_118_bss_34C[];
extern Byte lbl_118_bss_358[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_118_6C2C(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_197C18(void*);
void fn_27_82A94(void);
void fn_27_82B14(void);
void fn_27_82C54(void);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_CCE34(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_118_137AC(void*, short);
void fn_118_13754(void*, void*);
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
void fn_27_1A1E04(void*, int);
void fn_27_1A2CEC(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_118_87B0(void*, void*, void*, void*);
void fn_118_87CC(void*, short, void*, int, int, float, Byte*);
void fn_118_7E14(void*, void*, int, void*, int, void*, int);
void fn_118_8DF0(void*, float, float, float);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

struct LucarioMotionEventStorage {
    Word storage[59];
    inline LucarioMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};

struct LucarioStatusEventStorage {
    Word storage[107];
    inline LucarioStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};

struct LucarioUnknownEventStorage {
    Word storage[17];
    inline LucarioUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};

struct LucarioUnknownEventStorage11 {
    Word storage[17];
    inline LucarioUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};

struct LucarioArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    LucarioMotionEventStorage motion;
    LucarioStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    LucarioUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    LucarioUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<LucarioVirtualInterface*>(&events)->slot54(); }
    inline LucarioArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};

class LucarioArticle {
public:
    LucarioArticle(int owner, void* resource, Byte* parameters);
private:
    Byte storage[0x1E30];
};

static inline Byte* lucarioArticleName() { return lbl_118_data_6AE8; }

static inline void initializeLucarioDescriptor(void* descriptor, Byte* article, int owner,
                                               void* resource, Byte* parameters,
                                               LucarioVirtualInterface* resourceInterface) {
    fn_27_1DC5E8(descriptor, 0x64, parameters, resourceInterface->slot10(), resourceInterface->slot18(), resourceInterface->slot1C(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x1E10, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = lucarioArticleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
}

inline LucarioArticle::LucarioArticle(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    const LucarioArticleConstants* const constants = &lbl_118_rodata_C0;
    Byte descriptor[64];
    LucarioVirtualInterface* resourceInterface =
        reinterpret_cast<LucarioVirtualInterface*>(pointer(resource, 4));
    initializeLucarioDescriptor(descriptor, article, owner, resource, parameters, resourceInterface);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_118_data_6D6C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_118_data_6D6C + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) LucarioArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(lbl_27_bss_31C),
        reinterpret_cast<soPostureModule*>(modules + 0xB50),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules + 0xBCC),
        modules + 0xC28,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0xEB0),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0xF5C),
        lbl_27_bss_424, modules + 0xF88,
        reinterpret_cast<soSoundModule*>(modules + 0xF9C),
        reinterpret_cast<soLinkModule*>(modules + 0x1108),
        reinterpret_cast<soVisibilityModule*>(modules + 0x115C),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1174),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x11A8),
        reinterpret_cast<soStatusModule*>(modules + 0x135C),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x140C),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x155C),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x16A0),
        modules + 0x16B8,
        modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x16F8);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_118_6C2C(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_118_data_708C);
    scalar(customization, 8) = constants->one;
    scalar(customization, 12) = constants->one;

    Word resourceFlag = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_118_6C2C(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_118_data_7200);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_118_bss_37C == 0) {
        fn_27_197C78(lbl_118_bss_380);
        __register_global_object(lbl_118_bss_380, reinterpret_cast<void*>(fn_27_82A94), lbl_118_bss_340);
        lbl_118_bss_37C = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model), modelScale,
        reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_118_bss_380),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot18();
    Byte* posture = modules + 0xB14;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<LucarioVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xBCC, static_cast<short>(eventId(modules)), articleAccesser(modules), lbl_27_bss_A48);

    Byte* transition;
    Word transitionData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xC08;
    fn_118_13754(transition, reinterpret_cast<void*>(transitionData));
    fn_118_13754(transition + 0x10, reinterpret_cast<void*>(transitionData));
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xC6C;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_CCE34(attack, 3, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x1BC, 1, 0);
    LucarioAbsoluteAttackRecord absolute;
    absolute.initialize(constants->one);
    fn_27_C94AC(attack + 0x240, 0, &absolute);
    fn_118_137AC(&absolute, -1);
    new (attack + 0x244) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x1BC),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x240),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    new (modules + 0xF5C) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot1C();
    if (lbl_118_bss_384 == 0) {
        fn_27_197C18(lbl_118_bss_388);
        __register_global_object(lbl_118_bss_388, reinterpret_cast<void*>(fn_27_82B14), lbl_118_bss_34C);
        lbl_118_bss_384 = 1;
    }
    fn_27_687F8(modules + 0xF88, articleAccesser(modules), lbl_118_bss_388, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0xF90;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0xFF8;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x115C, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1174, articleAccesser(modules), workData);

    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x11A8;
    fn_27_711E4(animCommand, static_cast<short>(animEvent), animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    Byte* status;
    Word statusData = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x124C;
    fn_27_C74BC(status, statusResource, 1);
    Byte* statusWork = status + 0x10;
    fn_118_7E14(statusWork + 0x14, statusWork, 2, statusWork + 0x8, 2, statusWork + 0x10, 1);
    reinterpret_cast<LucarioWork*>(statusWork + 0x14)->slot6C();
    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    word(statusArray, 0x8C) = reinterpret_cast<Word>(lbl_27_data_8E80);
    word(statusArray, 0x90) = reinterpret_cast<Word>(statusArray);
    Word statusBuffer[1];
    Word* statusDefault = statusBuffer;
    Word statusZero = 0;
    word(statusArray, 0x94) = statusZero;
    statusDefault[0] = statusZero;
    word(statusArray, 0x98) = 0xFFFFFFFF;
    word(statusArray, 0x9C) = 0xFFFFFFFF;
    word(statusArray, 0xA0) = statusDefault[0];
    for (i = 0; i < 1; ++i) {
        Word entry[5];
        fn_27_AB15C(entry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<LucarioAppendInterface*>(statusArray)->append(entry);
        fn_27_AB18C(entry, -1);
    }
    fn_27_1A2CEC(status + 0xEC, 0);
    word(status, 0xFC) = reinterpret_cast<Word>(status + 0x100);
    fn_27_1A29F0(status + 0x100, 1, lbl_118_data_6AF8, 0);
    reinterpret_cast<LucarioVirtualInterface*>(status + 0x100)->slot3C();
    fn_27_73930(status + 0x110, articleAccesser(modules), status, status + 0xEC,
        status + 0x24, status + 0xD4, status + 0xFC, statusData, 1, 1);

    Byte* kinetic = modules + 0x140C;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_118_data_7154);

    Byte* kineticWork = modules + 0x14C0;
    fn_118_7E14(kineticWork + 0x1C, kineticWork, 5, kineticWork + 0x14, 1, kineticWork + 0x18, 1);
    reinterpret_cast<LucarioWork*>(kineticWork + 0x1C)->slot6C();

    Word effectD;
    Word effectC;
    Byte* parameterAccesser;
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte* effect;
    Word effectA;
    Word effectB;
    effectD = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1504;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_118_data_6AFC, 0);
    if (lbl_118_bss_38C == 0) {
        fn_27_C948C(lbl_118_bss_390);
        __register_global_object(lbl_118_bss_390, reinterpret_cast<void*>(fn_27_82C54), lbl_118_bss_358);
        lbl_118_bss_38C = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_118_bss_390, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);

    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot6C();

    fn_27_5C600(modules + 0x16A0, articleAccesser(modules));
    fn_27_63B94(modules + 0x16B8, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x16F8, articleAccesser(modules));

    if (reinterpret_cast<LucarioVirtualInterface*>(modules + 0x14DC)->slot08() == 0) {
        Byte* registry = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<LucarioSlotRegistry*>(registry)->add(1, modules + 0x14DC);
    }

    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1, commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x1714;
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 1);
    fn_27_D22D0(commands + 0x14, 0);
    fn_118_87B0(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_118_87CC(commands + 0xDC, static_cast<short>(eventId(modules)), commands + 0x14, 0, 0,
        constants->one, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    reinterpret_cast<LucarioPairRegistry*>(commandRegistry(modules))->add(commandPair0, &commandId0);

    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 1);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_118_87B0(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_118_87CC(command1 + 0xDC, static_cast<short>(eventId(modules)), command1 + 0x14, 1, 1,
        constants->one, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    reinterpret_cast<LucarioPairRegistry*>(commandRegistry(modules))->add(commandPair1, &commandId1);

    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 1);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_118_87B0(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_118_87CC(command2 + 0xDC, static_cast<short>(eventId(modules)), command2 + 0x14, 2, 1,
        constants->one, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    reinterpret_cast<LucarioPairRegistry*>(commandRegistry(modules))->add(commandPair2, &commandId2);

    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 1);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_118_87B0(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_118_87CC(command3 + 0xDC, static_cast<short>(eventId(modules)), command3 + 0x14, 3, 1,
        constants->one, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    reinterpret_cast<LucarioPairRegistry*>(commandRegistry(modules))->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_118_87CC(command4, static_cast<short>(eventId(modules)), command4 + 0x50, 4, 1,
        constants->one, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    reinterpret_cast<LucarioPairRegistry*>(commandRegistry(modules))->add(commandPair4, &commandId4);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<LucarioVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x1D90);

    LucarioFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_118_8DF0(&vector4, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_118_8DF0(&vector3, constants->zero, constants->zero, constants->zero);
    fn_118_8DF0(&vector2, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_118_8DF0(&vector1, constants->zero, constants->zero, constants->zero);
    fn_118_8DF0(&vector0, constants->zero, constants->zero, constants->zero);

    following = article + 0x1DC8;
    fn_118_6C2C(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<LucarioFollowingVector*>(following + 8) = vector0;
    *reinterpret_cast<LucarioFollowingVector*>(following + 20) = vector1;
    *reinterpret_cast<LucarioFollowingVector*>(following + 32) = vector2;
    *reinterpret_cast<LucarioFollowingVector*>(following + 44) = vector3;
    *reinterpret_cast<LucarioFollowingVector*>(following + 56) = vector4;

    fn_27_1D90FC(article);
    listenerId0 = 1;
    reinterpret_cast<LucarioListenerRegistry*>(listenerRegistry(article))->add(article + 0x1D90, 0, &listenerId0, -1);
    listenerId1 = 1;
    reinterpret_cast<LucarioListenerRegistry*>(listenerRegistry(article))->add(following, 1, &listenerId1, -1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_118_data_6B00);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_118_data_6B00 + 0x124);

    Byte* const& parameterData = pointer(parameters, 0x34);
    word(article, 0x1E0C) = reinterpret_cast<Word>(parameterData);
    parameterAccesser = article + 0x1E10;
    fn_118_6C2C(parameterAccesser, 0);
    word(parameterAccesser, 12) = 0x64;
    word(parameterAccesser, 16) = 0xF9F;
    word(parameterAccesser, 20) = 0x5DBF;
    word(parameterAccesser, 24) = statusZero;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_118_data_6FD8);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_118_data_6FD8 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    fn_27_1D8FC8(article, word(parameterAccesser, 24));
}

extern "C" Byte* fn_118_1185C(Byte* self, int owner, void* resource, Byte* parameters) {
    new (self) LucarioArticle(owner, resource, parameters);
    return self;
}
