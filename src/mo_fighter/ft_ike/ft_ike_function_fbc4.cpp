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

#define IKE_EVENT_UNIT(Observer, Count, Words) \
    template<> class soEventUnitWithWorkArea<Observer, Count> { \
    public: \
        soEventUnitWithWorkArea(s16, s16); \
    private: \
        u32 m_storage[Words]; \
    };

IKE_EVENT_UNIT(soDamageEventObserver, 4, 23)
IKE_EVENT_UNIT(soSituationEventObserver, 4, 23)
IKE_EVENT_UNIT(soCollisionHitEventObserver, 4, 23)
IKE_EVENT_UNIT(soCollisionAttackEventObserver, 4, 23)
IKE_EVENT_UNIT(soCaptureEventObserver, 4, 23)
IKE_EVENT_UNIT(soCollisionShieldEventObserver, 4, 23)
IKE_EVENT_UNIT(soCollisionReflectorEventObserver, 4, 23)
IKE_EVENT_UNIT(soCollisionAbsorberEventObserver, 4, 23)
IKE_EVENT_UNIT(soCollisionSearchEventObserver, 4, 23)
IKE_EVENT_UNIT(soItemManageEventObserver, 1, 14)
IKE_EVENT_UNIT(soMotionEventObserver, 1, 15)
#undef IKE_EVENT_UNIT

typedef unsigned char Byte;
typedef unsigned long Word;

class IkeVirtualInterface {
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

class IkePairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};

class IkeReceiver {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void add(void*, int, short*, short);
};

class IkeWorkBase { public: Word padding[2]; };
class IkeWorkVirtual : public IkeWorkBase {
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
class IkeFinalRegistry {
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
    virtual void slot70();
    virtual void slot74();
    virtual void set(void*, int);
};

class IkeArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};

class IkeAppendInterface {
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

struct IkeAbsoluteAttackRecord {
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

template<class F> static inline F method(void* p, int offset) {
    return *reinterpret_cast<F*>(*reinterpret_cast<Byte**>(p) + offset);
}

static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x804);
}

static inline IkeVirtualInterface* iface(void* p) {
    return reinterpret_cast<IkeVirtualInterface*>(p);
}

static inline Byte* motionTable(Byte* motion) { return motion + 0x88; }
static inline Byte* motionInstances(Byte* motion) { return motion + 0x6C; }

static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8DC), 0x80) + 8;
    return reinterpret_cast<IkeVirtualInterface*>(events)->slot24();
}

extern "C" {
extern const float lbl_119_rodata_90[];
extern Byte lbl_119_data_5F88[];
extern Byte lbl_119_data_5F94[];
extern Byte lbl_119_data_5F98[];
extern Byte lbl_119_data_5F9C[];
extern Byte lbl_119_data_6208[];
extern Byte lbl_119_data_6474[];
extern Byte lbl_119_data_6520[];
extern Byte lbl_119_data_664C[];
extern Byte lbl_119_data_66F8[];
extern Byte lbl_27_data_13730[];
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
extern Byte lbl_27_bss_628[];
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_A48[];
extern signed char lbl_119_bss_2E4;
extern Byte lbl_119_bss_2E8[];
extern Byte lbl_119_bss_290[];
extern signed char lbl_119_bss_2F4;
extern Byte lbl_119_bss_2F8[];
extern Byte lbl_119_bss_2A8[];
extern signed char lbl_119_bss_2EC;
extern Byte lbl_119_bss_2F0[];
extern Byte lbl_119_bss_29C[];
extern signed char lbl_119_bss_2FC;
extern Byte lbl_119_bss_300[];
extern Byte lbl_119_bss_2B4[];
extern signed char lbl_119_bss_304;
extern Byte lbl_119_bss_308[];
extern Byte lbl_119_bss_2C0[];
extern Byte lbl_119_bss_31C[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_1A8F7C(void*, short, short);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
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
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_27_1A4754(void*, int);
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
void fn_27_C319C(void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_C94AC(void*, int, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_19CDD0(void*, int, void*, int);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
void fn_27_D22D0(void*, int);
void fn_27_1A1E04(void*, int);
void fn_119_580C(void*, int);
void fn_119_11A00(void*, void*);
void fn_119_5ECC(void*, void*);
void fn_119_6A90(void*, void*, int, void*, int, void*, int);
void fn_119_7340(void*, void*, void*, void*);
void fn_119_735C(void*, short, void*, int, int, float, void*);
void fn_119_8F00(void*, float, float, float);
void fn_119_11B78(void*, short);
void __dt__21soCollisionAttackPartFv(void*, short);
void __ct__21soCollisionAttackPartFQ211soCollision8Categoryb(void*, soCollision::Category, bool);
void __ct__16soStopModuleImplFP16soModuleAccesser(void*, soModuleAccesser*);
void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(
    void*, Heaps::HeapType, Heaps::HeapType, Heaps::HeapType, long);
void __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(
    void*, unsigned long, soResourceIdAccesser*, unsigned char);
void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
    void*, StageObject*, soResourceModule*, soModelModule*, soMotionModule*,
    soPostureModule*, soGroundModule*, soSituationModule*, void*,
    soCollisionAttackModule*, soCollisionHitModule*, soCollisionShieldModule*,
    soCollisionShieldModule*, soCollisionShieldModule*, void*,
    soCollisionSearchModule*, soDamageModule*, void*, void*, soStopModule*,
    void*, void*, soSoundModule*, soLinkModule*, soVisibilityModule*,
    soControllerModule*, soCameraModule*, soWorkManageModule*, void*,
    soAnimCmdModule*, soStatusModule*, void*, void*, soKineticModule*,
    soEventManageModule*, void*, soEffectModule*, void*, soAreaModule*,
    void*, void*, void*, void*, soShadowModule*, soItemManageModule*,
    soColorBlendModule*, void*, void*, soSlowModule*, void*, void*,
    soParamCustomizeModule*, void*);
}

struct IkeMotionEventStorage {
    Word storage[59];
    inline IkeMotionEventStorage(Word id) {
        fn_27_1A9430(this, static_cast<short>(id), 4);
    }
};

struct IkeStatusEventStorage {
    Word storage[107];
    inline IkeStatusEventStorage(Word id) {
        fn_27_1AA1F4(this, static_cast<short>(id), 5);
    }
};

struct IkeUnknownEventStorage {
    Word storage[17];
    inline IkeUnknownEventStorage(Word id) {
        fn_27_D5878(this, static_cast<short>(id), 7);
    }
};

struct IkeUnknownEventStorage11 {
    Word storage[17];
    inline IkeUnknownEventStorage11(Word id) {
        fn_27_1AA878(this, static_cast<short>(id), 11);
    }
};

struct IkeModelEventStorage {
    Word storage[26];
    inline IkeModelEventStorage(Word id) {
        fn_27_1A8F7C(this, static_cast<short>(id), 9);
    }
};

struct IkeModuleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*,
        soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    IkeMotionEventStorage motion;
    IkeStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    IkeUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    IkeModelEventStorage model;
    IkeUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;

    inline Word id() {
        return reinterpret_cast<IkeVirtualInterface*>(&events)->slot54();
    }

    inline IkeModuleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id()), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) {}
};

typedef void (*VoidFn1)(void*);
typedef void (*VoidFn3)(void*, void*, int);
typedef void (*VoidFn5)(void*, void*, int, void*, short);

struct IkeSwordVector {
    Word components[3];
};

class IkeSword {
public:
    void construct(int owner, Byte* resource, Byte* parameters);
};

inline void IkeSword::construct(int owner, Byte* resource, Byte* parameters) {
    Byte* self = reinterpret_cast<Byte*>(this);
    Byte* obj22D4;
    Byte* cmdBase;
    Byte* block;
    const float* constants;
    Byte *cmd1, *cmd2, *cmd3, *cmd4;
    constants = reinterpret_cast<const float*>(&lbl_119_rodata_90);
    IkeSwordVector v0, v1, v2, v3, v4;
    Byte descriptor[64];
    {
        IkeVirtualInterface* resourceAccess = iface(pointer(resource, 4));
        fn_27_1DC5E8(descriptor, 58, parameters, resourceAccess->slot10(),
            resourceAccess->slot18(), resourceAccess->slot1C(),
            static_cast<unsigned char>(word(parameters, 0)), -1,
            self + 0x22D4, 0, 0, 0, 0, 0, 0, 0);
        Byte* const& name = static_cast<Byte*>(lbl_119_data_5F88);
        fn_27_1D7EF0(self, name, word(descriptor, 4), word(descriptor, 8),
            owner, resource, self + 0x8D0, 1);
    }

    Word base = reinterpret_cast<Word>(lbl_119_data_6208);
    word(self, 0x3C) = base;
    word(self, 0x40) = base + 0x64;
    word(self, 0x48) = base + 0x70;
    word(self, 0x54) = base + 0x84;
    word(self, 0x64) = base + 0xDC;
    word(self, 0x70) = base + 0xEC;
    word(self, 0x7C) = base + 0x100;
    word(self, 0x88) = base + 0x118;
    word(self, 0x90) = base + 0x124;

    Byte* modules = self + 0xCC;
    new (modules) IkeModuleEventStorage;
    new (modules + 0x804) soModuleAccesser( reinterpret_cast<StageObject*>(self),
        reinterpret_cast<soResourceModule*>(modules + 0x924),
        reinterpret_cast<soModelModule*>(modules + 0xA50),
        reinterpret_cast<soMotionModule*>(modules + 0xBF4),
        reinterpret_cast<soPostureModule*>(modules + 0xDA0),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules + 0xE1C),
        modules + 0xE78,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x1190),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x123C),
        lbl_27_bss_424, modules + 0x1268,
        reinterpret_cast<soSoundModule*>(modules + 0x127C),
        reinterpret_cast<soLinkModule*>(modules + 0x13E8),
        reinterpret_cast<soVisibilityModule*>(modules + 0x143C),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1454),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1488),
        reinterpret_cast<soStatusModule*>(modules + 0x1664),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1714),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x1880),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(modules + 0x19C0),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules + 0x1A0C),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1B64),
        modules + 0x1B7C, modules + 0x8E4,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8FC),
        modules + 0x1BBC);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = iface(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(iface(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(iface(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(iface(descriptor)->slot74());
    new (modules + 0x8E4) soHeapModuleImpl( heapA, heapB, heapC, heapSize);

    Byte* customization = modules + 0x8FC;
    fn_119_580C(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_119_data_6520);
    scalar(customization, 8) = constants[0];
    scalar(customization, 12) = constants[0];

    Word resourceFlag = iface(descriptor)->slot10();
    Word resourceSet = iface(descriptor)->slot0C();
    Word resourceKind = iface(descriptor)->slot08();
    Byte* ids = modules + 0x90C;
    fn_119_580C(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_119_data_66F8);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl( 0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = iface(descriptor)->slot68();
    float modelScale = iface(descriptor)->slot50();
    model = modules + 0x93C;
    fn_27_CBD88(model, 5, 0);
    if (lbl_119_bss_2E4 == 0) {
        fn_27_197C78(lbl_119_bss_2E8);
        __register_global_object(lbl_119_bss_2E8,
            reinterpret_cast<void*>(fn_27_82A94), lbl_119_bss_290);
        lbl_119_bss_2E4 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model), modelScale,
        reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_119_bss_2E8),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionResource = iface(descriptor)->slot18();
    Byte* motion = modules + 0xB1C;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_119_5ECC(motion + 0x6C, motion);
    Byte motionEntry[20];
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<IkeAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C9630(motion + 0x88, 1, 0);
    fn_27_C7470(motion + 0xC4, motionResource, 4);
    if (lbl_119_bss_2F4 == 0) {
        fn_27_197C28(lbl_119_bss_2F8);
        __register_global_object(lbl_119_bss_2F8,
            reinterpret_cast<void*>(fn_27_82794), lbl_119_bss_2A8);
        lbl_119_bss_2F4 = 1;
    }
    Byte* motionA = lbl_119_bss_2F8;
    if (lbl_119_bss_2EC == 0) {
        fn_27_C94E0(lbl_119_bss_2F0);
        __register_global_object(lbl_119_bss_2F0,
            reinterpret_cast<void*>(fn_27_82A14), lbl_119_bss_29C);
        lbl_119_bss_2EC = 1;
    }
    Byte* table;
    Byte* instances;
    table = motionTable(motion);
    instances = motionInstances(motion);
    fn_27_13844(motion + 0xD8, articleAccesser(modules), motion + 0xC4,
        instances, motionA, table, lbl_27_bss_9BC,
        lbl_119_bss_2F0, eventId(modules), 0, lbl_27_bss_DBC);
    iface(pointer(pointer(modules, 0x8DC), 4))->slot08();

    Byte* posture = modules + 0xD64;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    iface(posture + 0x3C)->slot38();
    iface(descriptor)->slot28();
    fn_27_3513C(modules + 0xE1C, eventId(modules),
                 articleAccesser(modules), lbl_27_bss_A48);

    Byte* transition;
    Byte* transitionData = reinterpret_cast<Byte*>(iface(descriptor)->slot14());
    transition = modules + 0xE58;
    fn_119_11A00(transition, transitionData);
    fn_119_11A00(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10, transition,
        articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(self, 0x2C) >> 7);
    taskId = word(self, 0x28);
    attack = modules + 0xEBC;
    Byte attackPart[144];
    short minusOne = -1;
    new (attackPart) soCollisionAttackPart( static_cast<soCollision::Category>(0), false);
    fn_27_19CDD0(attack, 4, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x24C, 1, 0);
    IkeAbsoluteAttackRecord absolute;
    absolute.initialize(constants[0]);
    fn_27_C94AC(attack + 0x2D0, 0, &absolute);
    fn_119_11B78(&absolute, minusOne);
    new (attack + 0x2D4) soCollisionAttackModuleImpl(
        articleAccesser(modules), taskId, static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x24C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x2D0),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x123C) soStopModuleImpl( articleAccesser(modules));

    Word hitData = iface(descriptor)->slot1C();
    if (lbl_119_bss_2FC == 0) {
        fn_27_197C18(lbl_119_bss_300);
        __register_global_object(lbl_119_bss_300,
            reinterpret_cast<void*>(fn_27_82B14), lbl_119_bss_2B4);
        lbl_119_bss_2FC = 1;
    }
    fn_27_687F8(modules + 0x1268, articleAccesser(modules), lbl_119_bss_300, hitData);

    Byte* sound;
    Word soundData = iface(descriptor)->slot84();
    sound = modules + 0x1270;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 0xC, articleAccesser(modules), sound,
                 soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = modules + 0x12D8;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);

    Word visibilityData = iface(descriptor)->slot20();
    fn_27_5AD88(modules + 0x143C, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    iface(descriptor)->slot60();
    iface(descriptor)->slot5C();
    Word workData = iface(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1454, articleAccesser(modules), workData);

    Byte* animCommand;
    Word animId = eventId(modules);
    animCommand = modules + 0x1488;
    fn_27_711E4(animCommand, static_cast<short>(animId), animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);

    Byte* status;
    Word statusData = iface(descriptor)->slot70();
    Word statusResource = iface(descriptor)->slot24();
    status = modules + 0x152C;
    fn_27_C74BC(status, statusResource, 4);

    Byte* statusWork = status + 0x10;
    fn_119_6A90(statusWork + 0x30, statusWork, 2, statusWork + 0x8, 8,
                 statusWork + 0x28, 2);
    reinterpret_cast<IkeWorkVirtual*>(statusWork + 0x30)->initialize();

    int statusIndex;
    Byte* statusArray = status + 0x64;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_119_5ECC(statusArray + 0x8C, statusArray);
    Byte statusEntry[20];
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<IkeAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }

    fn_27_1A4754(status + 0x108, 0);
    word(status, 0x124) = reinterpret_cast<Word>(status + 0x128);
    fn_27_1A29F0(status + 0x128, 1, lbl_119_data_5F94, 0);
    iface(status + 0x128)->slot3C();
    fn_27_73930(status + 0x138, articleAccesser(modules), status, status + 0x108,
        status + 0x40, status + 0xF0, status + 0x124, statusData, 4, 1);

    Byte* kinetic = modules + 0x1714;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_119_data_664C);

    Byte* kineticWork = modules + 0x17C8;
    fn_119_6A90(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6,
                 kineticWork + 0x34, 1);
    reinterpret_cast<IkeWorkVirtual*>(kineticWork + 0x38)->initialize();

    Byte* effect;
    Word effectA;
    Word effectB;
    Word effectD = iface(descriptor)->slot38();
    Word effectC = iface(descriptor)->slot34();
    effectB = iface(descriptor)->slot30();
    effectA = iface(descriptor)->slot2C();
    effect = modules + 0x1828;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_119_data_5F98, 0);
    if (lbl_119_bss_304 == 0) {
        fn_27_C948C(lbl_119_bss_308);
        __register_global_object(lbl_119_bss_308,
            reinterpret_cast<void*>(fn_27_82C54), lbl_119_bss_2C0);
        lbl_119_bss_304 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA,
        effect + 0x48, lbl_119_bss_308, effectB, lbl_27_bss_A48,
        effectC, -1, effectD, effect + 0x3C);
    iface(descriptor)->slot58();
    iface(descriptor)->slot40();
    iface(descriptor)->slot3C();
    iface(descriptor)->slot44();
    iface(descriptor)->slot48();
    iface(descriptor)->slot88();
    fn_27_B62E4(modules + 0x19C0, articleAccesser(modules), constants[1], 0);
    iface(descriptor)->slot64();
    fn_27_BEBB4(modules + 0x1A0C, articleAccesser(modules), -1, 0);
    iface(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1B64, articleAccesser(modules));
    fn_27_63B94(modules + 0x1B7C, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x1BBC, articleAccesser(modules));
    if (iface(modules + 0x1800)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8DC), 0x64);
        reinterpret_cast<IkeArrayRegistry*>(work)->add(1, modules + 0x1800);
    }

    cmdBase = modules + 0x1BD8;
    void* pair0[2];
    void* pair1[2];
    void* pair2[2];
    void* pair3[2];
    void* pair4[2];
    short flag6, flag8, id0, id1, id2, id3, id4;
    Byte flag0, flag1, flag2, flag3, flag4;
    short one = 1;

    iface(descriptor)->slot90(0, 2);
    iface(descriptor)->slot90(0, 1);
    Word cmdData0 = iface(descriptor)->slot90(0, 0);
    fn_27_C7744(cmdBase, cmdData0, 4);
    fn_27_D22D0(cmdBase + 0x14, 0);
    fn_119_7340(cmdBase + 0xC0, cmdBase, lbl_27_bss_D8C, lbl_27_bss_D8C);
    flag0 = 0;
    fn_119_735C(cmdBase + 0xDC, static_cast<short>(eventId(modules)),
        cmdBase + 0x14, 0, 0, constants[0], &flag0);
    id0 = 1;
    pair0[0] = cmdBase + 0xDC;
    pair0[1] = cmdBase + 0xC0;
    reinterpret_cast<IkePairRegistry*>(
        pointer(pointer(modules, 0x8DC), 0x6C))->add(pair0, &id0);

    iface(descriptor)->slot90(1, 2);
    iface(descriptor)->slot90(1, 1);
    Word cmdData1 = iface(descriptor)->slot90(1, 0);
    cmd1 = cmdBase + 0x12C;
    fn_27_C7744(cmd1, cmdData1, 4);
    fn_27_D22D0(cmd1 + 0x14, 0);
    fn_119_7340(cmd1 + 0xC0, cmd1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    flag1 = 0;
    fn_119_735C(cmd1 + 0xDC, static_cast<short>(eventId(modules)),
        cmd1 + 0x14, 1, 1, constants[0], &flag1);
    id1 = 2;
    pair1[0] = cmd1 + 0xDC;
    pair1[1] = cmd1 + 0xC0;
    reinterpret_cast<IkePairRegistry*>(
        pointer(pointer(modules, 0x8DC), 0x6C))->add(pair1, &id1);

    iface(descriptor)->slot90(2, 2);
    iface(descriptor)->slot90(2, 1);
    Word cmdData2 = iface(descriptor)->slot90(2, 0);
    cmd2 = cmdBase + 0x258;
    fn_27_C7744(cmd2, cmdData2, 4);
    fn_27_D22D0(cmd2 + 0x14, 0);
    fn_119_7340(cmd2 + 0xC0, cmd2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    flag2 = 0;
    fn_119_735C(cmd2 + 0xDC, static_cast<short>(eventId(modules)),
        cmd2 + 0x14, 2, 1, constants[0], &flag2);
    id2 = 2;
    pair2[0] = cmd2 + 0xDC;
    pair2[1] = cmd2 + 0xC0;
    reinterpret_cast<IkePairRegistry*>(
        pointer(pointer(modules, 0x8DC), 0x6C))->add(pair2, &id2);

    iface(descriptor)->slot90(3, 2);
    iface(descriptor)->slot90(3, 1);
    Word cmdData3 = iface(descriptor)->slot90(3, 0);
    cmd3 = cmdBase + 0x384;
    fn_27_C7744(cmd3, cmdData3, 4);
    fn_27_D22D0(cmd3 + 0x14, 0);
    fn_119_7340(cmd3 + 0xC0, cmd3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    flag3 = 0;
    fn_119_735C(cmd3 + 0xDC, static_cast<short>(eventId(modules)),
        cmd3 + 0x14, 3, 1, constants[0], &flag3);
    id3 = 2;
    pair3[0] = cmd3 + 0xDC;
    pair3[1] = cmd3 + 0xC0;
    reinterpret_cast<IkePairRegistry*>(
        pointer(pointer(modules, 0x8DC), 0x6C))->add(pair3, &id3);

    cmd4 = cmdBase + 0x4B0;
    flag4 = 1;
    fn_119_735C(cmd4, static_cast<short>(eventId(modules)),
        cmd4 + 0x50, 4, 1, constants[0], &flag4);
    fn_27_D22D0(cmd4 + 0x50, 0);
    id4 = 4;
    pair4[0] = cmd4;
    pair4[1] = lbl_27_bss_8C4;
    reinterpret_cast<IkePairRegistry*>(
        pointer(pointer(modules, 0x8DC), 0x6C))->add(pair4, &id4);
    iface(descriptor)->slot90(5, 2);
    iface(descriptor)->slot90(5, 1);
    iface(descriptor)->slot90(5, 0);

    fn_27_1DBA64(self + 0x2254);

    fn_119_8F00(&v4, constants[2], constants[2], constants[2]);
    fn_119_8F00(&v3, constants[3], constants[3], constants[3]);
    fn_119_8F00(&v2, constants[2], constants[2], constants[2]);
    fn_119_8F00(&v1, constants[3], constants[3], constants[3]);
    fn_119_8F00(&v0, constants[3], constants[3], constants[3]);

    block = self + 0x228C;
    fn_119_580C(block, 0);
    block[5] = block[5] | 0x80;
    block[6] = 0;
    word(block, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    IkeSwordVector* positions = reinterpret_cast<IkeSwordVector*>(block + 8);
    positions[0] = v0;
    positions[1] = v1;
    positions[2] = v2;
    positions[3] = v3;
    positions[4] = v4;

    fn_27_1D90FC(self);
    flag6 = one;
    reinterpret_cast<IkeReceiver*>(
        pointer(pointer(pointer(self, 0x60), 0xD8), 0x7C))->add(
            self + 0x2254, 0, &flag6, minusOne);
    flag8 = one;
    reinterpret_cast<IkeReceiver*>(
        pointer(pointer(pointer(self, 0x60), 0xD8), 0x7C))->add(
            block, 1, &flag8, minusOne);

    word(self, 0x3C) = reinterpret_cast<Word>(lbl_119_data_5F9C);
    word(self, 0x40) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0x64;
    word(self, 0x48) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0x70;
    word(self, 0x54) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0x84;
    word(self, 0x64) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0xDC;
    word(self, 0x70) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0xEC;
    word(self, 0x7C) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0x100;
    word(self, 0x88) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0x118;
    word(self, 0x90) = reinterpret_cast<Word>(lbl_119_data_5F9C) + 0x124;

    Word paramValue = word(parameters, 0x34);
    word(self, 0x22D0) = paramValue;
    obj22D4 = self + 0x22D4;
    fn_119_580C(obj22D4, 0);
    word(obj22D4, 0xC) = 0x3A;
    word(obj22D4, 0x10) = 0xF9F;
    word(obj22D4, 0x14) = 0x5DBF;
    word(obj22D4, 0x18) = 0;
    word(obj22D4, 0x8) = reinterpret_cast<Word>(lbl_119_data_6474);
    word(obj22D4, 0x0) = reinterpret_cast<Word>(lbl_119_data_6474) + 8;
    word(obj22D4, 0x1C) = paramValue;

    Word arr[4];
    arr[0] = 0;
    arr[1] = 0;
    arr[2] = 0;
    arr[3] = reinterpret_cast<Word>(lbl_119_bss_31C);
    Byte* obj70 = pointer(pointer(pointer(self, 0x60), 0xD8), 0x70);
    reinterpret_cast<IkeFinalRegistry*>(obj70)->set(arr, 4);

    fn_27_1D8FC8(self, 0);
}

extern "C" IkeSword* fn_119_FBC4(IkeSword* self, int owner, Byte* resource, Byte* parameters) {
    self->construct(owner, resource, parameters);
    return self;
}
