#include <types.h>
#include <new>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on

typedef u8 Byte;
typedef u32 Word;

typedef soArrayVector<soInstanceUnit<soEventUnit*>, 19> ArticleEventArray;
template<> class soInstanceManagerSimpleEntity<soEventUnit*, ArticleEventArray> {
public:
    soInstanceManagerSimpleEntity();
private:
    Word storage[46];
};

template<> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[23];
};
template<> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[14];
};
template<> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public: soEventUnitWithWorkArea(s16, s16);
private: Word storage[15];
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

struct WorkStorageBase {
    Word reserved[2];
};

class WorkStorageInterface : public WorkStorageBase {
public:
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual void reserved7() = 0;
    virtual void reserved8() = 0;
    virtual void reserved9() = 0;
    virtual void reserved10() = 0;
    virtual void reserved11() = 0;
    virtual void reserved12() = 0;
    virtual void reserved13() = 0;
    virtual void reserved14() = 0;
    virtual void reserved15() = 0;
    virtual void reserved16() = 0;
    virtual void reserved17() = 0;
    virtual void reserved18() = 0;
    virtual void reserved19() = 0;
    virtual void reserved20() = 0;
    virtual void reserved21() = 0;
    virtual void reserved22() = 0;
    virtual void reserved23() = 0;
    virtual void reserved24() = 0;
    virtual void initialize() = 0;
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

    inline void initialize(float initialPosition) {
        position[0] = initialPosition;
        position[1] = initialPosition;
        position[2] = initialPosition;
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
    float unitScale, lowerBound, upperBound;
};

extern "C" {
extern const NessThunderConstants lbl_101_rodata_D0;
extern Byte lbl_101_data_9A18[];
extern Byte lbl_101_data_9C9C[];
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
extern Byte lbl_101_bss_358[];
extern Byte lbl_27_bss_A48[];
extern signed char lbl_101_bss_310;
extern Byte lbl_101_bss_314[];
extern Byte lbl_101_bss_37C[];
extern signed char lbl_101_bss_308;
extern Byte lbl_101_bss_30C[];
extern Byte lbl_101_bss_370[];
extern signed char lbl_101_bss_300;
extern Byte lbl_101_bss_304[];
extern Byte lbl_101_bss_364[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_298[];
extern signed char lbl_101_bss_328;
extern Byte lbl_101_bss_32C[];
extern Byte lbl_101_bss_388[];
extern signed char lbl_101_bss_3C0;
extern Byte lbl_101_bss_3C4[];
extern Byte lbl_101_bss_3A0[];
extern signed char lbl_101_bss_3B8;
extern Byte lbl_101_bss_3BC[];
extern Byte lbl_101_bss_394[];
extern Byte __vt__25soControllerModuleLinkRef[];
extern Byte lbl_101_data_9A28[];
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
extern Byte lbl_101_data_9A2C[];
extern signed char lbl_101_bss_330;
extern Byte lbl_101_bss_334[];
extern Byte lbl_101_bss_3AC[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_101_data_9A30[];
extern Byte lbl_101_data_A5F4[];
extern Byte lbl_101_bss_3D4[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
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
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*,
                 short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, Word, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_101_156C4(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_58264(void*, short, void*, void*);
void fn_27_1A5690(void*, int);
void fn_27_19F5CC(void*, int, int);
void fn_101_18E28(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_27_C94AC(void*, int, void*);
void fn_101_1571C(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_197C48(void*);
void fn_27_82854(void*, short);
void fn_27_197C8C(void*);
void fn_27_82814(void*, short);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_101_A4CC(void*, void*, int, void*, int, void*, int);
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
    soInstanceManagerSimpleEntity<soEventUnit*,
        soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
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

struct NessFollowingVector {
    Word components[3];
};

class NessThunderArticle {
public:
    NessThunderArticle(int owner, void* resource, Byte* parameters);
};

static inline Byte* getMotionStorageA() {
    if (lbl_101_bss_310 == 0) {
        fn_27_197C28(lbl_101_bss_314);
        __register_global_object(lbl_101_bss_314,
            reinterpret_cast<void*>(fn_27_82794), lbl_101_bss_37C);
        lbl_101_bss_310 = 1;
    }
    return lbl_101_bss_314;
}

struct NessMotionStorage {
    Byte entries[0x20];
    Byte entry[0x4C];
    Byte instances[0x1C];
    Byte resource[0x14];
    Byte module[1];
};

static inline Byte* getMotionInstances(NessMotionStorage* motion) {
    return motion->instances;
}

static inline Byte* thunderArticleName() {
    return lbl_101_data_9A18;
}

static inline void finishArticleBase(Byte* article, int owner, void* resource, Byte* descriptor);

static inline void initializeArticleBase(Byte* article, int owner, void* resource,
                                         Byte* parameters, Byte* descriptor) {
    Byte* resourceIds = pointer(resource, 4);
    Word resourceB, resourceA, resourceC;
    resourceC = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot1C();
    resourceB = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot18();
    resourceA = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot10();
    fn_27_1DC5E8(descriptor, 0x68, parameters, resourceA, resourceB, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0xDDD4, 0, 0, 0, 0, 0, 0, 0);
    finishArticleBase(article, owner, resource, descriptor);
}

static inline void finishArticleBase(Byte* article, int owner, void* resource, Byte* descriptor) {
    Byte* const& articleName = thunderArticleName();
    fn_27_1D7EF0(article, articleName, word(descriptor, 4),
        word(descriptor, 8), owner, resource, article + 0x8C4, 1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_101_data_9C9C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_101_data_9C9C + 0x124);
}

inline NessThunderArticle::NessThunderArticle(
    int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* parameterAccesser;
    Byte* commands;
    Byte* following;
    const NessThunderConstants* const constants = &lbl_101_rodata_D0;
    Byte descriptor[64];
    initializeArticleBase(article, owner, resource, parameters, descriptor);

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
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x103C),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x10E8),
        lbl_27_bss_424, modules + 0x1114,
        reinterpret_cast<soSoundModule*>(modules + 0x1128),
        reinterpret_cast<soLinkModule*>(modules + 0x1294),
        reinterpret_cast<soVisibilityModule*>(modules + 0x12E8),
        reinterpret_cast<soControllerModule*>(modules + 0x1300),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1320),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1354),
        reinterpret_cast<soStatusModule*>(modules + 0x1510),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x15C0),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        modules + 0xD48C,
        reinterpret_cast<soEffectModule*>(modules + 0xD520),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0xD664),
        modules + 0xD67C, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0xD6BC);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_101_9210(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_101_data_93C8);
    float unitScale = constants->unitScale;
    scalar(customization, 8) = unitScale;
    scalar(customization, 12) = unitScale;

    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_101_9210(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_101_data_974C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    float modelScale;
    Word modelData;
    modelData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot68();
    modelScale = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_101_bss_2F8 == 0) {
        fn_27_197C78(lbl_101_bss_2FC);
        __register_global_object(lbl_101_bss_2FC,
            reinterpret_cast<void*>(fn_27_82A94), lbl_101_bss_358);
        lbl_101_bss_2F8 = 1;
    }
    new (model + 0x114) soModelModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_101_bss_2FC),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot18();
    NessMotionStorage* motion = reinterpret_cast<NessMotionStorage*>(modules + 0xB10);
    fn_27_CD8C8(motion->entries, 0);
    fn_27_D2A38(motion->entry, 0);
    fn_101_98D0(motion->instances, motion->entries);
    for (int k = 0; k < 1; ++k) {
        fn_27_AB15C(motionEntry, k == 0 ? motion->entry : 0);
        reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion->resource, motionResource, 1);
    Byte* motionA = getMotionStorageA();
    if (lbl_101_bss_308 == 0) {
        fn_27_197C08(lbl_101_bss_30C);
        __register_global_object(lbl_101_bss_30C,
            reinterpret_cast<void*>(fn_27_82754), lbl_101_bss_370);
        lbl_101_bss_308 = 1;
    }
    Byte* motionInstances;
    Byte* motionB = lbl_101_bss_30C;
    if (lbl_101_bss_300 == 0) {
        fn_27_C94E0(lbl_101_bss_304);
        __register_global_object(lbl_101_bss_304,
            reinterpret_cast<void*>(fn_27_82A14), lbl_101_bss_364);
        lbl_101_bss_300 = 1;
    }
    motionInstances = getMotionInstances(motion);
    fn_27_13844(motion->module, articleAccesser(modules), motion->resource,
        motionInstances, motionA, motionB, lbl_27_bss_9BC, lbl_101_bss_304,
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

    Byte* ground;
    Word groundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot28();
    ground = modules + 0xDD0;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, articleAccesser(modules), ground,
        groundData, lbl_27_bss_298);
    fn_27_3513C(modules + 0xE78, eventId(modules),
        articleAccesser(modules), lbl_27_bss_A48);

    Byte* transition;
    Word transitionData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xEB4;
    fn_101_156C4(transition, transitionData);
    fn_101_156C4(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF18;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(
        static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    NessAbsoluteAttackRecord absolute;
    absolute.initialize(constants->unitScale);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_101_1571C(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(
        articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x10E8) soStopModuleImpl(articleAccesser(modules));

    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();
    if (lbl_101_bss_328 == 0) {
        fn_27_197C18(lbl_101_bss_32C);
        __register_global_object(lbl_101_bss_32C,
            reinterpret_cast<void*>(fn_27_82B14), lbl_101_bss_388);
        lbl_101_bss_328 = 1;
    }
    fn_27_687F8(modules + 0x1114, articleAccesser(modules),
        lbl_101_bss_32C, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x111C;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound,
        soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0x1184;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x12E8, articleAccesser(modules), visibilityData, 1);

    Byte* controller;
    Word controllerEvent = eventId(modules);
    if (lbl_101_bss_3C0 == 0) {
        fn_27_197C48(lbl_101_bss_3C4);
        __register_global_object(lbl_101_bss_3C4,
            reinterpret_cast<void*>(fn_27_82854), lbl_101_bss_3A0);
        lbl_101_bss_3C0 = 1;
    }
    Byte* controllerData = lbl_101_bss_3C4;
    if (lbl_101_bss_3B8 == 0) {
        fn_27_197C8C(lbl_101_bss_3BC);
        __register_global_object(lbl_101_bss_3BC,
            reinterpret_cast<void*>(fn_27_82814), lbl_101_bss_394);
        lbl_101_bss_3B8 = 1;
    }
    controller = modules + 0x1300;
    fn_27_58264(controller, static_cast<short>(controllerEvent),
        controllerData, lbl_101_bss_3BC);
    Byte* controllerVtable = __vt__25soControllerModuleLinkRef;
    word(controller, 0) = reinterpret_cast<Word>(controllerVtable);
    word(controller, 4) = reinterpret_cast<Word>(controllerVtable + 0x110);
    word(controller, 0x14) = reinterpret_cast<Word>(articleAccesser(modules));
    word(controller, 0x18) = 0;

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1320, articleAccesser(modules), workData);

    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1354;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    Byte* status;
    Word statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x13F8;
    fn_27_C74BC(status, statusResource, 1);
    Byte* statusWork = status + 0x10;
    fn_101_A4CC(statusWork + 0x1C, statusWork, 4, statusWork + 0x10,
        2, statusWork + 0x18, 1);
    reinterpret_cast<WorkStorageInterface*>(statusWork + 0x1C)->initialize();
    int i;
    Byte* statusArray = status + 0x50;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_101_98D0(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2CEC(status + 0xF4, 0);
    word(status, 0x104) = reinterpret_cast<Word>(status + 0x108);
    fn_27_1A29F0(status + 0x108, 1, lbl_101_data_9A28, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x108)->slot3C();
    fn_27_73930(status + 0x118, articleAccesser(modules), status,
        status + 0xF4, status + 0x2C, status + 0xDC, status + 0x104,
        statusData, 1, 1);

    Byte* kinetic = modules + 0x15C0;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30,
        kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_101_data_94F4);
    Byte* kineticWork = modules + 0x1674;
    fn_101_A4CC(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C,
        6, kineticWork + 0x34, 1);
    reinterpret_cast<WorkStorageInterface*>(kineticWork + 0x38)->initialize();

    Byte* thirdEnergyGroup;
    Byte* secondEnergyGroup;
    Byte* firstEnergyGroup;
    Byte* energy = modules + 0x16D0;
    fn_27_1A5690(energy, 0);
    fn_27_19F5CC(energy + 0x24, 6, 0);
    Byte* energyBase = energy + 0x90;
    Byte* energyVtable = lbl_101_data_9F08;
    word(energy, 0x90) = reinterpret_cast<Word>(energyVtable);
    word(energy, 0x94) = reinterpret_cast<Word>(energyVtable + 0x10);
    word(energy, 0x98) = reinterpret_cast<Word>(lbl_101_data_A17C);
    firstEnergyGroup = energyBase + 0xC;
    word(energy, 0x9C) = reinterpret_cast<Word>(lbl_101_data_A22C);
    word(energy, 0xA0) = reinterpret_cast<Word>(lbl_101_data_A2BC);
    Byte* middleTables = firstEnergyGroup + 12;
    secondEnergyGroup = middleTables - 4;
    word(middleTables, -4) = reinterpret_cast<Word>(lbl_101_data_A34C);
    word(middleTables, 0) = reinterpret_cast<Word>(lbl_101_data_A3DC);
    Byte* entryBase = secondEnergyGroup + 12;
    thirdEnergyGroup = entryBase - 4;
    word(entryBase, -4) = reinterpret_cast<Word>(lbl_101_data_A46C);
    word(entryBase, 0) = reinterpret_cast<Word>(lbl_101_data_A4FC);
    Byte* thirdEntries = thirdEnergyGroup;
    fn_101_18E28(thirdEntries + 0xC, articleAccesser(modules));
    fn_101_18E28(thirdEntries + 0x1F8C, articleAccesser(modules));
    fn_101_18E28(secondEnergyGroup + 0x3F14, articleAccesser(modules));
    fn_101_18E28(secondEnergyGroup + 0x5E94, articleAccesser(modules));
    fn_101_18E28(firstEnergyGroup + 0x7E1C, articleAccesser(modules));
    fn_101_18E28(firstEnergyGroup + 0x9D9C, articleAccesser(modules));
    word(energyBase, 8) = reinterpret_cast<Word>(lbl_101_data_A090);
    energyBase[0xBD28] = 0;
    fn_27_92F10(energy + 0xBDBC, articleAccesser(modules), energy,
        energyBase, energy + 0x24);

    Word effectD = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot38();
    Word effectC = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot34();
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte* effect;
    Word effectA;
    Word effectB = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0xD4C8;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_101_data_9A2C, 0);
    if (lbl_101_bss_330 == 0) {
        fn_27_C948C(lbl_101_bss_334);
        __register_global_object(lbl_101_bss_334,
            reinterpret_cast<void*>(fn_27_82C54), lbl_101_bss_3AC);
        lbl_101_bss_330 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA,
        effect + 0x48, lbl_101_bss_334, effectB, lbl_27_bss_A48,
        effectC, -1, effectD, effect + 0x3C);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0xD664, articleAccesser(modules));
    Byte* const& slow = modules + 0xD67C;
    fn_27_63B94(slow, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0xD6BC, articleAccesser(modules));
    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x16AC)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x16AC);
    }

    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];

    commands = modules + 0xD6D8;
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 =
        reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 1);
    fn_27_D22D0(commands + 0x14, 0);
    fn_101_B2BC(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_101_B2D8(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants->unitScale, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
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
    fn_101_B2BC(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_101_B2D8(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants->unitScale, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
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
    fn_101_B2BC(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_101_B2D8(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants->unitScale, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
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
    fn_101_B2BC(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_101_B2D8(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants->unitScale, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(
        commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_101_B2D8(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants->unitScale, &commandFlag4);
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

    fn_27_1DBA64(article + 0xDD54);
    NessFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_101_1303C(&vector4, constants->lowerBound, constants->lowerBound, constants->lowerBound);
    fn_101_1303C(&vector3, constants->upperBound, constants->upperBound, constants->upperBound);
    fn_101_1303C(&vector2, constants->lowerBound, constants->lowerBound, constants->lowerBound);
    fn_101_1303C(&vector1, constants->upperBound, constants->upperBound, constants->upperBound);
    fn_101_1303C(&vector0, constants->upperBound, constants->upperBound, constants->upperBound);
    following = article + 0xDD8C;
    fn_101_9210(following, 0);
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
        article + 0xDD54, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(
        article + 0xDD8C, 1, &listenerId1, -1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_101_data_9A30);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_101_data_9A30 + 0x124);

    Byte* const& parameterData = pointer(parameters, 0x34);
    word(article, 0xDDD0) = reinterpret_cast<Word>(parameterData);
    parameterAccesser = article + 0xDDD4;
    fn_101_9210(parameterAccesser, 0);
    word(parameterAccesser, 12) = 0x68;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_101_data_A5F4);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_101_data_A5F4 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    word(parameterAccesser, 32) = reinterpret_cast<Word>(parameterData + 4);
    word(parameterAccesser, 36) = reinterpret_cast<Word>(parameterData + 8);
    word(parameterAccesser, 40) = reinterpret_cast<Word>(parameterData + 12);
    word(parameterAccesser, 44) = reinterpret_cast<Word>(parameterData + 16);

    void* process = lbl_101_bss_3D4;
    Byte* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(&process, 1);
    fn_27_1D8FC8(article, 0);
}

extern "C" void* fn_101_168B8(Byte* article, int owner, void* resource, Byte* parameters) {
    new (article) NessThunderArticle(owner, resource, parameters);
    return article;
}
