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

DECLARE_EVENT_UNIT(soModelEventObserver, 4);
#undef DECLARE_EVENT_UNIT

class LucasWorkInterface {
    u8 storage[8];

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

class LucasVirtualInterface {
public:
    virtual u32 slot08() = 0;
    virtual u32 slot0C() = 0;
    virtual u32 slot10() = 0;
    virtual u32 slot14() = 0;
    virtual u32 slot18() = 0;
    virtual u32 slot1C() = 0;
    virtual u32 slot20() = 0;
    virtual u32 slot24() = 0;
    virtual u32 slot28() = 0;
    virtual u32 slot2C() = 0;
    virtual u32 slot30() = 0;
    virtual u32 slot34() = 0;
    virtual u32 slot38() = 0;
    virtual u32 slot3C() = 0;
    virtual u32 slot40() = 0;
    virtual u32 slot44() = 0;
    virtual u32 slot48() = 0;
    virtual u32 slot4C() = 0;
    virtual f32 slot50() = 0;
    virtual u32 slot54() = 0;
    virtual u32 slot58() = 0;
    virtual u32 slot5C() = 0;
    virtual u32 slot60() = 0;
    virtual u32 slot64() = 0;
    virtual u32 slot68() = 0;
    virtual u32 slot6C() = 0;
    virtual u32 slot70() = 0;
    virtual u32 slot74() = 0;
    virtual u32 slot78() = 0;
    virtual u32 slot7C() = 0;
    virtual u32 slot80() = 0;
    virtual u32 slot84() = 0;
    virtual u32 slot88() = 0;
    virtual u32 slot8C() = 0;
    virtual u32 slot90(int, int) = 0;
};
class LucasPairRegistry {
public:
    virtual u32 slot08() = 0;
    virtual void add(void*, s16*) = 0;
};
class LucasListenerRegistry {
public:
    virtual u32 slot08() = 0;
    virtual u32 slot0C() = 0;
    virtual u32 slot10() = 0;
    virtual void add(void*, int, s16*, s16) = 0;
};
class LucasArrayRegistry {
public:
    virtual u32 slot08() = 0;
    virtual u32 slot0C() = 0;
    virtual u32 slot10() = 0;
    virtual void add(int, void*) = 0;
};
class LucasAppendInterface {
public:
    virtual u32 slot08() = 0;
    virtual u32 slot0C() = 0;
    virtual u32 slot10() = 0;
    virtual u32 slot14() = 0;
    virtual u32 slot18() = 0;
    virtual u32 slot1C() = 0;
    virtual u32 slot20() = 0;
    virtual u32 slot24() = 0;
    virtual u32 slot28() = 0;
    virtual u32 slot2C() = 0;
    virtual void append(void*) = 0;
};
struct LucasAbsoluteAttackRecord {
    u32 header[9];
    f32 position[3];
    u32 middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    u32 tail[11];
    inline void initialize(f32 zero) {
        position[0] = zero;
        position[1] = zero;
        position[2] = zero;
        category = 0;
    }
};
class LucasStatusStorageInterface {
public:
    virtual u32 slot08() = 0;
    virtual u32 slot0C() = 0;
    virtual u32 slot10() = 0;
    virtual u32 slot14() = 0;
    virtual u32 slot18() = 0;
    virtual u32 slot1C() = 0;
    virtual u32 slot20() = 0;
    virtual u32 slot24() = 0;
    virtual u32 slot28() = 0;
    virtual u32 slot2C() = 0;
    virtual u32 slot30() = 0;
    virtual u32 slot34() = 0;
    virtual u32 slot38() = 0;
    virtual u32 slot3C() = 0;
    virtual u32 slot40() = 0;
    virtual u32 slot44() = 0;
    virtual u32 slot48() = 0;
    virtual u32 slot4C() = 0;
    virtual u32 slot50() = 0;
    virtual u32 slot54() = 0;
    virtual u32 slot58() = 0;
    virtual u32 slot5C() = 0;
    virtual u32 slot60() = 0;
    virtual u32 slot64() = 0;
    virtual u32 slot68() = 0;
    virtual u32 slot6C() = 0;
    virtual u32 slot70() = 0;
    virtual u32 slot74() = 0;
    virtual void add(void*, int) = 0;
};
#pragma always_inline on
#pragma inline_depth(8)
static inline u32& word(void* p, int offset) { return *reinterpret_cast<u32*>(static_cast<u8*>(p) + offset); }
static inline u8* pointer(void* p, int offset) { return *reinterpret_cast<u8**>(static_cast<u8*>(p) + offset); }
static inline f32& scalar(void* p, int offset) { return *reinterpret_cast<f32*>(static_cast<u8*>(p) + offset); }
static inline soModuleAccesser* articleAccesser(u8* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}
static inline u32 eventId(u8* modules) {
    u8* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<LucasVirtualInterface*>(events)->slot24();
}
struct LucasConstants {
    f32 one;
    f32 negativeOne;
    f32 zero;
};

extern "C" {
extern const LucasConstants lbl_114_rodata_F0;
extern u8 lbl_114_data_9320[];
extern u8 lbl_114_data_95A4[];
extern u8 lbl_27_bss_398[];
extern u8 lbl_27_bss_3AC[];
extern u8 lbl_27_bss_3BC[];
extern u8 lbl_27_bss_3CC[];
extern u8 lbl_27_bss_3DC[];
extern u8 lbl_27_bss_3F4[];
extern u8 lbl_27_bss_404[];
extern u8 lbl_27_bss_424[];
extern u8 lbl_27_bss_48C[];
extern u8 lbl_27_bss_4BC[];
extern u8 lbl_27_bss_170[];
extern u8 lbl_27_bss_188[];
extern u8 lbl_27_bss_584[];
extern u8 lbl_27_bss_598[];
extern u8 lbl_27_bss_5B0[];
extern u8 lbl_27_bss_5D8[];
extern u8 lbl_27_bss_5EC[];
extern u8 lbl_27_bss_604[];
extern u8 lbl_27_bss_614[];
extern u8 lbl_27_bss_628[];
extern u8 lbl_27_bss_640[];
extern u8 lbl_27_bss_654[];
extern u8 lbl_27_bss_66C[];
extern u8 lbl_114_data_8CC8[];
extern u8 lbl_114_data_904C[];
extern s8 lbl_114_bss_2F8;
extern u8 lbl_114_bss_2FC[];
extern u8 lbl_114_bss_358[];
extern u8 lbl_27_bss_A48[];
extern s8 lbl_114_bss_310;
extern u8 lbl_114_bss_314[];
extern u8 lbl_114_bss_37C[];
extern s8 lbl_114_bss_308;
extern u8 lbl_114_bss_30C[];
extern u8 lbl_114_bss_370[];
extern s8 lbl_114_bss_300;
extern u8 lbl_114_bss_304[];
extern u8 lbl_114_bss_364[];
extern u8 lbl_27_bss_DBC[];
extern u8 lbl_27_bss_9BC[];
extern u8 lbl_27_bss_298[];
extern s8 lbl_114_bss_328;
extern u8 lbl_114_bss_32C[];
extern u8 lbl_114_bss_388[];
extern s8 lbl_114_bss_3C0;
extern u8 lbl_114_bss_3C4[];
extern u8 lbl_114_bss_3A0[];
extern s8 lbl_114_bss_3B8;
extern u8 lbl_114_bss_3BC[];
extern u8 lbl_114_bss_394[];
extern u8 __vt__25soControllerModuleLinkRef[];
extern u8 lbl_114_data_9330[];
extern u8 lbl_114_data_8DF4[];
extern u8 lbl_114_data_9334[];
extern s8 lbl_114_bss_330;
extern u8 lbl_114_bss_334[];
extern u8 lbl_114_bss_3AC[];
extern u8 lbl_27_bss_D8C[];
extern u8 lbl_27_bss_8C4[];
extern u8 lbl_27_data_13730[];
extern u8 lbl_114_data_9338[];
extern u8 lbl_114_data_9EFC[];
extern u8 lbl_114_bss_3D4[];
extern u8 lbl_114_data_9810[], lbl_114_data_9A84[], lbl_114_data_9B34[], lbl_114_data_9BC4[];
extern u8 lbl_114_data_9C54[], lbl_114_data_9CE4[], lbl_114_data_9D74[], lbl_114_data_9E04[], lbl_114_data_9998[];
void fn_27_1DC5E8(void*, int, void*, u32, u32, u32, u8, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, u32, u32, int, void*, void*, int);
void fn_27_1A9430(void*, s16, s16);
void fn_27_1AA1F4(void*, s16, s16);
void fn_27_D5878(void*, s16, s16);
void fn_27_1AA878(void*, s16, s16);
void fn_114_8AE8(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, s16);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_114_91A8(void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, s16);
void fn_27_C7470(void*, u32, int);
void fn_27_197C28(void*);
void fn_27_82794(void*, s16);
void fn_27_197C08(void*);
void fn_27_82754(void*, s16);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, s16);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, s16, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, u32, void*);
void fn_27_3513C(void*, s16, void*, void*);
void fn_114_1521C(void*, u32);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_114_15274(void*, s16);
void fn_27_197C18(void*);
void fn_27_82B14(void*, s16);
void fn_27_687F8(void*, void*, void*, u32);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, u32, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, u32, int);
void fn_27_197C48(void*);
void fn_27_82854(void*, s16);
void fn_27_197C8C(void*);
void fn_27_82814(void*, s16);
void fn_27_58264(void*, s16, void*, void*);
void fn_27_A1DA4(void*, void*, u32);
void fn_27_711E4(void*, s16, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, u32, int);
void fn_114_9DA4(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A2CEC(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, u32, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_1A5690(void*, int);
void fn_27_19F5CC(void*, int, int);
void* fn_114_18978(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_82C54(void*, s16);
void fn_27_9747C(void*, void*, void*, u32, void*, void*, u32, void*, u32, int, u32, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, u32, int);
void fn_27_D22D0(void*, int);
void fn_114_AB18(void*, void*, void*, void*);
void fn_114_AB34(void*, s16, void*, int, int, f32, u8*);
void fn_27_1DBA64(void*);
void fn_114_12B94(void*, f32, f32, f32);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}
struct LucasMotionEventStorage {
    u32 storage[59];
    inline LucasMotionEventStorage(u32 id) { fn_27_1A9430(this, static_cast<s16>(id), 4); }
};
struct LucasStatusEventStorage {
    u32 storage[107];
    inline LucasStatusEventStorage(u32 id) { fn_27_1AA1F4(this, static_cast<s16>(id), 5); }
};
struct LucasUnknownEventStorage {
    u32 storage[17];
    inline LucasUnknownEventStorage(u32 id) { fn_27_D5878(this, static_cast<s16>(id), 7); }
};
struct LucasUnknownEventStorage11 {
    u32 storage[17];
    inline LucasUnknownEventStorage11(u32 id) { fn_27_1AA878(this, static_cast<s16>(id), 11); }
};
struct LucasArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    LucasMotionEventStorage motion;
    LucasStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    LucasUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    LucasUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline u32 id() { return reinterpret_cast<LucasVirtualInterface*>(&events)->slot54(); }
    inline LucasArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
struct LucasVectorWords {
    u32 coordinates[3];
};

struct LucasEffectHeader {
    u32 tables[2];
};

struct LucasEffectLinks {
    LucasEffectHeader middle;
    LucasEffectHeader tail;
};

static inline u8* effectPoolTail(u8* middle) {
    return reinterpret_cast<u8*>(&reinterpret_cast<LucasEffectLinks*>(middle)->tail);
}

static inline u8* effectPoolTailReference(u8* const& middle) {
    return reinterpret_cast<u8*>(&reinterpret_cast<LucasEffectLinks*>(middle)->tail);
}

class LucasPKThunderStorage {
public:
    inline LucasPKThunderStorage(int owner, void* resource, u8* parameters) {
        u8* article = reinterpret_cast<u8*>(this);
        u8* commands;
        u8* following;
        const LucasConstants* const constants = &lbl_114_rodata_F0;
        u8 descriptor[64];
        LucasVirtualInterface* resourceIds = reinterpret_cast<LucasVirtualInterface*>(pointer(resource, 4));
        fn_27_1DC5E8(descriptor, 0x4F, parameters, resourceIds->slot10(), resourceIds->slot18(), resourceIds->slot1C(),
            static_cast<u8>(word(parameters, 0)), -1,
            article + 0xDDD4, 0, 0, 0, 0, 0, 0, 0);
        u8* const& name = lbl_114_data_9320 + 0;
        fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
            owner, resource, article + 0x8C4, 1);
        word(article, 0x3C) = reinterpret_cast<u32>(lbl_114_data_95A4);
        word(article, 0x40) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0x64);
        word(article, 0x48) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0x70);
        word(article, 0x54) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0x84);
        word(article, 0x64) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0xDC);
        word(article, 0x70) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0xEC);
        word(article, 0x7C) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0x100);
        word(article, 0x88) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0x118);
        word(article, 0x90) = reinterpret_cast<u32>(lbl_114_data_95A4 + 0x124);

        u8* modules = article + 0xCC;
        new (modules) LucasArticleEventStorage;
        new (modules + 0x7F8) soModuleAccesser(reinterpret_cast<StageObject*>(article),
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
        u32 heapSize;
        heapSize = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot80();
        heapC = static_cast<Heaps::HeapType>(reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot7C());
        heapB = static_cast<Heaps::HeapType>(reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot78());
        heapA = static_cast<Heaps::HeapType>(reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot74());
        new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
        u8* customization = modules + 0x8F0;
        fn_114_8AE8(customization, 0);
        word(customization, 0) = reinterpret_cast<u32>(lbl_114_data_8CC8);
        scalar(customization, 8) = constants->one;
        scalar(customization, 12) = constants->one;
        u32 resourceFlag = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot10();
        u32 resourceSet = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot0C();
        u32 resourceKind = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot08();
        u8* ids = modules + 0x900;
        fn_114_8AE8(ids, 0);
        word(ids, 0) = reinterpret_cast<u32>(lbl_114_data_904C);
        word(ids, 8) = resourceKind;
        word(ids, 12) = resourceKind;
        word(ids, 16) = resourceSet;
        *reinterpret_cast<s16*>(ids + 20) = 0;
        *reinterpret_cast<s16*>(ids + 22) = 0;
        new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
            static_cast<u8>(resourceFlag));

        u8* model;
        u32 modelData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot68();
        f32 modelScale = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot50();
        model = modules + 0x930;
        fn_27_CBD88(model, 5, 0);
        if (lbl_114_bss_2F8 == 0) {
            fn_27_197C78(lbl_114_bss_2FC);
            __register_global_object(lbl_114_bss_2FC, reinterpret_cast<void*>(fn_27_82A94), lbl_114_bss_358);
            lbl_114_bss_2F8 = 1;
        }
        new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
            modelScale, reinterpret_cast<void*>(modelData),
            reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_114_bss_2FC),
            reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
        u32 motionEntry[5], statusEntry[5];
        u32 motionResource = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot18();
        u8* motion = modules + 0xB10;
        fn_27_CD8C8(motion, 0);
        fn_27_D2A38(motion + 0x20, 0);
        fn_114_91A8(motion + 0x6C, motion);
        for (int i = 0; i < 1; ++i) {
            fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
            reinterpret_cast<LucasAppendInterface*>(motion)->append(motionEntry);
            fn_27_AB18C(motionEntry, -1);
        }
        fn_27_C7470(motion + 0x88, motionResource, 1);
        if (lbl_114_bss_310 == 0) {
            fn_27_197C28(lbl_114_bss_314);
            __register_global_object(lbl_114_bss_314, reinterpret_cast<void*>(fn_27_82794), lbl_114_bss_37C);
            lbl_114_bss_310 = 1;
        }
        u8* motionA = lbl_114_bss_314;
        if (lbl_114_bss_308 == 0) {
            fn_27_197C08(lbl_114_bss_30C);
            __register_global_object(lbl_114_bss_30C, reinterpret_cast<void*>(fn_27_82754), lbl_114_bss_370);
            lbl_114_bss_308 = 1;
        }
        u8* motionInstances;
        u8* motionB = lbl_114_bss_30C;
        if (lbl_114_bss_300 == 0) {
            fn_27_C94E0(lbl_114_bss_304);
            __register_global_object(lbl_114_bss_304, reinterpret_cast<void*>(fn_27_82A14), lbl_114_bss_364);
            lbl_114_bss_300 = 1;
        }
        motionInstances = motion + 0x6C;
        u8* const& instances = motionInstances;
        fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, instances,
            motionA, motionB, lbl_27_bss_9BC, lbl_114_bss_304, eventId(modules), 0, lbl_27_bss_DBC);
        reinterpret_cast<LucasVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
        u8* posture = modules + 0xD1C;
        fn_27_19FF5C(posture, 1, 0);
        new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
            reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
            reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
        reinterpret_cast<LucasVirtualInterface*>(posture + 0x3C)->slot38();
        u8* ground;
        u32 groundData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot28();
        ground = modules + 0xDD0;
        fn_27_CC060(ground, 1, 0);
        fn_27_2556C(ground + 0x50, articleAccesser(modules), ground, groundData, lbl_27_bss_298);
        fn_27_3513C(modules + 0xE78, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
        u8* transition;
        u32 transitionData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot14();
        transition = modules + 0xEB4;
        fn_114_1521C(transition, transitionData);
        fn_114_1521C(transition + 0x10, transitionData);
        fn_27_B5048(transition + 0x20, transition, transition + 0x10,
            transition, articleAccesser(modules), lbl_27_bss_A48);

        int taskId;
        u8* attack;
        u8 taskCategory = static_cast<u8>(word(article, 0x2C) >> 7);
        taskId = word(article, 0x28);
        attack = modules + 0xF18;
        u8 attackPart[144];
        new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
        fn_27_19C940(attack, 1, attackPart, 0);
        reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
        fn_27_CB6E0(attack + 0x9C, 1, 0);
        LucasAbsoluteAttackRecord absolute;
        absolute.initialize(constants->one);
        fn_27_C94AC(attack + 0x120, 0, &absolute);
        fn_114_15274(&absolute, -1);
        new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
            static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
            reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
            reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
            reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
        new (modules + 0x10E8) soStopModuleImpl(articleAccesser(modules));
        u32 hitData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot1C();
        if (lbl_114_bss_328 == 0) {
            fn_27_197C18(lbl_114_bss_32C);
            __register_global_object(lbl_114_bss_32C, reinterpret_cast<void*>(fn_27_82B14), lbl_114_bss_388);
            lbl_114_bss_328 = 1;
        }
        fn_27_687F8(modules + 0x1114, articleAccesser(modules), lbl_114_bss_32C, hitData);
        u8* sound;
        u32 soundData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot84();
        sound = modules + 0x111C;
        fn_27_57FC8(sound);
        fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
        u8* link = modules + 0x1184;
        fn_27_CBAA0(link, 5, 0);
        fn_27_6A244(link + 0x110, articleAccesser(modules), link);
        u32 visibilityData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot20();
        fn_27_5AD88(modules + 0x12E8, articleAccesser(modules), visibilityData, 1);
        u8* controller;
        u32 controllerId = eventId(modules);
        if (lbl_114_bss_3C0 == 0) {
            fn_27_197C48(lbl_114_bss_3C4);
            __register_global_object(lbl_114_bss_3C4, reinterpret_cast<void*>(fn_27_82854), lbl_114_bss_3A0);
            lbl_114_bss_3C0 = 1;
        }
        u8* controllerEvents = lbl_114_bss_3C4;
        if (lbl_114_bss_3B8 == 0) {
            fn_27_197C8C(lbl_114_bss_3BC);
            __register_global_object(lbl_114_bss_3BC, reinterpret_cast<void*>(fn_27_82814), lbl_114_bss_394);
            lbl_114_bss_3B8 = 1;
        }
        controller = modules + 0x1300;
        fn_27_58264(controller, static_cast<s16>(controllerId), controllerEvents, lbl_114_bss_3BC);
        word(controller, 0) = reinterpret_cast<u32>(__vt__25soControllerModuleLinkRef);
        word(controller, 4) = reinterpret_cast<u32>(__vt__25soControllerModuleLinkRef + 0x110);
        word(controller, 0x14) = reinterpret_cast<u32>(articleAccesser(modules));
        word(controller, 0x18) = 0;
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot60();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot5C();
        u32 workData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot54();
        fn_27_A1DA4(modules + 0x1320, articleAccesser(modules), workData);
        u32 animEvent = eventId(modules);
        u8* animCommand = modules + 0x1354;
        fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
        fn_27_1AC390(animCommand + 0x24, 0);
        u8* status;
        u32 statusData = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot70();
        u32 statusResource = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot24();
        status = modules + 0x13F8;
        fn_27_C74BC(status, statusResource, 1);
        u8* statusWork = status + 0x10;
        fn_114_9DA4(statusWork + 0x1C, statusWork, 4, statusWork + 0x10, 2, statusWork + 0x18, 1);
        reinterpret_cast<LucasWorkInterface*>(statusWork + 0x1C)->initialize();
        int statusIndex;
        u8* statusArray = status + 0x50;
        fn_27_CD8C8(statusArray, 0);
        fn_27_1A1E04(statusArray + 0x20, 0);
        fn_114_91A8(statusArray + 0x8C, statusArray);
        for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
            fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
            reinterpret_cast<LucasAppendInterface*>(statusArray)->append(statusEntry);
            fn_27_AB18C(statusEntry, -1);
        }
        fn_27_1A2CEC(status + 0xF4, 0);
        word(status, 0x104) = reinterpret_cast<u32>(status + 0x108);
        fn_27_1A29F0(status + 0x108, 1, lbl_114_data_9330, 0);
        reinterpret_cast<LucasVirtualInterface*>(status + 0x108)->slot3C();
        fn_27_73930(status + 0x118, articleAccesser(modules), status, status + 0xF4,
            status + 0x2C, status + 0xDC, status + 0x104, statusData, 1, 1);
        u8* kinetic = modules + 0x15C0;
        fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
        fn_27_1AEB6C(kinetic + 0x30, 0);
        word(kinetic, 0xB0) = reinterpret_cast<u32>(lbl_114_data_8DF4);
        u8* kineticWork = modules + 0x1674;
        fn_114_9DA4(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
        reinterpret_cast<LucasWorkInterface*>(kineticWork + 0x38)->initialize();
        u8* effectWork = modules + 0x16D0;
        fn_27_1A5690(effectWork, 0);
        fn_27_19F5CC(effectWork + 0x24, 6, 0);
        u8* effectPool = effectWork + 0x90;
        u8* poolTable = lbl_114_data_9810;
        word(effectWork, 0x90) = reinterpret_cast<u32>(poolTable);
        word(effectWork, 0x94) = reinterpret_cast<u32>(poolTable + 0x10);
        word(effectWork, 0x98) = reinterpret_cast<u32>(lbl_114_data_9A84);
        u8* inner;
        u8* poolC;
        u8* poolB;
        u8* poolA;
        u8* poolMiddle;
        poolA = effectPool + 0xC;
        word(effectWork, 0x9C) = reinterpret_cast<u32>(lbl_114_data_9B34);
        word(effectWork, 0xA0) = reinterpret_cast<u32>(lbl_114_data_9BC4);
        poolC = poolA + 12;
        poolB = poolC - 4;
        word(poolC, -4) = reinterpret_cast<u32>(lbl_114_data_9C54);
        word(poolC, 0) = reinterpret_cast<u32>(lbl_114_data_9CE4);
        poolMiddle = poolB + 12;
        inner = poolMiddle - 4;
        word(poolMiddle, -4) = reinterpret_cast<u32>(lbl_114_data_9D74);
        word(poolMiddle, 0) = reinterpret_cast<u32>(lbl_114_data_9E04);
        fn_114_18978(inner + 0xC, articleAccesser(modules));
        fn_114_18978(inner + 0x1F8C, articleAccesser(modules));
        fn_114_18978(poolB + 0x3F14, articleAccesser(modules));
        fn_114_18978(poolB + 0x5E94, articleAccesser(modules));
        fn_114_18978(poolA + 0x7E1C, articleAccesser(modules));
        fn_114_18978(poolA + 0x9D9C, articleAccesser(modules));
        word(effectPool, 8) = reinterpret_cast<u32>(lbl_114_data_9998);
        effectPool[0xBD28] = 0;
        fn_27_92F10(effectWork + 0xBDBC, articleAccesser(modules), effectWork, effectPool, effectWork + 0x24);
        u32 effectD = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot38();
        u32 effectC = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot34();
        u8* parameterAccesser;
        u8* command1;
        u8* command2;
        u8* command3;
        u8* command4;
        u8* effect;
        u32 effectA;
        u32 effectB = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot30();
        effectA = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot2C();
        effect = modules + 0xD4C8;
        fn_27_CBEC8(effect, 1, 0);
        fn_27_C9FE4(effect + 0x3C, 1, 0);
        fn_27_D37BC(effect + 0x48, 1, lbl_114_data_9334, 0);
        if (lbl_114_bss_330 == 0) {
            fn_27_C948C(lbl_114_bss_334);
            __register_global_object(lbl_114_bss_334, reinterpret_cast<void*>(fn_27_82C54), lbl_114_bss_3AC);
            lbl_114_bss_330 = 1;
        }
        fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
            lbl_114_bss_334, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot58();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot40();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot3C();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot44();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot48();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot88();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot64();
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot6C();
        fn_27_5C600(modules + 0xD664, articleAccesser(modules));
        u8* const& slow = modules + 0xD67C;
        fn_27_63B94(slow, articleAccesser(modules), 0);
        fn_27_C319C(modules + 0xD6BC, articleAccesser(modules));
        if (reinterpret_cast<LucasVirtualInterface*>(modules + 0x16AC)->slot08() == 0) {
            u8* work = pointer(pointer(modules, 0x8D0), 0x64);
            reinterpret_cast<LucasArrayRegistry*>(work)->add(1, modules + 0x16AC);
        }
        u8 commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
        s16 listenerId0, listenerId1;
        s16 commandId0, commandId1, commandId2, commandId3, commandId4;
        void* commandPair0[2];
        void* commandPair1[2];
        void* commandPair2[2];
        void* commandPair3[2];
        void* commandPair4[2];
        commands = modules + 0xD6D8;
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(0, 2);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(0, 1);
        u32 commandData0 = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(0, 0);
        fn_27_C7744(commands, commandData0, 1);
        fn_27_D22D0(commands + 0x14, 0);
        fn_114_AB18(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
        commandFlag0 = 0;
        fn_114_AB34(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
            constants->one, &commandFlag0);
        commandId0 = 1;
        { commandPair0[0] = commands + 0xDC; commandPair0[1] = commands + 0xC0; }
        u8* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
        reinterpret_cast<LucasPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(1, 2);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(1, 1);
        u32 commandData1 = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(1, 0);
        command1 = commands + 0x12C;
        fn_27_C7744(command1, commandData1, 1);
        fn_27_D22D0(command1 + 0x14, 0);
        fn_114_AB18(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
        commandFlag1 = 0;
        fn_114_AB34(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
            constants->one, &commandFlag1);
        commandId1 = 2;
        { commandPair1[0] = command1 + 0xDC; commandPair1[1] = command1 + 0xC0; }
        u8* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
        reinterpret_cast<LucasPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(2, 2);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(2, 1);
        u32 commandData2 = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(2, 0);
        command2 = commands + 0x258;
        fn_27_C7744(command2, commandData2, 1);
        fn_27_D22D0(command2 + 0x14, 0);
        fn_114_AB18(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
        commandFlag2 = 0;
        fn_114_AB34(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
            constants->one, &commandFlag2);
        commandId2 = 2;
        { commandPair2[0] = command2 + 0xDC; commandPair2[1] = command2 + 0xC0; }
        u8* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
        reinterpret_cast<LucasPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);


        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(3, 2);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(3, 1);
        u32 commandData3 = reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(3, 0);
        command3 = commands + 0x384;
        fn_27_C7744(command3, commandData3, 1);
        fn_27_D22D0(command3 + 0x14, 0);
        fn_114_AB18(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
        commandFlag3 = 0;
        fn_114_AB34(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
            constants->one, &commandFlag3);
        commandId3 = 2;
        { commandPair3[0] = command3 + 0xDC; commandPair3[1] = command3 + 0xC0; }
        u8* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
        reinterpret_cast<LucasPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

        command4 = commands + 0x4B0;
        commandFlag4 = 1;
        fn_114_AB34(command4, eventId(modules), command4 + 0x50, 4, 1,
            constants->one, &commandFlag4);
        fn_27_D22D0(command4 + 0x50, 0);
        commandId4 = 4;
        
        commandPair4[0] = command4;
        commandPair4[1] = lbl_27_bss_8C4;
        u8* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
        reinterpret_cast<LucasPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(5, 2);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(5, 1);
        reinterpret_cast<LucasVirtualInterface*>(descriptor)->slot90(5, 0);

        fn_27_1DBA64(article + 0xDD54);
        u32 vector0[3], vector1[3], vector2[3], vector3[3], vector4[3];
        fn_114_12B94(vector4, constants->negativeOne, constants->negativeOne, constants->negativeOne);
        fn_114_12B94(vector3, constants->zero, constants->zero, constants->zero);
        fn_114_12B94(vector2, constants->negativeOne, constants->negativeOne, constants->negativeOne);
        fn_114_12B94(vector1, constants->zero, constants->zero, constants->zero);
        fn_114_12B94(vector0, constants->zero, constants->zero, constants->zero);
        following = article + 0xDD8C;
        fn_114_8AE8(following, 0);
        following[5] |= 0x80;
        following[6] = 0;
        word(following, 0) = reinterpret_cast<u32>(lbl_27_data_13730);
        *reinterpret_cast<LucasVectorWords*>(following + 8) = *reinterpret_cast<LucasVectorWords*>(vector0);
        *reinterpret_cast<LucasVectorWords*>(following + 20) = *reinterpret_cast<LucasVectorWords*>(vector1);
        *reinterpret_cast<LucasVectorWords*>(following + 32) = *reinterpret_cast<LucasVectorWords*>(vector2);
        *reinterpret_cast<LucasVectorWords*>(following + 44) = *reinterpret_cast<LucasVectorWords*>(vector3);
        *reinterpret_cast<LucasVectorWords*>(following + 56) = *reinterpret_cast<LucasVectorWords*>(vector4);
        fn_27_1D90FC(article);
        listenerId0 = 1;
        u8* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
        reinterpret_cast<LucasListenerRegistry*>(listeners0)->add(article + 0xDD54, 0, &listenerId0, -1);
        listenerId1 = 1;
        u8* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
        reinterpret_cast<LucasListenerRegistry*>(listeners1)->add(article + 0xDD8C, 1, &listenerId1, -1);
        word(article, 0x3C) = reinterpret_cast<u32>(lbl_114_data_9338);
        word(article, 0x40) = reinterpret_cast<u32>(lbl_114_data_9338 + 0x64);
        word(article, 0x48) = reinterpret_cast<u32>(lbl_114_data_9338 + 0x70);
        word(article, 0x54) = reinterpret_cast<u32>(lbl_114_data_9338 + 0x84);
        word(article, 0x64) = reinterpret_cast<u32>(lbl_114_data_9338 + 0xDC);
        word(article, 0x70) = reinterpret_cast<u32>(lbl_114_data_9338 + 0xEC);
        word(article, 0x7C) = reinterpret_cast<u32>(lbl_114_data_9338 + 0x100);
        word(article, 0x88) = reinterpret_cast<u32>(lbl_114_data_9338 + 0x118);
        word(article, 0x90) = reinterpret_cast<u32>(lbl_114_data_9338 + 0x124);
        u8* const& parameterData = pointer(parameters, 0x34);
        word(article, 0xDDD0) = reinterpret_cast<u32>(parameterData);
        parameterAccesser = article + 0xDDD4;
        fn_114_8AE8(parameterAccesser, 0);
        word(parameterAccesser, 12) = 0x4F;
        word(parameterAccesser, 16) = 3999;
        word(parameterAccesser, 20) = 23999;
        word(parameterAccesser, 24) = 0;
        word(parameterAccesser, 8) = reinterpret_cast<u32>(lbl_114_data_9EFC);
        word(parameterAccesser, 0) = reinterpret_cast<u32>(lbl_114_data_9EFC + 8);
        word(parameterAccesser, 28) = reinterpret_cast<u32>(parameterData + 4);
        word(parameterAccesser, 32) = reinterpret_cast<u32>(parameterData + 8);
        word(parameterAccesser, 36) = reinterpret_cast<u32>(parameterData + 12);
        word(parameterAccesser, 40) = reinterpret_cast<u32>(parameterData + 16);
        word(parameterAccesser, 48) = reinterpret_cast<u32>(parameterData);
        void* processes[1];
        processes[0] = lbl_114_bss_3D4;
        u8* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
        reinterpret_cast<LucasStatusStorageInterface*>(statusModule)->add(processes, 1);
        fn_27_1D8FC8(article, 0);
    }
};

extern "C" u8* fn_114_16408(u8* article, int owner, void* resource, u8* parameters) {
    new (article) LucasPKThunderStorage(owner, resource, parameters);
    return article;
}
