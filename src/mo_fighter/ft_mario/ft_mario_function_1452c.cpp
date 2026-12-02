// This candidate is not an exact match; the checker reported 625 differing lines.

#include <new>
#pragma use_simple_stdpnew on

#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/work/so_general_work.h>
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

struct VTab {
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

struct VTabA {
    virtual int a2(); virtual int a3();
    virtual int a4(); virtual int a5(); virtual int a6(); virtual int a7();
    virtual int a8(); virtual int a9(); virtual int a10(); virtual int a11();
    virtual int a12(void*);
};

struct VTabB {
    virtual int b2(); virtual int b3();
    virtual int b4(); virtual int b5(int, void*);
};

struct VTabC {
    virtual int c2(); virtual int c3(void*, void*);
};

struct VTabD {
    virtual int d2(); virtual int d3();
    virtual int d4(); virtual int d5(void*, int, void*, short);
};

extern "C" {
extern char lbl_91_rodata_58[];
extern char lbl_91_data_9378[];
extern char lbl_91_data_95FC[];
extern char lbl_91_data_7DD0[];
extern char lbl_91_data_7F50[];
extern char lbl_91_data_991C[];
extern char lbl_91_data_2938[];
extern char lbl_91_data_938C[];
extern char lbl_91_data_9388[];
extern char lbl_91_data_9390[];
extern char lbl_91_data_9868[];
extern char lbl_27_data_13730[];
extern char lbl_27_data_8E80[];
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
extern char lbl_27_bss_D7C[];
extern char lbl_27_bss_9BC[];
extern char lbl_27_bss_DBC[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_298[];
extern char lbl_91_bss_28C[];
extern char lbl_91_bss_290[];
extern char lbl_91_bss_34C[];
extern char lbl_91_bss_2A4[];
extern char lbl_91_bss_2A8[];
extern char lbl_91_bss_370[];
extern char lbl_91_bss_29C[];
extern char lbl_91_bss_2A0[];
extern char lbl_91_bss_364[];
extern char lbl_91_bss_294[];
extern char lbl_91_bss_298[];
extern char lbl_91_bss_358[];
extern char lbl_91_bss_2B4[];
extern char lbl_91_bss_2B8[];
extern char lbl_91_bss_37C[];
extern char lbl_91_bss_2BC[];
extern char lbl_91_bss_2C0[];
extern char lbl_91_bss_388[];
extern char lbl_91_bss_3A4[];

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
void fn_27_19A2DC(void*, int, int);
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
void fn_27_2556C(void*, void*, void*, void*, void*);
void fn_27_CC060(void*, int, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_C7744(void*, void*, int);
void fn_27_D22D0(void*, int);
void fn_27_D2A38(void*, int);
void fn_27_CD8C8(void*, int);
void fn_27_C74BC(void*, int, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_1A4038(void*, int);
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
void fn_27_C319C(void*, void*);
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

    int managerId() { return reinterpret_cast<VTab*>(&events)->s21(); }

    MarioEventStorage()
        : manager(), events(this),
          motion(managerId()), status(managerId()), damage(managerId(), 6),
          unknown7(managerId()), situation(managerId(), 8), hit(managerId(), 0),
          attack(managerId(), 1), model(managerId(), 9), unknown11(managerId()),
          capture(managerId(), 13), shield(managerId(), 14), reflector(managerId(), 15),
          absorber(managerId(), 16), search(managerId(), 17), item(managerId(), 12),
          motion1(managerId(), 10) {}
};

struct MarioVector {
    u32 components[3];
};

struct MarioAbsoluteAttack {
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
    u32 statusDefault;
    void* commandPairs[5][2];
    MarioVector vectors[5];
    void* statusWork[3];
    u32 statusEntry[5];
    u32 descriptor[16];
    MarioAbsoluteAttack absolute;
    u32 attackPart[36];
};

struct MarioFollowingModule {
    u32 header[2];
};

struct MarioWorkInitializer : MarioFollowingModule {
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

class MarioPumpWater {
public:
    MarioPumpWater(int a2, const MarioArticleParameterPair* pair, void* common);
};

#pragma always_inline on
#pragma inline_depth(8)
static inline int marioManagerId(char* ent) {
    char* modules = *reinterpret_cast<char**>(ent + 0x8d0);
    char* events = *reinterpret_cast<char**>(modules + 0x80);
    return reinterpret_cast<VTab*>(events + 8)->s9();
}

static inline void initializeMarioBase(void* name, char* stage, u32* descriptor, int owner,
                                       const MarioArticleParameterPair* pair) {
    fn_27_1D7EF0(stage, name, descriptor[1], descriptor[2], owner,
                 const_cast<MarioArticleParameterPair*>(pair), stage + 0x8c4, 1);
}

inline MarioPumpWater::MarioPumpWater(int a2, const MarioArticleParameterPair* pair, void* common) {
    char* stage = reinterpret_cast<char*>(this);
    char* r26c;
    char* obj;
    char* r20x;
    const float* k;
    VTab* res;
    char* bB;
    char* bC;
    char* bD;
    char* bE;
    MarioArticleLocals locals;
#define buf (locals.descriptor)
    k = reinterpret_cast<const float*>(lbl_91_rodata_58);
    res = static_cast<VTab*>(pair->resources);
    fn_27_1DC5E8(buf, 0x48, common, reinterpret_cast<void*>(res->s4()),
                 reinterpret_cast<void*>(res->s6()), reinterpret_cast<void*>(res->s7()),
                 static_cast<unsigned char>(*static_cast<unsigned int*>(common)), -1,
                 stage + 0x1e08, 0, 0, 0, 0, 0, 0, 0);
    char* const& name = static_cast<char*>(lbl_91_data_9378);
    fn_27_1D7EF0(stage, name, buf[1], buf[2], a2,
                 (void*)pair, stage + 0x8c4, 1);

    char* d = lbl_91_data_95FC;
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
        reinterpret_cast<soModelModule*>(ent + 0x974),
        reinterpret_cast<soMotionModule*>(ent + 0xa5c),
        reinterpret_cast<soPostureModule*>(ent + 0xc08),
        reinterpret_cast<soGroundModule*>(ent + 0xcd0),
        reinterpret_cast<soSituationModule*>(ent + 0xd28), ent + 0xd84,
        reinterpret_cast<soCollisionAttackModule*>(ent + 0xeec),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC, reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC), lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(ent + 0xf98), lbl_27_bss_424, ent + 0xfc4,
        reinterpret_cast<soSoundModule*>(ent + 0xfd8),
        reinterpret_cast<soLinkModule*>(ent + 0x1144),
        reinterpret_cast<soVisibilityModule*>(ent + 0x1198),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(ent + 0x11b0), lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(ent + 0x11e4),
        reinterpret_cast<soStatusModule*>(ent + 0x134c), lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(ent + 0x13fc),
        reinterpret_cast<soEventManageModule*>(ent + 0xb8), lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(ent + 0x1554), lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598), lbl_27_bss_5B0,
        lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640), lbl_27_bss_654,
        lbl_27_bss_66C, reinterpret_cast<soSlowModule*>(ent + 0x1698), ent + 0x16b0,
        ent + 0x8d8, reinterpret_cast<soParamCustomizeModule*>(ent + 0x8f0), ent + 0x16f0);

#define acc (reinterpret_cast<VTab*>(buf))
    int r22, r21, r20, r4;
    r20 = acc->s32();
    r21 = acc->s31();
    r22 = acc->s30();
    r4 = acc->s29();
    new (ent + 0x8d8) soHeapModuleImpl(static_cast<Heaps::HeapType>(r4),
        static_cast<Heaps::HeapType>(r22), static_cast<Heaps::HeapType>(r21), r20);

    char* p8f0 = ent + 0x8f0;
    fn_91_1A70(p8f0, 0);
    *(char**)(p8f0 + 0) = lbl_91_data_7DD0;
    const float customizationScale = k[1];
    *(float*)(p8f0 + 0x8) = customizationScale;
    *(float*)(p8f0 + 0xc) = customizationScale;
    int r31 = acc->s4();
    int r30 = acc->s3();
    int r26i = acc->s2();

    char* p900 = ent + 0x900;
    fn_91_1A70(p900, 0);
    *(char**)(p900 + 0) = lbl_91_data_7F50;
    *(int*)(p900 + 0x8) = r26i;
    *(int*)(p900 + 0xc) = r26i;
    *(int*)(p900 + 0x10) = r30;
    *(short*)(p900 + 0x14) = 0;
    *(short*)(p900 + 0x16) = 0;
    new (p900 + 0x18) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(p900),
        static_cast<u8>(r31));

#define acc2 (reinterpret_cast<VTab*>(buf))
    char* r21p;
    char* r20p = (char*)acc2->s26();
    float f31 = acc2->s20();
    r21p = ent + 0x930;
    fn_27_19A2DC(r21p, 1, 0);
    if (lbl_91_bss_28C[0] == 0) {
        fn_27_197C78(lbl_91_bss_290);
        __register_global_object(lbl_91_bss_290, (void*)fn_27_82A94, lbl_91_bss_34C);
        lbl_91_bss_28C[0] = 1;
    }
    new (r21p + 0x44) soModelModuleImpl(reinterpret_cast<soModuleAccesser*>(ent + 0x7f8),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(r21p), f31, r20p,
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_91_bss_290),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    int r4b = acc2->s6();
    fn_27_C7470(ent + 0xa48, (void*)r4b, 3);

    if (lbl_91_bss_2A4[0] == 0) {
        fn_27_197C28(lbl_91_bss_2A8);
        __register_global_object(lbl_91_bss_2A8, (void*)fn_27_82794, lbl_91_bss_370);
        lbl_91_bss_2A4[0] = 1;
    }
    char* r28 = lbl_91_bss_2A8;
    if (lbl_91_bss_29C[0] == 0) {
        fn_27_197C08(lbl_91_bss_2A0);
        __register_global_object(lbl_91_bss_2A0, (void*)fn_27_82754, lbl_91_bss_364);
        lbl_91_bss_29C[0] = 1;
    }
    char* r20b = lbl_91_bss_2A0;
    if (lbl_91_bss_294[0] == 0) {
        fn_27_C94E0(lbl_91_bss_298);
        __register_global_object(lbl_91_bss_298, (void*)fn_27_82A14, lbl_91_bss_358);
        lbl_91_bss_294[0] = 1;
    }

    short s9a = static_cast<short>(
        reinterpret_cast<VTab*>(*(char**)(*(char**)(ent + 0x8d0) + 0x80) + 8)->s9());
    fn_27_13844(ent + 0xa5c, ent + 0x7f8, ent + 0xa48, lbl_27_bss_D7C,
                r28, r20b, lbl_27_bss_9BC, lbl_91_bss_298, s9a, 0, lbl_27_bss_DBC);
    VTab* q2 = reinterpret_cast<VTab*>(*(char**)(*(char**)(ent + 0x8d0) + 4));
    q2->s2();

    char* r20c = ent + 0xbcc;
    fn_27_19FF5C(r20c, 1, 0);
    new (r20c + 0x3c) soPostureModuleImpl(reinterpret_cast<soModuleAccesser*>(ent + 0x7f8),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(r20c),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<VTab*>(r20c + 0x3c)->s14();

    VTab* acc3 = reinterpret_cast<VTab*>(buf);
    char* r21d;
    char* r20d = (char*)acc3->s10();
    r21d = ent + 0xc80;
    fn_27_CC060(r21d, 1, 0);
    fn_27_2556C(r21d + 0x50, ent + 0x7f8, r21d, r20d, lbl_27_bss_298);

    int s9b = marioManagerId(ent);
    fn_27_3513C(ent + 0xd28, static_cast<s16>(s9b), ent + 0x7f8, lbl_27_bss_A48);

    VTab* acc4 = reinterpret_cast<VTab*>(buf);
    char* r21e;
    char* r20e = (char*)acc4->s5();
    r21e = ent + 0xd64;
    fn_91_FE04(r21e, r20e);
    fn_91_FE04(r21e + 0x10, r20e);
    fn_27_B5048(r21e + 0x20, r21e, r21e + 0x10, r21e,
                ent + 0x7f8, lbl_27_bss_A48);

    char* r22p;
    char* r21f;
    unsigned int r20u;
    unsigned int r0w = *(unsigned int*)(stage + 0x2c);
    r20u = (r0w >> 7) & 0xff;
    r22p = *(char**)(stage + 0x28);
    r21f = ent + 0xdc8;
#define part204 (locals.attackPart)
    new (part204) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(r21f, 1, part204, 0);
    reinterpret_cast<soCollisionAttackPart*>(part204)->~soCollisionAttackPart();
    fn_27_CB6E0(r21f + 0x9c, 1, 0);

    const float attackScale = k[1];
    locals.absolute.position[0] = attackScale;
    locals.absolute.position[1] = attackScale;
    locals.absolute.position[2] = attackScale;
    locals.absolute.category = 0;
    fn_27_C94AC(r21f + 0x120, 0, &locals.absolute);
    fn_91_16514(&locals.absolute, -1);
    new (r21f + 0x124) soCollisionAttackModuleImpl(
        reinterpret_cast<soModuleAccesser*>(ent + 0x7f8), reinterpret_cast<int>(r22p),
        static_cast<gfTask::Category>(static_cast<u8>(r20u)),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(r21f),
        reinterpret_cast<soArray<soCollisionGroup>*>(r21f + 0x9c),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(r21f + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (ent + 0xf98) soStopModuleImpl(reinterpret_cast<soModuleAccesser*>(ent + 0x7f8));

#define acc5 (reinterpret_cast<VTab*>(buf))
    char* r20f = (char*)acc5->s7();
    if (lbl_91_bss_2B4[0] == 0) {
        fn_27_197C18(lbl_91_bss_2B8);
        __register_global_object(lbl_91_bss_2B8, (void*)fn_27_82B14, lbl_91_bss_37C);
        lbl_91_bss_2B4[0] = 1;
    }
    fn_27_687F8(ent + 0xfc4, ent + 0x7f8, lbl_91_bss_2B8, r20f);
    char* r21g;
    char* r20g = (char*)acc5->s33();
    r21g = ent + 0xfcc;
    fn_27_57FC8(r21g);
    fn_27_561E0(r21g + 0xc, ent + 0x7f8, r21g, r20g, 1, 0, lbl_27_bss_A48);

    char* r20h = ent + 0x1034;
    fn_27_CBAA0(r20h, 5, 0);
    fn_27_6A244(r20h + 0x110, ent + 0x7f8, r20h);
    int r5h = acc5->s8();
    fn_27_5AD88(ent + 0x1198, ent + 0x7f8, (void*)r5h, 1);

    VTab* q4 = reinterpret_cast<VTab*>(*(char**)(*(char**)(ent + 0x8d0) + 0x80) + 8);
    q4->s9();
    acc5->s24();
    acc5->s23();
    int r5i = acc5->s21();
    fn_27_A1DA4(ent + 0x11b0, ent + 0x7f8, (void*)r5i);

    int s9c = marioManagerId(ent);
    char* r20i = ent + 0x11e4;
    fn_27_711E4(r20i, static_cast<s16>(s9c), r20i + 0x24);
    fn_27_1AC390(r20i + 0x24, 0);

    char* r26b;
    int r22i;
    int i;
    char* r20j;
    r22i = acc5->s28();
    int r4i = acc5->s9();
    r26b = ent + 0x1288;
    fn_27_C74BC(r26b, r4i, 3);
    r20j = r26b + 0x14;
    fn_27_CD8C8(r20j, 0);
    fn_27_D2A38(r20j + 0x20, 0);
    *(char**)(r20j + 0x6c) = lbl_27_data_8E80;
    *(char**)(r20j + 0x70) = r20j;
    *(int*)(r20j + 0x74) = 0;
    locals.statusDefault = 0;
    *(int*)(r20j + 0x78) = -1;
    *(int*)(r20j + 0x7c) = -1;
    *(int*)(r20j + 0x80) = 0;

#define local148 (locals.statusEntry)
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(local148, i == 0 ? r20j + 0x20 : 0);
        reinterpret_cast<VTabA*>(r20j)->a12(local148);
        fn_27_AB18C(local148, -1);
    }

    fn_27_1A4038(r26b + 0x98, 0);
    *(char**)(r26b + 0xb0) = r26b + 0xb4;
    fn_27_1A29F0(r26b + 0xb4, 1, lbl_91_data_9388, 0);
    reinterpret_cast<VTab*>(r26b + 0xb4)->s15();
    fn_27_73930(r26b + 0xc4, ent + 0x7f8, r26b, r26b + 0x98,
                &g_soGeneralWork, r26b + 0x80, r26b + 0xb0, (void*)r22i, 3, 1);

    char* r20k = ent + 0x13fc;
    fn_27_1DBE08(r20k, ent + 0x7f8, r20k + 0x30, r20k + 0xb0);
    fn_27_1AEB6C(r20k + 0x30, 0);
    *(char**)(r20k + 0xb0) = lbl_91_data_991C;

    char* r21k = ent + 0x14b0;
    char* r20l = r21k + 0x24;
    fn_91_1A70(r20l, 0);
    *(char**)(r20l + 0x8) = lbl_91_data_2938;
    *(char**)(r20l + 0x0) = lbl_91_data_2938 + 8;
    *(char**)(r20l + 0xc) = r21k;
    *(int*)(r20l + 0x10) = 6;
    *(char**)(r20l + 0x14) = r21k + 0x18;
    *(int*)(r20l + 0x18) = 2;
    *(char**)(r20l + 0x1c) = r21k + 0x20;
    *(int*)(r20l + 0x20) = 1;
    reinterpret_cast<MarioWorkInitializer*>(r20l)->initialize();
    char* r20m;
    int r21b;
    int r31b = acc5->s14();
    int r30b = acc5->s13();
    int r22b = acc5->s12();
    r21b = acc5->s11();

    r20m = ent + 0x14fc;
    fn_27_CBEC8(r20m, 1, 0);
    fn_27_C9FE4(r20m + 0x3c, 1, 0);
    fn_27_D37BC(r20m + 0x48, 1, lbl_91_data_938C, 0);
    if (lbl_91_bss_2BC[0] == 0) {
        fn_27_C948C(lbl_91_bss_2C0);
        __register_global_object(lbl_91_bss_2C0, (void*)fn_27_82C54, lbl_91_bss_388);
        lbl_91_bss_2BC[0] = 1;
    }
    fn_27_9747C(r20m + 0x58, ent + 0x7f8, r20m, (void*)r21b,
                r20m + 0x48, lbl_91_bss_2C0, (void*)r22b, lbl_27_bss_A48,
                r30b, -1, r31b, r20m + 0x3c);

    acc5->s22();
    acc5->s16();
    acc5->s15();
    acc5->s17();
    acc5->s18();
    acc5->s34();
    acc5->s25();
    acc5->s27();

    fn_27_5C600(ent + 0x1698, ent + 0x7f8);
    fn_27_63B94(ent + 0x16b0, ent + 0x7f8, 0);
    fn_27_C319C(ent + 0x16f0, ent + 0x7f8);

    VTab* r14d4 = reinterpret_cast<VTab*>(ent + 0x14d4);
    if (r14d4->s2() == 0) {
        char* qq = *(char**)(*(char**)(ent + 0x8d0) + 0x64);
        reinterpret_cast<VTabB*>(qq)->b5(1, ent + 0x14d4);
    }

    r26c = ent + 0x170c;
    acc5->s36(0, 2);
    acc5->s36(0, 1);
    int r4c = acc5->s36(0, 0);
    fn_27_C7744(r26c, (void*)r4c, 3);
    fn_27_D22D0(r26c + 0x14, 0);
    fn_91_8B10(r26c + 0xc0, r26c, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[0] = 0;
    int sA = marioManagerId(ent);
    fn_91_8B2C(r26c + 0xdc, static_cast<s16>(sA), r26c + 0x14, 0, 0, k[1], &locals.commandFlags[0]);
    locals.commandIds[0] = 1;
    locals.commandPairs[0][0] = r26c + 0xdc;
    locals.commandPairs[0][1] = r26c + 0xc0;
    reinterpret_cast<VTabC*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[0], &locals.commandIds[0]);

    acc5->s36(1, 2);
    acc5->s36(1, 1);
    int r4B = acc5->s36(1, 0);
    bB = r26c + 0x12c;
    fn_27_C7744(bB, (void*)r4B, 3);
    fn_27_D22D0(bB + 0x14, 0);
    fn_91_8B10(bB + 0xc0, bB, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[1] = 0;
    int sB = marioManagerId(ent);
    fn_91_8B2C(bB + 0xdc, static_cast<s16>(sB), bB + 0x14, 1, 1, k[1], &locals.commandFlags[1]);
    locals.commandIds[1] = 2;
    locals.commandPairs[1][0] = bB + 0xdc;
    locals.commandPairs[1][1] = bB + 0xc0;
    reinterpret_cast<VTabC*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[1], &locals.commandIds[1]);

    acc5->s36(2, 2);
    acc5->s36(2, 1);
    int r4C = acc5->s36(2, 0);
    bC = r26c + 0x258;
    fn_27_C7744(bC, (void*)r4C, 3);
    fn_27_D22D0(bC + 0x14, 0);
    fn_91_8B10(bC + 0xc0, bC, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[2] = 0;
    int sC = marioManagerId(ent);
    fn_91_8B2C(bC + 0xdc, static_cast<s16>(sC), bC + 0x14, 2, 1, k[1], &locals.commandFlags[2]);
    locals.commandIds[2] = 2;
    locals.commandPairs[2][0] = bC + 0xdc;
    locals.commandPairs[2][1] = bC + 0xc0;
    reinterpret_cast<VTabC*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[2], &locals.commandIds[2]);

    acc5->s36(3, 2);
    acc5->s36(3, 1);
    int r4D = acc5->s36(3, 0);
    bD = r26c + 0x384;
    fn_27_C7744(bD, (void*)r4D, 3);
    fn_27_D22D0(bD + 0x14, 0);
    fn_91_8B10(bD + 0xc0, bD, lbl_27_bss_D8C, lbl_27_bss_D8C);
    locals.commandFlags[3] = 0;
    int sD = marioManagerId(ent);
    fn_91_8B2C(bD + 0xdc, static_cast<s16>(sD), bD + 0x14, 3, 1, k[1], &locals.commandFlags[3]);
    locals.commandIds[3] = 2;
    locals.commandPairs[3][0] = bD + 0xdc;
    locals.commandPairs[3][1] = bD + 0xc0;
    reinterpret_cast<VTabC*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[3], &locals.commandIds[3]);

    bE = r26c + 0x4b0;
    locals.commandFlags[4] = 1;
    int sE = marioManagerId(ent);
    fn_91_8B2C(bE, static_cast<s16>(sE), bE + 0x50, 4, 1, k[1], &locals.commandFlags[4]);
    fn_27_D22D0(bE + 0x50, 0);
    locals.commandIds[4] = 4;
    locals.commandPairs[4][0] = bE;
    locals.commandPairs[4][1] = lbl_27_bss_8C4;
    reinterpret_cast<VTabC*>(*(char**)(*(char**)(ent + 0x8d0) + 0x6c))->c3(
        locals.commandPairs[4], &locals.commandIds[4]);
    acc5->s36(5, 2);
    acc5->s36(5, 1);
    acc5->s36(5, 0);

    fn_27_1DBA64(stage + 0x1d88);

    fn_91_E60C(&locals.vectors[4], k[2], k[2], k[2]);
    fn_91_E60C(&locals.vectors[3], k[3], k[3], k[3]);
    fn_91_E60C(&locals.vectors[2], k[2], k[2], k[2]);
    fn_91_E60C(&locals.vectors[1], k[3], k[3], k[3]);
    fn_91_E60C(&locals.vectors[0], k[3], k[3], k[3]);

    obj = stage + 0x1dc0;
    fn_91_1A70(obj, 0);
    *(unsigned char*)(obj + 5) |= 0x80;
    *(unsigned char*)(obj + 6) = 0;
    *(char**)(obj + 0) = lbl_27_data_13730;
    *reinterpret_cast<MarioVector*>(obj + 8) = locals.vectors[0];
    *reinterpret_cast<MarioVector*>(obj + 20) = locals.vectors[1];
    *reinterpret_cast<MarioVector*>(obj + 32) = locals.vectors[2];
    *reinterpret_cast<MarioVector*>(obj + 44) = locals.vectors[3];
    *reinterpret_cast<MarioVector*>(obj + 56) = locals.vectors[4];

    fn_27_1D90FC(stage);
    locals.listenerIds[0] = 1;
    {
        char* o = *(char**)(*(char**)(*(char**)(stage + 0x60) + 0xd8) + 0x7c);
        reinterpret_cast<VTabD*>(o)->d5(stage + 0x1d88, 0, &locals.listenerIds[0], -1);
    }
    locals.listenerIds[1] = 1;
    {
        char* o = *(char**)(*(char**)(*(char**)(stage + 0x60) + 0xd8) + 0x7c);
        reinterpret_cast<VTabD*>(o)->d5(obj, 1, &locals.listenerIds[1], -1);
    }

    *(char**)(stage + 0x3c) = lbl_91_data_9390;
    *(char**)(stage + 0x40) = lbl_91_data_9390 + 0x64;
    *(char**)(stage + 0x48) = lbl_91_data_9390 + 0x70;
    *(char**)(stage + 0x54) = lbl_91_data_9390 + 0x84;
    *(char**)(stage + 0x64) = lbl_91_data_9390 + 0xdc;
    *(char**)(stage + 0x70) = lbl_91_data_9390 + 0xec;
    *(char**)(stage + 0x7c) = lbl_91_data_9390 + 0x100;
    *(char**)(stage + 0x88) = lbl_91_data_9390 + 0x118;
    *(char**)(stage + 0x90) = lbl_91_data_9390 + 0x124;

    char* c34 = *reinterpret_cast<char**>(static_cast<char*>(common) + 0x34);
    *(char**)(stage + 0x1e04) = c34;
    r20x = stage + 0x1e08;
    fn_91_1A70(r20x, 0);
    *(int*)(r20x + 0xc) = 0x48;
    *(int*)(r20x + 0x10) = 0xf9f;
    *(int*)(r20x + 0x14) = 0x5dbf;
    *(int*)(r20x + 0x18) = 0;
    *(char**)(r20x + 0x8) = lbl_91_data_9868;
    *(char**)(r20x + 0x0) = lbl_91_data_9868 + 8;
    *(char**)(r20x + 0x1c) = c34;
    *(char**)(r20x + 0x20) = c34 + 0x4;
    *(char**)(r20x + 0x24) = c34 + 0x8;
    *(char**)(r20x + 0x28) = c34 + 0xc;
    *(char**)(r20x + 0x2c) = c34 + 0x14;
    *(char**)(r20x + 0x30) = c34 + 0x18;
    *(char**)(r20x + 0x38) = c34 + 0x10;
    *(char**)(r20x + 0x3c) = c34 + 0x1c;

    locals.statusWork[1] = 0;
    locals.statusWork[2] = 0;
    locals.statusWork[0] = lbl_91_bss_3A4;
    char* P = *(char**)(*(char**)(*(char**)(stage + 0x60) + 0xd8) + 0x70);
    reinterpret_cast<MarioStatusWorkRegistry*>(P)->setWork(locals.statusWork, 3);
    fn_27_1D8FC8(stage, 0);
}

extern "C" void* fn_91_1452C(void* stageObj, int a2,
                              const MarioArticleParameterPair* pair, void* common) {
    new (stageObj) MarioPumpWater(a2, pair, common);
    return stageObj;
}
