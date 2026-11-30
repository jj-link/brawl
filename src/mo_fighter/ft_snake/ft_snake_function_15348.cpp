#pragma force_active on
#include <types.h>
#include <new>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#pragma use_simple_stdpnew on

template<>
class soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
    u32 storage[46];

public:
    soInstanceManagerSimpleEntity();
};

template<>
class soInstanceManagerFullPropertyVector<soKineticEnergy*, 4> {
public:
    soInstanceManagerFullPropertyVector(bool);
};

#define DECLARE_EVENT(Observer, Count, Words)                         \
    template<> class soEventUnitWithWorkArea<Observer, Count> {        \
        u32 storage[Words];                                          \
    public:                                                          \
        soEventUnitWithWorkArea(s16, s16);                            \
    };

DECLARE_EVENT(soDamageEventObserver, 4, 23)
DECLARE_EVENT(soSituationEventObserver, 4, 23)
DECLARE_EVENT(soCollisionHitEventObserver, 4, 23)
DECLARE_EVENT(soCollisionAttackEventObserver, 4, 23)
DECLARE_EVENT(soModelEventObserver, 4, 23)
DECLARE_EVENT(soCaptureEventObserver, 4, 23)
DECLARE_EVENT(soCollisionShieldEventObserver, 4, 23)
DECLARE_EVENT(soCollisionReflectorEventObserver, 4, 23)
DECLARE_EVENT(soCollisionAbsorberEventObserver, 4, 23)
DECLARE_EVENT(soCollisionSearchEventObserver, 4, 23)
DECLARE_EVENT(soItemManageEventObserver, 1, 14)
DECLARE_EVENT(soMotionEventObserver, 1, 15)

#undef DECLARE_EVENT

typedef unsigned char Byte;
typedef unsigned long Word;

class SnakeModule {
public:
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(void*, int, short*, short);
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29(void*, int);
};

class ResourceVtbl {
public:
    virtual Word s0();
    virtual Word s1();
    virtual Word s2();
    virtual Word s3();
    virtual Word s4();
    virtual Word s5();
};

class Accesser {
public:
    virtual Word s1(); virtual Word s2(); virtual Word s3();
    virtual Word s4(); virtual Word s5(); virtual Word s6();
    virtual Word s7(); virtual Word s8(); virtual Word s9();
    virtual Word s10(); virtual Word s11(); virtual Word s12();
    virtual Word s13(); virtual Word s14(); virtual Word s15();
    virtual Word s16(); virtual Word s17(); virtual Word s18();
    virtual float getFloat();
    virtual Word s20(); virtual Word s21(); virtual Word s22();
    virtual Word s23(); virtual Word s24(); virtual Word s25();
    virtual Word s26(); virtual Word s27(); virtual Word s28();
    virtual Word s29(); virtual Word s30(); virtual Word s31();
    virtual Word s32(); virtual Word s33(); virtual Word s34();
    virtual Word s35(int, int);
};

struct VirtualPrefix {
    Word header[2];
};

class BuilderInterface : public VirtualPrefix {
public:
    virtual Word s1(); virtual Word s2(); virtual Word s3();
    virtual Word s4(); virtual Word s5(); virtual Word s6();
    virtual Word s7(); virtual Word s8(); virtual Word s9();
    virtual Word s10(); virtual Word s11(); virtual Word s12();
    virtual Word s13(); virtual Word s14(); virtual Word s15();
    virtual Word s16(); virtual Word s17(); virtual Word s18();
    virtual Word s19(); virtual Word s20(); virtual Word s21();
    virtual Word s22(); virtual Word s23(); virtual Word s24();
    virtual Word s25(); virtual void s26();
};

class GroupRegistrar {
public:
    virtual void unused();
    virtual void add(Byte**, short*);
};

class UnitArray {
public:
    virtual int isNull();
};

class UnitRegistrar {
public:
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void add(int, void*);
};

class StorageArray {
public:
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8();
    virtual void a9();
    virtual void append(void*);
};

class EventId {
public:
    virtual Word a0(); virtual Word a1(); virtual Word a2();
    virtual Word a3(); virtual Word a4(); virtual Word a5();
    virtual Word a6();
    virtual int getId();
};

class EventManager {
public:
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18();
    virtual int getCapacity();
};

struct SnakeConstants {
    float one;
    float negativeOne;
    float zero;
};

extern "C" {
extern const SnakeConstants lbl_122_rodata_98;
extern Byte lbl_122_data_D9C8[], lbl_122_data_DC60[];
extern Byte lbl_122_data_DF10[], lbl_122_data_E0FC[], lbl_122_data_D9D0[];
extern Byte lbl_122_data_D9D4[], lbl_122_data_D9D8[], lbl_122_data_DFC4[];
extern Byte lbl_122_data_E050[];
extern signed char lbl_122_bss_250, lbl_122_bss_258, lbl_122_bss_260, lbl_122_bss_268;
extern signed char lbl_122_bss_270, lbl_122_bss_278, lbl_122_bss_280, lbl_122_bss_288;
extern Byte lbl_122_bss_254[], lbl_122_bss_25C[], lbl_122_bss_264[];
extern Byte lbl_122_bss_26C[], lbl_122_bss_274[], lbl_122_bss_27C[];
extern Byte lbl_122_bss_284[], lbl_122_bss_28C[];
extern Byte lbl_122_bss_1D8[], lbl_122_bss_1E4[], lbl_122_bss_1F0[];
extern Byte lbl_122_bss_1FC[], lbl_122_bss_208[], lbl_122_bss_214[];
extern Byte lbl_122_bss_220[], lbl_122_bss_22C[], lbl_122_bss_2CC[], lbl_122_bss_2DC[];
extern Byte lbl_27_bss_170[], lbl_27_bss_188[], lbl_27_bss_298[];
extern Byte lbl_27_bss_398[], lbl_27_bss_3AC[], lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3DC[], lbl_27_bss_3F4[], lbl_27_bss_404[];
extern Byte lbl_27_bss_424[], lbl_27_bss_4BC[], lbl_27_bss_55C[];
extern Byte lbl_27_bss_584[], lbl_27_bss_5B0[], lbl_27_bss_5D8[];
extern Byte lbl_27_bss_5EC[], lbl_27_bss_604[], lbl_27_bss_614[];
extern Byte lbl_27_bss_628[], lbl_27_bss_640[], lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[], lbl_27_bss_8C4[], lbl_27_bss_9BC[];
extern Byte lbl_27_bss_A48[], lbl_27_bss_D8C[], lbl_27_bss_DBC[];
extern Byte lbl_27_data_13730[], lbl_27_data_458C0[];
extern Byte __vt__25soControllerModuleLinkRef[];
extern Byte fn_27_82A94[], fn_27_82794[], fn_27_82754[], fn_27_82A14[];
extern Byte fn_27_82B14[], fn_27_827D4[], fn_27_82C54[], fn_27_82C14[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1DBA64(void*);
void fn_27_B7148(void*);
void __register_global_object(void*, void*, void*);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(void*, Word, void*, unsigned char);
void __ct__16soStopModuleImplFP16soModuleAccesser(void*, void*);
void fn_122_AADC(void*, int);
void fn_122_B19C(void*, void*);
void fn_122_BD60(void*, void*, int, void*, int, void*, int);
void fn_122_CC00(void*, void*, void*, void*);
void fn_122_CC1C(void*, short, void*, int, int, float, void*);
void fn_122_D580(void*, float, float, float);
void fn_122_177A8(void*, int);
void fn_122_17808(void*, void*);
void fn_122_17860(void*, short);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_197C08(void*);
void fn_27_C94E0(void*);
void fn_27_197C18(void*);
void fn_27_C949C(void*);
void fn_27_C948C(void*);
void fn_27_197BF8(void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_27_C7470(void*, void*, int);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_1A00F4(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, void*, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5B248(void*, void*, Word, int);
void fn_27_19982C(void*, int, int);
void fn_27_19BDA4(void*, int, int);
void fn_27_58264(void*, short, void*, void*);
void fn_27_B4698(void*, void*, void*, Word, Word, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_27_1A1E04(void*, int);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_27_1A4C68(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_A34D4(void*, void*, unsigned char, void*, void*, void*, void*, void*, int);
void fn_27_A78C0(void*);
void fn_27_1992F4(void*, int);
void fn_27_198D94(void*, int);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_4D800(void*, int);
void fn_27_CD364(void*, int, void*, int);
void fn_27_4D8E0(void*, short);
void fn_27_CB6E0(void*, int, int);
void fn_27_19C940(void*, int, void*, int);
void fn_27_4DCA4(void*, void*, void*, unsigned char, void*, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_D4DBC(void*, short);
void fn_27_D4DDC(void*, short, signed char);
void fn_27_1DC268(void*, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
}

#pragma always_inline on
static inline Byte* articleName() {
    return lbl_122_data_D9C8;
}

static inline short eventId(Byte* modules) {
    return (short)((EventId*)(*(Byte**)(*(Byte**)(modules + 0x8D0) + 0x80) + 8))->getId();
}

static inline Byte* motionStorage(Byte* motion) {
    return motion + 0x6C;
}

static inline Byte* controllerLinkStorage(Byte* controller) {
    return controller + 0x98;
}

static inline void buildMotion(Byte* event, Word resourceId, Word* motionEntry, int& i, Byte*& motionB) {
    Byte* motionA;
    Byte* motion = event + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_122_B19C(motion + 0x6C, motion);
    for (i = 0; i < 1; i++) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        ((StorageArray*)motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, (void*)resourceId, 7);

    if (!lbl_122_bss_268) {
        fn_27_197C28(lbl_122_bss_26C);
        __register_global_object(lbl_122_bss_26C, fn_27_82794, lbl_122_bss_1FC);
        lbl_122_bss_268 = 1;
    }
    motionA = lbl_122_bss_26C;
    if (!lbl_122_bss_260) {
        fn_27_197C08(lbl_122_bss_264);
        __register_global_object(lbl_122_bss_264, fn_27_82754, lbl_122_bss_1F0);
        lbl_122_bss_260 = 1;
    }
    motionB = lbl_122_bss_264;
    if (!lbl_122_bss_258) {
        fn_27_C94E0(lbl_122_bss_25C);
        __register_global_object(lbl_122_bss_25C, fn_27_82A14, lbl_122_bss_1E4);
        lbl_122_bss_258 = 1;
    }
    Byte* motionInstances = motionStorage(motion);
    fn_27_13844(motion + 0x9C, event + 0x7F8, motion + 0x88, motionInstances,
                 motionA, motionB, lbl_27_bss_9BC, lbl_122_bss_25C,
                 eventId(event), 0, lbl_27_bss_DBC);
    ((SnakeModule*)*(Byte**)(*(Byte**)(event + 0x8D0) + 4))->s1();
}

struct StatusEventStorage {
    Word storage[59];

    StatusEventStorage(int id) {
        fn_27_1A9430(this, (short)id, 4);
    }
};

struct AnimCmdEventStorage {
    Word storage[107];

    AnimCmdEventStorage(int id) {
        fn_27_1AA1F4(this, (short)id, 5);
    }
};

struct LinkEventStorage {
    Word storage[17];

    LinkEventStorage(int id) {
        fn_27_D5878(this, (short)id, 7);
    }
};

struct ArticleEventStorage {
    Word storage[17];

    ArticleEventStorage(int id) {
        fn_27_1AA878(this, (short)id, 11);
    }
};

struct SituationStorage {
    SituationStorage(int id, void* accesser, void* registration) {
        fn_27_3513C(this, (short)id, accesser, registration);
    }
};

struct SnakeWorkTable {
    Word words[7];

    SnakeWorkTable() : words() {}
};

struct SnakeEvents {
    soInstanceManagerSimpleEntity<
        soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > entities;
    soEventManageModuleImpl manager;
    StatusEventStorage status;
    AnimCmdEventStorage animCmd;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    LinkEventStorage link;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    ArticleEventStorage article;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion;

    int id() {
        return reinterpret_cast<EventManager*>(&manager)->getCapacity();
    }

    SnakeEvents() : entities(), manager(this), status(id()), animCmd(id()),
        damage((short)id(), 6), link(id()), situation((short)id(), 8), hit((short)id(), 0),
        attack((short)id(), 1), model((short)id(), 9), article(id()), capture((short)id(), 13),
        shield((short)id(), 14), reflector((short)id(), 15), absorber((short)id(), 16),
        search((short)id(), 17), item((short)id(), 12), motion((short)id(), 10) {}
};

class SnakeC4 {
public:
    inline SnakeC4(int owner, Byte* descriptor, Byte* params);
};

inline SnakeC4::SnakeC4(int owner, Byte* descriptor, Byte* params) {
    Byte* article = reinterpret_cast<Byte*>(this);
    ResourceVtbl* resource;
    Word v20 = 0;
    Word v21 = 0;
    Word v22 = 0;
    float zOffset;
    float modelScale;
    float yOffset;


    struct VectorWords {
        Word components[3];
    };

    struct {
        signed char flags[5];
        char padC5;
        short counts[9];
        Byte* pairs[10];
        VectorWords vectors[5];
        Word motionEntry[5];
        Word statusEntry[5];
        Word work[7];
        Word access[16];
        Word absolute[26];
        Word hitPart[24];
        Word attackPart[36];
    } local;

    Byte* event;
    Word out;
    Byte* p20;
    Byte* p21;
    Byte* p22;
    Byte* p23;
    Byte* p24;
    int mi;
    Byte* mb;

    resource = *(ResourceVtbl**)(descriptor + 4);
    fn_27_1DC5E8(local.access, 0x18, params, resource->s2(), resource->s4(), resource->s5(),
                 (unsigned char)*(Word*)params, -1,
                 &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = articleName();
    fn_27_1D7EF0(article, name, local.access[1], local.access[2],
                 owner, descriptor, article + 0x8C4, 1);

    *(Byte**)(article + 0x3C) = lbl_122_data_DC60;
    *(Byte**)(article + 0x40) = lbl_122_data_DC60 + 0x64;
    *(Byte**)(article + 0x48) = lbl_122_data_DC60 + 0x70;
    *(Byte**)(article + 0x54) = lbl_122_data_DC60 + 0x84;
    *(Byte**)(article + 0x64) = lbl_122_data_DC60 + 0xDC;
    *(Byte**)(article + 0x70) = lbl_122_data_DC60 + 0xEC;
    *(Byte**)(article + 0x7C) = lbl_122_data_DC60 + 0x100;
    *(Byte**)(article + 0x88) = lbl_122_data_DC60 + 0x118;
    *(Byte**)(article + 0x90) = lbl_122_data_DC60 + 0x124;

    event = article + 0xCC;
    new (event) SnakeEvents;
    new (event + 0x7F8) soModuleAccesser(
        (StageObject*)article,
        (soResourceModule*)(event + 0x918),
        (soModelModule*)(event + 0xA44),
        (soMotionModule*)(event + 0xBAC),
        (soPostureModule*)(event + 0xD88),
        (soGroundModule*)(event + 0xE50),
        (soSituationModule*)(event + 0xEA8),
        event + 0xF04,
        (soCollisionAttackModule*)(event + 0x106C),
        (soCollisionHitModule*)lbl_27_bss_398,
        (soCollisionShieldModule*)lbl_27_bss_3AC,
        (soCollisionShieldModule*)lbl_27_bss_3AC,
        (soCollisionShieldModule*)lbl_27_bss_3AC,
        lbl_27_bss_3BC,
        (soCollisionSearchModule*)(event + 0x1204),
        (soDamageModule*)lbl_27_bss_3DC,
        lbl_27_bss_3F4,
        lbl_27_bss_404,
        (soStopModule*)(event + 0x1310),
        lbl_27_bss_424,
        event + 0x133C,
        (soSoundModule*)(event + 0x1350),
        (soLinkModule*)(event + 0x14BC),
        (soVisibilityModule*)(event + 0x1510),
        (soControllerModule*)(event + 0x15F8),
        (soCameraModule*)(event + 0x1618),
        (soWorkManageModule*)(event + 0x1630),
        lbl_27_bss_4BC,
        (soAnimCmdModule*)(event + 0x1664),
        (soStatusModule*)(event + 0x1834),
        lbl_27_bss_170,
        lbl_27_bss_188,
        (soKineticModule*)(event + 0x18E4),
        (soEventManageModule*)(event + 0xB8),
        lbl_27_bss_55C,
        (soEffectModule*)(event + 0x1A20),
        lbl_27_bss_584,
        (soAreaModule*)(event + 0x1B60),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        lbl_27_bss_5EC,
        lbl_27_bss_604,
        (soShadowModule*)lbl_27_bss_614,
        (soItemManageModule*)lbl_27_bss_628,
        (soColorBlendModule*)lbl_27_bss_640,
        lbl_27_bss_654,
        lbl_27_bss_66C,
        (soSlowModule*)(event + 0x1C70),
        event + 0x1C88,
        event + 0x8D8,
        (soParamCustomizeModule*)(event + 0x8F0),
        event + 0x1CC8);

    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = ((Accesser*)local.access)->s31();
    heapC = (Heaps::HeapType)((Accesser*)local.access)->s30();
    heapB = (Heaps::HeapType)((Accesser*)local.access)->s29();
    heapA = (Heaps::HeapType)((Accesser*)local.access)->s28();
    new (event + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    Byte* customize = event + 0x8F0;
    fn_122_AADC(customize, 0);
    *(Byte**)customize = lbl_122_data_DF10;
    *(float*)(customize + 8) = 1.0f;
    *(float*)(customize + 0xC) = 1.0f;

    v20 = ((Accesser*)local.access)->s3();
    v21 = ((Accesser*)local.access)->s2();
    v22 = ((Accesser*)local.access)->s1();
    Byte* ids = event + 0x900;
    fn_122_AADC(ids, 0);
    *(Byte**)ids = lbl_122_data_E0FC;
    *(Word*)(ids + 8) = v22;
    *(Word*)(ids + 0xC) = v22;
    *(Word*)(ids + 0x10) = v21;
    *(short*)(ids + 0x14) = 0;
    *(short*)(ids + 0x16) = 0;
    __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(ids + 0x18, 0, ids, (unsigned char)v20);

    Byte* model;
    Word modelData = ((Accesser*)local.access)->s25();
    modelScale = ((Accesser*)local.access)->getFloat();
    model = event + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (!lbl_122_bss_250) {
        fn_27_197C78(lbl_122_bss_254);
        __register_global_object(lbl_122_bss_254, fn_27_82A94, lbl_122_bss_1D8);
        lbl_122_bss_250 = 1;
    }
    new (model + 0x114) soModelModuleImpl(
        (soModuleAccesser*)(event + 0x7F8), (soArray<soModelNodeSetUp>*)model,
        modelScale, (void*)modelData, (soArray<soModelVirtualNode>*)lbl_122_bss_254,
        (soEventObserverRegistrationDesc*)lbl_27_bss_A48);

    v21 = ((Accesser*)local.access)->s5();
    buildMotion(event, v21, local.motionEntry, mi, mb);

    Byte* posture = event + 0xD1C;
    fn_27_1A00F4(posture, 2, 0);
    new (posture + 0x6C) soPostureModuleImpl(
        (soModuleAccesser*)(event + 0x7F8), (soArray<soInterpolation<Vec3f> >*)posture,
        (soEventObserverRegistrationDesc*)lbl_27_bss_A48);
    ((SnakeModule*)(posture + 0x6C))->s13();

    Byte* ground;
    Word groundData = ((Accesser*)local.access)->s9();
    ground = event + 0xE00;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, event + 0x7F8, ground, (void*)groundData, lbl_27_bss_298);

    Byte* situationAccessor = *(Byte**)(*(Byte**)(event + 0x8D0) + 0x80);
    int situationId = ((EventId*)(situationAccessor + 8))->getId();
    new (event + 0xEA8) SituationStorage(situationId, event + 0x7F8, lbl_27_bss_A48);

    Byte* transition;
    Word transitionData = ((Accesser*)local.access)->s4();
    transition = event + 0xEE4;
    fn_122_17808(transition, (void*)transitionData);
    fn_122_17808(transition + 0x10, (void*)transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
                 transition, event + 0x7F8, lbl_27_bss_A48);

    Word attackTask;
    Byte* attack;
    Word attackCategory;
    attackCategory = (*(Word*)(article + 0x2C) >> 7) & 0xFF;
    attackTask = *(Word*)(article + 0x28);
    attack = event + 0xF48;
    new (local.attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, local.attackPart, 0);
    int minusOne = -1;
    reinterpret_cast<soCollisionAttackPart*>(local.attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    ((float*)local.absolute)[9] = 1.0f;
    ((float*)local.absolute)[10] = 1.0f;
    ((float*)local.absolute)[11] = 1.0f;
    local.absolute[14] &= ~31UL;
    fn_27_C94AC(attack + 0x120, 0, local.absolute);
    fn_122_17860(local.absolute, (short)minusOne);
    new (attack + 0x124) soCollisionAttackModuleImpl(
        (soModuleAccesser*)(event + 0x7F8), (int)attackTask,
        (gfTask::Category)(unsigned char)attackCategory, (soArray<soCollisionAttackPart>*)attack,
        (soArray<soCollisionGroup>*)(attack + 0x9C),
        (soArray<soCollisionAttackAbsolute>*)(attack + 0x120),
        (soEventObserverRegistrationDesc*)lbl_27_bss_A48, true);

    Word hitTask;
    Byte* hit;
    Word hitCategory;
    hitCategory = (*(Word*)(article + 0x2C) >> 7) & 0xFF;
    hitTask = *(Word*)(article + 0x28);
    hit = event + 0x1114;
    fn_27_4D800(local.hitPart, 0);
    fn_27_CD364(hit, 1, local.hitPart, 0);
    fn_27_4D8E0(local.hitPart, (short)minusOne);
    fn_27_CB6E0(hit + 0x6C, 1, 0);
    fn_27_4DCA4(hit + 0xF0, event + 0x7F8, (void*)hitTask, (unsigned char)hitCategory, hit, 1);
    __ct__16soStopModuleImplFP16soModuleAccesser(event + 0x1310, event + 0x7F8);

    v20 = ((Accesser*)local.access)->s6();
    if (!lbl_122_bss_270) {
        fn_27_197C18(lbl_122_bss_274);
        __register_global_object(lbl_122_bss_274, fn_27_82B14, lbl_122_bss_208);
        lbl_122_bss_270 = 1;
    }
    fn_27_687F8(event + 0x133C, event + 0x7F8, lbl_122_bss_274, v20);

    Byte* sound;
    Word soundData = ((Accesser*)local.access)->s32();
    sound = event + 0x1344;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 0xC, event + 0x7F8, sound, soundData, 1, 0, lbl_27_bss_A48);

    Byte* link = event + 0x13AC;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, event + 0x7F8, link);
    out = ((Accesser*)local.access)->s7();
    fn_27_5B248(event + 0x1510, event + 0x7F8, out, 1);

    Word controllerId = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
    Byte* controller = event + 0x1540;
    Byte* controllerLinks;
    fn_27_19982C(controller, 1, 0);
    fn_27_19BDA4(controller + 0x98, 1, 0);
    controllerLinks = controllerLinkStorage(controller);
    Byte* controllerModule = controller + 0xB8;
    fn_27_58264(controllerModule, (short)controllerId, controller, controllerLinks);
    *(Byte**)controllerModule = __vt__25soControllerModuleLinkRef;
    *(Byte**)(controllerModule + 4) = __vt__25soControllerModuleLinkRef + 0x110;
    *(Byte**)(controllerModule + 0x14) = event + 0x7F8;
    *(Word*)(controllerModule + 0x18) = 0;

    Word cameraData;
    Word cameraMode;
    cameraMode = ((Accesser*)local.access)->s23();
    cameraData = ((Accesser*)local.access)->s22();
    if (!lbl_122_bss_278) {
        fn_27_C949C(lbl_122_bss_27C);
        __register_global_object(lbl_122_bss_27C, fn_27_827D4, lbl_122_bss_214);
        lbl_122_bss_278 = 1;
    }
    fn_27_B4698(event + 0x1618, event + 0x7F8, lbl_122_bss_27C, cameraData, cameraMode, lbl_27_bss_A48);
    fn_27_A1DA4(event + 0x1630, event + 0x7F8, ((Accesser*)local.access)->s20());

    int animId = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
    Byte* anim = event + 0x1664;
    fn_27_711E4(anim, (short)animId, anim + 0x24);
    fn_27_1AC390(anim + 0x24, 0);

    Byte* status;
    Word statusData = ((Accesser*)local.access)->s27();
    Word statusResource = ((Accesser*)local.access)->s8();
    status = event + 0x1708;
    fn_27_C74BC(status, statusResource, 8);
    Byte* statusWork = status + 0x10;
    fn_122_BD60(statusWork + 0x14, statusWork, 2, statusWork + 8, 2, statusWork + 0x10, 1);
    ((BuilderInterface*)(statusWork + 0x14))->s26();
    int i;
    Byte* statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_122_B19C(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; i++) {
        fn_27_AB15C(local.statusEntry, i == 0 ? statusArray + 0x20 : 0);
        ((StorageArray*)statusArray)->append(local.statusEntry);
        fn_27_AB18C(local.statusEntry, -1);
    }
    fn_27_1A4C68(status + 0xEC, 0);
    *(Byte**)(status + 0x118) = status + 0x11C;
    fn_27_1A29F0(status + 0x11C, 1, lbl_122_data_D9D0, 0);
    ((SnakeModule*)(status + 0x11C))->s14();
    fn_27_73930(status + 0x12C, event + 0x7F8, status, status + 0xEC,
                 status + 0x24, status + 0xD4, status + 0x118, statusData, 8, 1);

    Byte* kinetic = event + 0x18E4;
    fn_27_1DBE08(kinetic, event + 0x7F8, kinetic + 0x30, kinetic + 0x80);
    new (kinetic + 0x30) soInstanceManagerFullPropertyVector<soKineticEnergy*, 4>(false);
    *(Byte**)(kinetic + 0x80) = lbl_122_data_E050;

    Byte* fighterWork = event + 0x1968;
    fn_122_BD60(fighterWork + 0x38, fighterWork, 7, fighterWork + 0x1C, 6, fighterWork + 0x34, 1);
    ((BuilderInterface*)(fighterWork + 0x38))->s26();
    Byte* effect;
    Word effectA;
    Word effectB;
    Word effectC;
    Word effectD;
    effectD = ((Accesser*)local.access)->s13();
    effectC = ((Accesser*)local.access)->s12();
    effectB = ((Accesser*)local.access)->s11();
    effectA = ((Accesser*)local.access)->s10();
    effect = event + 0x19C8;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_122_data_D9D4, 0);
    if (!lbl_122_bss_280) {
        fn_27_C948C(lbl_122_bss_284);
        __register_global_object(lbl_122_bss_284, fn_27_82C54, lbl_122_bss_220);
        lbl_122_bss_280 = 1;
    }
    fn_27_9747C(effect + 0x58, event + 0x7F8, effect, effectA, effect + 0x48, lbl_122_bss_284,
                 effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);

    Word area = ((Accesser*)local.access)->s21();
    if (!lbl_122_bss_288) {
        fn_27_197BF8(lbl_122_bss_28C);
        __register_global_object(lbl_122_bss_28C, fn_27_82C14, lbl_122_bss_22C);
        lbl_122_bss_288 = 1;
    }
    fn_27_A34D4(event + 0x1B60, event + 0x7F8, (unsigned char)area, event + 0x1C34,
                 event + 0x1BC8, event + 0x1BAC, lbl_122_bss_28C, lbl_27_bss_A48, -1);
    fn_27_A78C0(event + 0x1BAC);
    fn_27_1992F4(event + 0x1BC8, 0);
    fn_27_198D94(event + 0x1C34, 0);
    ((Accesser*)local.access)->s15();
    ((Accesser*)local.access)->s14();
    ((Accesser*)local.access)->s16();
    ((Accesser*)local.access)->s17();
    ((Accesser*)local.access)->s33();
    ((Accesser*)local.access)->s24();
    ((Accesser*)local.access)->s26();
    fn_27_5C600(event + 0x1C70, event + 0x7F8);
    fn_27_63B94(event + 0x1C88, event + 0x7F8, 0);
    fn_27_C319C(event + 0x1CC8, event + 0x7F8);
    if (((UnitArray*)(event + 0x19A0))->isNull() == 0) {
        ((UnitRegistrar*)*(Byte**)(*(Byte**)(event + 0x8D0) + 0x64))->add(1, event + 0x19A0);
    }

    struct CommandGroup { Byte bytes[0x12C]; };
    CommandGroup* animData = (CommandGroup*)(event + 0x1CE4);
    {
        Byte* cmd = animData[0].bytes;
        ((Accesser*)local.access)->s35(0, 2);
        ((Accesser*)local.access)->s35(0, 1);
        Word script = ((Accesser*)local.access)->s35(0, 0);
        fn_27_C7744(cmd, script, 8);
        fn_27_D22D0(cmd + 0x14, 0);
        fn_122_CC00(cmd + 0xC0, cmd, lbl_27_bss_D8C, lbl_27_bss_D8C);
        local.flags[0] = 0;
        int id = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
        fn_122_CC1C(cmd + 0xDC, (short)id, cmd + 0x14, 0, 0, 1.0f, &local.flags[0]);
        local.counts[2] = 1;
        local.pairs[0] = cmd + 0xDC;
        local.pairs[1] = cmd + 0xC0;
        ((GroupRegistrar*)*(Byte**)(*(Byte**)(event + 0x8D0) + 0x6C))->add(&local.pairs[0], &local.counts[2]);
    }
    {
        ((Accesser*)local.access)->s35(1, 2);
        ((Accesser*)local.access)->s35(1, 1);
        Word script = ((Accesser*)local.access)->s35(1, 0);
        p20 = animData[1].bytes;
#define cmd p20
        fn_27_C7744(cmd, script, 7);
        fn_27_D22D0(cmd + 0x14, 0);
        fn_122_CC00(cmd + 0xC0, cmd, lbl_27_bss_D8C, lbl_27_bss_D8C);
        local.flags[1] = 0;
        int id = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
        fn_122_CC1C(cmd + 0xDC, (short)id, cmd + 0x14, 1, 1, 1.0f, &local.flags[1]);
        local.counts[3] = 2;
        local.pairs[2] = cmd + 0xDC;
        local.pairs[3] = cmd + 0xC0;
        ((GroupRegistrar*)*(Byte**)(*(Byte**)(event + 0x8D0) + 0x6C))->add(&local.pairs[2], &local.counts[3]);
    }
    {
        ((Accesser*)local.access)->s35(2, 2);
        ((Accesser*)local.access)->s35(2, 1);
        Word script = ((Accesser*)local.access)->s35(2, 0);
#undef cmd
        p21 = animData[2].bytes;
#define cmd p21
        fn_27_C7744(cmd, script, 7);
        fn_27_D22D0(cmd + 0x14, 0);
        fn_122_CC00(cmd + 0xC0, cmd, lbl_27_bss_D8C, lbl_27_bss_D8C);
        local.flags[2] = 0;
        int id = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
        fn_122_CC1C(cmd + 0xDC, (short)id, cmd + 0x14, 2, 1, 1.0f, &local.flags[2]);
        local.counts[4] = 2;
        local.pairs[4] = cmd + 0xDC;
        local.pairs[5] = cmd + 0xC0;
        ((GroupRegistrar*)*(Byte**)(*(Byte**)(event + 0x8D0) + 0x6C))->add(&local.pairs[4], &local.counts[4]);
    }
    {
        ((Accesser*)local.access)->s35(3, 2);
        ((Accesser*)local.access)->s35(3, 1);
        Word script = ((Accesser*)local.access)->s35(3, 0);
#undef cmd
        p22 = animData[3].bytes;
#define cmd p22
        fn_27_C7744(cmd, script, 7);
        fn_27_D22D0(cmd + 0x14, 0);
        fn_122_CC00(cmd + 0xC0, cmd, lbl_27_bss_D8C, lbl_27_bss_D8C);
        local.flags[3] = 0;
        int id = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
        fn_122_CC1C(cmd + 0xDC, (short)id, cmd + 0x14, 3, 1, 1.0f, &local.flags[3]);
        local.counts[5] = 2;
        local.pairs[6] = cmd + 0xDC;
        local.pairs[7] = cmd + 0xC0;
        ((GroupRegistrar*)*(Byte**)(*(Byte**)(event + 0x8D0) + 0x6C))->add(&local.pairs[6], &local.counts[5]);
    }
    {
#undef cmd
        p23 = animData[4].bytes;
#define cmd p23
        local.flags[4] = 1;
        int id = ((EventId*)(*(Byte**)(*(Byte**)(event + 0x8D0) + 0x80) + 8))->getId();
        fn_122_CC1C(cmd, (short)id, cmd + 0x50, 4, 1, 1.0f, &local.flags[4]);
        fn_27_D22D0(cmd + 0x50, 0);
        local.counts[6] = 4;
        local.pairs[8] = cmd;
        local.pairs[9] = lbl_27_bss_8C4;
        ((GroupRegistrar*)*(Byte**)(*(Byte**)(event + 0x8D0) + 0x6C))->add(&local.pairs[8], &local.counts[6]);
    }
    ((Accesser*)local.access)->s35(5, 2);
    ((Accesser*)local.access)->s35(5, 1);
    ((Accesser*)local.access)->s35(5, 0);

    fn_27_1DBA64(article + 0x2360);
    fn_122_D580(&local.vectors[4], -1.0f, -1.0f, -1.0f);
    fn_122_D580(&local.vectors[3], 0.0f, 0.0f, 0.0f);
    fn_122_D580(&local.vectors[2], -1.0f, -1.0f, -1.0f);
    fn_122_D580(&local.vectors[1], 0.0f, 0.0f, 0.0f);
    fn_122_D580(&local.vectors[0], 0.0f, 0.0f, 0.0f);
    Byte* following = article + 0x2398;
    fn_122_177A8(following, 0);
    *(Byte**)following = lbl_27_data_13730;
    *reinterpret_cast<VectorWords*>(following + 0x8) = local.vectors[0];
    *reinterpret_cast<VectorWords*>(following + 0x14) = local.vectors[1];
    *reinterpret_cast<VectorWords*>(following + 0x20) = local.vectors[2];
    *reinterpret_cast<VectorWords*>(following + 0x2C) = local.vectors[3];
    *reinterpret_cast<VectorWords*>(following + 0x38) = local.vectors[4];

    fn_27_1D90FC(article);
    short one = 1;
    int neg = -1;
    local.counts[0] = one;
    {
        Byte* mod = *(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x7C);
        ((SnakeModule*)mod)->s4(article + 0x2360, 0, &local.counts[0], (short)neg);
    }
    local.counts[1] = one;
    {
        Byte* mod = *(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x7C);
        ((SnakeModule*)mod)->s4(following, 1, &local.counts[1], (short)neg);
    }
    {
        Byte* ev = *(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x80);
        int id = ((EventId*)(ev + 8))->getId();
        p24 = article + 0x23DC;
#define collisionSearchObserver p24
        fn_27_D4DBC(collisionSearchObserver, 17);
        *(Byte**)collisionSearchObserver = lbl_122_data_DFC4;
        fn_27_D4DDC(collisionSearchObserver, (short)id, (signed char)neg);
    }

    *(Byte**)(article + 0x3C) = lbl_122_data_D9D8;
    *(Byte**)(article + 0x40) = lbl_122_data_D9D8 + 0x64;
    *(Byte**)(article + 0x48) = lbl_122_data_D9D8 + 0x70;
    *(Byte**)(article + 0x54) = lbl_122_data_D9D8 + 0x84;
    *(Byte**)(article + 0x64) = lbl_122_data_D9D8 + 0xDC;
    *(Byte**)(article + 0x70) = lbl_122_data_D9D8 + 0xEC;
    *(Byte**)(article + 0x7C) = lbl_122_data_D9D8 + 0x100;
    *(Byte**)(article + 0x88) = lbl_122_data_D9D8 + 0x118;
    *(Byte**)(article + 0x90) = lbl_122_data_D9D8 + 0x124;
    *(Byte**)(article + 0x23DC) = lbl_122_data_D9D8 + 0x26C;

    Byte* move = *(Byte**)(params + 0x34);
    *(Byte**)(article + 0x23E8) = move;
    zOffset = *(float*)(move + 8);
    yOffset = -(*(float*)(move + 4));
    p20 = article + 0x23EC;
#define offsetObserver p20
    fn_122_177A8(offsetObserver, 0);
    *(Byte**)offsetObserver = lbl_27_data_458C0;
    *(float*)(offsetObserver + 8) = 0.0f;
    *(float*)(offsetObserver + 0xC) = yOffset;
    *(float*)(offsetObserver + 0x10) = zOffset;
    fn_27_B7148(article + 0x2400);

    {
        new (local.work) SnakeWorkTable();
        local.work[1] = (Word)lbl_122_bss_2CC;
        local.work[2] = (Word)lbl_122_bss_2DC;
    }
    {
        Byte* mod = *(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x70);
        ((SnakeModule*)mod)->s29(local.work, 7);
    }
    local.counts[8] = 1;
    {
        Byte* mod = *(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x7C);
        ((SnakeModule*)mod)->s4(article + 0x23EC, 2, &local.counts[8], (short)neg);
    }
    local.counts[7] = 8;
    {
        Byte* mod = *(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x7C);
        ((SnakeModule*)mod)->s4(article + 0x2400, 3, &local.counts[7], (short)neg);
    }
    fn_27_1DC268(*(Byte**)(*(Byte**)(*(Byte**)(article + 0x60) + 0xD8) + 0x7C), 3);
    fn_27_1D8FC8(article, 0);
}

extern "C" Byte* fn_122_15348(Byte* article, int owner, Byte* descriptor, Byte* params) {
    new (article) SnakeC4(owner, descriptor, params);
    return article;
}
