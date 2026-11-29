// CodeWarrior object comparison: 99.86%. Register allocation differs on 42 lines.
#pragma dont_inline on
#include <new>
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_instance_manager.h>
#include <so/so_value_accesser.h>
#pragma force_active on
#pragma use_simple_stdpnew on
#pragma dont_inline reset

template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();

private:
    unsigned long storage[46];
};

template<> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[23];
};

template<> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[14];
};

template<> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public:
    soEventUnitWithWorkArea(short, short);

private:
    unsigned long storage[15];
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

class NessEmbeddedWorkInterface {
    Byte storage[8];

public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual void slot12() = 0;
    virtual void slot13() = 0;
    virtual void slot14() = 0;
    virtual void slot15() = 0;
    virtual void slot16() = 0;
    virtual void slot17() = 0;
    virtual void slot18() = 0;
    virtual void slot19() = 0;
    virtual void slot20() = 0;
    virtual void slot21() = 0;
    virtual void slot22() = 0;
    virtual void slot23() = 0;
    virtual void slot24() = 0;
    virtual void initialize() = 0;
};

class NessWorkInterface {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual Word slot14() = 0;
    virtual Word slot18() = 0;
    virtual void set(int, int) = 0;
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

typedef float NessThunderConstants[3];

extern "C" {
extern const NessThunderConstants lbl_98_rodata_A0;
extern Byte lbl_98_data_7BE4[];
extern Byte lbl_98_data_7F10[];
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
extern Byte lbl_98_data_8244[];
extern Byte lbl_98_data_841C[];
extern signed char lbl_98_bss_378;
extern Byte lbl_98_bss_37C[];
extern Byte lbl_98_bss_318[];
extern Byte lbl_27_bss_A48[];
extern signed char lbl_98_bss_390;
extern Byte lbl_98_bss_394[];
extern Byte lbl_98_bss_33C[];
extern signed char lbl_98_bss_388;
extern Byte lbl_98_bss_38C[];
extern Byte lbl_98_bss_330[];
extern signed char lbl_98_bss_380;
extern Byte lbl_98_bss_384[];
extern Byte lbl_98_bss_324[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_298[];
extern signed char lbl_98_bss_398;
extern Byte lbl_98_bss_39C[];
extern Byte lbl_98_bss_348[];
extern Byte lbl_98_data_7BF4[];
extern Byte lbl_98_data_8370[];
extern Byte lbl_98_data_7BF8[];
extern signed char lbl_98_bss_3A0;
extern Byte lbl_98_bss_3A4[];
extern Byte lbl_98_bss_354[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_98_data_7BFC[];
extern Byte lbl_98_bss_314[];
extern Byte lbl_27_bss_47C[];
extern Byte lbl_27_bss_55C[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_98_7374(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_98_7A34(void*, void*);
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
void fn_98_13AE8(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19CDD0(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_98_13B40(void*, short);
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
void fn_98_855C(void*, void*, int, void*, int, void*, int);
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
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_98_90CC(void*, void*, void*, void*);
void fn_98_90E8(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_98_F5B0(void*, float, float, float);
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

    inline Word id() {
        return reinterpret_cast<NessVirtualInterface*>(&events)->slot54();
    }

    inline NessArticleEventStorage()
        : manager(),
          events(this),
          motion(id()),
          status(id()),
          damage(id(), 6),
          unknown(id()),
          situation(id(), 8),
          hit(id(), 0),
          attack(id(), 1),
          model(id(), 9),
          unknown11(id()),
          capture(id(), 13),
          shield(id(), 14),
          reflector(id(), 15),
          absorber(id(), 16),
          search(id(), 17),
          item(id(), 12),
          motion1(id(), 10) {
    }
};

struct NessFollowingVector {
    Word components[3];
};

#define THUNDER_STATUS_STORAGE Byte*& status
static inline void initializeThunderModules(Byte* modules, Byte* article, Byte* descriptor, const float* constants, THUNDER_STATUS_STORAGE);
#define THUNDER_FINISH_ARGUMENTS(a, b, c, d) a, b, c, d
static inline void finishThunder(THUNDER_FINISH_ARGUMENTS(Byte* article, Byte* parameters, const float* constants, Byte*& following));
static inline void initializeThunderCommands(Byte* modules, Byte* descriptor, const float* constants, Byte* commands);

static inline Byte* getMotionInstances(Byte* motion) {
    return motion + 0x6C;
}

static inline Byte* thunderName() {
    return lbl_98_data_7BE4;
}

extern "C" void* fn_98_11DF8(Byte* object, int owner, Byte* resource, Byte* parameters) {
    const float* const constants = lbl_98_rodata_A0;
    Byte* article = object;
    NessVirtualInterface* resourceIds = reinterpret_cast<NessVirtualInterface*>(pointer(resource, 4));
    Byte descriptor[64];

    fn_27_1DC5E8(descriptor, 11, parameters, resourceIds->slot10(), resourceIds->slot18(), resourceIds->slot1C(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);

    Byte* const& name = thunderName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_98_data_7F10);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_98_data_7F10 + 0x124);

    Byte* following;
    Byte* commands;
    Byte* modules = article + 0xCC;
    initializeThunderModules(modules, article, descriptor, constants, commands);
    commands = modules + 0x1A84;
    initializeThunderCommands(modules, descriptor, constants, commands);
    finishThunder(THUNDER_FINISH_ARGUMENTS(article, parameters, constants, following));
    return article;
}

static inline void appendStatusEntry(Byte* statusArray, Word* statusEntry, int& i) {
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
}

static inline void initializeStatusArray(Byte* statusArray, Word* statusEntry, int& i) {
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_98_7A34(statusArray + 0x8C, statusArray);
    appendStatusEntry(statusArray, statusEntry, i);
}

static inline void initializeThunderModules(Byte* modules, Byte* article, Byte* descriptor, const float* constants, THUNDER_STATUS_STORAGE) {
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
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x11EC),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4,
        lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1298),
        lbl_27_bss_424,
        modules + 0x12C4,
        reinterpret_cast<soSoundModule*>(modules + 0x12D8),
        reinterpret_cast<soLinkModule*>(modules + 0x1444),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1498),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x14B0),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x14E4),
        reinterpret_cast<soStatusModule*>(modules + 0x1698),
        lbl_27_bss_170,
        lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1748),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x18CC),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        lbl_27_bss_5EC,
        lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654,
        lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1A10),
        modules + 0x1A28,
        modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x1A68);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<NessVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_98_7374(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_98_data_8244);
    scalar(customization, 8) = constants[0];
    scalar(customization, 12) = constants[0];

    Word resourceFlag = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot08();

    Byte* ids = modules + 0x900;
    fn_98_7374(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_98_data_841C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;

    new (ids + 24) soResourceModuleImpl(0,
        reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);

    if (lbl_98_bss_378 == 0) {
        fn_27_197C78(lbl_98_bss_37C);
        __register_global_object(lbl_98_bss_37C,
            reinterpret_cast<void*>(fn_27_82A94), lbl_98_bss_318);
        lbl_98_bss_378 = 1;
    }

    new (model + 0x114) soModelModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale,
        reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_98_bss_37C),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot18();

    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_98_7A34(motion + 0x6C, motion);

    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<NessAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }

    fn_27_C7470(motion + 0x88, motionResource, 1);

    if (lbl_98_bss_390 == 0) {
        fn_27_197C28(lbl_98_bss_394);
        __register_global_object(lbl_98_bss_394,
            reinterpret_cast<void*>(fn_27_82794), lbl_98_bss_33C);
        lbl_98_bss_390 = 1;
    }

    Byte* motionA = lbl_98_bss_394;

    if (lbl_98_bss_388 == 0) {
        fn_27_197C08(lbl_98_bss_38C);
        __register_global_object(lbl_98_bss_38C,
            reinterpret_cast<void*>(fn_27_82754), lbl_98_bss_330);
        lbl_98_bss_388 = 1;
    }

    Byte* motionB = lbl_98_bss_38C;

    if (lbl_98_bss_380 == 0) {
        fn_27_C94E0(lbl_98_bss_384);
        __register_global_object(lbl_98_bss_384,
            reinterpret_cast<void*>(fn_27_82A14), lbl_98_bss_324);
        lbl_98_bss_380 = 1;
    }

    Byte* motionInstances = getMotionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88,
        motionInstances, motionA, motionB, lbl_27_bss_9BC,
        lbl_98_bss_384, eventId(modules), 0, lbl_27_bss_DBC);

    reinterpret_cast<NessVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();

    Byte* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);

    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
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
    fn_98_13AE8(transition, transitionData);
    fn_98_13AE8(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF18;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19CDD0(attack, 4, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();

    fn_27_CB6E0(attack + 0x24C, 1, 0);

    NessAbsoluteAttackRecord absolute;
    absolute.initialize(constants[0]);
    fn_27_C94AC(attack + 0x2D0, 0, &absolute);
    fn_98_13B40(&absolute, -1);

    new (attack + 0x2D4) soCollisionAttackModuleImpl(articleAccesser(modules),
        taskId,
        static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x24C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x2D0),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48),
        true);

    new (modules + 0x1298) soStopModuleImpl(articleAccesser(modules));

    Word hitData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot1C();

    if (lbl_98_bss_398 == 0) {
        fn_27_197C18(lbl_98_bss_39C);
        __register_global_object(lbl_98_bss_39C,
            reinterpret_cast<void*>(fn_27_82B14), lbl_98_bss_348);
        lbl_98_bss_398 = 1;
    }

    fn_27_687F8(modules + 0x12C4, articleAccesser(modules),
        lbl_98_bss_39C, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x12CC;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound,
        soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0x1334;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);

    Word visibilityData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x1498, articleAccesser(modules), visibilityData, 1);

    eventId(modules);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot5C();

    Word workData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x14B0, articleAccesser(modules), workData);

    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x14E4;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    unsigned long statusData;
    int statusIndex;
    unsigned char* statusArray;
    unsigned char* statusWork;
    unsigned long statusResource;
    statusData = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot70();
    statusResource = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x1588;
    fn_27_C74BC(status, statusResource, 1);

    statusWork = status + 0x10;
    fn_98_855C(statusWork + 0x14, statusWork, 2,
        statusWork + 0x8, 2, statusWork + 0x10, 1);

    reinterpret_cast<NessEmbeddedWorkInterface*>(statusWork + 0x14)->initialize();

    statusArray = status + 0x48;
    initializeStatusArray(statusArray, statusEntry, statusIndex);

    fn_27_1A2CEC(status + 0xEC, 0);
    word(status, 0xFC) = reinterpret_cast<Word>(status + 0x100);
    fn_27_1A29F0(status + 0x100, 1, lbl_98_data_7BF4, 0);
    reinterpret_cast<NessVirtualInterface*>(status + 0x100)->slot3C();

    fn_27_73930(status + 0x110, articleAccesser(modules), status,
        status + 0xEC, status + 0x24, status + 0xD4,
        status + 0xFC, statusData, 1, 1);

    Byte* kinetic = modules + 0x1748;
    fn_27_1DBE08(kinetic, articleAccesser(modules),
        kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_98_data_8370);

    Byte* kineticWork = modules + 0x17FC;
    fn_98_855C(kineticWork + 0x50, kineticWork, 13,
        kineticWork + 0x34, 6, kineticWork + 0x4C, 1);
    reinterpret_cast<NessEmbeddedWorkInterface*>(kineticWork + 0x50)->initialize();

    Byte* effect;
    Word effectA, effectB, effectC, effectD;
    effectD = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1874;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_98_data_7BF8, 0);

    if (lbl_98_bss_3A0 == 0) {
        fn_27_C948C(lbl_98_bss_3A4);
        __register_global_object(lbl_98_bss_3A4,
            reinterpret_cast<void*>(fn_27_82C54), lbl_98_bss_354);
        lbl_98_bss_3A0 = 1;
    }

    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect,
        effectA, effect + 0x48, lbl_98_bss_3A4, effectB,
        lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot6C();

    fn_27_5C600(modules + 0x1A10, articleAccesser(modules));
    fn_27_63B94(modules + 0x1A28, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x1A68, articleAccesser(modules));

    if (reinterpret_cast<NessVirtualInterface*>(modules + 0x184C)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<NessArrayRegistry*>(work)->add(1, modules + 0x184C);
    }
}

static inline void initializeThunderCommands(Byte* modules, Byte* descriptor, const float* constants, Byte* commands) {
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(0, 0);

    fn_27_C7744(commands, commandData0, 1);
    fn_27_D22D0(commands + 0x14, 0);
    fn_98_90CC(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);

    commandFlag0 = 0;
    fn_98_90E8(commands + 0xDC, eventId(modules), commands + 0x14,
        0, 0, constants[0], &commandFlag0);

    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(1, 0);

    Byte* command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 1);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_98_90CC(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);

    commandFlag1 = 0;
    fn_98_90E8(command1 + 0xDC, eventId(modules), command1 + 0x14,
        1, 1, constants[0], &commandFlag1);

    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(2, 0);

    Byte* command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 1);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_98_90CC(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);

    commandFlag2 = 0;
    fn_98_90E8(command2 + 0xDC, eventId(modules), command2 + 0x14,
        2, 1, constants[0], &commandFlag2);

    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<NessVirtualInterface*>(descriptor)->slot90(3, 0);

    Byte* command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 1);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_98_90CC(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);

    commandFlag3 = 0;
    fn_98_90E8(command3 + 0xDC, eventId(modules), command3 + 0x14,
        3, 1, constants[0], &commandFlag3);

    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<NessPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    Byte* command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_98_90E8(command4, eventId(modules), command4 + 0x50,
        4, 1, constants[0], &commandFlag4);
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

static inline void finishThunder(THUNDER_FINISH_ARGUMENTS(Byte* article, Byte* parameters, const float* constants, Byte*& following)) {
    fn_27_1DBA64(article + 0x2100);

    NessFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_98_F5B0(&vector4, constants[1], constants[1], constants[1]);
    fn_98_F5B0(&vector3, constants[2], constants[2], constants[2]);
    fn_98_F5B0(&vector2, constants[1], constants[1], constants[1]);
    fn_98_F5B0(&vector1, constants[2], constants[2], constants[2]);
    fn_98_F5B0(&vector0, constants[2], constants[2], constants[2]);

    following = article + 0x2138;
    fn_98_7374(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<NessFollowingVector*>(following + 8) = vector0;
    *reinterpret_cast<NessFollowingVector*>(following + 20) = vector1;
    *reinterpret_cast<NessFollowingVector*>(following + 32) = vector2;
    *reinterpret_cast<NessFollowingVector*>(following + 44) = vector3;
    *reinterpret_cast<NessFollowingVector*>(following + 56) = vector4;

    fn_27_1D90FC(article);

    short listenerId0;
    short listenerId1;
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners0)->add(article + 0x2100, 0, &listenerId0, -1);

    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<NessListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_98_data_7BFC);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_98_data_7BFC + 0x124);

    Byte* parameterData = pointer(parameters, 0x34);
    word(article, 0x217C) = reinterpret_cast<Word>(parameterData);

    Byte* parameterAccesser = pointer(article, 0x60);
    void* process = lbl_98_bss_314;
    Byte* statusModule = pointer(pointer(parameterAccesser, 0xD8), 0x70);
    reinterpret_cast<NessStatusStorageInterface*>(statusModule)->add(&process, 1);

    Byte* workModule = pointer(pointer(parameterAccesser, 0xD8), 0x64);
    reinterpret_cast<NessWorkInterface*>(workModule)->set(-1, 0x10000009);

    fn_27_1D8FC8(article, 0);
}
