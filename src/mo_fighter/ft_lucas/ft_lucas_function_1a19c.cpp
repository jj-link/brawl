// CodeWarrior reports a 99.5% match with 153 differing lines.
#include <types.h>
#include <new>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_module_accesser_build_data.h>
#include <so/article/so_article.h>
#include <so/event/so_event_manage_module_impl.h>
#pragma force_active on

#define DECLARE_SCALE_EARLY 1
#define FOLLOWING_ORDER 0
#define LOCAL_COMMAND 1
#define TABLE_POSITION 5
#define INSTANCE_POSITION 5
#define AS(Type, value) reinterpret_cast<Type*>(value)

#pragma use_simple_stdpnew on

template<> class soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
};

#define DECLARE_EVENT_UNIT(Observer, Count) \
    template<> class soEventUnitWithWorkArea<Observer, Count> { \
    public: \
        soEventUnitWithWorkArea(s16, s16); \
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

typedef soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > LucasEventInstances;
typedef unsigned char Byte;
typedef unsigned long Word;

class LucasBuildData : public soModuleAccesserBuildData {
public:
    virtual s32 getHeapSlotNo() const;
    virtual void* getModelExtendNodeTable() const;
    virtual float getModelScale() const;
    virtual soSoundIdExchanger* getSoundIdExchanger() const;
    virtual soPreCheckAnimCmdData* getPreCheckAnimCmdData() const;
    virtual soEffectScreenData* getEffectScreenData() const;
    virtual void* getEffectNodeData() const;
    virtual s32* getTerritoryRect() const;
    virtual void* getTerritoryParam() const;
    virtual void* getTargetSearchParam() const;
    virtual soIkData* getIkData() const;
    virtual float getSlopeAngleLimit() const;
};

class LucasWorkInterface {
    Byte storage[8];

public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10();
    virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20();
    virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25();
    virtual void initialize();
};

class VT {
public:
    virtual Word m1(); virtual Word m2(); virtual Word m3(); virtual Word m4(); virtual Word m5();
    virtual Word m6(); virtual Word m7(); virtual Word m8(); virtual Word m9(); virtual Word m10();
    virtual Word m11(); virtual Word m12(); virtual Word m13(); virtual Word m14(); virtual Word m15();
    virtual Word m16(); virtual Word m17(); virtual Word m18(); virtual float m19(); virtual Word m20();
    virtual Word m21(); virtual Word m22(); virtual Word m23(); virtual Word m24(); virtual Word m25();
    virtual Word m26(); virtual Word m27(); virtual Word m28(); virtual Word m29(); virtual Word m30();
    virtual Word m31(); virtual Word m32(); virtual Word m33(); virtual Word m34(); virtual Word m35(int, int);
};

class VTB {
public:
    virtual Word n1();
    virtual void n2(void*, void*);
};

class ListenerRegistry {
public:
    virtual Word m1(); virtual Word m2(); virtual Word m3();
    virtual void add(void*, int, short*, short);
};

class StatusRegistry {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16();
    virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20();
    virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28();
    virtual void add(void*, int);
};

class VTA {
public:
    virtual Word d1(); virtual Word d2(); virtual Word d3(); virtual Word d4(); virtual Word d5();
    virtual Word d6(); virtual Word d7(); virtual Word d8(); virtual Word d9(); virtual Word d10();
    virtual void m11(void*);
};

extern "C" {
extern Byte lbl_114_data_A300[];
extern Byte lbl_114_data_A588[];
extern Byte lbl_114_data_A31C[];
extern Byte lbl_114_bss_43C[];
extern Byte lbl_114_data_8CC8[];
extern Byte lbl_114_data_904C[];
extern Byte lbl_114_data_8DF4[];
extern Byte lbl_114_data_A314[];
extern Byte lbl_114_data_A318[];
extern Byte lbl_114_data_A7F4[];
extern s8 lbl_114_bss_2F8;
extern Byte lbl_114_bss_2FC[];
extern Byte lbl_114_bss_3E4[];
extern s8 lbl_114_bss_310;
extern Byte lbl_114_bss_314[];
extern Byte lbl_114_bss_408[];
extern s8 lbl_114_bss_308;
extern Byte lbl_114_bss_30C[];
extern Byte lbl_114_bss_3FC[];
extern s8 lbl_114_bss_300;
extern Byte lbl_114_bss_304[];
extern Byte lbl_114_bss_3F0[];
extern s8 lbl_114_bss_328;
extern Byte lbl_114_bss_32C[];
extern Byte lbl_114_bss_414[];
extern s8 lbl_114_bss_330;
extern Byte lbl_114_bss_334[];
extern Byte lbl_114_bss_420[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_344[];
extern Byte lbl_27_bss_398[], lbl_27_bss_3AC[], lbl_27_bss_3BC[], lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[], lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[], lbl_27_bss_48C[], lbl_27_bss_4BC[], lbl_27_bss_170[];
extern Byte lbl_27_bss_188[], lbl_27_bss_55C[], lbl_27_bss_584[], lbl_27_bss_598[];
extern Byte lbl_27_bss_5B0[], lbl_27_bss_5D8[], lbl_27_bss_5EC[], lbl_27_bss_604[];
extern Byte lbl_27_bss_614[], lbl_27_bss_628[], lbl_27_bss_640[], lbl_27_bss_654[], lbl_27_bss_66C[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];
extern float lbl_114_rodata_130[];

void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
void fn_27_1DBA64(void*);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_197C08(void*);
void fn_27_197C18(void*);
void fn_27_C94E0(void*);
void fn_27_C948C(void*);
void fn_27_82A94();
void fn_27_82794();
void fn_27_82754();
void fn_27_82A14();
void fn_27_82B14();
void fn_27_82C54();
void __register_global_object(void*, void*, void*);
void fn_114_8AE8(void*, int);
void fn_114_12B94(Vec3f*, float, float, float);
void fn_27_1A1E04(void*, int);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_114_91A8(void*, void*);
void fn_114_AB18(void*, void*, void*, void*);
void fn_114_AB34(void*, short, void*, int, int, float, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_C7470(void*, void*, int);
void fn_27_19FF5C(void*, int, int);
void fn_27_687F8(void*, void*, void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, void*, int, int, void*);
void fn_27_199DDC(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, void*, int);
void fn_27_A1DA4(void*, void*, void*);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, void*, int);
void fn_114_9DA4(void*, void*, int, void*, int, void*, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_114_1521C(void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_114_15274(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_1A2CEC(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, void*, int);
void fn_27_D22D0(void*, int);
}

static inline const soModuleEnumeration* modules(Byte* base) {
    return AS(soModuleAccesser, base + 0x7F8)->m_enumerationStart;
}

static inline s16 eventManagerId(Byte* base) {
    return static_cast<soEventManager&>(*modules(base)->m_eventManageModule).getManageId();
}

static inline Word mgrId(Byte* base) {
    return reinterpret_cast<VT*>(base + 0xB8)->m20();
}

static inline void buildDescriptor(Word* view, Byte* article, Byte* resource, Byte* params) {
    VT* ids = *AS(VT*, resource + 4);
    Word rC = ids->m6();
    Word rB = ids->m5();
    Word rA = ids->m3();
    fn_27_1DC5E8(view, 0x50, params, rA, rB, rC,
                 static_cast<unsigned char>(*AS(Word, params)),
                 -1, article + 0x1F50, 0, 0, 0, 0, 0, 0, 0);
}

static inline Byte* motionInstancesAt(Byte* motion) {
    return motion + 0x6C;
}

static inline Byte* initializeMotionGlobal(s8& guard, Byte* storage, void (*construct)(void*),
                                           void (*destroy)(), Byte* chain) {
    const s8 state = guard;
    if (state == 0) {
        construct(storage);
        __register_global_object(storage, reinterpret_cast<void*>(destroy), chain);
        guard = 1;
    }
    return storage;
}

static inline Byte* articleName() {
    return lbl_114_data_A300;
}

#define INSTALL_ARTICLE_TABLE(table) \
    *reinterpret_cast<Byte**>(article + 0x3C) = (table); \
    *reinterpret_cast<Byte**>(article + 0x40) = (table) + 0x64; \
    *reinterpret_cast<Byte**>(article + 0x48) = (table) + 0x70; \
    *reinterpret_cast<Byte**>(article + 0x54) = (table) + 0x84; \
    *reinterpret_cast<Byte**>(article + 0x64) = (table) + 0xDC; \
    *reinterpret_cast<Byte**>(article + 0x70) = (table) + 0xEC; \
    *reinterpret_cast<Byte**>(article + 0x7C) = (table) + 0x100; \
    *reinterpret_cast<Byte**>(article + 0x88) = (table) + 0x118; \
    *reinterpret_cast<Byte**>(article + 0x90) = (table) + 0x124;

extern "C" void* fn_114_1A19C(Byte* articleArg, int ownerArg, Byte* resourceArg, Byte* parameters) {
    
    
    
    
    
    
#if FOLLOWING_ORDER == 2
Byte* following;
#endif

#if TABLE_POSITION == 0
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 0
    Byte* motionInstances;
#endif
Word a3;
Word effectD; Word a2;
Word effectC; Byte* motionA;

#if TABLE_POSITION == 1
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 1
    Byte* motionInstances;
#endif
Byte* r29;
#if DECLARE_SCALE_EARLY
const float* const constants = lbl_114_rodata_130;
#endif
#if FOLLOWING_ORDER == 0
Byte* following;
#endif
Byte* r1854; Byte* r1368; Word a1; Word rB;

#if TABLE_POSITION == 2
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 2
    Byte* motionInstances;
#endif
Byte* base; Word rC;
Word resourceParameter; Byte* params;
Byte* article;
Word effectB; Word m27v; Word taskId; 
#if TABLE_POSITION == 3
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 3
    Byte* motionInstances;
#endif
Word m29v; int owner;
Word effectA; int j; Byte* r1078; Byte* e74; 
#if TABLE_POSITION == 4
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 4
    Byte* motionInstances;
#endif
Byte* r21; Word m5v; Byte* r930; Word m30v; Byte* resource;
 
#if !LOCAL_COMMAND
Byte* r20w; Byte* r20z; Byte* r20y; Byte* r20x;
#endif
 Byte* r1644; Byte* r15e4; Byte* r1530; Byte* r1450; Byte* r20b; Byte* r12c4; Byte* r10e0; Word m32v; Word m6v; Word cat; Word m4v; Byte* r20; int i; Word m25v; Byte* rid1; Byte* rid0; 
#if TABLE_POSITION == 5
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 5
    Byte* motionInstances;
#endif
Word m31v; VT* ids;
    article = articleArg;
    owner = ownerArg;
    resource = resourceArg;
    params = parameters;
#if !DECLARE_SCALE_EARLY
    const float* const constants = lbl_114_rodata_130;
#endif
#if FOLLOWING_ORDER == 1
    Byte* following;
#endif



    struct {
        Byte flags[5];
        s16 listener0, listener1;
        s16 attributes[5];
        void* process;
        void* cmdRegistrations[5][2];
        Word vectors[5][3];
        Word motionEntry[5];
        Word animEntry[5];
        Word view[16];
        Word absolute[26];
        Word attackPart[36];
    } locals;

    ids = *AS(VT*, resource + 4);
    rC = ids->m6();
    rB = ids->m5();
    Word rA = ids->m3();
    fn_27_1DC5E8(locals.view, 0x50, params, rA, rB, rC,
                 static_cast<unsigned char>(*AS(Word, params)),
                 -1, article + 0x1F50, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = articleName();
    fn_27_1D7EF0(article, name, locals.view[1], locals.view[2],
                 owner, resource, article + 0x8C4, 1);
    INSTALL_ARTICLE_TABLE(lbl_114_data_A588)

    base = article + 0xCC;
    new (base) LucasEventInstances;
    new (base + 0xB8) soEventManageModuleImpl(base);

    fn_27_1A9430(base + 0xCC, static_cast<s16>(mgrId(base)), 4);
    fn_27_1AA1F4(base + 0x1B8, static_cast<s16>(mgrId(base)), 5);
    new (base + 0x364) soEventUnitWithWorkArea<soDamageEventObserver, 4>(static_cast<s16>(mgrId(base)), 6);
    fn_27_D5878(base + 0x3C0, static_cast<s16>(mgrId(base)), 7);
    new (base + 0x404) soEventUnitWithWorkArea<soSituationEventObserver, 4>(static_cast<s16>(mgrId(base)), 8);
    new (base + 0x460) soEventUnitWithWorkArea<soCollisionHitEventObserver, 4>(static_cast<s16>(mgrId(base)), 0);
    new (base + 0x4BC) soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4>(static_cast<s16>(mgrId(base)), 1);
    new (base + 0x518) soEventUnitWithWorkArea<soModelEventObserver, 4>(static_cast<s16>(mgrId(base)), 9);
    fn_27_1AA878(base + 0x574, static_cast<s16>(mgrId(base)), 0xB);
    new (base + 0x5B8) soEventUnitWithWorkArea<soCaptureEventObserver, 4>(static_cast<s16>(mgrId(base)), 0xD);
    new (base + 0x614) soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4>(static_cast<s16>(mgrId(base)), 0xE);
    new (base + 0x670) soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4>(static_cast<s16>(mgrId(base)), 0xF);
    new (base + 0x6CC) soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4>(static_cast<s16>(mgrId(base)), 0x10);
    new (base + 0x728) soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4>(static_cast<s16>(mgrId(base)), 0x11);
    new (base + 0x784) soEventUnitWithWorkArea<soItemManageEventObserver, 1>(static_cast<s16>(mgrId(base)), 0xC);
    new (base + 0x7BC) soEventUnitWithWorkArea<soMotionEventObserver, 1>(static_cast<s16>(mgrId(base)), 0xA);

    new (base + 0x7F8) soModuleAccesser(
        AS(StageObject, article), AS(soResourceModule, base + 0x918), AS(soModelModule, base + 0xA44),
        AS(soMotionModule, base + 0xBAC), AS(soPostureModule, base + 0xD58), AS(soGroundModule, lbl_27_bss_344),
        AS(soSituationModule, base + 0xDD4), base + 0xE30, AS(soCollisionAttackModule, base + 0xF98),
        AS(soCollisionHitModule, lbl_27_bss_398), AS(soCollisionShieldModule, lbl_27_bss_3AC),
        AS(soCollisionShieldModule, lbl_27_bss_3AC), AS(soCollisionShieldModule, lbl_27_bss_3AC),
        lbl_27_bss_3BC, AS(soCollisionSearchModule, lbl_27_bss_3CC),
        AS(soDamageModule, lbl_27_bss_3DC), lbl_27_bss_3F4, lbl_27_bss_404,
        AS(soStopModule, base + 0x1044), lbl_27_bss_424, base + 0x1070,
        AS(soSoundModule, base + 0x1084), AS(soLinkModule, base + 0x1224), AS(soVisibilityModule, base + 0x1278),
        AS(soControllerModule, lbl_27_bss_47C), AS(soCameraModule, lbl_27_bss_48C), AS(soWorkManageModule, base + 0x1290),
        lbl_27_bss_4BC, AS(soAnimCmdModule, base + 0x12C4), AS(soStatusModule, base + 0x1480),
        lbl_27_bss_170, lbl_27_bss_188, AS(soKineticModule, base + 0x1530),
        AS(soEventManageModule, base + 0xB8), lbl_27_bss_55C, AS(soEffectModule, base + 0x169C),
        lbl_27_bss_584, AS(soAreaModule, lbl_27_bss_598), lbl_27_bss_5B0,
        lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        AS(soShadowModule, lbl_27_bss_614), AS(soItemManageModule, lbl_27_bss_628), AS(soColorBlendModule, lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C, AS(soSlowModule, base + 0x17E0),
        base + 0x17F8, base + 0x8D8, AS(soParamCustomizeModule, base + 0x8F0),
        base + 0x1838);

#define data (*AS(LucasBuildData, locals.view))

    m31v = data.getHeapSlotNo();
    m30v = data.getNWMotionInstanceHeap();
    m29v = data.getNWModelInstanceHeap();
    Word m28v = data.getInstanceHeap();
    new (base + 0x8D8) soHeapModuleImpl(static_cast<Heaps::HeapType>(m28v),
        static_cast<Heaps::HeapType>(m29v), static_cast<Heaps::HeapType>(m30v), m31v);

    rid0 = base + 0x8F0;
    fn_114_8AE8(rid0, 0);
    *reinterpret_cast<Byte**>(rid0) = lbl_114_data_8CC8;
    float c0 = constants[0];
    *reinterpret_cast<float*>(rid0 + 8) = c0;
    *reinterpret_cast<float*>(rid0 + 0xC) = c0;

    a3 = AS(VT, locals.view)->m3();
    a2 = data.getAnmResId();
    a1 = data.getMdlResId();
    rid1 = base + 0x900;
    fn_114_8AE8(rid1, 0);
    *reinterpret_cast<Byte**>(rid1) = lbl_114_data_904C;
    *reinterpret_cast<Word*>(rid1 + 8) = a1;
    *reinterpret_cast<Word*>(rid1 + 0xC) = a1;
    *reinterpret_cast<Word*>(rid1 + 0x10) = a2;
    *reinterpret_cast<short*>(rid1 + 0x14) = 0;
    *reinterpret_cast<short*>(rid1 + 0x16) = 0;
    new (rid1 + 0x18) soResourceModuleImpl(0, AS(soResourceIdAccesser, rid1), static_cast<u8>(a3));

    m25v = reinterpret_cast<Word>(data.getModelExtendNodeTable());
    float scale = data.getModelScale();
    r930 = base + 0x930;
    fn_27_CBD88(r930, 5, 0);
    if (!lbl_114_bss_2F8) {
        fn_27_197C78(lbl_114_bss_2FC);
        __register_global_object(lbl_114_bss_2FC, reinterpret_cast<void*>(fn_27_82A94), lbl_114_bss_3E4);
        lbl_114_bss_2F8 = 1;
    }
    new (r930 + 0x114) soModelModuleImpl(AS(soModuleAccesser, base + 0x7F8),
        AS(soArray<soModelNodeSetUp>, r930), scale, reinterpret_cast<void*>(m25v),
        AS(soArray<soModelVirtualNode>, lbl_114_bss_2FC), AS(soEventObserverRegistrationDesc, lbl_27_bss_A48));

    m5v = reinterpret_cast<Word>(data.getMotionData());
    r29 = base + 0xB10;
    fn_27_CD8C8(r29, 0);
    fn_27_D2A38(r29 + 0x20, 0);
    fn_114_91A8(r29 + 0x6C, r29);
    for (i = 0; i < 1; i++) {
        fn_27_AB15C(locals.motionEntry, i == 0 ? static_cast<void*>(r29 + 0x20) : static_cast<void*>(0));
        reinterpret_cast<VTA*>(r29)->m11(locals.motionEntry);
        fn_27_AB18C(locals.motionEntry, -1);
    }
    fn_27_C7470(r29 + 0x88, reinterpret_cast<void*>(m5v), 1);

    if (!lbl_114_bss_310) {
        fn_27_197C28(lbl_114_bss_314);
        __register_global_object(lbl_114_bss_314, reinterpret_cast<void*>(fn_27_82794), lbl_114_bss_408);
        lbl_114_bss_310 = 1;
    }

#if TABLE_POSITION == 6
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 6
    Byte* motionInstances;
#endif
    motionA = lbl_114_bss_314;
    if (!lbl_114_bss_308) {
        fn_27_197C08(lbl_114_bss_30C);
        __register_global_object(lbl_114_bss_30C, reinterpret_cast<void*>(fn_27_82754), lbl_114_bss_3FC);
        lbl_114_bss_308 = 1;
    }

#if TABLE_POSITION == 7
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 7
    Byte* motionInstances;
#endif
    motionB = lbl_114_bss_30C;
    if (!lbl_114_bss_300) {
        fn_27_C94E0(lbl_114_bss_304);
        __register_global_object(lbl_114_bss_304, reinterpret_cast<void*>(fn_27_82A14), lbl_114_bss_3F0);
        lbl_114_bss_300 = 1;
    }


#if TABLE_POSITION == 8
    Byte* motionB;
#endif
#if INSTANCE_POSITION == 8
    Byte* motionInstances;
#endif
    motionInstances = r29 + 0x6C;
    Byte* const& instances = motionInstances;
    short hid = eventManagerId(base);
    fn_27_13844(r29 + 0x9C, base + 0x7F8, r29 + 0x88, instances,
                motionA, motionB, lbl_27_bss_9BC, lbl_114_bss_304,
                hid, 0, lbl_27_bss_DBC);

    Byte* q = *reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(base + 0x8D0) + 4);
    reinterpret_cast<VT*>(q)->m1();

    r20 = base + 0xD1C;
    fn_27_19FF5C(r20, 1, 0);
    new (r20 + 0x3C) soPostureModuleImpl(AS(soModuleAccesser, base + 0x7F8),
        AS(soArray<soInterpolation<Vec3f> >, r20), AS(soEventObserverRegistrationDesc, lbl_27_bss_A48));
    reinterpret_cast<VT*>(r20 + 0x3C)->m13();
    data.getGroundConditionChecker();
    Word hm8 = eventManagerId(base);
    fn_27_3513C(base + 0xDD4, static_cast<short>(hm8), base + 0x7F8, lbl_27_bss_A48);

    m4v = data.getTeam();
    r21 = base + 0xE10;
    fn_114_1521C(r21, reinterpret_cast<void*>(m4v));
    fn_114_1521C(r21 + 0x10, reinterpret_cast<void*>(m4v));
    fn_27_B5048(r21 + 0x20, r21, r21 + 0x10, r21, base + 0x7F8, lbl_27_bss_A48);

    Word wordAt2C = *reinterpret_cast<Word*>(article + 0x2C);
    cat = (wordAt2C >> 7) & 0xFF;
    taskId = *reinterpret_cast<Word*>(article + 0x28);
    e74 = base + 0xE74;
    new (locals.attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(e74, 1, locals.attackPart, 0);
    AS(soCollisionAttackPart, locals.attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(e74 + 0x9C, 1, 0);
    *AS(float, locals.absolute + 9) = constants[0];
    *AS(float, locals.absolute + 10) = constants[0];
    *AS(float, locals.absolute + 11) = constants[0];
    locals.absolute[14] &= ~31UL;
    fn_27_C94AC(e74 + 0x120, 0, locals.absolute);
    fn_114_15274(locals.absolute, -1);
    new (e74 + 0x124) soCollisionAttackModuleImpl(AS(soModuleAccesser, base + 0x7F8),
        static_cast<int>(taskId), static_cast<gfTask::Category>(static_cast<u8>(cat)),
        AS(soArray<soCollisionAttackPart>, e74), AS(soArray<soCollisionGroup>, e74 + 0x9C),
        AS(soArray<soCollisionAttackAbsolute>, e74 + 0x120), AS(soEventObserverRegistrationDesc, lbl_27_bss_A48), true);

    new (base + 0x1044) soStopModuleImpl(AS(soModuleAccesser, base + 0x7F8));
    m6v = reinterpret_cast<Word>(data.getShakeData());
    if (!lbl_114_bss_328) {
        fn_27_197C18(lbl_114_bss_32C);
        __register_global_object(lbl_114_bss_32C, reinterpret_cast<void*>(fn_27_82B14), lbl_114_bss_414);
        lbl_114_bss_328 = 1;
    }
    fn_27_687F8(base + 0x1070, base + 0x7F8, lbl_114_bss_32C, reinterpret_cast<void*>(m6v));

    m32v = reinterpret_cast<Word>(data.getSoundIdExchanger());
    r1078 = base + 0x1078;
    fn_27_57FC8(r1078);
    fn_27_561E0(r1078 + 0xC, base + 0x7F8, r1078, reinterpret_cast<void*>(m32v), 1, 0, lbl_27_bss_A48);

    r10e0 = base + 0x10E0;
    fn_27_199DDC(r10e0, 6, 0);
    fn_27_6A244(r10e0 + 0x144, base + 0x7F8, r10e0);

    Word m7v = reinterpret_cast<Word>(data.getVisibilityData());
    fn_27_5AD88(base + 0x1278, base + 0x7F8, reinterpret_cast<void*>(m7v), 1);
    eventManagerId(base);
    data.getCameraClipSphereSet();
    data.getCameraRangeSet();
    Word m20v = reinterpret_cast<Word>(data.getParamAccesser());
    fn_27_A1DA4(base + 0x1290, base + 0x7F8, reinterpret_cast<void*>(m20v));

    Word hm8b = eventManagerId(base);
    r12c4 = base + 0x12C4;
    fn_27_711E4(r12c4, static_cast<short>(hm8b), r12c4 + 0x24);
    fn_27_1AC390(r12c4 + 0x24, 0);

    m27v = reinterpret_cast<Word>(data.getPreCheckAnimCmdData());
    Word m9v = reinterpret_cast<Word>(data.getStatusData());
    r1368 = base + 0x1368;
    fn_27_C74BC(r1368, reinterpret_cast<void*>(m9v), 1);
    r20b = r1368 + 0x10;
    fn_114_9DA4(r20b + 0x1C, r20b, 2, r20b + 0x8, 4, r20b + 0x18, 1);
    AS(LucasWorkInterface, r20b + 0x1C)->initialize();

    r1450 = r1368 + 0x50;
    fn_27_CD8C8(r1450, 0);
    fn_27_1A1E04(r1450 + 0x20, 0);
    fn_114_91A8(r1450 + 0x8C, r1450);
    for (j = 0; j < 1; j++) {
        fn_27_AB15C(locals.animEntry, j == 0 ? static_cast<void*>(r1450 + 0x20) : static_cast<void*>(0));
        reinterpret_cast<VTA*>(r1450)->m11(locals.animEntry);
        fn_27_AB18C(locals.animEntry, -1);
    }

    fn_27_1A2CEC(r1368 + 0xF4, 0);
    *reinterpret_cast<Byte**>(r1368 + 0x104) = r1368 + 0x108;
    fn_27_1A29F0(r1368 + 0x108, 1, lbl_114_data_A314, 0);
    reinterpret_cast<VT*>(r1368 + 0x108)->m14();
    fn_27_73930(r1368 + 0x118, base + 0x7F8, r1368, r1368 + 0xF4, r1368 + 0x2C,
                r1368 + 0xDC, r1368 + 0x104, static_cast<Word>(m27v), 1, 1);

    r1530 = base + 0x1530;
    fn_27_1DBE08(r1530, base + 0x7F8, r1530 + 0x30, r1530 + 0xB0);
    fn_27_1AEB6C(r1530 + 0x30, 0);
    *reinterpret_cast<Byte**>(r1530 + 0xB0) = lbl_114_data_8DF4;

    r15e4 = base + 0x15E4;
    fn_114_9DA4(r15e4 + 0x38, r15e4, 7, r15e4 + 0x1C, 6, r15e4 + 0x34, 1);
    AS(LucasWorkInterface, r15e4 + 0x38)->initialize();

    effectD = reinterpret_cast<Word>(data.getEffectScreenData());
    effectC = reinterpret_cast<Word>(data.getEffectCommonData());
    effectB = reinterpret_cast<Word>(data.getEffectEmitData());
    effectA = reinterpret_cast<Word>(data.getEffectNodeData());
    r1644 = base + 0x1644;
    fn_27_CBEC8(r1644, 1, 0);
    fn_27_C9FE4(r1644 + 0x3C, 1, 0);
    fn_27_D37BC(r1644 + 0x48, 1, lbl_114_data_A318, 0);
    if (!lbl_114_bss_330) {
        fn_27_C948C(lbl_114_bss_334);
        __register_global_object(lbl_114_bss_334, reinterpret_cast<void*>(fn_27_82C54), lbl_114_bss_420);
        lbl_114_bss_330 = 1;
    }
    fn_27_9747C(r1644 + 0x58, base + 0x7F8, r1644, effectA, r1644 + 0x48,
                lbl_114_bss_334, effectB, lbl_27_bss_A48, effectC, -1, effectD, r1644 + 0x3C);
    data.getAreaCategory();
    data.getTerritoryRect();
    data.getTerritoryParam();
    data.getTargetSearchParam();
    data.getIkData();
    data.getSlopeAngleLimit();
    data.getItemNodeData();
    data.getJostleData();

    fn_27_5C600(base + 0x17E0, base + 0x7F8);
    fn_27_63B94(base + 0x17F8, base + 0x7F8, 0);
    fn_27_C319C(base + 0x1838, base + 0x7F8);
    if (AS(VT, base + 0x161C)->m1() == 0) {
        modules(base)->m_workManageModule->setWork(1, AS(soGeneralWorkAbstract, base + 0x161C));
    }

    r1854 = base + 0x1854;
    data.getAnimCmdData(0, 2);
    data.getAnimCmdData(0, 1);
    Word r4v = reinterpret_cast<Word>(data.getAnimCmdData(0, 0));
    fn_27_C7744(r1854, reinterpret_cast<void*>(r4v), 1);
    fn_27_D22D0(r1854 + 0x14, 0);
    fn_114_AB18(r1854 + 0xC0, r1854, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.flags[0] = 0;
    Word hm8c = eventManagerId(base);
    fn_114_AB34(r1854 + 0xDC, static_cast<short>(hm8c), r1854 + 0x14, 0, 0, constants[0], &locals.flags[0]);
    locals.attributes[0] = 1;
    locals.cmdRegistrations[0][0] = r1854 + 0xDC;
    locals.cmdRegistrations[0][1] = r1854 + 0xC0;
    AS(VTB, modules(base)->m_animCmdModule)->n2(locals.cmdRegistrations[0], &locals.attributes[0]);

    data.getAnimCmdData(1, 2);
    data.getAnimCmdData(1, 1);
    Word r4b = reinterpret_cast<Word>(data.getAnimCmdData(1, 0));
#if LOCAL_COMMAND
    Byte*
#endif
    r20x = r1854 + 0x12C;
    fn_27_C7744(r20x, reinterpret_cast<void*>(r4b), 1);
    fn_27_D22D0(r20x + 0x14, 0);
    fn_114_AB18(r20x + 0xC0, r20x, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.flags[1] = 0;
    Word hm8d = eventManagerId(base);
    fn_114_AB34(r20x + 0xDC, static_cast<short>(hm8d), r20x + 0x14, 1, 1, constants[0], &locals.flags[1]);
    locals.attributes[1] = 2;
    locals.cmdRegistrations[1][0] = r20x + 0xDC;
    locals.cmdRegistrations[1][1] = r20x + 0xC0;
    AS(VTB, modules(base)->m_animCmdModule)->n2(locals.cmdRegistrations[1], &locals.attributes[1]);

    data.getAnimCmdData(2, 2);
    data.getAnimCmdData(2, 1);
    Word r4c = reinterpret_cast<Word>(data.getAnimCmdData(2, 0));
#if LOCAL_COMMAND
    Byte*
#endif
    r20y = r1854 + 0x258;
    fn_27_C7744(r20y, reinterpret_cast<void*>(r4c), 1);
    fn_27_D22D0(r20y + 0x14, 0);
    fn_114_AB18(r20y + 0xC0, r20y, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.flags[2] = 0;
    Word hm8e = eventManagerId(base);
    fn_114_AB34(r20y + 0xDC, static_cast<short>(hm8e), r20y + 0x14, 2, 1, constants[0], &locals.flags[2]);
    locals.attributes[2] = 2;
    locals.cmdRegistrations[2][0] = r20y + 0xDC;
    locals.cmdRegistrations[2][1] = r20y + 0xC0;
    AS(VTB, modules(base)->m_animCmdModule)->n2(locals.cmdRegistrations[2], &locals.attributes[2]);

    data.getAnimCmdData(3, 2);
    data.getAnimCmdData(3, 1);
    Word r4d = reinterpret_cast<Word>(data.getAnimCmdData(3, 0));
#if LOCAL_COMMAND
    Byte*
#endif
    r20z = r1854 + 0x384;
    fn_27_C7744(r20z, reinterpret_cast<void*>(r4d), 1);
    fn_27_D22D0(r20z + 0x14, 0);
    fn_114_AB18(r20z + 0xC0, r20z, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.flags[3] = 0;
    Word hm8f = eventManagerId(base);
    fn_114_AB34(r20z + 0xDC, static_cast<short>(hm8f), r20z + 0x14, 3, 1, constants[0], &locals.flags[3]);
    locals.attributes[3] = 2;
    locals.cmdRegistrations[3][0] = r20z + 0xDC;
    locals.cmdRegistrations[3][1] = r20z + 0xC0;
    AS(VTB, modules(base)->m_animCmdModule)->n2(locals.cmdRegistrations[3], &locals.attributes[3]);

#if LOCAL_COMMAND
    Byte*
#endif
    r20w = r1854 + 0x4B0;
    locals.flags[4] = 1;
    Word hm8g = eventManagerId(base);
    fn_114_AB34(r20w, static_cast<short>(hm8g), r20w + 0x50, 4, 1, constants[0], &locals.flags[4]);
    fn_27_D22D0(r20w + 0x50, 0);
    locals.attributes[4] = 4;
    locals.cmdRegistrations[4][0] = r20w;
    locals.cmdRegistrations[4][1] = lbl_27_bss_8C4;
    AS(VTB, modules(base)->m_animCmdModule)->n2(locals.cmdRegistrations[4], &locals.attributes[4]);

    data.getAnimCmdData(5, 2);
    data.getAnimCmdData(5, 1);
    data.getAnimCmdData(5, 0);
    fn_27_1DBA64(article + 0x1ED0);
    fn_114_12B94(AS(Vec3f, locals.vectors[4]), constants[1], constants[1], constants[1]);
    fn_114_12B94(AS(Vec3f, locals.vectors[3]), constants[2], constants[2], constants[2]);
    fn_114_12B94(AS(Vec3f, locals.vectors[2]), constants[1], constants[1], constants[1]);
    fn_114_12B94(AS(Vec3f, locals.vectors[1]), constants[2], constants[2], constants[2]);
    fn_114_12B94(AS(Vec3f, locals.vectors[0]), constants[2], constants[2], constants[2]);
    following = article + 0x1F08;
    fn_114_8AE8(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    *reinterpret_cast<Byte**>(following) = lbl_27_data_13730;
    __memcpy(following + 0x08, &locals.vectors[0], sizeof(Vec3f));
    __memcpy(following + 0x14, &locals.vectors[1], sizeof(Vec3f));
    __memcpy(following + 0x20, &locals.vectors[2], sizeof(Vec3f));
    __memcpy(following + 0x2C, &locals.vectors[3], sizeof(Vec3f));
    __memcpy(following + 0x38, &locals.vectors[4], sizeof(Vec3f));

    fn_27_1D90FC(article);
    locals.listener0 = 1;
    Byte* listeners = *reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(article + 0x60) + 0xD8) + 0x7C);
    reinterpret_cast<ListenerRegistry*>(listeners)->add(article + 0x1ED0, 0, &locals.listener0, -1);
    locals.listener1 = 1;
    listeners = *reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(article + 0x60) + 0xD8) + 0x7C);
    reinterpret_cast<ListenerRegistry*>(listeners)->add(following, 1, &locals.listener1, -1);
    INSTALL_ARTICLE_TABLE(lbl_114_data_A31C)

    resourceParameter = *reinterpret_cast<Word*>(params + 0x34);
    *reinterpret_cast<Word*>(article + 0x1F4C) = resourceParameter;
    Byte* customResource = article + 0x1F50;
    fn_114_8AE8(customResource, 0);
    *reinterpret_cast<Word*>(customResource + 0xC) = 0x50;
    *reinterpret_cast<Word*>(customResource + 0x10) = 0xF9F;
    *reinterpret_cast<Word*>(customResource + 0x14) = 0x5DBF;
    *reinterpret_cast<Word*>(customResource + 0x18) = 0;
    *reinterpret_cast<Byte**>(customResource + 0x8) = lbl_114_data_A7F4;
    *reinterpret_cast<Byte**>(customResource) = lbl_114_data_A7F4 + 8;
    *reinterpret_cast<Word*>(customResource + 0x1C) = resourceParameter;

    locals.process = lbl_114_bss_43C;
    Byte* status = *reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(*reinterpret_cast<Byte**>(article + 0x60) + 0xD8) + 0x70);
    reinterpret_cast<StatusRegistry*>(status)->add(&locals.process, 1);
    fn_27_1D8FC8(article, 0);
    return article;
}

#undef data
#undef INSTALL_ARTICLE_TABLE
#undef AS
