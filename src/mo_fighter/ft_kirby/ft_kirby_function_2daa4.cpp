#include <new>
#include <types.h>

#pragma use_simple_stdpnew on

#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#include <so/capture/so_capture_event_presenter.h>
#include <so/item/so_item_manage_event_presenter.h>

#pragma force_active on

typedef u32 Word;

extern "C" {
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
}

// These event constructors are supplied by the game as out-of-line instantiations.
template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
private:
    Word storage[46];
};

template<> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[23];
};
template<> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[14];
};
template<> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public:
    soEventUnitWithWorkArea(s16, s16);
private:
    Word storage[15];
};

class DescriptorInterface {
public:
    virtual Word slot08();
    virtual Word slot0C();
    virtual Word slot10();
    virtual Word slot14();
    virtual Word slot18();
    virtual Word slot1C();
    virtual Word slot20();
    virtual Word slot24();
    virtual Word slot28();
    virtual Word slot2C();
    virtual Word slot30();
    virtual Word slot34();
    virtual Word slot38();
    virtual Word slot3C();
    virtual Word slot40();
    virtual Word slot44();
    virtual Word slot48();
    virtual Word slot4C();
    virtual float slot50();
    virtual Word slot54();
    virtual Word slot58();
    virtual Word slot5C();
    virtual Word slot60();
    virtual Word slot64();
    virtual Word slot68();
    virtual Word slot6C();
    virtual Word slot70();
    virtual Word slot74();
    virtual Word slot78();
    virtual Word slot7C();
    virtual Word slot80();
    virtual Word slot84();
    virtual Word slot88();
    virtual Word slot8C();
    virtual Word slot90(int, int);
};
class ModuleVirtual {
public:
    virtual void slot08(); virtual void slot0C(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1C(); virtual void slot20(); virtual void slot24();
    virtual void slot28(); virtual void slot2C(); virtual void slot30(void*); virtual void slot34();
    virtual void slot38(); virtual void slot3C();
};
struct WorkHead { Word data[2]; };
class WorkInterface : public WorkHead {
public:
    virtual void slot08(); virtual void slot0C(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1C(); virtual void slot20(); virtual void slot24();
    virtual void slot28(); virtual void slot2C(); virtual void slot30(); virtual void slot34();
    virtual void slot38(); virtual void slot3C(); virtual void slot40(); virtual void slot44();
    virtual void slot48(); virtual void slot4C(); virtual void slot50(); virtual void slot54();
    virtual void slot58(); virtual void slot5C(); virtual void slot60(); virtual void slot64();
    virtual void slot68(); virtual void slot6C();
};
class RegistryInterface {
public:
    virtual void slot08();
    virtual void slot0C(void*, short*);
};
class ArrayRegistry {
public:
    virtual void slot08(); virtual void slot0C(); virtual void slot10();
    virtual void slot14(int, void*);
};
class TaskInterface {
public:
    virtual void slot08(); virtual void slot0C(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1C(); virtual void slot20(); virtual void slot24();
    virtual void slot28(); virtual void slot2C(); virtual void slot30(); virtual void slot34();
    virtual void slot38(); virtual void slot3C(); virtual void slot40(); virtual void slot44();
    virtual void slot48(); virtual void slot4C(); virtual void slot50(); virtual void slot54();
    virtual void slot58(); virtual void slot5C(); virtual void slot60(); virtual void slot64();
    virtual void slot68(); virtual void slot6C(); virtual void slot70(); virtual void slot74();
    virtual void slot78(void*, int);
};

struct KirbyMotionEventStorage {
    Word storage[59];
    inline KirbyMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};
struct KirbyStatusEventStorage {
    Word storage[107];
    inline KirbyStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};
struct KirbyUnknownEventStorage {
    Word storage[17];
    inline KirbyUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};
struct KirbyUnknownEventStorage11 {
    Word storage[17];
    inline KirbyUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};

struct KirbyEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    KirbyMotionEventStorage motion;
    KirbyStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    KirbyUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    KirbyUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() {
        return reinterpret_cast<DescriptorInterface*>(&events)->slot54();
    }
    inline KirbyEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};

#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p, int offset) {
    return *reinterpret_cast<Word*>(static_cast<char*>(p) + offset);
}
static inline char* pointer(void* p, int offset) {
    return *reinterpret_cast<char**>(static_cast<char*>(p) + offset);
}
static inline float& scalar(void* p, int offset) {
    return *reinterpret_cast<float*>(static_cast<char*>(p) + offset);
}
static inline char* managerOf(void* m) { return pointer(m, 0x8D0); }
static inline Word eventId(void* m) {
    char* p = pointer(managerOf(m), 0x80);
    return reinterpret_cast<DescriptorInterface*>(p + 8)->slot24();
}

extern "C" {
extern const float lbl_96_rodata_5C8[];
extern char lbl_96_data_E5E8[];
extern char lbl_96_data_E86C[];
extern char lbl_96_data_E600[];
extern char lbl_96_data_E5F8[];
extern char lbl_96_data_E5FC[];
extern char lbl_96_data_CB48[];
extern char lbl_96_data_CD20[];
extern signed char lbl_96_bss_1130;
extern char lbl_96_bss_1134[];
extern char lbl_96_bss_12FC[];
extern signed char lbl_96_bss_1138;
extern char lbl_96_bss_113C[];
extern char lbl_96_bss_1308[];
extern signed char lbl_96_bss_1140;
extern char lbl_96_bss_1144[];
extern char lbl_96_bss_1314[];
extern signed char lbl_96_bss_1148;
extern char lbl_96_bss_114C[];
extern char lbl_96_bss_1320[];
extern signed char lbl_96_bss_1150;
extern char lbl_96_bss_1154[];
extern char lbl_96_bss_132C[];
extern signed char lbl_96_bss_1158;
extern char lbl_96_bss_115C[];
extern char lbl_96_bss_1338[];
extern char lbl_27_bss_170[];
extern char lbl_27_bss_188[];
extern char lbl_27_bss_344[];
extern char lbl_27_bss_35C[];
extern char lbl_27_bss_384[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_3AC[];
extern char lbl_27_bss_3BC[];
extern char lbl_27_bss_3CC[];
extern char lbl_27_bss_3DC[];
extern char lbl_27_bss_3F4[];
extern char lbl_27_bss_404[];
extern char lbl_27_bss_424[];
extern char lbl_27_bss_47C[];
extern char lbl_27_bss_48C[];
extern char lbl_27_bss_4BC[];
extern char lbl_27_bss_530[];
extern char lbl_27_bss_55C[];
extern char lbl_27_bss_584[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[];
extern char lbl_27_bss_5EC[];
extern char lbl_27_bss_604[];
extern char lbl_27_bss_614[];
extern char lbl_27_bss_628[];
extern char lbl_27_bss_640[];
extern char lbl_27_bss_654[];
extern char lbl_27_bss_66C[];
extern char lbl_27_bss_6E8[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_bss_9BC[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_DBC[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_96_1FD0(void*, int);
void fn_96_23474(void*, void*);
void fn_96_3294(void*, void*);
void fn_96_4D6C(void*, void*, int, void*, int, void*, int);
void fn_96_A1E4(void*, void*, void*, void*);
void fn_96_A200(void*, short, void*, int, int, float, void*);
void fn_27_CBD88(void*, int, int);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_27_C7470(void*, Word, int);
void fn_27_CBAA0(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void fn_27_197C28(void*);
void fn_27_82794(void*, short);
void fn_27_197C08(void*);
void fn_27_82754(void*, short);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_C948C(void*);
void fn_27_82C54(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A4754(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*,
                 Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}


static inline char* commandStorage(char* base, int offset) { return base + offset; }


static inline char* initMotionA() {
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_1320);
        lbl_96_bss_1148 = 1;
    }
    return lbl_96_bss_114C;
}

static inline char* initMotionB() {
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_1314);
        lbl_96_bss_1140 = 1;
    }
    return lbl_96_bss_1144;
}

static inline char* initMotionC() {
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_1308);
        lbl_96_bss_1138 = 1;
    }
    return lbl_96_bss_113C;
}

static inline char* cookHatName() { return lbl_96_data_E5E8; }

struct KirbyMotionBlock {
    Word storage[4];
    inline KirbyMotionBlock(char* m, Word motionResource, char* motionEntry, int& motionIndex, char*& motionB, char*& motionInstances) { build(m, motionResource, motionEntry, motionIndex, motionB, motionInstances); }
    inline void build(char* m, Word motionResource, char* motionEntry, int& motionIndex, char*& motionB, char*& motionInstances) {
        char* motion = reinterpret_cast<char*>(this);
        fn_27_CD8C8(motion, 0);
        fn_27_D2A38(motion + 0x20, 0);
        fn_96_3294(motion + 0x6C, motion);
        for (motionIndex = 0; motionIndex < 1; ++motionIndex) {
            fn_27_AB15C(motionEntry, motionIndex == 0 ? motion + 0x20 : 0);
            reinterpret_cast<ModuleVirtual*>(motion)->slot30(motionEntry);
            fn_27_AB18C(motionEntry, -1);
        }
        fn_27_C7470(motion + 0x88, motionResource, 6);
        char* motionA = initMotionA();
        initMotionB();
        motionB = lbl_96_bss_1144;
        initMotionC();
        motionInstances = commandStorage(motion, 0x6C);
        fn_27_13844(motion + 0x9C, m + 0x7F8, motion + 0x88, motionInstances,
                    motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                    static_cast<short>(eventId(m)), 0, lbl_27_bss_DBC);
    }
};
static inline void buildMotionRef(char*& motion, char* m, Word motionResource) {
    int motionIndex;
    char motionEntry[20];
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_96_3294(motion + 0x6C, motion);
    for (motionIndex = 0; motionIndex < 1; ++motionIndex) {
        fn_27_AB15C(motionEntry, motionIndex == 0 ? motion + 0x20 : 0);
        reinterpret_cast<ModuleVirtual*>(motion)->slot30(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    char* motionA = initMotionA();
    char* motionB = initMotionB();
    initMotionC();
    char* const& motionInstances = motion + 0x6C;
    fn_27_13844(motion + 0x9C, m + 0x7F8, motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<short>(eventId(m)), 0, lbl_27_bss_DBC);
}

struct KirbyArticleResource {
    Word flags;
    DescriptorInterface* ids;
};

class KirbyCookHat {
public:
    KirbyCookHat(int owner, KirbyArticleResource* resource, char* parameters);
};

inline KirbyCookHat::KirbyCookHat(int owner, KirbyArticleResource* resource, char* parameters) {
    char* article = reinterpret_cast<char*>(this);
    char descriptor[72];
    char* motion;
    char* motionA;
    char* motionB;
    DescriptorInterface* ids = resource->ids;

    fn_27_1DC5E8(descriptor, 0x92, parameters,
                 ids->slot10(), ids->slot18(), ids->slot1C(),
                 static_cast<unsigned char>(word(parameters, 0)), -1,
                 &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    char* const& name = cookHatName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
                 owner, resource, article + 0x8C4, 1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_96_data_E86C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_96_data_E86C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_96_data_E86C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_96_data_E86C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_96_data_E86C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_96_data_E86C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_96_data_E86C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_96_data_E86C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_96_data_E86C + 0x124);

    char* m = article + 0xCC;
    new (m) KirbyEventStorage;

    new (m + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(m + 0x918), reinterpret_cast<soModelModule*>(m + 0xA44), reinterpret_cast<soMotionModule*>(m + 0xBAC), reinterpret_cast<soPostureModule*>(m + 0xD58),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344), reinterpret_cast<soSituationModule*>(lbl_27_bss_35C),
        m + 0xDF4,
        reinterpret_cast<soCollisionAttackModule*>(lbl_27_bss_384), reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC), reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC), reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC, reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC), reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(m + 0xE44),
        lbl_27_bss_424, m + 0xE70,
        reinterpret_cast<soSoundModule*>(m + 0xE84),
        reinterpret_cast<soLinkModule*>(m + 0xFF0),
        reinterpret_cast<soVisibilityModule*>(m + 0x1044),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C), reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(m + 0x105C),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(m + 0x1090),
        reinterpret_cast<soStatusModule*>(m + 0x1258),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(lbl_27_bss_530),
        reinterpret_cast<soEventManageModule*>(m + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(m + 0x13C0),
        lbl_27_bss_584, reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614), reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640), lbl_27_bss_654, lbl_27_bss_66C, reinterpret_cast<soSlowModule*>(m + 0x1504),
        m + 0x151C, m + 0x8D8, reinterpret_cast<soParamCustomizeModule*>(m + 0x8F0),
        lbl_27_bss_6E8);

    Heaps::HeapType heapA;
    Heaps::HeapType heapB;
    Heaps::HeapType heapC;
    Word heapSize;
    heapSize = reinterpret_cast<DescriptorInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(
        reinterpret_cast<DescriptorInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(
        reinterpret_cast<DescriptorInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(
        reinterpret_cast<DescriptorInterface*>(descriptor)->slot74());
    new (m + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, static_cast<s32>(heapSize));

    char* customization = m + 0x8F0;
    fn_96_1FD0(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_96_data_CB48);
    scalar(customization, 8) = lbl_96_rodata_5C8[0];
    scalar(customization, 12) = lbl_96_rodata_5C8[0];

    Word resourceFlag = reinterpret_cast<DescriptorInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<DescriptorInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<DescriptorInterface*>(descriptor)->slot08();
    char* idAccesser = m + 0x900;
    fn_96_1FD0(idAccesser, 0);
    word(idAccesser, 0) = reinterpret_cast<Word>(lbl_96_data_CD20);
    word(idAccesser, 8) = resourceKind;
    word(idAccesser, 12) = resourceKind;
    word(idAccesser, 16) = resourceSet;
    *reinterpret_cast<short*>(idAccesser + 20) = 0;
    *reinterpret_cast<short*>(idAccesser + 22) = 0;
    new (idAccesser + 24) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(idAccesser), static_cast<u8>(resourceFlag));

    char* model;
    Word modelData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<DescriptorInterface*>(descriptor)->slot50();
    model = m + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_96_bss_1130 == 0) {
        fn_27_197C78(lbl_96_bss_1134);
        __register_global_object(lbl_96_bss_1134, reinterpret_cast<void*>(fn_27_82A94),
                                 lbl_96_bss_12FC);
        lbl_96_bss_1130 = 1;
    }
    new (model + 0x114) soModelModuleImpl(reinterpret_cast<soModuleAccesser*>(m + 0x7F8),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model), modelScale,
        reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_96_bss_1134),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionResource = reinterpret_cast<DescriptorInterface*>(descriptor)->slot18();
    char motionEntry[20];
    int motionIndex;
    char* assembledMotionB;
    char* motionInstances;
    new (m + 0xB10) KirbyMotionBlock(m, motionResource, motionEntry, motionIndex, assembledMotionB, motionInstances);
    reinterpret_cast<DescriptorInterface*>(pointer(managerOf(m), 4))->slot08();

    char* posture = m + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(reinterpret_cast<soModuleAccesser*>(m + 0x7F8),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<ModuleVirtual*>(posture + 0x3C)->slot38();

    reinterpret_cast<DescriptorInterface*>(descriptor)->slot28();
    eventId(m);
    char* transition;
    Word groundData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot14();
    transition = m + 0xDD4;
    fn_96_23474(transition, reinterpret_cast<void*>(groundData));
    fn_96_23474(transition + 0x10, reinterpret_cast<void*>(groundData));
    fn_27_B5048(transition + 0x20, transition, transition + 0x10, transition,
                m + 0x7F8, lbl_27_bss_A48);

    new (m + 0xE44) soStopModuleImpl(reinterpret_cast<soModuleAccesser*>(m + 0x7F8));
    Word hitData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot1C();
    if (lbl_96_bss_1150 == 0) {
        fn_27_197C18(lbl_96_bss_1154);
        __register_global_object(lbl_96_bss_1154, reinterpret_cast<void*>(fn_27_82B14),
                                 lbl_96_bss_132C);
        lbl_96_bss_1150 = 1;
    }
    fn_27_687F8(m + 0xE70, m + 0x7F8, lbl_96_bss_1154, hitData);

    char* sound;
    Word soundData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot84();
    sound = m + 0xE78;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, m + 0x7F8, sound, soundData, 1, 0, lbl_27_bss_A48);

    char* link = m + 0xEE0;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, m + 0x7F8, link);

    Word visibilityData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot20();
    fn_27_5AD88(m + 0x1044, m + 0x7F8, visibilityData, 1);

    eventId(m);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot60();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot54();
    fn_27_A1DA4(m + 0x105C, m + 0x7F8, workData);

    short animId = static_cast<short>(eventId(m));
    char* anim = m + 0x1090;
    fn_27_711E4(anim, animId, anim + 0x24);
    fn_27_1AC390(anim + 0x24, 0);

    char* status;
    Word statusData = reinterpret_cast<DescriptorInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<DescriptorInterface*>(descriptor)->slot24();
    status = m + 0x1134;
    fn_27_C74BC(status, statusResource, 4);
    char* statusWork = status + 0x10;
    int statusIndex;
    char statusEntry[20];
    char* statusArray;
    fn_96_4D6C(statusWork + 0x1C, statusWork, 2, statusWork + 8, 2, statusWork + 0x10, 3);
    reinterpret_cast<WorkInterface*>(statusWork + 0x1C)->slot6C();
    statusArray = status + 0x50;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_96_3294(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<ModuleVirtual*>(statusArray)->slot30(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A4754(status + 0xF4, 0);
    word(status, 0x110) = reinterpret_cast<Word>(status + 0x114);
    fn_27_1A29F0(status + 0x114, 1, lbl_96_data_E5F8, 0);
    reinterpret_cast<ModuleVirtual*>(status + 0x114)->slot3C();
    fn_27_73930(status + 0x124, m + 0x7F8, status, status + 0xF4, status + 0x2C,
                status + 0xDC, status + 0x110, statusData, 4, 1);

    char* kineticWork = m + 0x1308;
    fn_96_4D6C(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6,
               kineticWork + 0x34, 1);
    reinterpret_cast<WorkInterface*>(kineticWork + 0x38)->slot6C();

    char* effect;
    Word effectA;
    Word effectB;
    Word effectD = reinterpret_cast<DescriptorInterface*>(descriptor)->slot38();
    Word effectC = reinterpret_cast<DescriptorInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<DescriptorInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<DescriptorInterface*>(descriptor)->slot2C();
    effect = m + 0x1368;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_96_data_E5FC, 0);
    if (lbl_96_bss_1158 == 0) {
        fn_27_C948C(lbl_96_bss_115C);
        __register_global_object(lbl_96_bss_115C, reinterpret_cast<void*>(fn_27_82C54),
                                 lbl_96_bss_1338);
        lbl_96_bss_1158 = 1;
    }
    fn_27_9747C(effect + 0x58, m + 0x7F8, effect, effectA, effect + 0x48,
                lbl_96_bss_115C, effectB, lbl_27_bss_A48, effectC, -1, effectD,
                effect + 0x3C);

    reinterpret_cast<DescriptorInterface*>(descriptor)->slot58();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot40();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot3C();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot44();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot48();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot88();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot64();
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot6C();

    fn_27_5C600(m + 0x1504, m + 0x7F8);
    fn_27_63B94(m + 0x151C, m + 0x7F8, 0);

    if (reinterpret_cast<DescriptorInterface*>(m + 0x1340)->slot08() == 0) {
        char* work = pointer(managerOf(m), 0x64);
        reinterpret_cast<ArrayRegistry*>(work)->slot14(1, m + 0x1340);
    }

    char* commands;
    char* command4;
    char* command3;
    char* command2;
    char* command1;
    commands = m + 0x1560;
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 4);
    fn_27_D22D0(commands + 0x14, 0);
    fn_96_A1E4(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    {
        char commandFlag0 = 0;
        fn_96_A200(commands + 0xDC, static_cast<short>(eventId(m)), commands + 0x14, 0, 0,
                   lbl_96_rodata_5C8[0], &commandFlag0);
        short commandId0 = 1;
        void* commandPair0[2];
        commandPair0[0] = commands + 0xDC;
        commandPair0[1] = commands + 0xC0;
        reinterpret_cast<RegistryInterface*>(pointer(managerOf(m), 0x6C))->slot0C(
            commandPair0, &commandId0);
    }

    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(1, 0);
    command1 = commandStorage(commands, 0x12C);
    fn_27_C7744(command1, commandData1, 6);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_96_A1E4(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    {
        char commandFlag1 = 0;
        fn_96_A200(command1 + 0xDC, static_cast<short>(eventId(m)), command1 + 0x14, 1, 1,
                   lbl_96_rodata_5C8[0], &commandFlag1);
        short commandId1 = 2;
        void* commandPair1[2];
        commandPair1[0] = command1 + 0xDC;
        commandPair1[1] = command1 + 0xC0;
        reinterpret_cast<RegistryInterface*>(pointer(managerOf(m), 0x6C))->slot0C(
            commandPair1, &commandId1);
    }

    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(2, 0);
    command2 = commandStorage(commands, 0x258);
    fn_27_C7744(command2, commandData2, 6);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_96_A1E4(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    {
        char commandFlag2 = 0;
        fn_96_A200(command2 + 0xDC, static_cast<short>(eventId(m)), command2 + 0x14, 2, 1,
                   lbl_96_rodata_5C8[0], &commandFlag2);
        short commandId2 = 2;
        void* commandPair2[2];
        commandPair2[0] = command2 + 0xDC;
        commandPair2[1] = command2 + 0xC0;
        reinterpret_cast<RegistryInterface*>(pointer(managerOf(m), 0x6C))->slot0C(
            commandPair2, &commandId2);
    }

    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(3, 0);
    command3 = commandStorage(commands, 0x384);
    fn_27_C7744(command3, commandData3, 6);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_96_A1E4(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    {
        char commandFlag3 = 0;
        fn_96_A200(command3 + 0xDC, static_cast<short>(eventId(m)), command3 + 0x14, 3, 1,
                   lbl_96_rodata_5C8[0], &commandFlag3);
        short commandId3 = 2;
        void* commandPair3[2];
        commandPair3[0] = command3 + 0xDC;
        commandPair3[1] = command3 + 0xC0;
        reinterpret_cast<RegistryInterface*>(pointer(managerOf(m), 0x6C))->slot0C(
            commandPair3, &commandId3);
    }

    {
        command4 = commandStorage(commands, 0x4B0);
        char commandFlag4 = 1;
        fn_96_A200(command4, static_cast<short>(eventId(m)), command4 + 0x50, 4, 1,
                   lbl_96_rodata_5C8[0], &commandFlag4);
        fn_27_D22D0(command4 + 0x50, 0);
        short commandId4 = 4;
        void* commandPair4[2];
        commandPair4[0] = command4;
        commandPair4[1] = lbl_27_bss_8C4;
        reinterpret_cast<RegistryInterface*>(pointer(managerOf(m), 0x6C))->slot0C(
            commandPair4, &commandId4);
    }

    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<DescriptorInterface*>(descriptor)->slot90(5, 0);

    fn_27_1D90FC(article);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_96_data_E600);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_96_data_E600 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_96_data_E600 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_96_data_E600 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_96_data_E600 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_96_data_E600 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_96_data_E600 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_96_data_E600 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_96_data_E600 + 0x124);

    {
        Word processArray[4];
        processArray[0] = 0;
        processArray[1] = 0;
        processArray[2] = 0;
        processArray[3] = 0;
        char* task = pointer(pointer(article, 0x60), 0xD8);
        reinterpret_cast<TaskInterface*>(word(task, 0x70))->slot78(processArray, 4);
    }

    fn_27_1D8FC8(article, 0);
}

extern "C" char* fn_96_2DAA4(char* article, int owner, KirbyArticleResource* resource, char* parameters) {
    new (article) KirbyCookHat(owner, resource, parameters);
    return article;
}
