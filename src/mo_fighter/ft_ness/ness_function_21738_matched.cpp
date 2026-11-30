#include <new>
#pragma use_simple_stdpnew on

#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/item/so_item_manage_event_presenter.h>
#include <so/collision/so_collision_shield_event_presenter_absorber.h>
#include <so/collision/so_collision_shield_event_presenter_reflector.h>
#include <so/collision/so_collision_shield_event_presenter_shield.h>
#pragma force_active on

template<>
class soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> >
    : public soInstanceManagerSimple<soEventUnit*> {
public:
    soInstanceManagerFixedSimple<
        soEventUnit*, soInstanceUnit<soEventUnit*>,
        soArray<soInstanceUnit<soEventUnit*> > > m_fixedSimple;
    soArrayVector<soInstanceUnit<soEventUnit*>, 19> m_arrayVector;

    soInstanceManagerSimpleEntity();
    ~soInstanceManagerSimpleEntity();
};

#define DECLARE_EVENT_UNIT(Observer, Count)                                 \
    template<> class soEventUnitWithWorkArea<Observer, Count>               \
        : public soEventUnitImpl<Observer> {                                \
        soInstanceManagerFullPropertyVector<Observer*, Count> m_observerList; \
    public:                                                                 \
        soEventUnitWithWorkArea(s16, s16);                                  \
        virtual ~soEventUnitWithWorkArea();                                 \
        virtual u32 getObserverNum() const;                                 \
    }

DECLARE_EVENT_UNIT(soDamageEventObserver, 4);
DECLARE_EVENT_UNIT(soSituationEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionHitEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionAttackEventObserver, 4);
DECLARE_EVENT_UNIT(soCaptureEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionShieldEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionReflectorEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionAbsorberEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionSearchEventObserver, 4);
DECLARE_EVENT_UNIT(soItemManageEventObserver, 1);
DECLARE_EVENT_UNIT(soMotionEventObserver, 1);

#undef DECLARE_EVENT_UNIT

typedef u8 Byte;
typedef u32 Word;
class NessWorkInterface {
    Byte storage[8];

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
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void initialize();
};

class NessVirtualInterface {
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
class NessPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};
class NessListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};
class NessArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};
class NessAppendInterface {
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
class NessStatusStorageInterface {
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
    virtual Word slot50() = 0;
    virtual Word slot54() = 0;
    virtual Word slot58() = 0;
    virtual Word slot5C() = 0;
    virtual Word slot60() = 0;
    virtual Word slot64() = 0;
    virtual Word slot68() = 0;
    virtual Word slot6C() = 0;
    virtual Word slot70() = 0;
    virtual Word slot74() = 0;
    virtual void add(void*, int) = 0;
};
#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }
static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x804);
}
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8DC), 0x80) + 8;
    return reinterpret_cast<NessVirtualInterface*>(events)->slot24();
}
struct NessConstants {
    f32 one;
    f32 negativeOne;
    f32 zero;
};

extern "C" {
extern const NessConstants lbl_101_rodata_168;
extern Byte lbl_101_data_BC60[];
extern Byte lbl_101_data_BEE4[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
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
extern Byte lbl_101_data_93C8[];
extern Byte lbl_101_data_974C[];
extern signed char lbl_101_bss_2F8;
extern Byte lbl_101_bss_2FC[];
extern Byte lbl_101_bss_52C[];
extern Byte lbl_27_bss_A48[];
extern signed char lbl_101_bss_310;
extern Byte lbl_101_bss_314[];
extern Byte lbl_101_bss_550[];
extern signed char lbl_101_bss_308;
extern Byte lbl_101_bss_30C[];
extern Byte lbl_101_bss_544[];
extern signed char lbl_101_bss_300;
extern Byte lbl_101_bss_304[];
extern Byte lbl_101_bss_538[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_298[];
extern signed char lbl_101_bss_328;
extern Byte lbl_101_bss_32C[];
extern Byte lbl_101_bss_55C[];
extern signed char lbl_101_bss_3C0;
extern Byte lbl_101_bss_3C4[];
extern Byte lbl_101_bss_3A0[];
extern signed char lbl_101_bss_3B8;
extern Byte lbl_101_bss_3BC[];
extern Byte lbl_101_bss_394[];
extern Byte __vt__25soControllerModuleLinkRef[];
extern Byte lbl_101_data_BC70[];
extern Byte lbl_101_data_94F4[];
extern Byte lbl_101_data_9F08[];
extern Byte lbl_101_data_A17C[];
extern Byte lbl_101_data_A22C[];
extern Byte lbl_101_data_A2BC[];
extern Byte lbl_101_data_A34C[];
extern Byte lbl_101_data_A3DC[];
extern Byte lbl_101_data_A46C[];
extern Byte lbl_101_data_A4FC[];
extern Byte lbl_101_data_A090[];
extern Byte lbl_101_data_BC74[];
extern signed char lbl_101_bss_330;
extern Byte lbl_101_bss_334[];
extern Byte lbl_101_bss_568[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_101_data_BC78[];
extern Byte lbl_101_data_C150[];
extern Byte lbl_101_bss_584[], lbl_101_bss_594[], lbl_101_bss_5A4[];
extern Byte lbl_27_bss_47C[];
extern Byte lbl_27_bss_55C[];
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_1A8F7C(void*, short, short);
void fn_101_9210(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_101_98D0(void*, void*);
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
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, Word, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_101_156C4(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_101_1571C(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_199DDC(void*, int, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_197C48(void*);
void fn_27_82854(void*, short);
void fn_27_197C8C(void*);
void fn_27_82814(void*, short);
void fn_27_58264(void*, short, void*, void*);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_101_A4CC(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A4038(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_1A5690(void*, int);
void fn_27_19F5CC(void*, int, int);
void fn_101_18E28(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_82C54(void*, short);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_101_B2BC(void*, void*, void*, void*);
void fn_101_B2D8(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_101_1303C(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}
struct NessMotionEventStorage {
    Word storage[59];
    inline NessMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};
struct NessStatusEventStorage {
    Word storage[107];
    inline NessStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};
struct NessUnknownEventStorage {
    Word storage[17];
    inline NessUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};
struct NessUnknownEventStorage11 {
    Word storage[17];
    inline NessUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};
struct NessModelEventStorage {
    Word storage[26];
    inline NessModelEventStorage(Word id) { fn_27_1A8F7C(this, static_cast<short>(id), 9); }
};
struct NessArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    NessMotionEventStorage motion;
    NessStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    NessUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    NessModelEventStorage model;
    NessUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<NessVirtualInterface*>(&events)->slot54(); }
    inline NessArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id()), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
struct NessVectorWords {
    Word coordinates[3];
};

// Constructs the article's event, resource, motion, collision and status modules
// in their fixed storage, then installs the derived article interfaces.
static inline void buildDescriptor(Byte* descriptor, Byte* article, void* resource, Byte* parameters) {
    NessVirtualInterface* resourceIds = reinterpret_cast<NessVirtualInterface*>(pointer(resource, 4));
    fn_27_1DC5E8(descriptor, 108, parameters, resourceIds->slot10(), resourceIds->slot18(), resourceIds->slot1C(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x216C, 0, 0, 0, 0, 0, 0, 0);
}

static inline Byte* yoyoHeadName() {
    return lbl_101_data_BC60;
}

static inline Byte* getMotionInstances(Byte* motion) { return motion + 0x6C; }
static inline Byte* getMotionB() { return lbl_101_bss_30C; }

static inline void setUpMotion(Byte* motion, Byte* modules, Byte* motionB, Byte* motionA, Byte* motionInstances) {
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_101_bss_304, eventId(modules), 0, lbl_27_bss_DBC);
}

static inline void setUpMotion2(Byte* motion, Byte* modules, Byte* motionInstances, Byte* motionA, Byte* motionB) {
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_101_bss_304, eventId(modules), 0, lbl_27_bss_DBC);
}

static inline void setUpMotion3(Byte* motion, Byte* modules, Byte* motionB, Byte* motionA) {
    Byte* const& motionInstances = motion + 0x6C;
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_101_bss_304, eventId(modules), 0, lbl_27_bss_DBC);
}

class NessYoyoHeadStorage {
public:
inline NessYoyoHeadStorage(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    const NessConstants* const constants = &lbl_101_rodata_168;
    Byte descriptor[64];
    NessVirtualInterface* resourceIds = reinterpret_cast<NessVirtualInterface*>(pointer(resource, 4));
    fn_27_1DC5E8(descriptor, 108, parameters, resourceIds->slot10(), resourceIds->slot18(), resourceIds->slot1C(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x216C, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = yoyoHeadName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8D0, 1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_101_data_BEE4);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_101_data_BEE4 + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) NessArticleEventStorage;
    new (modules + 0x804) soModuleAccesser(reinterpret_cast<StageObject*>(article),
    reinterpret_cast<soResourceModule*>(modules + 0x924),
    reinterpret_cast<soModelModule*>(modules + 0xA50),
    reinterpret_cast<soMotionModule*>(modules + 0xBB8),
    reinterpret_cast<soPostureModule*>(modules + 0xD64),
    reinterpret_cast<soGroundModule*>(modules + 0xE2C),
    reinterpret_cast<soSituationModule*>(modules + 0xE84),
    modules + 0xEE0,
    reinterpret_cast<soCollisionAttackModule*>(modules + 0x1048),
    reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
    reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
    reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
    reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
    lbl_27_bss_3BC,
    reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
    reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
    lbl_27_bss_3F4, lbl_27_bss_404,
    reinterpret_cast<soStopModule*>(modules + 0x10F4),
    lbl_27_bss_424, modules + 0x1120,
    reinterpret_cast<soSoundModule*>(modules + 0x1134),
    reinterpret_cast<soLinkModule*>(modules + 0x12D4),
    reinterpret_cast<soVisibilityModule*>(modules + 0x1328),
    reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
    reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
    reinterpret_cast<soWorkManageModule*>(modules + 0x1340),
    lbl_27_bss_4BC,
    reinterpret_cast<soAnimCmdModule*>(modules + 0x1374),
    reinterpret_cast<soStatusModule*>(modules + 0x1548),
    lbl_27_bss_170, lbl_27_bss_188,
    reinterpret_cast<soKineticModule*>(modules + 0x15F8),
    reinterpret_cast<soEventManageModule*>(modules + 0xB8),
    lbl_27_bss_55C,
    reinterpret_cast<soEffectModule*>(modules + 0x1764),
    lbl_27_bss_584,
    reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
    lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
    reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
    reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
    reinterpret_cast<soColorBlendModule*>(modules + 0x18A4),
    lbl_27_bss_654, lbl_27_bss_66C,
    reinterpret_cast<soSlowModule*>(modules + 0x19FC),
    modules + 0x1A14, modules + 0x8E4,
    reinterpret_cast<soParamCustomizeModule*>(modules + 0x8FC),
    modules + 0x1A54);
    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8E4) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8FC;
    fn_101_9210(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_101_data_93C8);
    scalar(customization, 8) = constants->one;
    scalar(customization, 12) = constants->one;
    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x90C;
    fn_101_9210(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_101_data_974C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x93C;
    fn_27_CBD88(model, 5, 0);
    if (lbl_101_bss_2F8 == 0) {
        fn_27_197C78(lbl_101_bss_2FC);
        __register_global_object(lbl_101_bss_2FC, reinterpret_cast<void*>(fn_27_82A94), lbl_101_bss_52C);
        lbl_101_bss_2F8 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_101_bss_2FC),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB1C;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_101_98D0(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_101_bss_310 == 0) {
        fn_27_197C28(lbl_101_bss_314);
        __register_global_object(lbl_101_bss_314, reinterpret_cast<void*>(fn_27_82794), lbl_101_bss_550);
        lbl_101_bss_310 = 1;
    }
    Byte* motionA = lbl_101_bss_314;
    if (lbl_101_bss_308 == 0) {
        fn_27_197C08(lbl_101_bss_30C);
        __register_global_object(lbl_101_bss_30C, reinterpret_cast<void*>(fn_27_82754), lbl_101_bss_544);
        lbl_101_bss_308 = 1;
    }
    Byte* motionInstances;
    Byte* motionB = lbl_101_bss_30C;
    if (lbl_101_bss_300 == 0) {
        fn_27_C94E0(lbl_101_bss_304);
        __register_global_object(lbl_101_bss_304, reinterpret_cast<void*>(fn_27_82A14), lbl_101_bss_538);
        lbl_101_bss_300 = 1;
    }
    motionInstances = motion + 0x6C;
    Byte* const& instances = motionInstances;
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, instances,
        motionA, motionB, lbl_27_bss_9BC, lbl_101_bss_304, eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<NessVirtualInterface*>(pointer(pointer(modules, 0x8DC), 4))->slot08();
    Byte* posture = modules + 0xD28;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<NessVirtualInterface*>(posture + 0x3C)->slot38();
    Byte* ground;
    Word groundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot28();
    ground = modules + 0xDDC;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, articleAccesser(modules), ground, groundData, lbl_27_bss_298);
    fn_27_3513C(modules + 0xE84, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xEC0;
    fn_101_156C4(transition, transitionData);
    fn_101_156C4(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF24;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    NessAbsoluteAttackRecord absolute;
    absolute.initialize(constants->one);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_101_1571C(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x10F4) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();
    if (lbl_101_bss_328 == 0) {
        fn_27_197C18(lbl_101_bss_32C);
        __register_global_object(lbl_101_bss_32C, reinterpret_cast<void*>(fn_27_82B14), lbl_101_bss_55C);
        lbl_101_bss_328 = 1;
    }
    fn_27_687F8(modules + 0x1120, articleAccesser(modules), lbl_101_bss_32C, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x1128;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x1190;
    fn_27_199DDC(link, 6, 0);
    fn_27_6A244(link + 0x144, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x1328, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1340, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1374;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x1418;
    fn_27_C74BC(status, statusResource, 3);
    Byte* statusWork = status + 0x10;
    fn_101_A4CC(statusWork + 0x2C, statusWork, 4, statusWork + 0x10, 6, statusWork + 0x28, 1);
    reinterpret_cast<NessWorkInterface*>(statusWork + 0x2C)->initialize();
    int statusIndex;
    Byte* statusArray = status + 0x60;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_101_98D0(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A4038(status + 0x104, 0);
    word(status, 0x11C) = reinterpret_cast<Word>(status + 0x120);
    fn_27_1A29F0(status + 0x120, 1, lbl_101_data_BC70, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x120)->slot3C();
    fn_27_73930(status + 0x130, articleAccesser(modules), status, status + 0x104,
        status + 0x3C, status + 0xEC, status + 0x11C, statusData, 3, 1);
    Byte* kinetic = modules + 0x15F8;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_101_data_94F4);
    Byte* kineticWork = modules + 0x16AC;
    fn_101_A4CC(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<NessWorkInterface*>(kineticWork + 0x38)->initialize();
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
    effect = modules + 0x170C;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_101_data_BC74, 0);
    if (lbl_101_bss_330 == 0) {
        fn_27_C948C(lbl_101_bss_334);
        __register_global_object(lbl_101_bss_334, reinterpret_cast<void*>(fn_27_82C54), lbl_101_bss_568);
        lbl_101_bss_330 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_101_bss_334, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x18A4, articleAccesser(modules), -1, 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x19FC, articleAccesser(modules));
    fn_27_63B94(modules + 0x1A14, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x1A54, articleAccesser(modules));
    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x16E4)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8DC), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x16E4);
    }
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x1A70;
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 3);
    fn_27_D22D0(commands + 0x14, 0);
    fn_101_B2BC(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_101_B2D8(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants->one, &commandFlag0);
    commandId0 = 1;
    { commandPair0[0] = commands + 0xDC; commandPair0[1] = commands + 0xC0; }
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8DC), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 6);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_101_B2BC(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_101_B2D8(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants->one, &commandFlag1);
    commandId1 = 2;
    { commandPair1[0] = command1 + 0xDC; commandPair1[1] = command1 + 0xC0; }
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8DC), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 6);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_101_B2BC(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_101_B2D8(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants->one, &commandFlag2);
    commandId2 = 2;
    { commandPair2[0] = command2 + 0xDC; commandPair2[1] = command2 + 0xC0; }
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8DC), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 6);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_101_B2BC(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_101_B2D8(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants->one, &commandFlag3);
    commandId3 = 2;
    { commandPair3[0] = command3 + 0xDC; commandPair3[1] = command3 + 0xC0; }
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8DC), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_101_B2D8(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants->one, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8DC), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x20EC);
    Word vector0[3], vector1[3], vector2[3], vector3[3], vector4[3];
    fn_101_1303C(vector4, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_101_1303C(vector3, constants->zero, constants->zero, constants->zero);
    fn_101_1303C(vector2, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_101_1303C(vector1, constants->zero, constants->zero, constants->zero);
    fn_101_1303C(vector0, constants->zero, constants->zero, constants->zero);
    following = article + 0x2124;
    fn_101_9210(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<NessVectorWords*>(following + 8) = *reinterpret_cast<NessVectorWords*>(vector0);
    *reinterpret_cast<NessVectorWords*>(following + 20) = *reinterpret_cast<NessVectorWords*>(vector1);
    *reinterpret_cast<NessVectorWords*>(following + 32) = *reinterpret_cast<NessVectorWords*>(vector2);
    *reinterpret_cast<NessVectorWords*>(following + 44) = *reinterpret_cast<NessVectorWords*>(vector3);
    *reinterpret_cast<NessVectorWords*>(following + 56) = *reinterpret_cast<NessVectorWords*>(vector4);
    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners0)->add(article + 0x20EC, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_101_data_BC78);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_101_data_BC78 + 0x124);
    Byte* const& parameterData = pointer(parameters, 0x34);
    word(article, 0x2168) = reinterpret_cast<Word>(parameterData);
    parameterAccesser = article + 0x216C;
    fn_101_9210(parameterAccesser, 0);
    word(parameterAccesser, 12) = 108;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_101_data_C150);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_101_data_C150 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    word(parameterAccesser, 32) = reinterpret_cast<Word>(parameterData + 4);
    word(parameterAccesser, 36) = reinterpret_cast<Word>(parameterData + 8);
    word(parameterAccesser, 40) = reinterpret_cast<Word>(parameterData + 12);
    word(parameterAccesser, 44) = reinterpret_cast<Word>(parameterData + 16);
    word(parameterAccesser, 48) = reinterpret_cast<Word>(parameterData + 20);
    word(parameterAccesser, 52) = reinterpret_cast<Word>(parameterData + 24);
    word(parameterAccesser, 56) = reinterpret_cast<Word>(parameterData + 28);
    word(parameterAccesser, 60) = reinterpret_cast<Word>(parameterData + 32);
    void* processes[3];
    processes[0] = lbl_101_bss_584;
    processes[1] = lbl_101_bss_594;
    processes[2] = lbl_101_bss_5A4;
    Byte* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(processes, 3);
    fn_27_1D8FC8(article, 0);
}
};

extern "C" Byte* fn_101_21738(Byte* article, int owner, void* resource, Byte* parameters) {
    new (article) NessYoyoHeadStorage(owner, resource, parameters);
    return article;
}