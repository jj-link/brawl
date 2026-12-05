#include <types.h>
#include <so/so_heap_module_impl.h>
#include <so/work/so_general_work_abstract.h>
#include <new>
#pragma force_active on
#pragma use_simple_stdpnew on

class ArticleWork : public soGeneralWorkAbstract {
public:
    virtual void clearWorkAll() = 0;
};

class StageObject;
class soModuleAccesser;
class soEventUnit;
template<class T> class soInstanceUnit;
template<class T, int N> class soArrayVector;
template<class T> class soArray;
template<class T> class soInterpolation;
class Vec3f;
class soModelNodeSetUp;
class soModelVirtualNode;
class soEventObserverRegistrationDesc;

template<class T, class A>
class soInstanceManagerSimpleEntity {
public:
    soInstanceManagerSimpleEntity();
private:
    unsigned long storage[46];
};

class soEventManageModuleImpl {
public:
    soEventManageModuleImpl(void*);
private:
    unsigned long storage[5];
};

template<class T, int N>
class soEventUnitWithWorkArea {
public:
    soEventUnitWithWorkArea(short, short);
private:
    unsigned long storage[23];
};

class soDamageEventObserver;
class soSituationEventObserver;
class soCollisionHitEventObserver;
class soCollisionAttackEventObserver;
class soModelEventObserver;
class soCaptureEventObserver;
class soCollisionShieldEventObserver;
class soCollisionReflectorEventObserver;
class soCollisionAbsorberEventObserver;
class soCollisionSearchEventObserver;
class soItemManageEventObserver;
class soMotionEventObserver;

template<>
class soEventUnitWithWorkArea<soModelEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);
private:
    unsigned long storage[23];
};

template<>
class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public:
    soEventUnitWithWorkArea(short, short);
private:
    unsigned long storage[14];
};

template<>
class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public:
    soEventUnitWithWorkArea(short, short);
private:
    unsigned long storage[15];
};

class soResourceModule;
class soModelModule;
class soMotionModule;
class soPostureModule;
class soGroundModule;
class soSituationModule;
class soCollisionAttackModule;
class soCollisionHitModule;
class soCollisionShieldModule;
class soCollisionSearchModule;
class soDamageModule;
class soStopModule;
class soSoundModule;
class soLinkModule;
class soVisibilityModule;
class soControllerModule;
class soCameraModule;
class soWorkManageModule;
class soAnimCmdModule;
class soStatusModule;
class soKineticModule;
class soEventManageModule;
class soEffectModule;
class soAreaModule;
class soShadowModule;
class soItemManageModule;
class soColorBlendModule;
class soSlowModule;
class soParamCustomizeModule;

class soModuleAccesser {
public:
    soModuleAccesser(
        StageObject*, soResourceModule*, soModelModule*, soMotionModule*,
        soPostureModule*, soGroundModule*, soSituationModule*, void*,
        soCollisionAttackModule*, soCollisionHitModule*,
        soCollisionShieldModule*, soCollisionShieldModule*,
        soCollisionShieldModule*, void*, soCollisionSearchModule*,
        soDamageModule*, void*, void*, soStopModule*, void*, void*,
        soSoundModule*, soLinkModule*, soVisibilityModule*,
        soControllerModule*, soCameraModule*, soWorkManageModule*, void*,
        soAnimCmdModule*, soStatusModule*, void*, void*, soKineticModule*,
        soEventManageModule*, void*, soEffectModule*, void*, soAreaModule*,
        void*, void*, void*, void*, soShadowModule*, soItemManageModule*,
        soColorBlendModule*, void*, void*, soSlowModule*, void*, void*,
        soParamCustomizeModule*, void*);
};

class soResourceIdAccesser;
class soResourceModuleImpl {
public:
    soResourceModuleImpl(unsigned long, soResourceIdAccesser*, unsigned char);
};
class soModelModuleImpl {
public:
    soModelModuleImpl(soModuleAccesser*, soArray<soModelNodeSetUp>*,
                      float, void*, soArray<soModelVirtualNode>*,
                      soEventObserverRegistrationDesc*);
};
class soPostureModuleImpl {
public:
    soPostureModuleImpl(soModuleAccesser*, soArray<soInterpolation<Vec3f> >*,
                        soEventObserverRegistrationDesc*);
};
class soCollision {
public:
    enum Category { CategoryDefault };
};
class soCollisionAttackPart {
public:
    soCollisionAttackPart(soCollision::Category, bool);
    ~soCollisionAttackPart();
};
class soCollisionGroup;
class soCollisionAttackAbsolute;

struct gfTask_base {
    char pad[0x3c];
};
class gfTask : public gfTask_base {
public:
    enum Category { CategoryDefault };
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void fn_103_10D80();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
};

class soCollisionAttackModuleImpl {
public:
    soCollisionAttackModuleImpl(
        soModuleAccesser*, int, gfTask::Category,
        soArray<soCollisionAttackPart>*, soArray<soCollisionGroup>*,
        soArray<soCollisionAttackAbsolute>*,
        soEventObserverRegistrationDesc*, bool);
};
class soStopModuleImpl {
public:
    soStopModuleImpl(soModuleAccesser*);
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
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void fn_103_D378();
    virtual void fn_103_D374();
    virtual void fn_103_D370();
    virtual void slot7();
    virtual void fn_103_D368();
    virtual void fn_103_D360();
    virtual void fn_103_D35C(void*);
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

struct NessThunderConstants {
    float one, shadow, negativeOne, zero;
};

extern "C" {
extern const NessThunderConstants lbl_103_rodata_38;
extern Byte lbl_103_data_6898[];
extern Byte lbl_103_data_6B18[];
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
extern Byte lbl_27_bss_628[];
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern Byte lbl_103_data_6E34[];
extern Byte lbl_103_data_700C[];
extern signed char lbl_103_bss_270;
extern Byte lbl_103_bss_274[];
extern Byte lbl_103_bss_210[];
extern Byte lbl_27_bss_A48[];
extern signed char lbl_103_bss_288;
extern Byte lbl_103_bss_28C[];
extern Byte lbl_103_bss_234[];
extern signed char lbl_103_bss_280;
extern Byte lbl_103_bss_284[];
extern Byte lbl_103_bss_228[];
extern signed char lbl_103_bss_278;
extern Byte lbl_103_bss_27C[];
extern Byte lbl_103_bss_21C[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern signed char lbl_103_bss_290;
extern Byte lbl_103_bss_294[];
extern Byte lbl_103_bss_240[];
extern Byte lbl_103_data_68A4[];
extern Byte lbl_103_data_6F60[];
extern Byte lbl_103_data_68A8[];
extern signed char lbl_103_bss_298;
extern Byte lbl_103_bss_29C[];
extern Byte lbl_103_bss_24C[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_103_data_68AC[];
extern Byte lbl_103_data_6D84[];
extern Byte lbl_27_bss_47C[];
extern Byte lbl_27_bss_344[];
extern Byte lbl_27_bss_55C[];
extern Byte lbl_27_bss_6E8[];

void fn_27_CBAA0(void*, int, int);
void fn_27_5B248(void*, void*, Word, int);
void fn_27_B62E4(void*, void*, float, int);
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_103_71CC(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_103_788C(void*, void*);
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
void fn_103_12E8C(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_103_12EE4(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_103_8450(void*, void*, int, void*, int, void*, int);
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
void fn_27_82C54(void*, short);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*,
                 Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_103_8D88(void*, void*, void*, void*);
void fn_103_8DA4(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_103_9594(void*, float, float, float);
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

static inline Byte* getMotionInstances(Byte* p) { return p + 0x6C; }

class PeachKassar {
    Byte storage[0x20D8];
public:
    PeachKassar(int, void*, Byte*);
};

inline PeachKassar::PeachKassar(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    
    Byte* modules;
    Byte* commands;
    Byte* following;
    const NessThunderConstants* const constants = &lbl_103_rodata_38;
    Byte* model;
    Byte* resourceIds;
    Byte descriptor[64];
    {
        resourceIds = pointer(resource, 4);
        fn_27_1DC5E8(descriptor, 92, parameters,
            reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot10(), reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot18(), reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot1C(),
            static_cast<unsigned char>(word(parameters, 0)), -1,
            article + 0x20B8, 0, 0, 0, 0, 0, 0, 0);
    }

    Byte* const& name = static_cast<Byte*>(lbl_103_data_6898);
    fn_27_1D7EF0(article, name, word(descriptor, 4),
        word(descriptor, 8), owner, resource, article + 0x8C4, 1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_103_data_6B18);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_103_data_6B18 + 0x124);

    modules = article + 0xCC;
    new (modules) NessArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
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
        reinterpret_cast<soLinkModule*>(modules + 0x11F0),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1244),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1278),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x12AC),
        reinterpret_cast<soStatusModule*>(modules + 0x1460),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1510),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x167C),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(modules + 0x17BC),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules + 0x1808),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1960),
        modules + 0x1978, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        lbl_27_bss_6E8);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_103_71CC(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_103_data_6E34);
    scalar(customization, 8) = constants->one;
    scalar(customization, 12) = constants->one;

    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_103_71CC(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_103_data_700C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Word modelData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_103_bss_270 == 0) {
        fn_27_197C78(lbl_103_bss_274);
        __register_global_object(lbl_103_bss_274,
            reinterpret_cast<void*>(fn_27_82A94), lbl_103_bss_210);
        lbl_103_bss_270 = 1;
    }
    new (model + 0x114) soModelModuleImpl(
        articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_103_bss_274),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_103_788C(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(motion)->fn_103_D35C(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 9);

    if (lbl_103_bss_288 == 0) {
        fn_27_197C28(lbl_103_bss_28C);
        __register_global_object(lbl_103_bss_28C,
            reinterpret_cast<void*>(fn_27_82794), lbl_103_bss_234);
        lbl_103_bss_288 = 1;
    }
    Byte* motionA = lbl_103_bss_28C;
    if (lbl_103_bss_280 == 0) {
        fn_27_197C08(lbl_103_bss_284);
        __register_global_object(lbl_103_bss_284,
            reinterpret_cast<void*>(fn_27_82754), lbl_103_bss_228);
        lbl_103_bss_280 = 1;
    }
    Byte* instances;
    Byte* motionB = lbl_103_bss_284;
    if (lbl_103_bss_278 == 0) {
        fn_27_C94E0(lbl_103_bss_27C);
        __register_global_object(lbl_103_bss_27C,
            reinterpret_cast<void*>(fn_27_82A14), lbl_103_bss_21C);
        lbl_103_bss_278 = 1;
    }
    instances = getMotionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88,
        instances, motionA, motionB, lbl_27_bss_9BC, lbl_103_bss_27C,
        eventId(modules), 0, lbl_27_bss_DBC);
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
    Word transitionData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xE10;
    fn_103_12E8C(transition, transitionData);
    fn_103_12E8C(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
                 transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory =
        static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xE74;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(soCollision::CategoryDefault, false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    NessAbsoluteAttackRecord absolute;
    absolute.initialize(constants->one);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_103_12EE4(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(
        articleAccesser(modules), taskId, static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    new (modules + 0x1044) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();
    if (lbl_103_bss_290 == 0) {
        fn_27_197C18(lbl_103_bss_294);
        __register_global_object(lbl_103_bss_294,
            reinterpret_cast<void*>(fn_27_82B14), lbl_103_bss_240);
        lbl_103_bss_290 = 1;
    }
    fn_27_687F8(modules + 0x1070, articleAccesser(modules),
                lbl_103_bss_294, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x1078;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound,
                soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x10E0;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5B248(modules + 0x1244, articleAccesser(modules), visibilityData, 2);
    eventId(modules);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1278, articleAccesser(modules), workData);

    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x12AC;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x1350;
    fn_27_C74BC(status, statusResource, 1);
    Byte* statusWork = status + 0x10;
    fn_103_8450(statusWork + 0x14, statusWork, 2, statusWork + 0x8,
                2, statusWork + 0x10, 1);
    reinterpret_cast<ArticleWork*>(statusWork + 0x14)->clearWorkAll();
    int statusIndex;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_103_788C(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(statusArray)->fn_103_D35C(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2CEC(status + 0xEC, 0);
    word(status, 0xFC) = reinterpret_cast<Word>(status + 0x100);
    fn_27_1A29F0(status + 0x100, 1, lbl_103_data_68A4, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x100)->slot3C();
    fn_27_73930(status + 0x110, articleAccesser(modules), status,
        status + 0xEC, status + 0x24, status + 0xD4, status + 0xFC,
        statusData, 1, 1);

    Byte* kinetic = modules + 0x1510;
    fn_27_1DBE08(kinetic, articleAccesser(modules),
                 kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_103_data_6F60);
    Byte* kineticWork = modules + 0x15C4;
    fn_103_8450(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C,
                6, kineticWork + 0x34, 1);
    reinterpret_cast<ArticleWork*>(kineticWork + 0x38)->clearWorkAll();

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
    effectD = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1624;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_103_data_68A8, 0);
    if (lbl_103_bss_298 == 0) {
        fn_27_C948C(lbl_103_bss_29C);
        __register_global_object(lbl_103_bss_29C,
            reinterpret_cast<void*>(fn_27_82C54), lbl_103_bss_24C);
        lbl_103_bss_298 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA,
        effect + 0x48, lbl_103_bss_29C, effectB, lbl_27_bss_A48,
        effectC, -1, effectD, effect + 0x3C);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    fn_27_B62E4(modules + 0x17BC, articleAccesser(modules), constants->shadow, 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x1808, articleAccesser(modules), -1, 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1960, articleAccesser(modules));
    fn_27_63B94(modules + 0x1978, articleAccesser(modules), 0);
    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x15FC)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x15FC);
    }

    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x19BC;

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 1);
    fn_27_D22D0(commands + 0x14, 0);
    fn_103_8D88(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_103_8DA4(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
                 constants->one, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 9);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_103_8D88(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_103_8DA4(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
                 constants->one, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 9);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_103_8D88(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_103_8DA4(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
                 constants->one, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 9);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_103_8D88(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_103_8DA4(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
                 constants->one, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_103_8DA4(command4, eventId(modules), command4 + 0x50, 4, 1,
                 constants->one, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x2038);
    NessFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_103_9594(&vector4, constants->negativeOne,
                constants->negativeOne, constants->negativeOne);
    fn_103_9594(&vector3, constants->zero,
                constants->zero, constants->zero);
    fn_103_9594(&vector2, constants->negativeOne,
                constants->negativeOne, constants->negativeOne);
    fn_103_9594(&vector1, constants->zero,
                constants->zero, constants->zero);
    fn_103_9594(&vector0, constants->zero,
                constants->zero, constants->zero);
    following = article + 0x2070;
    fn_103_71CC(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<NessFollowingVector*>(following + 8) = vector0;
    *reinterpret_cast<NessFollowingVector*>(following + 20) = vector1;
    *reinterpret_cast<NessFollowingVector*>(following + 32) = vector2;
    *reinterpret_cast<NessFollowingVector*>(following + 44) = vector3;
    *reinterpret_cast<NessFollowingVector*>(following + 56) = vector4;
    fn_27_1D90FC(article);

    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners0)->add(
        article + 0x2038, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(
        following, 1, &listenerId1, -1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_103_data_68AC);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_103_data_68AC + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_103_data_68AC + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_103_data_68AC + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_103_data_68AC + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_103_data_68AC + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_103_data_68AC + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_103_data_68AC + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_103_data_68AC + 0x124);

    Byte* const& parameterData = pointer(parameters, 0x34);
    word(article, 0x20B4) = reinterpret_cast<Word>(parameterData);
    parameterAccesser = article + 0x20B8;
    fn_103_71CC(parameterAccesser, 0);
    word(parameterAccesser, 12) = 92;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_103_data_6D84);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_103_data_6D84 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    fn_27_1D8FC8(article, word(parameterAccesser, 24));
}

extern "C" void* fn_103_10FA0(Byte* article, int owner, void* resource, Byte* parameters) {
    new (article) PeachKassar(owner, resource, parameters);
    return article;
}
