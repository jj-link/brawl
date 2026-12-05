#include <new>
#pragma use_simple_stdpnew on

#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on

template <> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
    u32 storage[46];
public:
    soInstanceManagerSimpleEntity();
};
typedef soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > MarioEventManager;
template <> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
    u32 storage[14];
public:
    soEventUnitWithWorkArea(s16, s16);
};
template <> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
    u32 storage[15];
public:
    soEventUnitWithWorkArea(s16, s16);
};

struct MarioArticleParameterPair {
    void* parameters;
    void* resources;
};

struct ArticleDescriptor {
    virtual int s2(); virtual int s3();
    virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7();
    virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11();
    virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15();
    virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19();
    virtual float s20(); virtual int s21(); virtual int s22(); virtual int s23();
    virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27();
    virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31();
    virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35();
    virtual int s36(int, int);
};

struct AnimResourceArray {
    virtual int owner(); virtual int a3();
    virtual int a4(); virtual int a5(); virtual int a6(); virtual int a7();
    virtual int a8(); virtual int a9(); virtual int a10(); virtual int a11();
    virtual int a12(void*);
};

struct WorkRegistry {
    virtual int b2(); virtual int b3();
    virtual int b4(); virtual int b5(int, void*);
};

struct KineticRegistry {
    virtual int c2(); virtual int c3(void*, void*);
};

struct ListenerRegistry {
    virtual int d2(); virtual int d3();
    virtual int d4(); virtual int d5(void*, int, void*, short);
};

extern "C" {
extern char lbl_91_rodata_88[];
extern char lbl_91_data_9A40[];
extern char lbl_91_data_9CC4[];
extern char lbl_91_data_7DD0[];
extern char lbl_91_data_7F50[];
extern char lbl_91_data_991C[];
extern char lbl_91_data_9A54[];
extern char lbl_91_data_9A50[];
extern char lbl_91_data_9A58[];
extern char lbl_91_data_9F30[];
extern char lbl_27_data_13730[];
extern char lbl_27_bss_344[];
extern char lbl_27_bss_6E8[];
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
extern char lbl_27_bss_170[];
extern char lbl_27_bss_188[];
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
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_bss_9BC[];
extern char lbl_27_bss_DBC[];
extern char lbl_27_bss_D8C[];
extern char lbl_91_bss_28C[];
extern char lbl_91_bss_290[];
extern char lbl_91_bss_3B4[];
extern char lbl_91_bss_2A4[];
extern char lbl_91_bss_2A8[];
extern char lbl_91_bss_3D8[];
extern char lbl_91_bss_29C[];
extern char lbl_91_bss_2A0[];
extern char lbl_91_bss_3CC[];
extern char lbl_91_bss_294[];
extern char lbl_91_bss_298[];
extern char lbl_91_bss_3C0[];
extern char lbl_91_bss_2B4[];
extern char lbl_91_bss_2B8[];
extern char lbl_91_bss_3E4[];
extern char lbl_91_bss_2BC[];
extern char lbl_91_bss_2C0[];
extern char lbl_91_bss_3F0[];
extern char lbl_91_bss_40C[];

void fn_27_82A94(void*);
void fn_27_82794(void*);
void fn_27_82754(void*);
void fn_27_82A14(void*);
void fn_27_82B14(void*);
void fn_27_82C54(void*);
void __register_global_object(void*, void*, void*);

void fn_27_1DC5E8(void*, int, void*, void*, void*, void*, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, unsigned int, unsigned int, int, void*, void*, int);
void fn_91_1A70(void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_197C08(void*);
void fn_27_197C18(void*);
void fn_27_C7470(void*, void*, int);
void fn_27_C94E0(void*);
void fn_27_C948C(void*);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_19CB88(void*, int, void*, int);
void fn_27_C7744(void*, void*, int);
void fn_27_D22D0(void*, int);
void fn_27_D2A38(void*, int);
void fn_27_CD8C8(void*, int);
void fn_27_C74BC(void*, int, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, void*, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_CBAA0(void*, int, int);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, void*, int, int, void*);
void fn_27_687F8(void*, void*, void*, void*);
void fn_27_9747C(void*, void*, void*, void*, void*, void*, void*, void*, int, int, int, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, void*, int);
void fn_27_A1DA4(void*, void*, void*);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_91_8B10(void*, void*, void*, void*);
void fn_91_8B2C(void*, short, void*, int, int, float, void*);
void fn_91_FE04(void*, void*);
void fn_27_1DBA64(void*);
void fn_91_E60C(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
void fn_91_16514(void*, short);
void fn_27_1A1E04(void*, int);
void fn_27_1A2CEC(void*, int);
void fn_91_2C24(void*, void*);
void fn_91_45E8(void*, void*, int, void*, int, void*, int);
}

struct MarioEvent4 {
    u32 storage[59];
    MarioEvent4(int id) { fn_27_1A9430(this, static_cast<s16>(id), 4); }
};

struct MarioEvent5 {
    u32 storage[107];
    MarioEvent5(int id) { fn_27_1AA1F4(this, static_cast<s16>(id), 5); }
};

struct MarioEvent7 {
    u32 storage[17];
    MarioEvent7(int id) { fn_27_D5878(this, static_cast<s16>(id), 7); }
};

struct MarioEvent11 {
    u32 storage[17];
    MarioEvent11(int id) { fn_27_1AA878(this, static_cast<s16>(id), 11); }
};

struct MarioEventStorage {
    MarioEventManager manager;
    soEventManageModuleImpl events;
    MarioEvent4 motion;
    MarioEvent5 status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    MarioEvent7 unknown7;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    MarioEvent11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;

    int managerId() { return reinterpret_cast<ArticleDescriptor*>(&events)->s21(); }

    MarioEventStorage()
        : manager(), events(this),
          motion(managerId()), status(managerId()), damage(managerId(), 6),
          unknown7(managerId()), situation(managerId(), 8), hit(managerId(), 0),
          attack(managerId(), 1), model(managerId(), 9), unknown11(managerId()),
          capture(managerId(), 13), shield(managerId(), 14), reflector(managerId(), 15),
          absorber(managerId(), 16), search(managerId(), 17), item(managerId(), 12),
          motion1(managerId(), 10) {}
};

struct SpawnVector {
    u32 components[3];
};

struct AbsoluteAttackStorage {
    u32 header[9];
    f32 position[3];
    u32 middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    u32 tail[11];
};

struct MarioArticleLocals {
    u8 commandFlags[5];
    s16 listenerIds[2];
    s16 commandIds[5];
    void* statusWork;
    void* commandPairs[5][2];
    SpawnVector vectors[5];
    u32 motionEntry[5];
    u32 statusEntry[5];
    u32 descriptor[16];
    AbsoluteAttackStorage absolute;
    u32 attackPart[36];
};

struct WorkStorageBase {
    u32 header[2];
};

struct MarioWorkInitializer : WorkStorageBase {
    virtual int s2(); virtual int s3();
    virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7();
    virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11();
    virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15();
    virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19();
    virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23();
    virtual int s24(); virtual int s25(); virtual int s26(); virtual void initialize();
};

struct MarioStatusWorkRegistry {
    virtual int s2(); virtual int s3();
    virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7();
    virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11();
    virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15();
    virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19();
    virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23();
    virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27();
    virtual int s28(); virtual int s29(); virtual void setWork(void**, int);
};

#define MARIO_ARGS int owner, const MarioArticleParameterPair* pair, void* common
#define MARIO_NEW new (stageObj) MarioHugeFlame(owner, pair, common)
#define MARIO_ENTRY constants = reinterpret_cast<const float*>(lbl_91_rodata_88); resourceProvider = static_cast<ArticleDescriptor*>(pair->resources); 
class MarioHugeFlame {
public:
    MarioHugeFlame(MARIO_ARGS);
};

#pragma always_inline on
#pragma inline_depth(8)
static inline int marioManagerId(char* ent) {
    char* modules = *reinterpret_cast<char**>(ent + 0x8d0);
    char* events = *reinterpret_cast<char**>(modules + 0x80);
    return reinterpret_cast<ArticleDescriptor*>(events + 8)->s9();
}

inline MarioHugeFlame::MarioHugeFlame(MARIO_ARGS) {
    char* stage = reinterpret_cast<char*>(this);
    MarioArticleLocals locals;
#define buf (locals.descriptor)
    char* energyStorage;
    char* status;
    int resourceGroup;
    int resourceIndex;
    int statusParameters;
    int statusIndex;
    char* rangeAccessor;
    const float* constants;
    char* resourceAccessor;
    char* controlEnergy;
    char* gravityEnergy;
    char* motionEnergy;
    char* reserveEnergy;
    ArticleDescriptor* resourceProvider;
    char* statusArray;
    char* motion;
    char* motionInstances;
    MARIO_ENTRY
    fn_27_1DC5E8(buf, 0x4c, common, reinterpret_cast<void*>(resourceProvider->s4()),
                 reinterpret_cast<void*>(31), reinterpret_cast<void*>(resourceProvider->s7()),
                 static_cast<unsigned char>(*static_cast<unsigned int*>(common)), -1,
                 stage + 0x1f8c, 0, 0, 0, 0, 0, 0, 0);
    char* const& name = static_cast<char*>(lbl_91_data_9A40);
    fn_27_1D7EF0(stage, name, buf[1], buf[2], owner,
                 (void*)pair, stage + 0x8c4, 1);

    char* d = lbl_91_data_9CC4;
    *(char**)(stage + 0x3c) = d;
    *(char**)(stage + 0x40) = d + 0x64;
    *(char**)(stage + 0x48) = d + 0x70;
    *(char**)(stage + 0x54) = d + 0x84;
    *(char**)(stage + 0x64) = d + 0xdc;
    *(char**)(stage + 0x70) = d + 0xec;
    *(char**)(stage + 0x7c) = d + 0x100;
    *(char**)(stage + 0x88) = d + 0x118;
    *(char**)(stage + 0x90) = d + 0x124;

    char* ent = stage + 0xcc;
    new (ent) MarioEventStorage;

    new (ent + 0x7f8) soModuleAccesser(
        reinterpret_cast<StageObject*>(stage),
        reinterpret_cast<soResourceModule*>(ent + 0x918),
        reinterpret_cast<soModelModule*>(ent + 0xa44),
        reinterpret_cast<soMotionModule*>(ent + 0xbac),
        reinterpret_cast<soPostureModule*>(ent + 0xd58),
        reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
        reinterpret_cast<soSituationModule*>(ent + 0xdd4), ent + 0xe30,
        reinterpret_cast<soCollisionAttackModule*>(ent + 0x1028),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC, reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC), lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(ent + 0x10d4), lbl_27_bss_424, ent + 0x1100,
        reinterpret_cast<soSoundModule*>(ent + 0x1114),
        reinterpret_cast<soLinkModule*>(ent + 0x1280),
        reinterpret_cast<soVisibilityModule*>(ent + 0x12d4),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(ent + 0x12ec), lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(ent + 0x1320),
        reinterpret_cast<soStatusModule*>(ent + 0x14d4), lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(ent + 0x1584),
        reinterpret_cast<soEventManageModule*>(ent + 0xb8), lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(ent + 0x16f0), lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598), lbl_27_bss_5B0,
        lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640), lbl_27_bss_654,
        lbl_27_bss_66C, reinterpret_cast<soSlowModule*>(ent + 0x1834), ent + 0x184c,
        ent + 0x8d8, reinterpret_cast<soParamCustomizeModule*>(ent + 0x8f0), lbl_27_bss_6E8);

#define acc (reinterpret_cast<ArticleDescriptor*>(buf))
    int heap2, heap3, heapLimit, heap1;
    heapLimit = acc->s32();
    heap3 = acc->s31();
    heap2 = acc->s30();
    heap1 = acc->s29();
    new (ent + 0x8d8) soHeapModuleImpl(static_cast<Heaps::HeapType>(heap1),
        static_cast<Heaps::HeapType>(heap2), static_cast<Heaps::HeapType>(heap3), heapLimit);

    char* customizer = ent + 0x8f0;
    fn_91_1A70(customizer, 0);
    *(char**)(customizer + 0) = lbl_91_data_7DD0;
    const float customizationScale = constants[0];
    *(float*)(customizer + 0x8) = customizationScale;
    *(float*)(customizer + 0xc) = customizationScale;
    int resourceCategory = acc->s4();
    int secondaryResourceId = acc->s3();
    int primaryResourceId = acc->s2();

    char* resourceIds = ent + 0x900;
    fn_91_1A70(resourceIds, 0);
    *(char**)(resourceIds + 0) = lbl_91_data_7F50;
    *(int*)(resourceIds + 0x8) = primaryResourceId;
    *(int*)(resourceIds + 0xc) = primaryResourceId;
    *(int*)(resourceIds + 0x10) = secondaryResourceId;
    *(short*)(resourceIds + 0x14) = 0;
    *(short*)(resourceIds + 0x16) = 0;
    new (resourceIds + 0x18) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(resourceIds),
        static_cast<u8>(resourceCategory));

#define acc2 (reinterpret_cast<ArticleDescriptor*>(buf))
    char* modelNodes;
    char* modelParameters = (char*)acc->s26();
    float modelScale = acc->s20();
    modelNodes = ent + 0x930;
    fn_27_CBD88(modelNodes, 5, 0);
    if (lbl_91_bss_28C[0] == 0) {
        fn_27_197C78(lbl_91_bss_290);
        __register_global_object(lbl_91_bss_290, (void*)fn_27_82A94, lbl_91_bss_3B4);
        lbl_91_bss_28C[0] = 1;
    }
    new (modelNodes + 0x114) soModelModuleImpl(reinterpret_cast<soModuleAccesser*>(ent + 0x7f8),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(modelNodes), modelScale, modelParameters,
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_91_bss_290),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    int motionParameters = acc->s6();
    motion = ent + 0xb10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_91_2C24(motion + 0x6c, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(locals.motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<AnimResourceArray*>(motion)->a12(locals.motionEntry);
        fn_27_AB18C(locals.motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, (void*)motionParameters, 1);

    if (lbl_91_bss_2A4[0] == 0) {
        fn_27_197C28(lbl_91_bss_2A8);
        __register_global_object(lbl_91_bss_2A8, (void*)fn_27_82794, lbl_91_bss_3D8);
        lbl_91_bss_2A4[0] = 1;
    }
    char* motionTracks = lbl_91_bss_2A8;
    if (lbl_91_bss_29C[0] == 0) {
        fn_27_197C08(lbl_91_bss_2A0);
        __register_global_object(lbl_91_bss_2A0, (void*)fn_27_82754, lbl_91_bss_3CC);
        lbl_91_bss_29C[0] = 1;
    }
    char* motionKinds = lbl_91_bss_2A0;
    if (lbl_91_bss_294[0] == 0) {
        fn_27_C94E0(lbl_91_bss_298);
        __register_global_object(lbl_91_bss_298, (void*)fn_27_82A14, lbl_91_bss_3C0);
        lbl_91_bss_294[0] = 1;
    }

    motionInstances = motion + 0x6c;
    char* const& motionInstancesRef2 = motionInstances;
    short motionEventId = static_cast<short>(
        reinterpret_cast<ArticleDescriptor*>(*(char**)(*(char**)(ent + 0x8d0) + 0x80) + 8)->s9());
    fn_27_13844(motion + 0x9c, ent + 0x7f8, motion + 0x88, motionInstances,
                motionTracks, motionKinds, lbl_27_bss_9BC, lbl_91_bss_298, motionEventId, 0, lbl_27_bss_DBC);
    ArticleDescriptor* installedResource = reinterpret_cast<ArticleDescriptor*>(*(char**)(*(char**)(ent + 0x8d0) + 4));
    installedResource->s2();

    char* interpolations = ent + 0xd1c;
    fn_27_19FF5C(interpolations, 1, 0);
    new (interpolations + 0x3c) soPostureModuleImpl(reinterpret_cast<soModuleAccesser*>(ent + 0x7f8),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(interpolations),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<ArticleDescriptor*>(interpolations + 0x3c)->s14();

    acc->s10();
    int situationEventId = marioManagerId(ent);
    fn_27_3513C(ent + 0xdd4, static_cast<s16>(situationEventId), ent + 0x7f8, lbl_27_bss_A48);

    char* collisionTeam;
    char* collisionParameters = (char*)acc->s5();
    collisionTeam = ent + 0xe10;
    fn_91_FE04(collisionTeam, collisionParameters);
    fn_91_FE04(collisionTeam + 0x10, collisionParameters);
    fn_27_B5048(collisionTeam + 0x20, collisionTeam, collisionTeam + 0x10, collisionTeam,
                ent + 0x7f8, lbl_27_bss_A48);

    char* taskId;
    char* attackStorage;
    unsigned int taskCategory;
    unsigned int taskFlags = *(unsigned int*)(stage + 0x2c);
    taskCategory = (taskFlags >> 7) & 0xff;
    taskId = *(char**)(stage + 0x28);
    attackStorage = ent + 0xe74;
    new (locals.attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19CB88(attackStorage, 2, locals.attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(locals.attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attackStorage + 0x12c, 1, 0);

    const float attackScale = constants[0];
    locals.absolute.position[0] = attackScale;
    locals.absolute.position[1] = attackScale;
    locals.absolute.position[2] = attackScale;
    locals.absolute.category = 0;
    fn_27_C94AC(attackStorage + 0x1b0, 0, &locals.absolute);
    fn_91_16514(&locals.absolute, -1);
    new (attackStorage + 0x1b4) soCollisionAttackModuleImpl(
        reinterpret_cast<soModuleAccesser*>(ent + 0x7f8), reinterpret_cast<int>(taskId),
        static_cast<gfTask::Category>(static_cast<u8>(taskCategory)),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attackStorage),
        reinterpret_cast<soArray<soCollisionGroup>*>(attackStorage + 0x12c),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attackStorage + 0x1b0),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (ent + 0x10d4) soStopModuleImpl(reinterpret_cast<soModuleAccesser*>(ent + 0x7f8));

    char* soundParameters = (char*)acc->s7();
    if (lbl_91_bss_2B4[0] == 0) {
        fn_27_197C18(lbl_91_bss_2B8);
        __register_global_object(lbl_91_bss_2B8, (void*)fn_27_82B14, lbl_91_bss_3E4);
        lbl_91_bss_2B4[0] = 1;
    }
    fn_27_687F8(ent + 0x1100, ent + 0x7f8, lbl_91_bss_2B8, soundParameters);
    char* linkIndex;
    char* linkParameters = (char*)acc->s33();
    linkIndex = ent + 0x1108;
    fn_27_57FC8(linkIndex);
    fn_27_561E0(linkIndex + 0xc, ent + 0x7f8, linkIndex, linkParameters, 1, 0, lbl_27_bss_A48);

    char* linkArray = ent + 0x1170;
    fn_27_CBAA0(linkArray, 5, 0);
    fn_27_6A244(linkArray + 0x110, ent + 0x7f8, linkArray);
    int visibilityParameters = acc->s8();
    fn_27_5AD88(ent + 0x12d4, ent + 0x7f8, (void*)visibilityParameters, 1);

    ArticleDescriptor* workEvents = reinterpret_cast<ArticleDescriptor*>(*(char**)(*(char**)(ent + 0x8d0) + 0x80) + 8);
    workEvents->s9();
    acc->s24();
    acc->s23();
    int workParameters = acc->s21();
    fn_27_A1DA4(ent + 0x12ec, ent + 0x7f8, (void*)workParameters);

    int animEvent = marioManagerId(ent);
    char* animation = ent + 0x1320;
    fn_27_711E4(animation, static_cast<s16>(animEvent), animation + 0x24);
    fn_27_1AC390(animation + 0x24, 0);

    statusParameters = acc->s28();
    int statusTable = acc->s9();
    status = ent + 0x13c4;
    fn_27_C74BC(status, statusTable, 1);
    char* statusWork = status + 0x10;
    fn_91_45E8(statusWork + 0x14, statusWork, 2, statusWork + 8, 2, statusWork + 0x10, 1);
    reinterpret_cast<MarioWorkInitializer*>(statusWork + 0x14)->initialize();
    statusArray = status + 0x48;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_91_2C24(statusArray + 0x8c, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(locals.statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<AnimResourceArray*>(statusArray)->a12(locals.statusEntry);
        fn_27_AB18C(locals.statusEntry, -1);
    }
    fn_27_1A2CEC(status + 0xec, 0);
    *(char**)(status + 0xfc) = status + 0x100;
    fn_27_1A29F0(status + 0x100, 1, lbl_91_data_9A50, 0);
    reinterpret_cast<ArticleDescriptor*>(status + 0x100)->s15();
    fn_27_73930(status + 0x110, ent + 0x7f8, status, status + 0xec,
                status + 0x24, status + 0xd4, status + 0xfc, (void*)statusParameters, 1, 1);

    char* kinetic = ent + 0x1584;
    fn_27_1DBE08(kinetic, ent + 0x7f8, kinetic + 0x30, kinetic + 0xb0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    *(char**)(kinetic + 0xb0) = lbl_91_data_991C;

    char* work = ent + 0x1638;
    fn_91_45E8(work + 0x38, work, 7, work + 0x1c, 6, work + 0x34, 1);
    reinterpret_cast<MarioWorkInitializer*>(work + 0x38)->initialize();

    char* effectStorage;
    int effectFirst;
    int effectFourth = acc->s14();
    int effectThird = acc->s13();
    int effectSecond = acc->s12();
    effectFirst = acc->s11();

    effectStorage = ent + 0x1698;
    fn_27_CBEC8(effectStorage, 1, 0);
    fn_27_C9FE4(effectStorage + 0x3c, 1, 0);
    fn_27_D37BC(effectStorage + 0x48, 1, lbl_91_data_9A54, 0);
    if (lbl_91_bss_2BC[0] == 0) {
        fn_27_C948C(lbl_91_bss_2C0);
        __register_global_object(lbl_91_bss_2C0, (void*)fn_27_82C54, lbl_91_bss_3F0);
        lbl_91_bss_2BC[0] = 1;
    }
    fn_27_9747C(effectStorage + 0x58, ent + 0x7f8, effectStorage, (void*)effectFirst,
                effectStorage + 0x48, lbl_91_bss_2C0, (void*)effectSecond, lbl_27_bss_A48,
                effectThird, -1, effectFourth, effectStorage + 0x3c);

    acc->s22();
    acc->s16();
    acc->s15();
    acc->s17();
    acc->s18();
    acc->s34();
    acc->s25();
    acc->s27();

    fn_27_5C600(ent + 0x1834, ent + 0x7f8);
    fn_27_63B94(ent + 0x184c, ent + 0x7f8, 0);

    ArticleDescriptor* customWork = reinterpret_cast<ArticleDescriptor*>(ent + 0x1670);
    if (customWork->s2() == 0) {
        char* workManager = *(char**)(*(char**)(ent + 0x8d0) + 0x64);
        reinterpret_cast<WorkRegistry*>(workManager)->b5(1, ent + 0x1670);
    }

    energyStorage = ent + 0x1890;
    acc->s36(0, 2);
    acc->s36(0, 1);
    int r4c = acc->s36(0, 0);
    fn_27_C7744(energyStorage, (void*)r4c, 1);
    fn_27_D22D0(energyStorage + 0x14, 0);
    fn_91_8B10(energyStorage + 0xc0, energyStorage, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[0] = 0;
    int initialEnergyEvent = marioManagerId(ent);
    fn_91_8B2C(energyStorage + 0xdc, static_cast<s16>(initialEnergyEvent), energyStorage + 0x14, 0, 0, constants[0], &locals.commandFlags[0]);
    locals.commandIds[0] = 1;
    locals.commandPairs[0][0] = energyStorage + 0xdc;
    locals.commandPairs[0][1] = energyStorage + 0xc0;
    reinterpret_cast<KineticRegistry*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[0], &locals.commandIds[0]);

    acc->s36(1, 2);
    acc->s36(1, 1);
    int r4B = acc->s36(1, 0);
    controlEnergy = energyStorage + 0x12c;
    fn_27_C7744(controlEnergy, (void*)r4B, 1);
    fn_27_D22D0(controlEnergy + 0x14, 0);
    fn_91_8B10(controlEnergy + 0xc0, controlEnergy, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[1] = 0;
    int controlEnergyEvent = marioManagerId(ent);
    fn_91_8B2C(controlEnergy + 0xdc, static_cast<s16>(controlEnergyEvent), controlEnergy + 0x14, 1, 1, constants[0], &locals.commandFlags[1]);
    locals.commandIds[1] = 2;
    locals.commandPairs[1][0] = controlEnergy + 0xdc;
    locals.commandPairs[1][1] = controlEnergy + 0xc0;
    reinterpret_cast<KineticRegistry*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[1], &locals.commandIds[1]);

    acc->s36(2, 2);
    acc->s36(2, 1);
    int r4C = acc->s36(2, 0);
    gravityEnergy = energyStorage + 0x258;
    fn_27_C7744(gravityEnergy, (void*)r4C, 1);
    fn_27_D22D0(gravityEnergy + 0x14, 0);
    fn_91_8B10(gravityEnergy + 0xc0, gravityEnergy, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[2] = 0;
    int gravityEnergyEvent = marioManagerId(ent);
    fn_91_8B2C(gravityEnergy + 0xdc, static_cast<s16>(gravityEnergyEvent), gravityEnergy + 0x14, 2, 1, constants[0], &locals.commandFlags[2]);
    locals.commandIds[2] = 2;
    locals.commandPairs[2][0] = gravityEnergy + 0xdc;
    locals.commandPairs[2][1] = gravityEnergy + 0xc0;
    reinterpret_cast<KineticRegistry*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[2], &locals.commandIds[2]);

    acc->s36(3, 2);
    acc->s36(3, 1);
    int r4D = acc->s36(3, 0);
    motionEnergy = energyStorage + 0x384;
    fn_27_C7744(motionEnergy, (void*)r4D, 1);
    fn_27_D22D0(motionEnergy + 0x14, 0);
    fn_91_8B10(motionEnergy + 0xc0, motionEnergy, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[3] = 0;
    int motionEnergyEvent = marioManagerId(ent);
    fn_91_8B2C(motionEnergy + 0xdc, static_cast<s16>(motionEnergyEvent), motionEnergy + 0x14, 3, 1, constants[0], &locals.commandFlags[3]);
    locals.commandIds[3] = 2;
    locals.commandPairs[3][0] = motionEnergy + 0xdc;
    locals.commandPairs[3][1] = motionEnergy + 0xc0;
    reinterpret_cast<KineticRegistry*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[3], &locals.commandIds[3]);

    reserveEnergy = energyStorage + 0x4b0;
    locals.commandFlags[4] = 1;
    int reserveEnergyEvent = marioManagerId(ent);
    fn_91_8B2C(reserveEnergy, static_cast<s16>(reserveEnergyEvent), reserveEnergy + 0x50, 4, 1, constants[0], &locals.commandFlags[4]);
    fn_27_D22D0(reserveEnergy + 0x50, 0);
    locals.commandIds[4] = 4;
    locals.commandPairs[4][0] = reserveEnergy;
    locals.commandPairs[4][1] = lbl_27_bss_8C4;
    reinterpret_cast<KineticRegistry*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[4], &locals.commandIds[4]);
    acc->s36(5, 2);
    acc->s36(5, 1);
    acc->s36(5, 0);

    fn_27_1DBA64(stage + 0x1f0c);

    fn_91_E60C(&locals.vectors[4], constants[1], constants[1], constants[1]);
    fn_91_E60C(&locals.vectors[3], constants[2], constants[2], constants[2]);
    fn_91_E60C(&locals.vectors[2], constants[1], constants[1], constants[1]);
    fn_91_E60C(&locals.vectors[1], constants[2], constants[2], constants[2]);
    fn_91_E60C(&locals.vectors[0], constants[2], constants[2], constants[2]);

    rangeAccessor = stage + 0x1f44;
    fn_91_1A70(rangeAccessor, 0);
    *(unsigned char*)(rangeAccessor + 5) |= 0x80;
    *(unsigned char*)(rangeAccessor + 6) = 0;
    *(char**)(rangeAccessor + 0) = lbl_27_data_13730;
    *reinterpret_cast<SpawnVector*>(rangeAccessor + 8) = locals.vectors[0];
    *reinterpret_cast<SpawnVector*>(rangeAccessor + 20) = locals.vectors[1];
    *reinterpret_cast<SpawnVector*>(rangeAccessor + 32) = locals.vectors[2];
    *reinterpret_cast<SpawnVector*>(rangeAccessor + 44) = locals.vectors[3];
    *reinterpret_cast<SpawnVector*>(rangeAccessor + 56) = locals.vectors[4];

    fn_27_1D90FC(stage);
    locals.listenerIds[0] = 1;
    {
        char* o = *(char**)(*(char**)(*(char**)(stage + 0x60) + 0xd8) + 0x7c);
        reinterpret_cast<ListenerRegistry*>(o)->d5(stage + 0x1f0c, 0, &locals.listenerIds[0], -1);
    }
    locals.listenerIds[1] = 1;
    {
        char* o = *(char**)(*(char**)(*(char**)(stage + 0x60) + 0xd8) + 0x7c);
        reinterpret_cast<ListenerRegistry*>(o)->d5(rangeAccessor, 1, &locals.listenerIds[1], -1);
    }

    *(char**)(stage + 0x3c) = lbl_91_data_9A58;
    *(char**)(stage + 0x40) = lbl_91_data_9A58 + 0x64;
    *(char**)(stage + 0x48) = lbl_91_data_9A58 + 0x70;
    *(char**)(stage + 0x54) = lbl_91_data_9A58 + 0x84;
    *(char**)(stage + 0x64) = lbl_91_data_9A58 + 0xdc;
    *(char**)(stage + 0x70) = lbl_91_data_9A58 + 0xec;
    *(char**)(stage + 0x7c) = lbl_91_data_9A58 + 0x100;
    *(char**)(stage + 0x88) = lbl_91_data_9A58 + 0x118;
    *(char**)(stage + 0x90) = lbl_91_data_9A58 + 0x124;

    common = *reinterpret_cast<char**>(static_cast<char*>(common) + 0x34);
    *(char**)(stage + 0x1f88) = static_cast<char*>(common);
    resourceAccessor = stage + 0x1f8c;
    fn_91_1A70(resourceAccessor, 0);
    *(int*)(resourceAccessor + 0xc) = 0x4c;
    *(int*)(resourceAccessor + 0x10) = 0xf9f;
    *(int*)(resourceAccessor + 0x14) = 0x5dbf;
    *(int*)(resourceAccessor + 0x18) = 0;
    *(char**)(resourceAccessor + 0x8) = lbl_91_data_9F30;
    *(char**)(resourceAccessor + 0x0) = lbl_91_data_9F30 + 8;
    *(char**)(resourceAccessor + 0x1c) = static_cast<char*>(common) + 4;
    *(char**)(resourceAccessor + 0x24) = static_cast<char*>(common);

    locals.statusWork = lbl_91_bss_40C;
    char* workModule = *(char**)(*(char**)(*(char**)(stage + 0x60) + 0xd8) + 0x70);
    reinterpret_cast<MarioStatusWorkRegistry*>(workModule)->setWork(&locals.statusWork, 1);
    fn_27_1D8FC8(stage, 0);
}

extern "C" void* fn_91_16DEC(void* stageObj, int owner,
                              const MarioArticleParameterPair* pair, void* common) {
    MARIO_NEW;
    return stageObj;
}

#undef acc
#undef buf
