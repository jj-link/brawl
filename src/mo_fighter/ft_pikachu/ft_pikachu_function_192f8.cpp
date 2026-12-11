#include <new>
#include <types.h>
#include <so/work/so_general_work_abstract.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on

#pragma use_simple_stdpnew on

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

class PikaWorkInterface : public soGeneralWorkAbstract {
public:
    virtual void clearWorkAll() = 0;
};

typedef unsigned char Byte;
typedef unsigned long Word;

class PikaVirtualInterface {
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

class PikaPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};

class PikaListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};

class PikaArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};

class PikaAppendInterface {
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

struct PikaAbsoluteAttackRecord {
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

class PikaStatusStorageInterface {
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

static inline Byte* statusArrayStorage(Byte* status) { return status + 0x48; }
static inline Byte* motionStorage(Byte* modules) { return modules + 0xB10; }
static inline Byte* motionInstances(Byte* motion) { return motion + 0x6C; }

static inline s16 eventId(Byte* modules) {
    Byte* enumeration = pointer(modules, 0x8D0);
    soEventManageModule& module =
        *reinterpret_cast<soEventManageModule*>(pointer(enumeration, 0x80));
    return static_cast<soEventManager&>(module).getManageId();
}

extern "C" {
extern const float lbl_98_rodata_E0[];
extern Byte lbl_98_data_92A8[];
extern Byte lbl_98_data_952C[];
extern Byte lbl_98_data_8244[];
extern Byte lbl_98_data_841C[];
extern Byte lbl_98_data_92B8[];
extern Byte lbl_98_data_8370[];
extern Byte lbl_98_data_92BC[];
extern Byte lbl_98_data_92C0[];
extern Byte lbl_98_data_9798[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_4BC[];
extern Byte lbl_27_bss_47C[];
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
extern Byte lbl_27_bss_344[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];

extern signed char lbl_98_bss_378;
extern Byte lbl_98_bss_37C[];
extern Byte lbl_98_bss_40C[];
extern signed char lbl_98_bss_390;
extern Byte lbl_98_bss_394[];
extern Byte lbl_98_bss_430[];
extern signed char lbl_98_bss_388;
extern Byte lbl_98_bss_38C[];
extern Byte lbl_98_bss_424[];
extern signed char lbl_98_bss_380;
extern Byte lbl_98_bss_384[];
extern Byte lbl_98_bss_418[];
extern signed char lbl_98_bss_398;
extern Byte lbl_98_bss_39C[];
extern Byte lbl_98_bss_43C[];
extern signed char lbl_98_bss_3A0;
extern Byte lbl_98_bss_3A4[];
extern Byte lbl_98_bss_448[];
extern Byte lbl_98_bss_464[];
extern Byte lbl_98_bss_474[];
extern Byte lbl_98_bss_484[];

void fn_27_1DC5E8(void*, int, void*, Word, int, Word, unsigned char, int,
                  void*, void*, int, int, int, int, int, int);
void fn_27_1D7EF0(StageObject&, void*, Word, Word, int, void*, void*, int);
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
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_CB410(void*, int, int);
void fn_27_B215C(void*, void*, void*, Word, Word, void*);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A4038(void*, int);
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
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);

void fn_98_7374(void*, unsigned char);
void fn_98_7A34(void*, void*);
void fn_98_855C(void*, void*, int, void*, int, void*, int);
void fn_98_13AE8(void*, void*);
void fn_98_13B40(void*, short);
void fn_98_F5B0(void*, float, float, float);
void fn_98_90CC(void*, void*, void*, void*);
void fn_98_90E8(void*, short, void*, int, int, float, Byte*);
}

struct PikaMotionEventStorage {
    Word storage[59];
    inline PikaMotionEventStorage(Word id) {
        fn_27_1A9430(this, static_cast<short>(id), 4);
    }
};

struct PikaStatusEventStorage {
    Word storage[107];
    inline PikaStatusEventStorage(Word id) {
        fn_27_1AA1F4(this, static_cast<short>(id), 5);
    }
};

struct PikaUnknownEventStorage {
    Word storage[17];
    inline PikaUnknownEventStorage(Word id) {
        fn_27_D5878(this, static_cast<short>(id), 7);
    }
};

struct PikaUnknownEventStorage11 {
    Word storage[17];
    inline PikaUnknownEventStorage11(Word id) {
        fn_27_1AA878(this, static_cast<short>(id), 11);
    }
};

struct PikaArticleEventStorage {
    soInstanceManagerSimpleEntity<
        soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    PikaMotionEventStorage motion;
    PikaStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    PikaUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    PikaUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;

    inline Word id() {
        return reinterpret_cast<PikaVirtualInterface*>(&events)->slot54();
    }

    inline PikaArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) {
    }
};

struct PikaVectorWords {
    Word coordinates[3];
};

static inline void initializeDescriptor(
    Byte* descriptor, Byte* article, void* resource, Byte* parameters) {
    Byte* resourceIds = pointer(resource, 4);
    Word resourceC = reinterpret_cast<PikaVirtualInterface*>(resourceIds)->slot1C();
    Word resourceA = reinterpret_cast<PikaVirtualInterface*>(resourceIds)->slot10();
    fn_27_1DC5E8(descriptor, 127, parameters, resourceA, 31, resourceC,
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x1F7C, parameters + 0x38, 0, 0, 0, 0, 0, 0);
}

static inline const float* initializeArticleBase(
    Byte* article, int owner, void* resource, Byte* parameters, Byte* descriptor) {
    const float (&constants)[3] =
        *reinterpret_cast<const float (*)[3]>(lbl_98_rodata_E0);

    initializeDescriptor(descriptor, article, resource, parameters);
    Byte* const& name = static_cast<Byte*>(lbl_98_data_92A8);
    fn_27_1D7EF0(*reinterpret_cast<StageObject*>(article), name,
        word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_98_data_952C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_98_data_952C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_98_data_952C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_98_data_952C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_98_data_952C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_98_data_952C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_98_data_952C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_98_data_952C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_98_data_952C + 0x124);
    return constants;
}

struct PikaParamAccesser {
    Word words[17];
    inline PikaParamAccesser(Byte* parameterData) {
        fn_98_7374(this, 0);
        Byte* parameterAccesser = reinterpret_cast<Byte*>(this);
        word(parameterAccesser, 12) = 127;
        word(parameterAccesser, 16) = 3999;
        word(parameterAccesser, 20) = 23999;
        word(parameterAccesser, 24) = 0;
        word(parameterAccesser, 8) = reinterpret_cast<Word>(lbl_98_data_9798);
        word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_98_data_9798 + 8);
        word(parameterAccesser, 28) = reinterpret_cast<Word>(parameterData);
        word(parameterAccesser, 32) = reinterpret_cast<Word>(parameterData + 4);
        word(parameterAccesser, 36) = reinterpret_cast<Word>(parameterData + 8);
        word(parameterAccesser, 40) = reinterpret_cast<Word>(parameterData + 12);
        word(parameterAccesser, 44) = reinterpret_cast<Word>(parameterData + 16);
        word(parameterAccesser, 48) = reinterpret_cast<Word>(parameterData + 20);
        word(parameterAccesser, 52) = reinterpret_cast<Word>(parameterData + 24);
        word(parameterAccesser, 56) = reinterpret_cast<Word>(parameterData + 28);
        word(parameterAccesser, 64) = reinterpret_cast<Word>(parameterData + 32);
    }
};

struct PikaCommandEntry {
    Byte storage[0x12C];
    inline PikaCommandEntry(Word data, Byte* modules, int index, int mode, Byte& flag, const float* constants) {
        fn_27_C7744(this, data, 3);
        Byte* command = reinterpret_cast<Byte*>(this);
        fn_27_D22D0(command + 0x14, 0);
        fn_98_90CC(command + 0xC0, command, lbl_27_bss_D8C, lbl_27_bss_D8C);
        flag = 0;
        fn_98_90E8(command + 0xDC, eventId(modules), command + 0x14,
            index, mode, constants[0], &flag);
    }
};

struct PikaCommandTail {
    Byte storage[0x7C];
    inline PikaCommandTail(Byte* modules, Byte& flag, const float* constants) {
        flag = 1;
        fn_98_90E8(this, eventId(modules), reinterpret_cast<Byte*>(this) + 0x50,
            4, 1, constants[0], &flag);
        fn_27_D22D0(storage + 0x50, 0);
    }
};

static inline Byte* initMotionA() {
    if (lbl_98_bss_390 == 0) {
        fn_27_197C28(lbl_98_bss_394);
        __register_global_object(lbl_98_bss_394,
            reinterpret_cast<void*>(fn_27_82794), lbl_98_bss_430);
        lbl_98_bss_390 = 1;
    }
    return lbl_98_bss_394;
}

struct PikaMotionStorage {
    Byte storage[0x20C];
    inline PikaMotionStorage(Byte* modules, Word motionResource, Byte* motionEntry, int& motionIndex, Byte*& motionB, Byte*& instances) {
    Byte* motion = storage;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_98_7A34(motion + 0x6C, motion);
    for (motionIndex = 0; motionIndex < 1; ++motionIndex) {
        fn_27_AB15C(motionEntry, motionIndex == 0 ? motion + 0x20 : 0);
        reinterpret_cast<PikaAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 3);
    if (lbl_98_bss_390 == 0) {
        fn_27_197C28(lbl_98_bss_394);
        __register_global_object(lbl_98_bss_394,
            reinterpret_cast<void*>(fn_27_82794), lbl_98_bss_430);
        lbl_98_bss_390 = 1;
    }
    Byte* motionA = lbl_98_bss_394;
    if (lbl_98_bss_388 == 0) {
        fn_27_197C08(lbl_98_bss_38C);
        __register_global_object(lbl_98_bss_38C,
            reinterpret_cast<void*>(fn_27_82754), lbl_98_bss_424);
        lbl_98_bss_388 = 1;
    }
    motionB = lbl_98_bss_38C;
    if (lbl_98_bss_380 == 0) {
        fn_27_C94E0(lbl_98_bss_384);
        __register_global_object(lbl_98_bss_384,
            reinterpret_cast<void*>(fn_27_82A14), lbl_98_bss_418);
        lbl_98_bss_380 = 1;
    }
    instances = motionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88,
        instances, motionA, motionB, lbl_27_bss_9BC, lbl_98_bss_384,
        eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<PikaVirtualInterface*>(
        pointer(pointer(modules, 0x8D0), 4))->slot08();
    }
};

class PikachuVortexStorage {
public:
    inline PikachuVortexStorage(int owner, void* resource, Byte* parameters) {
    Byte* motion;
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte descriptor[64];
    const float* constants =
        initializeArticleBase(article, owner, resource, parameters, descriptor);
    Byte* modules = article + 0xCC;
    new (modules) PikaArticleEventStorage;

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
        lbl_27_bss_3F4,
        lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1044),
        lbl_27_bss_424,
        modules + 0x1070,
        reinterpret_cast<soSoundModule*>(modules + 0x1084),
        reinterpret_cast<soLinkModule*>(modules + 0x11F0),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1244),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(modules + 0x12AC),
        reinterpret_cast<soWorkManageModule*>(modules + 0x12D0),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1304),
        reinterpret_cast<soStatusModule*>(modules + 0x14C0),
        lbl_27_bss_170,
        lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1570),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x16E0),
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
        reinterpret_cast<soSlowModule*>(modules + 0x1824),
        modules + 0x183C,
        modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        lbl_27_bss_6E8);

    Heaps::HeapType heapB;
    Heaps::HeapType heapC;
    Word heapSize = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(
        reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(
        reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot78());
    Heaps::HeapType heapA = static_cast<Heaps::HeapType>(
        reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8F0;
    fn_98_7374(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_98_data_8244);
    scalar(customization, 8) = constants[0];
    scalar(customization, 12) = constants[0];

    Word resourceFlag = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_98_7374(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_98_data_841C);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Word motionResource;
    int motionIndex;
    Byte* instances;
    Byte* model;
    Byte* motionB;
    Word modelData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_98_bss_378 == 0) {
        fn_27_197C78(lbl_98_bss_37C);
        __register_global_object(lbl_98_bss_37C,
            reinterpret_cast<void*>(fn_27_82A94), lbl_98_bss_40C);
        lbl_98_bss_378 = 1;
    }
    new (model + 0x114) soModelModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale,
        reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_98_bss_37C),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    motionResource = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot18();
    Byte motionEntry[20];
    Byte statusEntry[20];
    new (motionStorage(modules)) PikaMotionStorage(modules, motionResource, motionEntry, motionIndex, motionB, instances);

    Byte* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(
        articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<PikaVirtualInterface*>(posture + 0x3C)->slot38();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot28();
    fn_27_3513C(modules + 0xDD4, eventId(modules),
        articleAccesser(modules), lbl_27_bss_A48);

    Byte* transition;
    Word transitionData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xE10;
    fn_98_13AE8(transition, reinterpret_cast<void*>(transitionData));
    fn_98_13AE8(transition + 0x10, reinterpret_cast<void*>(transitionData));
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory =
        static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xE74;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(
        static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);

    PikaAbsoluteAttackRecord absolute;
    absolute.initialize(constants[0]);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_98_13B40(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(
        articleAccesser(modules),
        taskId,
        static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48),
        true);

    new (modules + 0x1044) soStopModuleImpl(articleAccesser(modules));

    Word hitData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot1C();
    if (lbl_98_bss_398 == 0) {
        fn_27_197C18(lbl_98_bss_39C);
        __register_global_object(lbl_98_bss_39C,
            reinterpret_cast<void*>(fn_27_82B14), lbl_98_bss_43C);
        lbl_98_bss_398 = 1;
    }
    fn_27_687F8(modules + 0x1070, articleAccesser(modules),
        lbl_98_bss_39C, hitData);

    Byte* sound;
    Word soundData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x1078;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound,
        soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0x10E0;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x1244, articleAccesser(modules), visibilityData, 1);
    eventId(modules);

    Byte* camera;
    Word cameraA;
    Word cameraB = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot60();
    cameraA = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot5C();
    camera = modules + 0x125C;
    fn_27_CB410(camera, 1, 0);
    fn_27_B215C(camera + 0x50, articleAccesser(modules), camera,
        cameraA, cameraB, lbl_27_bss_A48);

    Word workData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x12D0, articleAccesser(modules), workData);
    s16 animId = eventId(modules);
    Byte* animCommand = modules + 0x1304;
    fn_27_711E4(animCommand, animId, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    Byte* status;
    Word statusData = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x13A8;
    fn_27_C74BC(status, statusResource, 3);
    Byte* statusWork = status + 0x10;
    fn_98_855C(statusWork + 0x14, statusWork, 2,
        statusWork + 8, 2, statusWork + 0x10, 1);
    reinterpret_cast<PikaWorkInterface*>(statusWork + 0x14)->clearWorkAll();

    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_98_7A34(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<PikaAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A4038(status + 0xEC, 0);
    word(status, 0x104) = reinterpret_cast<Word>(status + 0x108);
    fn_27_1A29F0(status + 0x108, 1, lbl_98_data_92B8, 0);
    reinterpret_cast<PikaVirtualInterface*>(status + 0x108)->slot3C();
    fn_27_73930(status + 0x118, articleAccesser(modules), status,
        status + 0xEC, status + 0x24, status + 0xD4,
        status + 0x104, statusData, 3, 1);

    Byte* kinetic = modules + 0x1570;
    fn_27_1DBE08(kinetic, articleAccesser(modules),
        kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_98_data_8370);

    Byte* kineticWork = modules + 0x1624;
    fn_98_855C(kineticWork + 0x3C, kineticWork, 8,
        kineticWork + 0x20, 6, kineticWork + 0x38, 1);
    reinterpret_cast<PikaWorkInterface*>(kineticWork + 0x3C)->clearWorkAll();

    Byte* effect;
    Word effectA;
    Word effectD = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot38();
    Word effectC = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot34();
    Word effectB = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1688;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_98_data_92BC, 0);
    if (lbl_98_bss_3A0 == 0) {
        fn_27_C948C(lbl_98_bss_3A4);
        __register_global_object(lbl_98_bss_3A4,
            reinterpret_cast<void*>(fn_27_82C54), lbl_98_bss_448);
        lbl_98_bss_3A0 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect,
        effectA, effect + 0x48, lbl_98_bss_3A4, effectB, lbl_27_bss_A48,
        effectC, -1, effectD, effect + 0x3C);

    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot6C();

    fn_27_5C600(modules + 0x1824, articleAccesser(modules));
    fn_27_63B94(modules + 0x183C, articleAccesser(modules), 0);
    if (reinterpret_cast<PikaVirtualInterface*>(modules + 0x1660)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<PikaArrayRegistry*>(work)->add(1, modules + 0x1660);
    }

    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;

    Byte* commands = modules + 0x1880;
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 3);
    fn_27_D22D0(commands + 0x14, 0);
    fn_98_90CC(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_98_90E8(commands + 0xDC, eventId(modules), commands + 0x14,
        0, 0, constants[0], &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PikaPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(1, 0);
    Byte* command1 = reinterpret_cast<Byte*>(new (commands + 0x12C) PikaCommandEntry(commandData1, modules, 1, 1, commandFlag1, constants));
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PikaPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(2, 0);
    Byte* command2 = reinterpret_cast<Byte*>(new (commands + 0x258) PikaCommandEntry(commandData2, modules, 2, 1, commandFlag2, constants));
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PikaPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(3, 0);
    Byte* command3 = reinterpret_cast<Byte*>(new (commands + 0x384) PikaCommandEntry(commandData3, modules, 3, 1, commandFlag3, constants));
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PikaPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    Byte* command4 = reinterpret_cast<Byte*>(new (commands + 0x4B0) PikaCommandTail(modules, commandFlag4, constants));
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<PikaPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);

    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<PikaVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x1EFC);

    Word vector0[3], vector1[3], vector2[3], vector3[3], vector4[3];
    fn_98_F5B0(vector4, constants[1], constants[1], constants[1]);
    fn_98_F5B0(vector3, constants[2], constants[2], constants[2]);
    fn_98_F5B0(vector2, constants[1], constants[1], constants[1]);
    fn_98_F5B0(vector1, constants[2], constants[2], constants[2]);
    fn_98_F5B0(vector0, constants[2], constants[2], constants[2]);

    Byte* following = article + 0x1F34;
    fn_98_7374(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<PikaVectorWords*>(following + 8) =
        *reinterpret_cast<PikaVectorWords*>(vector0);
    *reinterpret_cast<PikaVectorWords*>(following + 20) =
        *reinterpret_cast<PikaVectorWords*>(vector1);
    *reinterpret_cast<PikaVectorWords*>(following + 32) =
        *reinterpret_cast<PikaVectorWords*>(vector2);
    *reinterpret_cast<PikaVectorWords*>(following + 44) =
        *reinterpret_cast<PikaVectorWords*>(vector3);
    *reinterpret_cast<PikaVectorWords*>(following + 56) =
        *reinterpret_cast<PikaVectorWords*>(vector4);

    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<PikaListenerRegistry*>(listeners0)->add(
        article + 0x1EFC, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<PikaListenerRegistry*>(listeners1)->add(
        following, 1, &listenerId1, -1);

    word(article, 0x3C) = reinterpret_cast<Word>(lbl_98_data_92C0);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_98_data_92C0 + 0x124);

    *reinterpret_cast<Byte**>(article + 0x1F78) = pointer(parameters, 0x34);
    new (article + 0x1F7C) PikaParamAccesser(*reinterpret_cast<Byte**>(article + 0x1F78));

    Byte* articleContext = pointer(article, 0x60);
    void* processes[3];
    processes[0] = lbl_98_bss_464;
    processes[1] = lbl_98_bss_474;
    processes[2] = lbl_98_bss_484;
    Byte* statusModule = pointer(pointer(articleContext, 0xD8), 0x70);
    reinterpret_cast<PikaStatusStorageInterface*>(statusModule)->add(processes, 3);
    fn_27_1D8FC8(article, 0);
    }
};

extern "C" Byte* fn_98_192F8(
    Byte* article, int owner, void* resource, Byte* parameters) {
    new (article) PikachuVortexStorage(owner, resource, parameters);
    return article;
}
