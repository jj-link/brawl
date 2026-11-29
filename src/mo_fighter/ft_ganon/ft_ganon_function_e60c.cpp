#include <new>
#pragma use_simple_stdpnew on
#include <types.h>
#include <so/resource/so_resource_module_impl.h>
#include <so/stop/so_stop_module_impl.h>
#include <so/work/so_general_work_abstract.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on

template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public: soInstanceManagerSimpleEntity();
private: unsigned long storage[46];
};
template<> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
template<> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[14];
};
template<> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[15];
};

typedef unsigned char Byte;
typedef unsigned long Word;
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
class GanonWorkInterface : public soGeneralWorkAbstract {
public:
    virtual void clearWorkAll();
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
class GanonParamSetter {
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
    virtual void set(void*, int) = 0;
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
template<class F> static inline F method(void* p, int offset) { return *reinterpret_cast<F*>(*reinterpret_cast<Byte**>(p) + offset); }
static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}
typedef Word (*Getter)(void*);
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<NessVirtualInterface*>(events)->slot24();
}
extern "C" {
extern const float lbl_109_rodata_30[];
extern Byte lbl_109_data_67E8[];
extern Byte lbl_109_data_6A80[];
extern Byte lbl_109_data_6D9C[];
extern Byte lbl_109_data_71D0[];
extern Byte lbl_109_data_7040[];
extern Byte lbl_109_data_6FD0[];
extern Byte lbl_109_data_70A4[];
extern Byte lbl_109_data_67F4[];
extern Byte lbl_109_data_6EC8[];
extern Byte lbl_109_data_67F8[];
extern Byte lbl_109_data_67FC[];
extern Byte lbl_109_data_7280[];
extern Byte lbl_109_data_6CEC[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_bss_344[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[];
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
extern Byte lbl_27_bss_628[];
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern Byte lbl_27_bss_6E8[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern signed char lbl_109_bss_284;
extern Byte lbl_109_bss_288[];
extern Byte lbl_109_bss_21C[];
extern signed char lbl_109_bss_294;
extern Byte lbl_109_bss_298[];
extern Byte lbl_109_bss_234[];
extern signed char lbl_109_bss_28C;
extern Byte lbl_109_bss_290[];
extern Byte lbl_109_bss_228[];
extern signed char lbl_109_bss_29C;
extern Byte lbl_109_bss_2A0[];
extern Byte lbl_109_bss_240[];
extern signed char lbl_109_bss_270;
struct GanonEmptyDamageArray {
    void* table;
    GanonEmptyDamageArray() { table = 0; table = lbl_109_data_70A4; }
};
extern GanonEmptyDamageArray lbl_109_bss_274;
extern Byte lbl_109_bss_204[];
extern signed char lbl_109_bss_2AC;
extern Byte lbl_109_bss_2B0[];
extern Byte lbl_109_bss_24C[];
extern signed char lbl_109_bss_2B4;
extern Byte lbl_109_bss_2B8[];
extern Byte lbl_109_bss_258[];
extern Byte lbl_109_bss_2CC[];
extern Byte lbl_109_bss_2DC[];

void fn_27_1DC5E8(void*, int, void*, Word, int, Word, unsigned char, int, void*, void*, int, int, int, int, int, int);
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
void fn_109_6E50(void*, void*);
void fn_109_6790(void*, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_C9630(void*, int, int);
void fn_27_C7470(void*, Word, int);
void fn_27_197C28(void*);
void fn_27_82794(void*, short);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_109_11134(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19CDD0(void*, int, void*, int);
void fn_27_CB770(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_109_1118C(void*, short);
void fn_27_19B5C4(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_CC8F4(void*, int, int);
void fn_27_D2FF0(void*, int, int);
void fn_109_1124C(void*, short);
void fn_109_111CC(void*, short);
void fn_27_5C7AC(void*, void*, void*, void*, void*, void*);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5B248(void*, void*, Word, int);
void fn_27_CB410(void*, int, int);
void fn_27_B215C(void*, void*, void*, Word, Word, void*);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_109_7978(void*, void*, int, void*, int, void*, int);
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
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_B62E4(void*, void*, float, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_109_82A8(void*, void*, void*, void*);
void fn_109_82C4(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_109_8B54(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_D3B18(void*, short);
void fn_27_D3B38(void*, short, signed char);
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
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    NessUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<NessVirtualInterface*>(reinterpret_cast<Byte*>(this) + 0xB8)->slot54(); }
    inline NessArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
struct NessVectorWords {
    Word coordinates[3];
};

static inline void initializeGanonBase(Byte* article, int owner, Byte* resource, Byte* parameters, Byte* descriptor) {
    NessVirtualInterface* resourceIds = reinterpret_cast<NessVirtualInterface*>(pointer(resource, 4));
    Word resourceC = resourceIds->slot1C();
    Word resourceA = resourceIds->slot10();
    fn_27_1DC5E8(descriptor, 128, parameters, resourceA, 31, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x2E54, parameters + 0x38, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(article, lbl_109_data_67E8, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
}

static inline Byte* damageBaseTable() { return lbl_109_data_7040; }
static inline Byte* damageArrayTable() { return lbl_109_data_70A4; }

static inline Byte* motionSetupArray(Byte* motion) { return motion + 0x88; }
static inline Byte* motionInstanceArray(Byte* motion) { return motion + 0x6C; }

static inline void initializeGanonModules(Byte* modules, Byte* article, const float* constants,
    Byte* descriptor, Byte* attackPart, Byte* hitPart, NessAbsoluteAttackRecord& absolute,
    Byte* statusEntry, Byte* motionEntry, void** commandPair0, void** commandPair1,
    void** commandPair2, void** commandPair3, void** commandPair4,
    short& commandId0, short& commandId1, short& commandId2, short& commandId3, short& commandId4,
    Byte& commandFlag0, Byte& commandFlag1, Byte& commandFlag2, Byte& commandFlag3, Byte& commandFlag4, Byte*& commands,
    Byte*& command1, Byte*& command2, Byte*& command3, Byte*& command4) {
    reinterpret_cast<NessArticleEventStorage*>(modules)->__ct();
    new (modules + 0x7F8) soModuleAccesser(reinterpret_cast<StageObject*>(article),
    reinterpret_cast<soResourceModule*>(modules + 0x918),
    reinterpret_cast<soModelModule*>(modules + 0xA44),
    reinterpret_cast<soMotionModule*>(modules + 0xBE8),
    reinterpret_cast<soPostureModule*>(modules + 0xD94),
    reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
    reinterpret_cast<soSituationModule*>(modules + 0xE10),
    modules + 0xE6C,
    reinterpret_cast<soCollisionAttackModule*>(modules + 0x11FC),
    reinterpret_cast<soCollisionHitModule*>(modules + 0x1B90),
    reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
    reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
    reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
    lbl_27_bss_3BC,
    reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
    reinterpret_cast<soDamageModule*>(modules + 0x1CAC),
    lbl_27_bss_3F4, lbl_27_bss_404,
    reinterpret_cast<soStopModule*>(modules + 0x1D5C),
    lbl_27_bss_424, modules + 0x1D88,
    reinterpret_cast<soSoundModule*>(modules + 0x1D9C),
    reinterpret_cast<soLinkModule*>(modules + 0x1F08),
    reinterpret_cast<soVisibilityModule*>(modules + 0x1F5C),
    reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
    reinterpret_cast<soCameraModule*>(modules + 0x1FE0),
    reinterpret_cast<soWorkManageModule*>(modules + 0x2004),
    lbl_27_bss_4BC,
    reinterpret_cast<soAnimCmdModule*>(modules + 0x2038),
    reinterpret_cast<soStatusModule*>(modules + 0x21F0),
    lbl_27_bss_170, lbl_27_bss_188,
    reinterpret_cast<soKineticModule*>(modules + 0x22A0),
    reinterpret_cast<soEventManageModule*>(modules + 0xB8),
    lbl_27_bss_55C,
    reinterpret_cast<soEffectModule*>(modules + 0x240C),
    lbl_27_bss_584,
    reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
    lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
    reinterpret_cast<soShadowModule*>(modules + 0x254C),
    reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
    reinterpret_cast<soColorBlendModule*>(modules + 0x2598),
    lbl_27_bss_654, lbl_27_bss_66C,
    reinterpret_cast<soSlowModule*>(modules + 0x26F0),
    modules + 0x2708, modules + 0x8D8,
    reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
    lbl_27_bss_6E8);
    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());
    reinterpret_cast<soHeapModuleImpl*>(modules + 0x8D8)->__ct(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_109_6790(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_109_data_6D9C);
    scalar(customization, 8) = constants[3];
    scalar(customization, 12) = constants[3];
    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_109_6790(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_109_data_71D0);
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
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_109_bss_284 == 0) {
        fn_27_197C78(lbl_109_bss_288);
        __register_global_object(lbl_109_bss_288, reinterpret_cast<void*>(fn_27_82A94), lbl_109_bss_21C);
        lbl_109_bss_284 = 1;
    }
    reinterpret_cast<soModelModuleImpl*>(model + 0x114)->__ct(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_109_bss_288),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_109_6E50(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C9630(motion + 0x88, 1, 0);
    fn_27_C7470(motion + 0xC4, motionResource, 2);
    if (lbl_109_bss_294 == 0) {
        fn_27_197C28(lbl_109_bss_298);
        __register_global_object(lbl_109_bss_298, reinterpret_cast<void*>(fn_27_82794), lbl_109_bss_234);
        lbl_109_bss_294 = 1;
    }
    Byte* motionB;
    Byte* motionC;
    Byte* motionA = lbl_109_bss_298;
    if (lbl_109_bss_28C == 0) {
        fn_27_C94E0(lbl_109_bss_290);
        __register_global_object(lbl_109_bss_290, reinterpret_cast<void*>(fn_27_82A14), lbl_109_bss_228);
        lbl_109_bss_28C = 1;
    }
    motionB = motionSetupArray(motion);
    motionC = motionInstanceArray(motion);
    fn_27_13844(motion + 0xD8, articleAccesser(modules), motion + 0xC4, motionC,
        motionA, motionB, lbl_27_bss_9BC, lbl_109_bss_290, eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<NessVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    Byte* posture = modules + 0xD58;
    fn_27_19FF5C(posture, 1, 0);
    reinterpret_cast<soPostureModuleImpl*>(posture + 0x3C)->__ct(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<NessVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xE10, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xE4C;
    fn_109_11134(transition, transitionData);
    fn_109_11134(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xEB0;
    new (attackPart) soCollisionAttackPart( static_cast<soCollision::Category>(0), false);
    fn_27_19CDD0(attack, 4, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB770(attack + 0x24C, 2, 0);
    absolute.initialize(constants[3]);
    fn_27_C94AC(attack + 0x348, 0, &absolute);
    fn_109_1118C(&absolute, -1);
    reinterpret_cast<soCollisionAttackModuleImpl*>(attack + 0x34C)->__ct(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x24C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x348),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    int taskId2;
    Byte* hit;
    unsigned char taskCategory2 = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId2 = word(article, 0x28);
    hit = modules + 0x129C;
    new (hitPart) soCollisionHitPart( static_cast<soCollision::Category>(0), 0x3FF);
    fn_27_19B5C4(hit, 0x14, hitPart, 0);
    reinterpret_cast<soCollisionHitPart*>(hitPart)->~soCollisionHitPart();
    fn_27_CB6E0(hit + 0x82C, 1, 0);
    fn_27_CC8F4(hit + 0x8B0, 1, 0);
    reinterpret_cast<soCollisionHitModuleImpl*>(hit + 0x8F4)->__ct(articleAccesser(modules), taskId2,
        static_cast<gfTask::Category>(taskCategory2), reinterpret_cast<soArray<soCollisionHitPart>*>(hit),
        reinterpret_cast<soArray<soCollisionGroup>*>(hit + 0x82C),
        reinterpret_cast<soArray<soCollisionHitGroup>*>(hit + 0x8B0),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    Byte* coll = modules + 0x1C00;
    fn_27_D2FF0(coll, 1, 0);
    if (lbl_109_bss_29C == 0) {
        fn_109_6790(lbl_109_bss_2A0, 0);
        Byte* const& table = damageBaseTable();
        word(lbl_109_bss_2A0, 8) = reinterpret_cast<Word>(table);
        word(lbl_109_bss_2A0, 0) = reinterpret_cast<Word>(table + 8);
        word(lbl_109_bss_2A0, 8) = reinterpret_cast<Word>(lbl_109_data_6FD0);
        word(lbl_109_bss_2A0, 0) = reinterpret_cast<Word>(lbl_109_data_6FD0 + 8);
        __register_global_object(lbl_109_bss_2A0, reinterpret_cast<void*>(fn_109_1124C), lbl_109_bss_240);
        lbl_109_bss_29C = 1;
    }
    Byte* collA = lbl_109_bss_2A0;
    if (lbl_109_bss_270 == 0) {
        GanonEmptyDamageArray* object = new (&lbl_109_bss_274) GanonEmptyDamageArray;
        __register_global_object(object, reinterpret_cast<void*>(fn_109_111CC), lbl_109_bss_204);
        lbl_109_bss_270 = 1;
    }
    fn_27_5C7AC(coll + 0xAC, articleAccesser(modules), coll, collA, &lbl_109_bss_274, lbl_27_bss_A48);
    new (modules + 0x1D5C) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();
    if (lbl_109_bss_2AC == 0) {
        fn_27_197C18(lbl_109_bss_2B0);
        __register_global_object(lbl_109_bss_2B0, reinterpret_cast<void*>(fn_27_82B14), lbl_109_bss_24C);
        lbl_109_bss_2AC = 1;
    }
    fn_27_687F8(modules + 0x1D88, articleAccesser(modules), lbl_109_bss_2B0, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x1D90;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x1DF8;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5B248(modules + 0x1F5C, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    Byte* camera;
    Word cameraA;
    Word cameraB = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    cameraA = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();
    camera = modules + 0x1F90;
    fn_27_CB410(camera, 1, 0);
    fn_27_B215C(camera + 0x50, articleAccesser(modules), camera, cameraA, cameraB, lbl_27_bss_A48);
    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x2004, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x2038;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x20DC;
    fn_27_C74BC(status, statusResource, 2);
    Byte* statusWork = status + 0x10;
    fn_109_7978(statusWork + 0x14, statusWork, 2, statusWork + 8, 2, statusWork + 0x10, 1);
    reinterpret_cast<GanonWorkInterface*>(statusWork + 0x14)->clearWorkAll();
    int statusIndex;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_109_6E50(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2FF8(status + 0xEC, 0);
    word(status, 0x100) = reinterpret_cast<Word>(status + 0x104);
    fn_27_1A29F0(status + 0x104, 1, lbl_109_data_67F4, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x104)->slot3C();
    fn_27_73930(status + 0x114, articleAccesser(modules), status, status + 0xEC,
        status + 0x24, status + 0xD4, status + 0x100, statusData, 2, 1);
    Byte* kinetic = modules + 0x22A0;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_109_data_6EC8);
    Byte* kineticWork = modules + 0x2354;
    fn_109_7978(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<GanonWorkInterface*>(kineticWork + 0x38)->clearWorkAll();
    Word effectD = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot38();
    Word effectC = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot34();
    Byte* effect;
    Word effectA;
    Word effectB = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x23B4;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_109_data_67F8, 0);
    if (lbl_109_bss_2B4 == 0) {
        fn_27_C948C(lbl_109_bss_2B8);
        __register_global_object(lbl_109_bss_2B8, reinterpret_cast<void*>(fn_27_82C54), lbl_109_bss_258);
        lbl_109_bss_2B4 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_109_bss_2B8, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    fn_27_B62E4(modules + 0x254C, articleAccesser(modules), constants[4], 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x2598, articleAccesser(modules), 5, 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x26F0, articleAccesser(modules));
    fn_27_63B94(modules + 0x2708, articleAccesser(modules), 0);
    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x238C)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x238C);
    }
    commands = modules + 0x274C;
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 2);
    fn_27_D22D0(commands + 0x14, 0);
    fn_109_82A8(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_109_82C4(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants[3], &commandFlag0);
    commandId0 = 1;
    { commandPair0[0] = commands + 0xDC; commandPair0[1] = commands + 0xC0; }
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 2);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_109_82A8(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_109_82C4(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants[3], &commandFlag1);
    commandId1 = 2;
    { commandPair1[0] = command1 + 0xDC; commandPair1[1] = command1 + 0xC0; }
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 2);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_109_82A8(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_109_82C4(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants[3], &commandFlag2);
    commandId2 = 2;
    { commandPair2[0] = command2 + 0xDC; commandPair2[1] = command2 + 0xC0; }
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 2);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_109_82A8(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_109_82C4(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants[3], &commandFlag3);
    commandId3 = 2;
    { commandPair3[0] = command3 + 0xDC; commandPair3[1] = command3 + 0xC0; }
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_109_82C4(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants[3], &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 0);
}

static inline Byte* ganonBeastName() { return lbl_109_data_67E8; }

extern "C" Byte* fn_109_E60C(Byte* article, int owner, Byte* resource, Byte* parameters) {
    const float* constants = lbl_109_rodata_30;
    Byte* following;
    Byte* commands;
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte attackPart[144];
    Byte hitPart[104];
    NessAbsoluteAttackRecord absolute;
    Byte descriptor[64];
    Byte statusEntry[20];
    Byte motionEntry[20];
    Word vector4[3], vector3[3], vector2[3], vector1[3], vector0[3];
    void* processes[2];
    void* commandPair4[2];
    void* commandPair3[2];
    void* commandPair2[2];
    void* commandPair1[2];
    void* commandPair0[2];
    short commandId4, commandId3, commandId2, commandId1, commandId0;
    short listenerId1, listenerId0;
    Byte commandFlag4, commandFlag3, commandFlag2, commandFlag1, commandFlag0;
    {
        NessVirtualInterface* resourceIds = reinterpret_cast<NessVirtualInterface*>(pointer(resource, 4));
        fn_27_1DC5E8(descriptor, 128, parameters, resourceIds->slot10(), 31, resourceIds->slot1C(),
            static_cast<unsigned char>(word(parameters, 0)), -1,
            article + 0x2E54, parameters + 0x38, 0, 0, 0, 0, 0, 0);
        Byte* const& name = ganonBeastName();
        fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
            owner, resource, article + 0x8C4, 1);
    }
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_109_data_6A80);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_109_data_6A80 + 0x124);

    Byte* modules = article + 0xCC;
    initializeGanonModules(modules, article, constants, descriptor, attackPart, hitPart, absolute,
        statusEntry, motionEntry, commandPair0, commandPair1, commandPair2, commandPair3, commandPair4,
        commandId0, commandId1, commandId2, commandId3, commandId4,
        commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4, commands, command1, command2, command3, command4);
    fn_27_1DBA64(article + 0x2DC8);
    fn_109_8B54(vector4, constants[5], constants[5], constants[5]);
    fn_109_8B54(vector3, constants[6], constants[6], constants[6]);
    fn_109_8B54(vector2, constants[5], constants[5], constants[5]);
    fn_109_8B54(vector1, constants[6], constants[6], constants[6]);
    fn_109_8B54(vector0, constants[6], constants[6], constants[6]);
    following = article + 0x2E00;
    fn_109_6790(following, 0);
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
    reinterpret_cast<NessListenerRegistry*>(listeners0)->add(article + 0x2DC8, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);
    Word articleEvent = reinterpret_cast<NessVirtualInterface*>(pointer(pointer(pointer(article, 0x60), 0xD8), 0x80) + 8)->slot24();
    Byte* extra = article + 0x2E44;
    fn_27_D3B18(extra, 6);
    word(extra, 0) = reinterpret_cast<Word>(lbl_109_data_7280);
    fn_27_D3B38(extra, articleEvent, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_109_data_67FC);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_109_data_67FC + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_109_data_67FC + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x124);
    word(article, 0x2E44) = reinterpret_cast<Word>(lbl_109_data_67FC + 0x26C);
    Byte* const& parameterData = pointer(parameters, 0x34);
    word(article, 0x2E50) = reinterpret_cast<Word>(parameterData);
    Byte* parameterAccesser = article + 0x2E54;
    fn_109_6790(parameterAccesser, 0);
    word(parameterAccesser, 12) = 128;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_109_data_6CEC);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_109_data_6CEC + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    word(parameterAccesser, 32) = reinterpret_cast<Word>(parameterData + 4);
    word(parameterAccesser, 36) = reinterpret_cast<Word>(parameterData + 8);
    Byte* owner60 = pointer(article, 0x60);
    processes[0] = lbl_109_bss_2CC;
    processes[1] = lbl_109_bss_2DC;
    Byte* statusModule = pointer(pointer(owner60, 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(processes, 2);
    Byte* paramModule = pointer(pointer(owner60, 0xD8), 0x20);
    reinterpret_cast<GanonParamSetter*>(paramModule)->set(parameters + 0x40, 0);
    fn_27_1D8FC8(article, 0);
    return article;
}
