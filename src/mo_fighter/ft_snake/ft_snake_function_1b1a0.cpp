#include <new>
#pragma use_simple_stdpnew on

#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/resource/so_resource_module_impl.h>
#include <so/model/so_model_module_impl.h>
#include <so/posture/so_posture_module_impl.h>
#include <so/stop/so_stop_module_impl.h>
#include <so/so_value_accesser.h>
#pragma force_active on

typedef u8 Byte;
typedef u32 Word;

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
DECLARE_EVENT_UNIT(soModelEventObserver, 4);
DECLARE_EVENT_UNIT(soCaptureEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionShieldEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionReflectorEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionAbsorberEventObserver, 4);
DECLARE_EVENT_UNIT(soCollisionSearchEventObserver, 4);
DECLARE_EVENT_UNIT(soItemManageEventObserver, 1);
DECLARE_EVENT_UNIT(soMotionEventObserver, 1);

#undef DECLARE_EVENT_UNIT

class CypherWorkInterface {
    Byte storage[8];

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

class CypherVirtualInterface {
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

class CypherPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};

class CypherListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};

class CypherMotionInterface {
public:
    virtual void slot08() = 0;
    virtual void slot0C() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual void slot1C() = 0;
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void setInitialMotion(void*, int) = 0;
};

class CypherArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};

class Object_vptr_0 {
public:
    virtual Word slot0() = 0;
    virtual Word slot1() = 0;
    virtual Word slot2() = 0;
    virtual Word slot3() = 0;
    virtual Word slot4() = 0;
    virtual Word slot5() = 0;
    virtual Word slot6() = 0;
    virtual Word slot7() = 0;
    virtual Word slot8() = 0;
    virtual Word slot9() = 0;
    virtual void slot10(void*) = 0;
};

struct CypherAbsoluteAttackRecord {
    Word header[9];
    float position[3];
    Word middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    Word tail[11];

    inline void initialize(float value) {
        position[0] = value;
        position[1] = value;
        position[2] = value;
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
    return reinterpret_cast<CypherVirtualInterface*>(events)->slot24();
}


extern "C" {
extern const f32 lbl_122_rodata_E8[];
extern Byte lbl_122_data_E8C8[], lbl_122_data_EB60[], lbl_122_data_E8DC[];
extern Byte lbl_122_data_DF10[], lbl_122_data_E0FC[], lbl_122_data_E050[];
extern Byte lbl_122_data_E8D4[], lbl_122_data_E8D8[], lbl_122_data_EDCC[], lbl_27_data_13730[];
extern s8 lbl_122_bss_250, lbl_122_bss_258, lbl_122_bss_260, lbl_122_bss_268, lbl_122_bss_270, lbl_122_bss_280;
extern Byte lbl_122_bss_254[], lbl_122_bss_25C[], lbl_122_bss_264[], lbl_122_bss_26C[], lbl_122_bss_274[], lbl_122_bss_284[];
extern Byte lbl_122_bss_2EC[], lbl_122_bss_2F8[], lbl_122_bss_304[], lbl_122_bss_310[], lbl_122_bss_31C[], lbl_122_bss_328[];
extern Byte lbl_27_bss_344[], lbl_27_bss_3AC[], lbl_27_bss_3BC[], lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[], lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[], lbl_27_bss_48C[], lbl_27_bss_4BC[], lbl_27_bss_170[];
extern Byte lbl_27_bss_188[], lbl_27_bss_55C[], lbl_27_bss_584[], lbl_27_bss_598[];
extern Byte lbl_27_bss_5B0[], lbl_27_bss_5D8[], lbl_27_bss_5EC[], lbl_27_bss_604[];
extern Byte lbl_27_bss_614[], lbl_27_bss_628[], lbl_27_bss_654[], lbl_27_bss_66C[];
extern Byte lbl_27_bss_A48[], lbl_27_bss_9BC[], lbl_27_bss_DBC[], lbl_27_bss_D8C[], lbl_27_bss_8C4[];
void fn_27_1DC5E8(void*,int,void*,Word,Word,Word,unsigned char,int,void*,int,int,int,int,int,int,int);
void fn_27_1D7EF0(void*,void*,Word,Word,int,void*,void*,int);
void fn_27_1A9430(void*,short,short);
void fn_27_1AA1F4(void*,short,short);
void fn_27_D5878(void*,short,short);
void fn_27_1AA878(void*,short,short);
void fn_122_AADC(void*,int);
void fn_122_17808(void*,Word);
void fn_122_BD60(void*,void*,int,void*,int,void*,int);
void fn_27_CBD88(void*,int,int);
void fn_27_197C78(void*);
void fn_27_82A94(void*,short);
void fn_27_197C18(void*);
void fn_27_82B14(void*,short);
void fn_27_C948C(void*);
void fn_27_82C54(void*,short);
void __register_global_object(void*,void*,void*);
void fn_27_19FF5C(void*,int,int);
void fn_27_B5048(void*,void*,void*,void*,void*,void*);
void fn_27_687F8(void*,void*,void*,Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*,void*,void*,Word,int,int,void*);
void fn_27_CBAA0(void*,int,int);
void fn_27_6A244(void*,void*,void*);
void fn_27_A1DA4(void*,void*,Word);
void fn_27_C74BC(void*,Word,int);
void fn_27_CD8C8(void*,int);
void fn_27_1A1E04(void*,int);
void fn_27_AB15C(void*,void*);
void fn_27_AB18C(void*,short);
void fn_27_1A29F0(void*,int,void*,int);
void fn_27_73930(void*,void*,void*,void*,void*,void*,void*,Word,int,int);
void fn_27_CBEC8(void*,int,int);
void fn_27_C9FE4(void*,int,int);
void fn_27_D37BC(void*,int,void*,int);
void fn_27_9747C(void*,void*,void*,Word,void*,void*,Word,void*,Word,int,Word,void*);
void fn_27_5C600(void*,void*);
void fn_27_63B94(void*,void*,int);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*,int);
void fn_27_D2A38(void*, int);
void fn_122_B19C(void*, void*);
void fn_27_C7470(void*, Word, int);
void fn_27_197C28(void*);
void fn_27_197C08(void*);
void fn_27_C94E0(void*);
void fn_27_82794(void*, short);
void fn_27_82754(void*, short);
void fn_27_82A14(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, s16, int, void*);
void fn_27_3513C(void*, s16, void*, void*);
void fn_27_19C940(void*, int, const soCollisionAttackPart*, int);
void fn_27_19AA5C(void*, int, const soCollisionHitPart*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_122_17860(void*, s16);
void fn_27_CC8F4(void*, int, int);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_711E4(void*, s16, void*);
void fn_27_1AC390(void*, int);
void fn_27_1A4754(void*, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_122_CC00(void*, void*, void*, void*);
void fn_122_CC1C(void*, s16, void*, int, int, f32, s8*);
void fn_27_1DBA64(void*);
void fn_122_D580(Vec3f*, f32, f32, f32);
void fn_27_D3B18(void*, s16);
void fn_27_D3B38(void*, s16, s8);
}
struct CypherMotionEventStorage {
    Word storage[59];
    inline CypherMotionEventStorage(Word id) {
        fn_27_1A9430(this, static_cast<short>(id), 4);
    }
};

struct CypherStatusEventStorage {
    Word storage[107];
    inline CypherStatusEventStorage(Word id) {
        fn_27_1AA1F4(this, static_cast<short>(id), 5);
    }
};

struct CypherUnknownEventStorage {
    Word storage[17];
    inline CypherUnknownEventStorage(Word id) {
        fn_27_D5878(this, static_cast<short>(id), 7);
    }
};

struct CypherUnknownEventStorage11 {
    Word storage[17];
    inline CypherUnknownEventStorage11(Word id) {
        fn_27_1AA878(this, static_cast<short>(id), 11);
    }
};

struct CypherEventStorage {
    soInstanceManagerSimpleEntity<
        soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    CypherMotionEventStorage motion;
    CypherStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    CypherUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    CypherUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;

    inline Word id() {
        return reinterpret_cast<CypherVirtualInterface*>(&events)->slot54();
    }

    inline CypherEventStorage()
        : manager(), events(this), motion(id()), status(id()), damage(id(), 6),
          unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
          model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
          reflector(id(), 15), absorber(id(), 16), search(id(), 17),
          item(id(), 12), motion1(id(), 10) {}
};

#define INSTALL_ARTICLE_TABLE(table)                                      \
    word(article, 0x3C) = reinterpret_cast<Word>(table);                  \
    word(article, 0x40) = reinterpret_cast<Word>(table + 0x64);           \
    word(article, 0x48) = reinterpret_cast<Word>(table + 0x70);           \
    word(article, 0x54) = reinterpret_cast<Word>(table + 0x84);           \
    word(article, 0x64) = reinterpret_cast<Word>(table + 0xDC);           \
    word(article, 0x70) = reinterpret_cast<Word>(table + 0xEC);           \
    word(article, 0x7C) = reinterpret_cast<Word>(table + 0x100);          \
    word(article, 0x88) = reinterpret_cast<Word>(table + 0x118);          \
    word(article, 0x90) = reinterpret_cast<Word>(table + 0x124)

#define INITIALIZE_GLOBAL(guard, object, construct, destroy, record)      \
    if (guard == 0) {                                                     \
        construct(object);                                                \
        __register_global_object(object, reinterpret_cast<void*>(destroy), record); \
        guard = 1;                                                        \
    }

#define DESCRIPTOR reinterpret_cast<CypherVirtualInterface*>(scratch.descriptor)


static inline Byte* cypherName() { return lbl_122_data_E8C8; }

static inline Byte* activeModule(Byte* article, int offset) {
    return pointer(pointer(pointer(article, 0x60), 0xd8), offset);
}

static inline void initMotionEntries(Byte* storage, Word* entry, Word& cursor) {
    for (cursor = 0; static_cast<s32>(cursor) < 1; ++cursor) {
        fn_27_AB15C(entry, cursor == 0 ? storage + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(storage)->slot10(entry);
        fn_27_AB18C(entry, -1);
    }
}

static inline Byte* motionListOf(Byte* s) { return s + 0x6c; }
static inline Byte* extraOf1() { return lbl_122_bss_26C; }
static inline Byte* extraOf2() { return lbl_122_bss_264; }
static inline void initializeCypherMotion2(Byte* modules, Word motionData, Word* entry, Word& cursor) {
    Byte* motionExtra1;
    Byte* motionExtra2;
    Byte* motionList;
    Byte* storage = modules + 0xb10;
    fn_27_CD8C8(storage, 0);
    fn_27_D2A38(storage + 0x20, 0);
    fn_122_B19C(storage + 0x6c, storage);
    initMotionEntries(storage, entry, cursor);
    fn_27_C7470(storage + 0x88, motionData, 4);
    INITIALIZE_GLOBAL(lbl_122_bss_268, lbl_122_bss_26C, fn_27_197C28, fn_27_82794, lbl_122_bss_310);
    motionExtra1 = lbl_122_bss_26C;
    INITIALIZE_GLOBAL(lbl_122_bss_260, lbl_122_bss_264, fn_27_197C08, fn_27_82754, lbl_122_bss_304);
    cursor = reinterpret_cast<Word>(extraOf2());
    INITIALIZE_GLOBAL(lbl_122_bss_258, lbl_122_bss_25C, fn_27_C94E0, fn_27_82A14, lbl_122_bss_2F8);
    motionList = motionListOf(storage);
    fn_27_13844(storage + 0x9c, articleAccesser(modules), storage + 0x88, motionList,
        motionExtra1, reinterpret_cast<Byte*>(cursor), lbl_27_bss_9BC, lbl_122_bss_25C, (s16)eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<CypherVirtualInterface*>(pointer(pointer(modules, 0x8d0), 4))->slot08();
}

class SnakeCypher {
public:
inline SnakeCypher(int owner, void* resource, Byte* parameters, const f32* const& constants) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* finalObserver;
    Byte* group1; Byte* group2; Byte* group3; Byte* group4;
    struct {
        struct {
            s8 flags[6];
            s16 keys[7];
            void* pairs[5][2];
        } registration;
        Vec3f vector0;
        Vec3f vector1;
        Vec3f vector2;
        Vec3f vector3;
        Vec3f vector4;
        Word motionEntry[5];
        Word statusEntry[5];
        Word descriptor[16];
        CypherAbsoluteAttackRecord absoluteAttack;
        Word hitPart[sizeof(soCollisionHitPart) / sizeof(Word)];
        Word attackPart[sizeof(soCollisionAttackPart) / sizeof(Word)];
    } scratch;
    Byte* ids0 = pointer(resource, 4);
    fn_27_1DC5E8(scratch.descriptor, 0x17, parameters,
        reinterpret_cast<CypherVirtualInterface*>(ids0)->slot10(),
        reinterpret_cast<CypherVirtualInterface*>(ids0)->slot18(),
        reinterpret_cast<CypherVirtualInterface*>(ids0)->slot1C(),
        (u8)word(parameters, 0), -1, &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = cypherName();
    fn_27_1D7EF0(article, name, scratch.descriptor[1], scratch.descriptor[2], owner, resource, article + 0x8c4, 0);
    INSTALL_ARTICLE_TABLE(lbl_122_data_EB60);
    Byte* modules = article + 0xcc;
    new (modules) CypherEventStorage;
    new (modules+0x7f8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules+0x918),
        reinterpret_cast<soModelModule*>(modules+0xa44),
        reinterpret_cast<soMotionModule*>(modules+0xbac),
        reinterpret_cast<soPostureModule*>(modules+0xd58),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(modules+0xdd4),
        modules+0xe30,
        reinterpret_cast<soCollisionAttackModule*>(modules+0xf98),
        reinterpret_cast<soCollisionHitModule*>(modules+0x1174),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4,lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules+0x11e4),lbl_27_bss_424,modules+0x1210,
        reinterpret_cast<soSoundModule*>(modules+0x1224),
        reinterpret_cast<soLinkModule*>(modules+0x1390),
        reinterpret_cast<soVisibilityModule*>(modules+0x13e4),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules+0x13fc),lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules+0x1430),
        reinterpret_cast<soStatusModule*>(modules+0x15f0),
        lbl_27_bss_170,lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules+0x16a0),
        reinterpret_cast<soEventManageModule*>(modules+0xb8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules+0x180c),
        lbl_27_bss_584,reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0,lbl_27_bss_5D8,lbl_27_bss_5EC,lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(modules+0x194c),
        lbl_27_bss_654,lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules+0x1aa4),
        modules+0x1abc,modules+0x8d8,
        reinterpret_cast<soParamCustomizeModule*>(modules+0x8f0),modules+0x1afc);
    Heaps::HeapType ha, hb, hc;
    Word heapSize;
    heapSize = DESCRIPTOR->slot80();
    hc = static_cast<Heaps::HeapType>(DESCRIPTOR->slot7C());
    hb = static_cast<Heaps::HeapType>(DESCRIPTOR->slot78());
    ha = static_cast<Heaps::HeapType>(DESCRIPTOR->slot74());
    new (modules + 0x8d8) soHeapModuleImpl(ha, hb, hc, heapSize);
    Byte* customize = modules + 0x8f0;
    fn_122_AADC(customize, 0);
    word(customize, 0) = reinterpret_cast<Word>(lbl_122_data_DF10);
    float defaultValue = constants[0];
    scalar(customize, 8) = defaultValue;
    scalar(customize, 12) = defaultValue;
    Word rf = DESCRIPTOR->slot10();
    Word rs = DESCRIPTOR->slot0C();
    Word rk = DESCRIPTOR->slot08();
    Byte* ids = modules + 0x900;
    fn_122_AADC(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_122_data_E0FC);
    word(ids, 8) = rk;
    word(ids, 12) = rk;
    word(ids, 16) = rs;
    *reinterpret_cast<s16*>(ids + 20) = 0;
    *reinterpret_cast<s16*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids), (u8)rf);
    Byte* model;
    Word modelData = DESCRIPTOR->slot68();
    float scale = DESCRIPTOR->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    INITIALIZE_GLOBAL(lbl_122_bss_250, lbl_122_bss_254, fn_27_197C78, fn_27_82A94, lbl_122_bss_2EC);
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model), scale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_122_bss_254),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    Word motionLoopIndex;
    model = reinterpret_cast<Byte*>(DESCRIPTOR->slot18());
    initializeCypherMotion2(modules, reinterpret_cast<Word>(model), scratch.motionEntry, motionLoopIndex);

    Byte* posture = modules + 0xd1c;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3c) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<soPostureModuleImpl*>(posture + 0x3c)->initRot();
    DESCRIPTOR->slot28();
    fn_27_3513C(modules + 0xdd4, (s16)eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = DESCRIPTOR->slot14();
    transition = modules + 0xe10;
    fn_122_17808(transition, transitionData);
    fn_122_17808(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10, transition,
        articleAccesser(modules), lbl_27_bss_A48);

    int attackTask;
    Byte* attack;
    Word attackCategory = (word(article, 0x2c) >> 7) & 0xff;
    attackTask = word(article, 0x28);
    attack = modules + 0xe74;
    new (scratch.attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, reinterpret_cast<soCollisionAttackPart*>(scratch.attackPart), 0);
    reinterpret_cast<soCollisionAttackPart*>(scratch.attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9c, 1, 0);
    scratch.absoluteAttack.initialize(constants[0]);
    fn_27_C94AC(attack + 0x120, 0, &scratch.absoluteAttack);
    fn_122_17860(&scratch.absoluteAttack, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), attackTask,
        static_cast<gfTask::Category>((u8)attackCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9c),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    int hitTask;
    Byte* hit;
    Word hitCategory = (word(article, 0x2c) >> 7) & 0xff;
    hitTask = word(article, 0x28);
    hit = modules + 0x1038;
    new (scratch.hitPart) soCollisionHitPart(static_cast<soCollision::Category>(0), 0x3ff);
    fn_27_19AA5C(hit, 1, reinterpret_cast<soCollisionHitPart*>(scratch.hitPart), 0);
    reinterpret_cast<soCollisionHitPart*>(scratch.hitPart)->~soCollisionHitPart();
    fn_27_CB6E0(hit + 0x74, 1, 0);
    fn_27_CC8F4(hit + 0xf8, 1, 0);
    new (hit + 0x13c) soCollisionHitModuleImpl(articleAccesser(modules), hitTask,
        static_cast<gfTask::Category>((u8)hitCategory),
        reinterpret_cast<soArray<soCollisionHitPart>*>(hit),
        reinterpret_cast<soArray<soCollisionGroup>*>(hit + 0x74),
        reinterpret_cast<soArray<soCollisionHitGroup>*>(hit + 0xf8),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x11e4) soStopModuleImpl(articleAccesser(modules));

    Word shakeData = DESCRIPTOR->slot1C();
    INITIALIZE_GLOBAL(lbl_122_bss_270, lbl_122_bss_274, fn_27_197C18, fn_27_82B14, lbl_122_bss_31C);
    fn_27_687F8(modules + 0x1210, articleAccesser(modules), lbl_122_bss_274, shakeData);
    Byte* sound;
    Word soundData = DESCRIPTOR->slot84();
    sound = modules + 0x1218;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x1280;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    fn_27_5AD88(modules + 0x13e4, articleAccesser(modules), DESCRIPTOR->slot20(), 1);
    eventId(modules);
    DESCRIPTOR->slot60();
    DESCRIPTOR->slot5C();
    fn_27_A1DA4(modules + 0x13fc, articleAccesser(modules), DESCRIPTOR->slot54());
    s16 animId = (s16)eventId(modules);
    Byte* anim = modules + 0x1430;
    fn_27_711E4(anim, animId, anim + 0x24);
    fn_27_1AC390(anim + 0x24, 0);
    Byte* status;
    Word statusData;
    Word statusResource;
    statusData = DESCRIPTOR->slot70();
    statusResource = DESCRIPTOR->slot24();
    status = modules + 0x14d4;
    fn_27_C74BC(status, statusResource, 4);
    Byte* sw = status + 0x10;
    fn_122_BD60(sw + 0x14, sw, 2, sw + 8, 2, sw + 0x10, 1);
    reinterpret_cast<CypherWorkInterface*>(sw + 0x14)->initialize();
    Byte* sa;
    sa = status + 0x48;
    fn_27_CD8C8(sa, 0);
    fn_27_1A1E04(sa + 0x20, 0);
    fn_122_B19C(sa + 0x8c, sa);
    for (statusResource = 0; static_cast<s32>(statusResource) < 1; ++statusResource) {
        fn_27_AB15C(scratch.statusEntry, statusResource == 0 ? sa + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(sa)->slot10(scratch.statusEntry);
        fn_27_AB18C(scratch.statusEntry, -1);
    }
    fn_27_1A4754(status + 0xec, 0);
    word(status, 0x108) = reinterpret_cast<Word>(status + 0x10c);
    fn_27_1A29F0(status + 0x10c, 1, lbl_122_data_E8D4, 0);
    reinterpret_cast<CypherVirtualInterface*>(status + 0x10c)->slot3C();
    fn_27_73930(status + 0x11c, articleAccesser(modules), status, status + 0xec,
        status + 0x24, status + 0xd4, status + 0x108, statusData, 4, 1);

    Byte* kinetic = modules + 0x16a0;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xb0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xb0) = reinterpret_cast<Word>(lbl_122_data_E050);
    Byte* kw = modules + 0x1754;
    fn_122_BD60(kw + 0x38, kw, 7, kw + 0x1c, 6, kw + 0x34, 1);
    reinterpret_cast<CypherWorkInterface*>(kw + 0x38)->initialize();
    Byte* effect;
    Word ed = DESCRIPTOR->slot38();
    Word ec = DESCRIPTOR->slot34();
    Word ea;
    Word eb = DESCRIPTOR->slot30();
    ea = DESCRIPTOR->slot2C();
    effect = modules + 0x17b4;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3c, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_122_data_E8D8, 0);
    INITIALIZE_GLOBAL(lbl_122_bss_280, lbl_122_bss_284, fn_27_C948C, fn_27_82C54, lbl_122_bss_328);
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, ea, effect + 0x48,
        lbl_122_bss_284, eb, lbl_27_bss_A48, ec, -1, ed, effect + 0x3c);
    DESCRIPTOR->slot58();
    DESCRIPTOR->slot40();
    DESCRIPTOR->slot3C();
    DESCRIPTOR->slot44();
    DESCRIPTOR->slot48();
    DESCRIPTOR->slot88();
    DESCRIPTOR->slot64();
    fn_27_BEBB4(modules + 0x194c, articleAccesser(modules), -1, 0);
    DESCRIPTOR->slot6C();
    fn_27_5C600(modules + 0x1aa4, articleAccesser(modules));
    fn_27_63B94(modules + 0x1abc, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x1afc, articleAccesser(modules));
    if (reinterpret_cast<CypherVirtualInterface*>(modules + 0x178c)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8d0), 0x64);
        reinterpret_cast<CypherArrayRegistry*>(work)->add(1, modules + 0x178c);
    }

    Byte* articleGroups = modules + 0x1b18;
    DESCRIPTOR->slot90(0, 2);
    DESCRIPTOR->slot90(0, 1);
    Word groupData0 = DESCRIPTOR->slot90(0, 0);
    Byte* group0 = articleGroups;
    fn_27_C7744(group0, groupData0, 4);
    fn_27_D22D0(group0 + 0x14, 0);
    fn_122_CC00(group0 + 0xc0, group0, lbl_27_bss_D8C, lbl_27_bss_D8C);
    scratch.registration.flags[0] = 0;
    fn_122_CC1C(group0 + 0xdc, (s16)eventId(modules), group0 + 0x14, 0, 0,
        constants[0], &scratch.registration.flags[0]);
    scratch.registration.keys[2] = 1;
    scratch.registration.pairs[0][0] = group0 + 0xdc;
    scratch.registration.pairs[0][1] = group0 + 0xc0;
    reinterpret_cast<CypherPairRegistry*>(pointer(pointer(modules, 0x8d0), 0x6c))
        ->add(scratch.registration.pairs[0], &scratch.registration.keys[2]);

    DESCRIPTOR->slot90(1, 2);
    DESCRIPTOR->slot90(1, 1);
    Word groupData1 = DESCRIPTOR->slot90(1, 0);
    group1 = articleGroups + 0x12c;
    fn_27_C7744(group1, groupData1, 4);
    fn_27_D22D0(group1 + 0x14, 0);
    fn_122_CC00(group1 + 0xc0, group1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    scratch.registration.flags[1] = 0;
    fn_122_CC1C(group1 + 0xdc, (s16)eventId(modules), group1 + 0x14, 1, 1,
        constants[0], &scratch.registration.flags[1]);
    scratch.registration.keys[3] = 2;
    scratch.registration.pairs[1][0] = group1 + 0xdc;
    scratch.registration.pairs[1][1] = group1 + 0xc0;
    reinterpret_cast<CypherPairRegistry*>(pointer(pointer(modules, 0x8d0), 0x6c))
        ->add(scratch.registration.pairs[1], &scratch.registration.keys[3]);

    DESCRIPTOR->slot90(2, 2);
    DESCRIPTOR->slot90(2, 1);
    Word groupData2 = DESCRIPTOR->slot90(2, 0);
    group2 = articleGroups + 0x258;
    fn_27_C7744(group2, groupData2, 4);
    fn_27_D22D0(group2 + 0x14, 0);
    fn_122_CC00(group2 + 0xc0, group2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    scratch.registration.flags[2] = 0;
    fn_122_CC1C(group2 + 0xdc, (s16)eventId(modules), group2 + 0x14, 2, 1,
        constants[0], &scratch.registration.flags[2]);
    scratch.registration.keys[4] = 2;
    scratch.registration.pairs[2][0] = group2 + 0xdc;
    scratch.registration.pairs[2][1] = group2 + 0xc0;
    reinterpret_cast<CypherPairRegistry*>(pointer(pointer(modules, 0x8d0), 0x6c))
        ->add(scratch.registration.pairs[2], &scratch.registration.keys[4]);

    DESCRIPTOR->slot90(3, 2);
    DESCRIPTOR->slot90(3, 1);
    Word groupData3 = DESCRIPTOR->slot90(3, 0);
    group3 = articleGroups + 0x384;
    fn_27_C7744(group3, groupData3, 4);
    fn_27_D22D0(group3 + 0x14, 0);
    fn_122_CC00(group3 + 0xc0, group3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    scratch.registration.flags[3] = 0;
    fn_122_CC1C(group3 + 0xdc, (s16)eventId(modules), group3 + 0x14, 3, 1,
        constants[0], &scratch.registration.flags[3]);
    scratch.registration.keys[5] = 2;
    scratch.registration.pairs[3][0] = group3 + 0xdc;
    scratch.registration.pairs[3][1] = group3 + 0xc0;
    reinterpret_cast<CypherPairRegistry*>(pointer(pointer(modules, 0x8d0), 0x6c))
        ->add(scratch.registration.pairs[3], &scratch.registration.keys[5]);

    group4 = articleGroups + 0x4b0;
    scratch.registration.flags[4] = 1;
    fn_122_CC1C(group4, (s16)eventId(modules), group4 + 0x50, 4, 1,
        constants[0], &scratch.registration.flags[4]);
    fn_27_D22D0(group4 + 0x50, 0);
    scratch.registration.keys[6] = 4;
    scratch.registration.pairs[4][0] = group4;
    scratch.registration.pairs[4][1] = lbl_27_bss_8C4;
    reinterpret_cast<CypherPairRegistry*>(pointer(pointer(modules, 0x8d0), 0x6c))
        ->add(scratch.registration.pairs[4], &scratch.registration.keys[6]);

    DESCRIPTOR->slot90(5, 2);
    DESCRIPTOR->slot90(5, 1);
    DESCRIPTOR->slot90(5, 0);
    fn_27_1DBA64(article + 0x2194);

    fn_122_D580(&scratch.vector4, constants[1], constants[1], constants[1]);
    fn_122_D580(&scratch.vector3, constants[2], constants[2], constants[2]);
    fn_122_D580(&scratch.vector2, constants[1], constants[1], constants[1]);
    fn_122_D580(&scratch.vector1, constants[2], constants[2], constants[2]);
    fn_122_D580(&scratch.vector0, constants[2], constants[2], constants[2]);

    Byte* listener = article + 0x21cc;
    fn_122_AADC(listener, 0);
    listener[5] |= 0x80;
    listener[6] = 0;
    word(listener, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    new (listener + 0x08) Vec3f(scratch.vector0);
    new (listener + 0x14) Vec3f(scratch.vector1);
    new (listener + 0x20) Vec3f(scratch.vector2);
    new (listener + 0x2c) Vec3f(scratch.vector3);
    new (listener + 0x38) Vec3f(scratch.vector4);

    fn_27_1D90FC(article);
    scratch.registration.keys[0] = 1;
    reinterpret_cast<CypherListenerRegistry*>(activeModule(article, 0x7c))
        ->add(article + 0x2194, 0, &scratch.registration.keys[0], -1);
    scratch.registration.keys[1] = 1;
    reinterpret_cast<CypherListenerRegistry*>(activeModule(article, 0x7c))
        ->add(listener, 1, &scratch.registration.keys[1], -1);
    Word finalEventId = reinterpret_cast<CypherVirtualInterface*>(activeModule(article, 0x80) + 8)->slot24();
    finalObserver = article + 0x2210;
    fn_27_D3B18(finalObserver, 6);
    word(finalObserver, 0) = reinterpret_cast<Word>(lbl_122_data_EDCC);
    fn_27_D3B38(finalObserver, (s16)finalEventId, -1);

    INSTALL_ARTICLE_TABLE(lbl_122_data_E8DC);
    word(article, 0x2210) = reinterpret_cast<Word>(lbl_122_data_E8DC + 0x26c);
    word(article, 0x221c) = word(parameters, 0x34);
    reinterpret_cast<CypherMotionInterface*>(activeModule(article, 0x20))
        ->setInitialMotion(parameters + 0x38, 0);
    fn_27_1D8FC8(article, 0);
}
};

extern "C" void* fn_122_1B1A0(Byte* article, unsigned int owner, void* resource, Byte* parameters) {
    new (article) SnakeCypher(owner, resource, parameters, lbl_122_rodata_E8);
    return article;
}
