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

#define LINK_EVENT_UNIT(Observer, Count, Words) \
    template<> class soEventUnitWithWorkArea<Observer, Count> { \
    public: \
        soEventUnitWithWorkArea(s16, s16); \
    private: \
        u32 m_storage[Words]; \
    };

LINK_EVENT_UNIT(soDamageEventObserver, 4, 23)
LINK_EVENT_UNIT(soSituationEventObserver, 4, 23)
LINK_EVENT_UNIT(soCollisionHitEventObserver, 4, 23)
LINK_EVENT_UNIT(soCollisionAttackEventObserver, 4, 23)
LINK_EVENT_UNIT(soModelEventObserver, 4, 23)
LINK_EVENT_UNIT(soCaptureEventObserver, 4, 23)
LINK_EVENT_UNIT(soCollisionShieldEventObserver, 4, 23)
LINK_EVENT_UNIT(soCollisionReflectorEventObserver, 4, 23)
LINK_EVENT_UNIT(soCollisionAbsorberEventObserver, 4, 23)
LINK_EVENT_UNIT(soCollisionSearchEventObserver, 4, 23)
LINK_EVENT_UNIT(soItemManageEventObserver, 1, 14)
LINK_EVENT_UNIT(soMotionEventObserver, 1, 15)
#undef LINK_EVENT_UNIT

typedef unsigned char Byte;
typedef unsigned long Word;
class LinkVirtualInterface {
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
class LinkPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};
class LinkListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};
class LinkArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};
class LinkConfigRegistry {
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
class LinkAppendInterface {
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
struct LinkAbsoluteAttackRecord {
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
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }
struct LinkWorkPrefix { Word header[2]; };
class LinkWork : public LinkWorkPrefix {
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
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<LinkVirtualInterface*>(events)->slot24();
}
struct LinkArticleConstants {
    float one;
    float negativeOne;
    float zero;
};

extern "C" {
extern const LinkArticleConstants lbl_121_rodata_78;
extern Byte lbl_121_data_86E8[];
extern Byte lbl_121_data_8970[];
extern Byte lbl_121_data_8C94[];
extern Byte lbl_121_data_8E18[];
extern Byte lbl_121_data_86FC[];
extern Byte lbl_121_data_8DC0[];
extern Byte lbl_121_data_8700[];
extern Byte lbl_121_data_8704[];
extern Byte lbl_121_data_8BDC[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_bss_35C[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_46C[];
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
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern Byte lbl_27_bss_298[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern signed char lbl_121_bss_238;
extern Byte lbl_121_bss_23C[];
extern Byte lbl_121_bss_1D8[];
extern signed char lbl_121_bss_250;
extern Byte lbl_121_bss_254[];
extern Byte lbl_121_bss_1FC[];
extern signed char lbl_121_bss_248;
extern Byte lbl_121_bss_24C[];
extern Byte lbl_121_bss_1F0[];
extern signed char lbl_121_bss_240;
extern Byte lbl_121_bss_244[];
extern Byte lbl_121_bss_1E4[];
extern signed char lbl_121_bss_258;
extern Byte lbl_121_bss_25C[];
extern Byte lbl_121_bss_208[];
extern signed char lbl_121_bss_260;
extern Byte lbl_121_bss_264[];
extern Byte lbl_121_bss_214[];
extern Byte lbl_121_bss_274[];
extern Byte lbl_121_bss_284[];
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_121_1AC4(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_121_2C68(void*, void*);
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
void fn_27_1A00F4(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, Word, void*);
void fn_121_12CA4(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_121_12D58(void*, short);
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
void fn_121_47AC(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_1A4754(void*, int);
void fn_27_CBAA0(void*, int, int);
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
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_121_8870(void*, void*, void*, void*);
void fn_121_888C(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_121_AC08(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}
struct LinkMotionEventStorage {
    Word storage[59];
    inline LinkMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};
struct LinkStatusEventStorage {
    Word storage[107];
    inline LinkStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};
struct LinkUnknownEventStorage {
    Word storage[17];
    inline LinkUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};
struct LinkUnknownEventStorage11 {
    Word storage[17];
    inline LinkUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};
struct LinkArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    LinkMotionEventStorage motion;
    LinkStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    LinkUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    LinkUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<LinkVirtualInterface*>(&events)->slot54(); }
    inline LinkArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
struct LinkFollowingVector { Word components[3]; };

static inline void initParams(Byte* pa, Byte* data) {
    fn_121_1AC4(pa, 0);
    word(pa, 12) = 0x8D;
    word(pa, 16) = 3999;
    word(pa, 20) = 23999;
    word(pa, 24) = 0;
    word(pa, 8) = reinterpret_cast<Word>(lbl_121_data_8BDC);
    word(pa, 0) = reinterpret_cast<Word>(lbl_121_data_8BDC + 8);
    word(pa, 0x1C) = reinterpret_cast<Word>(data);
    word(pa, 0x20) = reinterpret_cast<Word>(data + 0x0C);
    word(pa, 0x24) = reinterpret_cast<Word>(data + 0x10);
    word(pa, 0x28) = reinterpret_cast<Word>(data + 0x14);
    word(pa, 0x2C) = reinterpret_cast<Word>(data + 0x18);
    word(pa, 0x30) = reinterpret_cast<Word>(data + 0x1C);
    word(pa, 0x34) = reinterpret_cast<Word>(data + 0x20);
    word(pa, 0x38) = reinterpret_cast<Word>(data + 0x24);
    word(pa, 0x3C) = reinterpret_cast<Word>(data + 0x28);
    word(pa, 0x40) = reinterpret_cast<Word>(data + 0x2C);
    word(pa, 0x44) = reinterpret_cast<Word>(data + 0x30);
    word(pa, 0x48) = reinterpret_cast<Word>(data + 0x3C);
    word(pa, 0x4C) = reinterpret_cast<Word>(data + 0x40);
    word(pa, 0x50) = reinterpret_cast<Word>(data + 0x44);
    word(pa, 0x58) = reinterpret_cast<Word>(data + 0x04);
    word(pa, 0x5C) = reinterpret_cast<Word>(data + 0x08);
    word(pa, 0x60) = reinterpret_cast<Word>(data + 0x34);
    word(pa, 0x64) = reinterpret_cast<Word>(data + 0x38);
    word(pa, 0x68) = reinterpret_cast<Word>(data + 0x48);
    word(pa, 0x6C) = reinterpret_cast<Word>(data + 0x4C);
    word(pa, 0x70) = reinterpret_cast<Word>(data + 0x50);
}

struct LinkParamAccesser {
    Word storage[29];
    inline LinkParamAccesser(Byte* data) { initParams(reinterpret_cast<Byte*>(this), data); }
};

static inline void initParamsAll(Byte* article, Byte* parameters) {
    Byte* data = pointer(parameters, 0x34);
    word(article, 0x20E4) = reinterpret_cast<Word>(data);
    initParams(article + 0x20E8, data);
}

static inline Byte* linkArticleName() {
    return lbl_121_data_86E8;
}

static inline Byte* getMotionInstances(Byte* motion) {
    return motion + 0x6C;
}

static inline void initializeLinkDescriptor(void* descriptor, Byte* article, int owner, void* resource, Byte* parameters) {
    Byte* resourceIds = pointer(resource, 4);
    Word resourceB;
    Word resourceC = reinterpret_cast<LinkVirtualInterface*>(resourceIds)->slot1C();
    resourceB = reinterpret_cast<LinkVirtualInterface*>(resourceIds)->slot18();
    Word resourceA = reinterpret_cast<LinkVirtualInterface*>(resourceIds)->slot10();
    fn_27_1DC5E8(descriptor, 0x8D, parameters, resourceA, resourceB, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x20E8, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = linkArticleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
}

class LinkArticle {
public:
    LinkArticle(int owner, void* resource, Byte* parameters);
private:
    Byte storage[0x2160];
};

inline LinkArticle::LinkArticle(int owner, void* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    const LinkArticleConstants* const constants = &lbl_121_rodata_78;
    Byte descriptor[64];
    initializeLinkDescriptor(descriptor, article, owner, resource, parameters);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_121_data_8970);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_121_data_8970 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_121_data_8970 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_121_data_8970 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_121_data_8970 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_121_data_8970 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_121_data_8970 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_121_data_8970 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_121_data_8970 + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) LinkArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(modules + 0xBAC),
        reinterpret_cast<soPostureModule*>(modules + 0xD88),
        reinterpret_cast<soGroundModule*>(modules + 0xE50),
        reinterpret_cast<soSituationModule*>(lbl_27_bss_35C),
        modules + 0xECC,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x1034),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x10E0),
        lbl_27_bss_424, modules + 0x110C,
        reinterpret_cast<soSoundModule*>(modules + 0x1120),
        reinterpret_cast<soLinkModule*>(modules + 0x128C),
        reinterpret_cast<soVisibilityModule*>(lbl_27_bss_46C),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x12E4),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1318),
        reinterpret_cast<soStatusModule*>(modules + 0x14D8),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1588),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x16E0),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules + 0x1820),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1978),
        modules + 0x1990, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x19D0);
    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_121_1AC4(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_121_data_8C94);
    scalar(customization, 8) = constants->one;
    scalar(customization, 12) = constants->one;
    Word resourceFlag = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_121_1AC4(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_121_data_8E18);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_121_bss_238 == 0) {
        fn_27_197C78(lbl_121_bss_23C);
        __register_global_object(lbl_121_bss_23C, reinterpret_cast<void*>(fn_27_82A94), lbl_121_bss_1D8);
        lbl_121_bss_238 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_121_bss_23C),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_121_2C68(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<LinkAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 3);
    if (lbl_121_bss_250 == 0) {
        fn_27_197C28(lbl_121_bss_254);
        __register_global_object(lbl_121_bss_254, reinterpret_cast<void*>(fn_27_82794), lbl_121_bss_1FC);
        lbl_121_bss_250 = 1;
    }
    Byte* motionA = lbl_121_bss_254;
    if (lbl_121_bss_248 == 0) {
        fn_27_197C08(lbl_121_bss_24C);
        __register_global_object(lbl_121_bss_24C, reinterpret_cast<void*>(fn_27_82754), lbl_121_bss_1F0);
        lbl_121_bss_248 = 1;
    }
    Byte* motionB = lbl_121_bss_24C;
    if (lbl_121_bss_240 == 0) {
        fn_27_C94E0(lbl_121_bss_244);
        __register_global_object(lbl_121_bss_244, reinterpret_cast<void*>(fn_27_82A14), lbl_121_bss_1E4);
        lbl_121_bss_240 = 1;
    }
    Byte* motionInstances;
    motionInstances = getMotionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_121_bss_244, eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<LinkVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    Byte* posture = modules + 0xD1C;
    fn_27_1A00F4(posture, 2, 0);
    new (posture + 0x6C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<LinkVirtualInterface*>(posture + 0x6C)->slot38();
    Byte* ground;
    Word groundData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot28();
    ground = modules + 0xE00;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, articleAccesser(modules), ground, groundData, lbl_27_bss_298);
    eventId(modules);
    Byte* transition;
    Word transitionData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xEAC;
    fn_121_12CA4(transition, transitionData);
    fn_121_12CA4(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF10;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    LinkAbsoluteAttackRecord absolute;
    absolute.initialize(constants->one);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_121_12D58(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x10E0) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot1C();
    if (lbl_121_bss_258 == 0) {
        fn_27_197C18(lbl_121_bss_25C);
        __register_global_object(lbl_121_bss_25C, reinterpret_cast<void*>(fn_27_82B14), lbl_121_bss_208);
        lbl_121_bss_258 = 1;
    }
    fn_27_687F8(modules + 0x110C, articleAccesser(modules), lbl_121_bss_25C, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x1114;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x117C;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot20();
    eventId(modules);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x12E4, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1318;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x13BC;
    fn_27_C74BC(status, statusResource, 4);
    Byte* statusWork = status + 0x10;
    fn_121_47AC(statusWork + 0x14, statusWork, 2, statusWork + 0x8, 2, statusWork + 0x10, 1);
    reinterpret_cast<LinkWork*>(statusWork + 0x14)->slot6C();
    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_121_2C68(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<LinkAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A4754(status + 0xEC, 0);
    word(status, 0x108) = reinterpret_cast<Word>(status + 0x10C);
    fn_27_1A29F0(status + 0x10C, 1, lbl_121_data_86FC, 0);
    reinterpret_cast<LinkVirtualInterface*>(status + 0x10C)->slot3C();
    fn_27_73930(status + 0x11C, articleAccesser(modules), status, status + 0xEC,
        status + 0x24, status + 0xD4, status + 0x108, statusData, 4, 1);
    Byte* kinetic = modules + 0x1588;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_121_data_8DC0);
    Byte* kineticWork = modules + 0x163C;
    fn_121_47AC(kineticWork + 0x24, kineticWork, 6, kineticWork + 0x18, 2, kineticWork + 0x20, 1);
    reinterpret_cast<LinkWork*>(kineticWork + 0x24)->slot6C();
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
    effectD = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1688;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_121_data_8700, 0);
    if (lbl_121_bss_260 == 0) {
        fn_27_C948C(lbl_121_bss_264);
        __register_global_object(lbl_121_bss_264, reinterpret_cast<void*>(fn_27_82C54), lbl_121_bss_214);
        lbl_121_bss_260 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_121_bss_264, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x1820, articleAccesser(modules), -1, 0);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1978, articleAccesser(modules));
    fn_27_63B94(modules + 0x1990, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x19D0, articleAccesser(modules));
    if (reinterpret_cast<LinkVirtualInterface*>(modules + 0x1660)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<LinkArrayRegistry*>(work)->add(1, modules + 0x1660);
    }
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1, commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x19EC;
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 4);
    fn_27_D22D0(commands + 0x14, 0);
    fn_121_8870(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_121_888C(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants->one, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<LinkPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 3);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_121_8870(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_121_888C(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants->one, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<LinkPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 3);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_121_8870(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_121_888C(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants->one, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<LinkPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 3);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_121_8870(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_121_888C(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants->one, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<LinkPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_121_888C(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants->one, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<LinkPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<LinkVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x2068);
    LinkFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_121_AC08(&vector4, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_121_AC08(&vector3, constants->zero, constants->zero, constants->zero);
    fn_121_AC08(&vector2, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_121_AC08(&vector1, constants->zero, constants->zero, constants->zero);
    fn_121_AC08(&vector0, constants->zero, constants->zero, constants->zero);
    following = article + 0x20A0;
    fn_121_1AC4(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<LinkFollowingVector*>(following + 8) = vector0;
    *reinterpret_cast<LinkFollowingVector*>(following + 20) = vector1;
    *reinterpret_cast<LinkFollowingVector*>(following + 32) = vector2;
    *reinterpret_cast<LinkFollowingVector*>(following + 44) = vector3;
    *reinterpret_cast<LinkFollowingVector*>(following + 56) = vector4;
    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<LinkListenerRegistry*>(listeners0)->add(article + 0x2068, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<LinkListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_121_data_8704);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_121_data_8704 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_121_data_8704 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_121_data_8704 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_121_data_8704 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_121_data_8704 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_121_data_8704 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_121_data_8704 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_121_data_8704 + 0x124);
    new (article + 0x20E8) LinkParamAccesser(reinterpret_cast<Byte*>(word(article, 0x20E4) = reinterpret_cast<Word>(pointer(parameters, 0x34))));
    void* config[4];
    config[0] = 0;
    config[2] = 0;
    config[1] = lbl_121_bss_274;
    config[3] = lbl_121_bss_284;
    Byte* registry = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<LinkConfigRegistry*>(registry)->add(config, 4);
    fn_27_1D8FC8(article, 0);
}

extern "C" Byte* fn_121_110D0(Byte* self, int owner, void* resource, Byte* parameters) {
    new (self) LinkArticle(owner, resource, parameters);
    return self;
}
