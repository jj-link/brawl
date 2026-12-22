#include <types.h>
#include <new>
#pragma dont_inline on
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/event/so_event_system.h>
#pragma dont_inline reset
#pragma use_simple_stdpnew on
#pragma force_active on
template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>,19> > {
    u8 storage[0xB8];
public: soInstanceManagerSimpleEntity();
};
template<> class soEventUnitWithWorkArea<soDamageEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soSituationEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCollisionHitEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCollisionAttackEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soModelEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCaptureEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCollisionShieldEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soCollisionSearchEventObserver,4> { u8 storage[0x5C]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soItemManageEventObserver,1> { u8 storage[0x38]; public: soEventUnitWithWorkArea(s16,s16); };
template<> class soEventUnitWithWorkArea<soMotionEventObserver,1> { u8 storage[0x3C]; public: soEventUnitWithWorkArea(s16,s16); };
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
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<NessVirtualInterface*>(events)->slot24();
}
extern "C" {
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_1A8F7C(void*, short, short);
void fn_116_72AC(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_116_796C(void*, void*);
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
void fn_116_10458(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_116_1351C(void*, short);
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
void fn_116_8494(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A2CEC(void*, int);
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
void fn_116_8FCC(void*, void*, void*, void*);
void fn_116_8FE8(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_101_1303C(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
void fn_27_C9630(void*,int,int);
void fn_27_CBAA0(void*,int,int);
void fn_27_1A4D6C(void*,int);
void fn_27_197C68(void*);
void fn_27_82B94(void*,short);
void fn_27_10158(void*,void*,Word,void*,int);
extern const float lbl_116_rodata_D0;
extern Byte lbl_116_data_C08C[];
extern Byte lbl_116_data_C314[];
extern Byte lbl_116_data_C0A0[];
extern Byte lbl_116_data_C0A4[];
extern Byte lbl_116_data_C0A8[];
extern Byte lbl_116_data_C580[];
extern Byte lbl_116_data_7444[];
extern Byte lbl_116_data_761C[];
extern Byte lbl_116_bss_204[];
extern Byte lbl_116_bss_20C[];
extern Byte lbl_116_bss_21C[];
extern Byte lbl_116_bss_224[];
extern Byte lbl_116_bss_234[];
extern Byte lbl_116_bss_63C[];
extern Byte lbl_116_bss_648[];
extern Byte lbl_116_bss_654[];
extern Byte lbl_116_bss_660[];
extern Byte lbl_116_bss_66C[];
extern Byte lbl_116_bss_678[];
extern Byte lbl_116_bss_688[];
extern Byte lbl_27_bss_170[];
extern Byte lbl_27_bss_188[];
extern Byte lbl_27_bss_344[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_444[];
extern Byte lbl_27_bss_47C[];
extern Byte lbl_27_bss_48C[];
extern Byte lbl_27_bss_4BC[];
extern Byte lbl_27_bss_512C[];
extern Byte lbl_27_bss_50EC[];
extern Byte lbl_27_bss_50FC[];
extern Byte lbl_27_bss_510C[];
extern Byte lbl_27_bss_511C[];
extern Byte lbl_27_bss_513C[];
extern Byte lbl_27_bss_516C[];
extern Byte lbl_27_bss_530[];
extern Byte lbl_27_bss_55C[];
extern Byte lbl_27_bss_584[];
extern Byte lbl_27_bss_598[];
extern Byte lbl_27_bss_5B0[];
extern Byte lbl_27_bss_5D8[];
extern Byte lbl_27_bss_604[];
extern Byte lbl_27_bss_614[];
extern Byte lbl_27_bss_628[];
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern Byte lbl_27_bss_69C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_DBC[];
extern signed char lbl_116_bss_200;
extern signed char lbl_116_bss_208;
extern signed char lbl_116_bss_218;
extern signed char lbl_116_bss_220;
extern signed char lbl_116_bss_230;
extern signed char lbl_116_bss_684;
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
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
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
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
class WorkInterface {
    Byte storage[8];
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
};
static inline void makeBuildData(Byte* descriptor, Byte* parameters, void* resource, Byte* article) {
    Word resourceB;
    Word resourceC;
    Byte* resourceIds = pointer(resource, 4);
    resourceC = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot1C();
    resourceB = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot18();
    Word resourceA = reinterpret_cast<NessVirtualInterface*>(resourceIds)->slot10();
    fn_27_1DC5E8(descriptor, 0x4B, parameters, resourceA, resourceB, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x1F4C, 0, 0, 0, 0, 0, 0, 0);
}
typedef Word MotionResourceValue;
class MotionResourceProvider {
public:
    virtual void slot08() = 0;
    virtual void slot0C() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual MotionResourceValue slot18() = 0;
};
class MotionStorage {};
static inline Byte* motionLinks(Byte* motion) { return motion + 0x88; }
static inline Byte* motionInstances(Byte* motion) { return motion + 0x6C; }
static inline void addMotionEntry(Byte* motion, Word* motionEntry) {
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
}
static inline void finishMotion(Byte* motion, Byte* modules, Byte* motionA) {
    Byte* links;
    Byte* instances;
    links = motionLinks(motion);
    instances = motionInstances(motion);
    fn_27_13844(motion + 0xD8, articleAccesser(modules), motion + 0xC4, instances,
        motionA, links, lbl_27_bss_9BC, lbl_116_bss_20C, eventId(modules), 0, lbl_27_bss_DBC);
}
static inline Byte* motionDefaults() {
    if (!lbl_116_bss_218) {
        fn_27_197C28(lbl_116_bss_21C);
        __register_global_object(lbl_116_bss_21C, reinterpret_cast<void*>(fn_27_82794), lbl_116_bss_654);
        lbl_116_bss_218 = 1;
    }
    return lbl_116_bss_21C;
}
static inline void motionConfiguration() {
    if (lbl_116_bss_208 == 0) {
        fn_27_C94E0(lbl_116_bss_20C);
        __register_global_object(lbl_116_bss_20C, reinterpret_cast<void*>(fn_27_82A14), lbl_116_bss_648);
        lbl_116_bss_208 = 1;
    }
}
class MotionBuilder {
public:
    inline MotionBuilder(Byte* modules, MotionResourceValue motionResource, Word* motionEntry, int& i, Byte*& motionA) {
        Byte* instances;
        Byte* links;
        Byte* motion = reinterpret_cast<Byte*>(this);
        fn_27_CD8C8(motion, 0);
        fn_27_D2A38(motion + 0x20, 0);
        fn_116_796C(motion + 0x6C, motion);
        for (i = 0; i < 1; ++i) {
            fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
            reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
            fn_27_AB18C(motionEntry, -1);
        }
        fn_27_C9630(motion + 0x88, 1, 0);
        fn_27_C7470(motion + 0xC4, (Word)motionResource, 2);
        if (lbl_116_bss_218 == 0) {
            fn_27_197C28(lbl_116_bss_21C);
            __register_global_object(lbl_116_bss_21C, reinterpret_cast<void*>(fn_27_82794), lbl_116_bss_654);
            lbl_116_bss_218 = 1;
        }
        motionA = lbl_116_bss_21C;
        if (lbl_116_bss_208 == 0) {
            fn_27_C94E0(lbl_116_bss_20C);
            __register_global_object(lbl_116_bss_20C, reinterpret_cast<void*>(fn_27_82A14), lbl_116_bss_648);
            lbl_116_bss_208 = 1;
        }
        links = motionLinks(motion);
        Byte* const& stored = motionInstances(motion);
        instances = stored;
        fn_27_13844(motion + 0xD8, articleAccesser(modules), motion + 0xC4, instances,
            motionA, links, lbl_27_bss_9BC, lbl_116_bss_20C, eventId(modules), 0, lbl_27_bss_DBC);
        reinterpret_cast<NessVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    }
};
#define BUILD_MOTION() \
    motionResource = reinterpret_cast<MotionResourceProvider*>(descriptor)->slot18(); \
    int i; \
    Byte* motionA; \
    new (modules + 0xB10) MotionBuilder(modules, motionResource, motionEntry, i, motionA);
static inline Byte* articleName() { return lbl_116_data_C08C; }
class PokeArticle { public: inline PokeArticle(int,void*,Byte*); };
inline PokeArticle::PokeArticle(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte descriptor[64];
    makeBuildData(descriptor, parameters, resource, article);
    Byte* const& name = articleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_116_data_C314);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_116_data_C314 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_116_data_C314 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_116_data_C314 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_116_data_C314 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_116_data_C314 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_116_data_C314 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_116_data_C314 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_116_data_C314 + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) NessArticleEventStorage;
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
        reinterpret_cast<soSoundModule*>(lbl_27_bss_444),
        reinterpret_cast<soLinkModule*>(modules + 0x11C8),
        reinterpret_cast<soVisibilityModule*>(modules + 0x121C),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1234),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1268),
        reinterpret_cast<soStatusModule*>(modules + 0x1444),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(lbl_27_bss_530),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x15AC),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, modules + 0x16EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules + 0x1738),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1890),
        lbl_27_bss_69C, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x18AC);
    Heaps::HeapType heapB;
    Heaps::HeapType heapC;
    Word heapSize;
    heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    Heaps::HeapType heapA = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_116_72AC(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_116_data_7444);
    scalar(customization, 8) = lbl_116_rodata_D0;
    scalar(customization, 12) = lbl_116_rodata_D0;
    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_116_72AC(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_116_data_761C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    MotionResourceValue motionResource;
    Byte* model;
    Word modelData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_116_bss_200 == 0) {
        fn_27_197C78(lbl_116_bss_204);
        __register_global_object(lbl_116_bss_204, reinterpret_cast<void*>(fn_27_82A94), lbl_116_bss_63C);
        lbl_116_bss_200 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_116_bss_204),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5];
    Word statusEntry[5];
    BUILD_MOTION();
    Byte* posture = modules + 0xD58;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<NessVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xE10, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xE4C;
    fn_116_10458(transition, transitionData);
    fn_116_10458(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xEB0;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    NessAbsoluteAttackRecord absolute;
    absolute.initialize(lbl_116_rodata_D0);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_116_1351C(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x1080) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();
    if (lbl_116_bss_220 == 0) {
        fn_27_197C18(lbl_116_bss_224);
        __register_global_object(lbl_116_bss_224, reinterpret_cast<void*>(fn_27_82B14), lbl_116_bss_660);
        lbl_116_bss_220 = 1;
    }
    fn_27_687F8(modules + 0x10AC, articleAccesser(modules), lbl_116_bss_224, hitData);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    Byte* link = modules + 0x10B8;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x121C, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1234, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1268;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x130C;
    fn_27_C74BC(status, statusResource, 9);
    Byte* statusWork = status + 0x10;
    fn_116_8494(statusWork + 0x1C, statusWork, 3, statusWork + 0xC, 3, statusWork + 0x18, 1);
    reinterpret_cast<WorkInterface*>(statusWork + 0x1C)->slot6C();
    int statusIndex;
    Byte* statusArray = status + 0x50;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_116_796C(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A4D6C(status + 0xF4, 0);
    word(status, 0x124) = reinterpret_cast<Word>(status + 0x128);
    fn_27_1A29F0(status + 0x128, 1, lbl_116_data_C0A0, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x128)->slot3C();
    fn_27_73930(status + 0x138, articleAccesser(modules), status, status + 0xF4,
        status + 0x2C, status + 0xDC, status + 0x124, statusData, 9, 1);
    Byte* kineticWork = modules + 0x14F4;
    fn_116_8494(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<WorkInterface*>(kineticWork + 0x38)->slot6C();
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
    effect = modules + 0x1554;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_116_data_C0A4, 0);
    if (lbl_116_bss_230 == 0) {
        fn_27_C948C(lbl_116_bss_234);
        __register_global_object(lbl_116_bss_234, reinterpret_cast<void*>(fn_27_82C54), lbl_116_bss_66C);
        lbl_116_bss_230 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_116_bss_234, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    Word shadowData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    if (lbl_116_bss_684 == 0) {
        fn_27_197C68(lbl_116_bss_688);
        __register_global_object(lbl_116_bss_688, reinterpret_cast<void*>(fn_27_82B94), lbl_116_bss_678);
        lbl_116_bss_684 = 1;
    }
    fn_27_10158(modules + 0x16EC, articleAccesser(modules), shadowData, lbl_116_bss_688, 1);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x1738, articleAccesser(modules), -1, 0);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1890, articleAccesser(modules));
    fn_27_C319C(modules + 0x18AC, articleAccesser(modules));
    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x152C)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x152C);
    }
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    Byte* commands = modules + 0x18C8;
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 9);
    fn_27_D22D0(commands + 0x14, 0);
    fn_116_8FCC(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_116_8FE8(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        lbl_116_rodata_D0, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 2);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_116_8FCC(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_116_8FE8(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        lbl_116_rodata_D0, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 2);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_116_8FCC(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_116_8FE8(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        lbl_116_rodata_D0, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 2);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_116_8FCC(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_116_8FE8(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        lbl_116_rodata_D0, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_116_8FE8(command4, eventId(modules), command4 + 0x50, 4, 1,
        lbl_116_rodata_D0, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1D90FC(article);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_116_data_C0A8);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_116_data_C0A8 + 0x124);
    Byte* const& parameterData = pointer(parameters, 0x34);
    word(article, 0x1F48) = reinterpret_cast<Word>(parameterData);
    parameterAccesser = article + 0x1F4C;
    fn_116_72AC(parameterAccesser, 0);
    word(parameterAccesser, 12) = 0x4B;
    word(parameterAccesser, 16) = 3999;
    word(parameterAccesser, 20) = 23999;
    word(parameterAccesser, 24) = 0;
    word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_116_data_C580);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_116_data_C580 + 8);
    word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
    word(parameterAccesser, 32) = reinterpret_cast<Word>(parameterData + 4);
    void* processes[9] = {};
    processes[1] = lbl_27_bss_512C;
    processes[3] = lbl_27_bss_50EC;
    processes[4] = lbl_27_bss_50FC;
    processes[5] = lbl_27_bss_510C;
    processes[6] = lbl_27_bss_511C;
    processes[7] = lbl_27_bss_513C;
    processes[8] = lbl_27_bss_516C;
    Byte* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(processes, 9);
    fn_27_1D8FC8(article, 0);
}
extern "C" Byte* fn_116_23F4C(Byte* article, int owner, void* resource, Byte* parameters) {
    new (article) PokeArticle(owner, resource, parameters);
    return article;
}
