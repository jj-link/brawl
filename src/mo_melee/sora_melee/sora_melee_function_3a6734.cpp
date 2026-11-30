#include <types.h>
#include <new>
#pragma force_active on
#pragma use_simple_stdpnew on
class VObj {
public:
    virtual int s0();
    virtual int s1();
    virtual int s2();
    virtual int s3();
    virtual int s4();
    virtual int s5();
    virtual int s6();
    virtual int s7();
    virtual int s8();
    virtual int s9();
    virtual int s10();
    virtual int s11();
    virtual int s12();
    virtual int s13();
    virtual int s14();
    virtual int s15();
    virtual int s16();
    virtual int s17();
    virtual f32 s18();
    virtual int s19();
    virtual int s20();
    virtual int s21();
    virtual int s22();
    virtual int s23();
    virtual int s24();
    virtual int s25();
    virtual int s26();
    virtual int s27();
    virtual int s28();
    virtual int s29();
    virtual int s30();
    virtual int s31();
    virtual int s32();
    virtual int s33();
    virtual int s34(int, int);
};
class EvMgr {
public:
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
    virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11();
    virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
    virtual void e16(); virtual void e17(); virtual void e18();
    virtual short getManageId();
};
struct WorkNullablePart {
    void* nullableVt;
    bool isNull;
};
class WorkCall : public WorkNullablePart {
public:
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24();
    virtual void clearWorkAll();
};
struct FlagWord938 {
    u32 top : 8;
    u32 kind : 4;
    u32 b19 : 1;
    u32 low : 19;
};
class soEventUnit;
class soModuleAccesser;
class soModelNodeSetUp;
class soModelVirtualNode;
class soEventObserverRegistrationDesc;
class soDamageEventObserver;
class soSituationEventObserver;
class soCollisionHitEventObserver;
class soCollisionAttackEventObserver;
class soModelEventObserver;
class soCaptureEventObserver;
class soCollisionShieldEventObserver;
class soCollisionReflectorEventObserver;
class soCollisionAbsorberEventObserver;
class soCollisionSearchEventObserver;
class soItemManageEventObserver;
class soMotionEventObserver;
template <class T> class soArray;
template <class T> class soInstanceUnit;
template <class T, int N> class soArrayVector;
template <class T, class C> class soInstanceManagerSimpleEntity;
template <class T, int N> class soEventUnitWithWorkArea;
class soModelModuleImpl {
public:
    soModelModuleImpl(soModuleAccesser*, soArray<soModelNodeSetUp>*, float, void*,
                      soArray<soModelVirtualNode>*, soEventObserverRegistrationDesc*);
};
template <> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
};
typedef soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > EventManagerStorage;
template <> class soEventUnitWithWorkArea<soDamageEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soSituationEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soModelEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> { public: soEventUnitWithWorkArea(s16, s16); };
template <> class soEventUnitWithWorkArea<soMotionEventObserver, 1> { public: soEventUnitWithWorkArea(s16, s16); };
extern "C" {
extern char __vt__19soGeneralWorkSimple[];
extern char lbl_27_data_150C8[];
extern char lbl_27_data_1B58[];
extern char lbl_27_data_9D54C[];
void fn_27_9747C(void*, void*, void*, int, void*, void*, int, void*, int, int, int, void*);
extern char lbl_27_data_9D7BC[];
extern char lbl_27_data_2BEE8[];
extern char lbl_27_data_465C0[];
extern char lbl_27_data_1EA88[];
extern char lbl_27_data_12498[];
extern char lbl_27_data_11740[];
extern char lbl_27_data_11600[];
extern char lbl_27_data_12380[];
extern char lbl_27_data_12858[];
extern char lbl_27_data_12F08[];
extern char lbl_27_data_1D4E8[];
extern char lbl_27_data_1A3D8[];
extern char lbl_27_data_8E80[];
extern char lbl_27_data_2490[];
extern char lbl_27_data_3F258[];
extern char lbl_27_data_46568[];
extern char lbl_27_bss_9BC[];
extern char lbl_27_bss_DBC[];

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
extern char lbl_27_bss_4D0[];
extern char lbl_27_bss_4E8[];
extern char lbl_27_bss_170[];
extern char lbl_27_bss_188[];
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
extern char lbl_27_bss_654[];
extern char lbl_27_bss_66C[];
extern char lbl_27_bss_6E8[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_8AC4[];
extern char lbl_27_bss_8AE8[];
extern char lbl_27_bss_8ADC[];
extern char lbl_27_bss_8AD0[];
extern char lbl_27_bss_8AF4[];
extern char lbl_27_bss_8B00[];
extern signed char lbl_27_bss_51F8;
extern void* lbl_27_bss_51FC;
extern signed char lbl_27_bss_5208;
extern void* lbl_27_bss_520C;
extern signed char lbl_27_bss_73A4;
extern void* lbl_27_bss_73A8;
extern signed char lbl_27_bss_5200;
extern void* lbl_27_bss_5204;
extern signed char lbl_27_bss_5218;
extern void* lbl_27_bss_521C;
extern signed char lbl_27_bss_526C;
extern void* lbl_27_bss_5270;

void fn_27_1D7EF0(void*, void*, unsigned long, unsigned long, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_27_1D90FC(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_27_AB128(void*);
void fn_27_AB18C(void*, short);
void fn_27_AB15C(void*, void*);
void fn_27_D2A0C(void*);
void fn_27_AB510(void*, short);
void fn_27_CE0BC(void*);
void fn_27_25290(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, int, int, void*);
void fn_27_2520C(void*, void*, void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void __ct__16soStopModuleImplFP16soModuleAccesser(void*, void*);
void fn_27_687F8(void*, void*, void*, int);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, int, int, int, void*);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, int, int);
void fn_27_A1DA4(void*, void*, int);
void fn_27_9FA44(void*);
void fn_27_9FA50(void*, short);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
extern char lbl_27_data_1ED88[];
extern char lbl_27_data_1E938[];
void fn_27_82A94(void*, short);
void fn_27_82794(void*, short);
void fn_27_82754(void*, short);
void fn_27_82A14(void*, short);
void fn_27_82B14(void*, short);
void fn_27_82C54(void*, short);
void postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(void*, long, long);
long resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(void*, long, bool, bool, long, long, long);
void __ct__23soEventManageModuleImplFPv(void*, void*);
void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(void*, int, int, int, int);
void __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(void*, unsigned long, void*, unsigned char);
void __register_global_object(void*, void*, void*);
void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*);
}
struct WorkFlags { u32 a : 4; u32 b : 2; u32 c : 1; u32 d : 25; };
struct WorkElem { s8 v; WorkElem() : v(-1) {} };
struct WorkVec {
    void* vt0; void* vt1;
    u32 top : 2; u32 last : 2; u32 size : 2; u32 full : 1;
    WorkElem elem[1];
    WorkVec() : vt0(lbl_27_data_150C8), vt1(lbl_27_data_150C8 + 0x48),
                top(0), last(0), size(1), full(0) {}
};
struct ModelNodeArrayStorage {
    void* vtable;
    void* calc;
    FlagWord938 flags;
};
class WorkArray {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(const void*);
    virtual void v11(); virtual void v12(); virtual int v13(); virtual bool v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual int v27(); virtual int v28();
    void* calc;
    u32 flags;
};
class VObjA10 {
public:
    virtual int s0();
    virtual int s1();
    virtual int s2();
    virtual int s3();
    virtual int s4();
    virtual int s5();
    virtual int s6();
    virtual int s7();
    virtual int s8();
    virtual int s9();
    virtual int s10(void*);
};
class VObjArg {
public:
    virtual int s0();
    virtual int s1();
    virtual int s2();
    virtual int s3(int, void*);
};
static inline void constructWork(char* bytes, s32* ints, f32* floats, u32* flags) {
    *(bool*)(bytes + 4) = false;
    *(void**)(bytes + 8) = __vt__19soGeneralWorkSimple;
    *(void**)bytes = __vt__19soGeneralWorkSimple + 8;
    *(s32**)(bytes + 0xc) = ints;
    *(u32*)(bytes + 0x10) = 7;
    *(f32**)(bytes + 0x14) = floats;
    *(u32*)(bytes + 0x18) = 6;
    *(u32**)(bytes + 0x1c) = flags;
    *(u32*)(bytes + 0x20) = 1;
}
struct TeamResource {
    const void* vtable;
    bool isNull;
    u32 data;
    int index;
};
struct TeamStorage {
    TeamResource primary;
    TeamResource secondary;
    char module[1];
};
static inline short mgrId(char* m) {
    return ((EvMgr*)(m + 0xb8))->getManageId();
}
extern "C" char* fn_27_3A6734(char* self, char* a2, int a3, char* a4, u32* a5) {
    char* o = self;
    char tmp[0x14];
    char* m;
    VObj* r30;
    fn_27_1D7EF0(o, a2, a5[1], a5[2], a3, a4, self + 0x8c4, 1);
    r30 = (VObj*)a5;
    m = o + 0xcc;

    char* vt = lbl_27_data_9D7BC;
    *(char**)(o + 0x3c) = vt;
    *(char**)(o + 0x40) = vt + 0x64;
    *(char**)(o + 0x48) = vt + 0x70;
    *(char**)(o + 0x54) = vt + 0x84;
    *(char**)(o + 0x64) = vt + 0xdc;
    *(char**)(o + 0x70) = vt + 0xec;
    *(char**)(o + 0x7c) = vt + 0x100;
    *(char**)(o + 0x88) = vt + 0x118;
    *(char**)(o + 0x90) = vt + 0x124;

    new (m) EventManagerStorage();
    __ct__23soEventManageModuleImplFPv(m + 0xb8, m);

    fn_27_1A9430(m + 0xcc, mgrId(m), 4);
    fn_27_1AA1F4(m + 0x1b8, mgrId(m), 5);
    new (m + 0x364) soEventUnitWithWorkArea<soDamageEventObserver, 4>(mgrId(m), 6);
    fn_27_D5878(m + 0x3c0, mgrId(m), 7);
    new (m + 0x404) soEventUnitWithWorkArea<soSituationEventObserver, 4>(mgrId(m), 8);
    new (m + 0x460) soEventUnitWithWorkArea<soCollisionHitEventObserver, 4>(mgrId(m), 0);
    new (m + 0x4bc) soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4>(mgrId(m), 1);
    new (m + 0x518) soEventUnitWithWorkArea<soModelEventObserver, 4>(mgrId(m), 9);
    fn_27_1AA878(m + 0x574, mgrId(m), 0xb);
    new (m + 0x5b8) soEventUnitWithWorkArea<soCaptureEventObserver, 4>(mgrId(m), 0xd);
    new (m + 0x614) soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4>(mgrId(m), 0xe);
    new (m + 0x670) soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4>(mgrId(m), 0xf);
    new (m + 0x6cc) soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4>(mgrId(m), 0x10);
    new (m + 0x728) soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4>(mgrId(m), 0x11);
    new (m + 0x784) soEventUnitWithWorkArea<soItemManageEventObserver, 1>(mgrId(m), 0xc);
    new (m + 0x7bc) soEventUnitWithWorkArea<soMotionEventObserver, 1>(mgrId(m), 0xa);

    __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
        m + 0x7f8, o, m + 0x918, m + 0xa44, m + 0xbac, m + 0xd58,
        lbl_27_bss_344, lbl_27_bss_35C,
        m + 0xdc0, lbl_27_bss_384, lbl_27_bss_398, lbl_27_bss_3AC, lbl_27_bss_3AC,
        lbl_27_bss_3AC, lbl_27_bss_3BC, lbl_27_bss_3CC, lbl_27_bss_3DC, lbl_27_bss_3F4,
        lbl_27_bss_404, m + 0xe10, lbl_27_bss_424, m + 0xe3c, m + 0xe50, m + 0xfbc,
        m + 0x1010, lbl_27_bss_47C, lbl_27_bss_48C, m + 0x1028, lbl_27_bss_4BC,
        lbl_27_bss_4D0, lbl_27_bss_4E8, lbl_27_bss_170, lbl_27_bss_188, lbl_27_bss_530,
        m + 0xb8, lbl_27_bss_55C, m + 0x111c, lbl_27_bss_584, lbl_27_bss_598,
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604, lbl_27_bss_614,
        lbl_27_bss_628, m + 0x125c, lbl_27_bss_654, lbl_27_bss_66C, m + 0x13b4,
        m + 0x13cc, m + 0x8d8, m + 0x8f0, lbl_27_bss_6E8);

    int r14, r15, r16, r4;
    r16 = r30->s30();
    r15 = r30->s29();
    r14 = r30->s28();
    r4 = r30->s27();
    __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(m + 0x8d8, r4, r14, r15, r16);

    *(void**)(m + 0x8f0) = lbl_27_data_2BEE8;
    *(signed char*)(m + 0x8f4) = 0;
    *(float*)(m + 0x8f8) = 1.0f;
    *(float*)(m + 0x8fc) = 1.0f;

    r15 = r30->s2();
    r14 = r30->s1();
    int r0v = r30->s0();

    char* acc = m + 0x900;
    *(void**)acc = lbl_27_data_465C0;
    *(signed char*)(m + 0x904) = 0;
    *(int*)(m + 0x908) = r0v;
    *(int*)(m + 0x90c) = r0v;
    *(int*)(m + 0x910) = r14;
    *(short*)(m + 0x914) = 0;
    *(short*)(m + 0x916) = 0;
    __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(acc + 0x18, 0, acc, (u8)r15);

    char* p930;
    int modelData;
    modelData = r30->s24();
    f32 f = r30->s18();
    p930 = m + 0x930;
    r16 = modelData;
    ModelNodeArrayStorage* nodes = (ModelNodeArrayStorage*)(m + 0x930);
    nodes->vtable = lbl_27_data_1EA88;
    nodes->calc = lbl_27_data_1EA88 + 0x48;
    nodes->flags.top = 0;
    nodes->flags.kind = 5;
    nodes->flags.b19 = 0;
    postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(p930 + 4, 5, 5);

    if (lbl_27_bss_51F8 == 0) {
        lbl_27_bss_51FC = 0;
        lbl_27_bss_51FC = lbl_27_data_12498;
        __register_global_object(&lbl_27_bss_51FC, (void*)fn_27_82A94, lbl_27_bss_8AC4);
        lbl_27_bss_51F8 = 1;
    }

    new (p930 + 0x114) soModelModuleImpl(
        (soModuleAccesser*)(m + 0x7f8),
        (soArray<soModelNodeSetUp>*)p930,
        f,
        (void*)r16,
        (soArray<soModelVirtualNode>*)&lbl_27_bss_51FC,
        (soEventObserverRegistrationDesc*)&lbl_27_bss_A48);

    void* motionList;
    void* motionKinds;
    void* motionInstances;
    char* p10;
    int motionData;
    motionData = r30->s4();
    p10 = m + 0xb10;
    WorkArray* motion = (WorkArray*)(m + 0xb10);
    *(void**)motion = lbl_27_data_1D4E8;
    motion->calc = lbl_27_data_1D4E8 + 0x48;
    motion->flags &= 0x1ffffff;
    __construct_array(p10 + 0xc, (void (*)(void*))fn_27_AB128, (void (*)(void*))fn_27_AB18C, 0x14, 1);
    *(void**)(p10 + 0x20) = lbl_27_data_1A3D8;
    *(void**)(p10 + 0x24) = lbl_27_data_1A3D8 + 0x48;
    *(u32*)(p10 + 0x28) &= 0x7ffff;
    __construct_array(p10 + 0x2c, (void (*)(void*))fn_27_D2A0C, (void (*)(void*))fn_27_AB510, 0x10, 4);
    *(void**)(p10 + 0x70) = p10;
    *(void**)(p10 + 0x6c) = lbl_27_data_8E80;
    *(int*)(p10 + 0x74) = 0;
    *(int*)(p10 + 0x80) = 0;
    *(int*)(p10 + 0x78) = -1;
    *(int*)(p10 + 0x7c) = -1;
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(tmp, i == 0 ? p10 + 0x20 : 0);
        ((VObjA10*)p10)->s10(tmp);
        fn_27_AB18C(tmp, -1);
    }
    *(int*)(p10 + 0x8c) = 0;
    *(void**)(p10 + 0x88) = lbl_27_data_2490;
    *(int*)(p10 + 0x90) = motionData;
    *(int*)(p10 + 0x94) = 6;
    if (motionData == 0) {
        *(int*)(p10 + 0x94) = 0;
    }

    if (lbl_27_bss_5208 == 0) {
        lbl_27_bss_520C = 0;
        lbl_27_bss_520C = lbl_27_data_11740;
        __register_global_object(&lbl_27_bss_520C, (void*)fn_27_82794, lbl_27_bss_8AE8);
        lbl_27_bss_5208 = 1;
    }
    motionList = &lbl_27_bss_520C;
    if (lbl_27_bss_73A4 == 0) {
        lbl_27_bss_73A8 = 0;
        lbl_27_bss_73A8 = lbl_27_data_11600;
        __register_global_object(&lbl_27_bss_73A8, (void*)fn_27_82754, lbl_27_bss_8ADC);
        lbl_27_bss_73A4 = 1;
    }
    motionKinds = &lbl_27_bss_73A8;
    if (lbl_27_bss_5200 == 0) {
        lbl_27_bss_5204 = 0;
        lbl_27_bss_5204 = lbl_27_data_12380;
        __register_global_object(&lbl_27_bss_5204, (void*)fn_27_82A14, lbl_27_bss_8AD0);
        lbl_27_bss_5200 = 1;
    }

    {
        char* x8d0 = *(char**)(m + 0x8d0);
        for (int i = 0; i < 1; ++i) {
            if (i == 0)
                motionInstances = p10 + 0x6c;
        }
        char* q80 = *(char**)(x8d0 + 0x80);
        short s7v = (short)(((VObj*)(q80 + 8))->s7());
        fn_27_13844(p10 + 0x9c, m + 0x7f8, p10 + 0x88, motionInstances, motionList, motionKinds, lbl_27_bss_9BC, &lbl_27_bss_5204, s7v, 0, lbl_27_bss_DBC);
    }
    {
        char* x4 = *(char**)(*(char**)(m + 0x8d0) + 4);
        ((VObj*)x4)->s0();
    }
    int one = 1;
    char* posture = m + 0xd1c;
    *(void**)(m + 0xd1c) = lbl_27_data_3F258;
    *(void**)(m + 0xd20) = lbl_27_data_3F258 + 0x48;
    WorkFlags* postureFlags = (WorkFlags*)(m + 0xd24);
    postureFlags->a = 0;
    postureFlags->b = one;
    postureFlags->c = 0;
    __construct_array(posture + 0xc, (void (*)(void*))fn_27_CE0BC, (void (*)(void*))fn_27_25290, 0x30, 1);
    postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(posture + 4, 1, 1);
    fn_27_2520C(posture + 0x3c, m + 0x7f8, posture, &lbl_27_bss_A48);
    ((VObj*)(posture + 0x3c))->s12();
    r30->s8();
    {
        char* x8e = *(char**)(m + 0x8d0);
        char* q80e = *(char**)(x8e + 0x80);
        (void)((VObj*)(q80e + 8))->s7();
    }
    u32 s3v = r30->s3();
    TeamStorage* team = (TeamStorage*)(m + 0xda0);
    team->primary.isNull = false;
    team->primary.vtable = lbl_27_data_46568;
    team->primary.data = s3v;
    team->primary.index = -1;
    TeamResource* other = &team->secondary;
    other->isNull = false;
    other->vtable = lbl_27_data_46568;
    other->data = s3v;
    other->index = -1;
    fn_27_B5048(team->module, &team->primary, other, &team->primary, m + 0x7f8, &lbl_27_bss_A48);
    __ct__16soStopModuleImplFP16soModuleAccesser(m + 0xe10, m + 0x7f8);
    int s5v = r30->s5();
    if (lbl_27_bss_5218 == 0) {
        lbl_27_bss_521C = 0;
        lbl_27_bss_521C = lbl_27_data_12858;
        __register_global_object(&lbl_27_bss_521C, (void*)fn_27_82B14, lbl_27_bss_8AF4);
        lbl_27_bss_5218 = 1;
    }
    fn_27_687F8(m + 0xe3c, m + 0x7f8, &lbl_27_bss_521C, s5v);
    char* e44;
    int soundData;
    soundData = r30->s31();
    e44 = m + 0xe44;
    fn_27_57FC8(e44);
    fn_27_561E0(e44 + 0xc, m + 0x7f8, e44, soundData, 1, 0, &lbl_27_bss_A48);
    char* links = m + 0xeac;
    ModelNodeArrayStorage* linkStorage = (ModelNodeArrayStorage*)(m + 0xeac);
    linkStorage->vtable = lbl_27_data_1ED88;
    linkStorage->calc = lbl_27_data_1ED88 + 0x48;
    linkStorage->flags.top = 0;
    linkStorage->flags.kind = 5;
    linkStorage->flags.b19 = 0;
    postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(links + 4, 5, 5);
    fn_27_6A244(links + 0x110, m + 0x7f8, links);
    int s6v = r30->s6();
    fn_27_5AD88(m + 0x1010, m + 0x7f8, s6v, 1);
    ((VObj*)(*(char**)(*(char**)(m + 0x8d0) + 0x80) + 8))->s7();
    r30->s22();
    r30->s21();
    int s19v = r30->s19();
    fn_27_A1DA4(m + 0x1028, m + 0x7f8, s19v);
    ((VObj*)(*(char**)(*(char**)(m + 0x8d0) + 0x80) + 8))->s7();
    r30->s26();
    r30->s7();
    {
        char* work = m + 0x1064;
        char* w = work + 0x38;
        constructWork(w, (s32*)work, (f32*)(work + 0x1c), (u32*)(work + 0x34));
        ((WorkCall*)w)->clearWorkAll();
    }
    r15 = r30->s12();
    r14 = r30->s11();
    char* a17;
    int r18v, r19v;
    r19v = r30->s10();
    r18v = r30->s9();
    {
        a17 = m + 0x10c4;
        WorkFlags* effectsFlags = (WorkFlags*)(m + 0x10cc);
        *(void**)a17 = lbl_27_data_1E938;
        *(void**)(m + 0x10c8) = lbl_27_data_1E938 + 0x48;
        effectsFlags->a = 0;
        effectsFlags->b = 1;
        effectsFlags->c = 0;
        __construct_array(a17 + 0xc, (void (*)(void*))fn_27_9FA44, (void (*)(void*))fn_27_9FA50, 0x2c, 1);
        postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(a17 + 4, 1, 1);

        WorkVec* vec = (WorkVec*)(a17 + 0x3c);
        new (vec) WorkVec;
        postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(&vec->vt1, 1, 1);
        WorkArray* arr = (WorkArray*)(a17 + 0x48);
        *(void**)arr = lbl_27_data_1B58;
        arr->calc = lbl_27_data_1B58 + 0x48;
        arr->flags &= 0x01ffffff;
        int count = resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(
            &arr->calc, 1,
            arr->v4(), arr->v14(), arr->v13(), arr->v27(), arr->v28());
        for (int i = 0; i < count; ++i)
            arr->v10(lbl_27_data_9D54C);
        if (lbl_27_bss_526C == 0) {
            lbl_27_bss_5270 = 0;
            lbl_27_bss_5270 = lbl_27_data_12F08;
            __register_global_object(&lbl_27_bss_5270, (void*)fn_27_82C54, lbl_27_bss_8B00);
            lbl_27_bss_526C = 1;
        }
        fn_27_9747C(a17 + 0x58, m + 0x7f8, a17, r18v, a17 + 0x48,
                     &lbl_27_bss_5270, r19v, lbl_27_bss_A48,
                     r14, -1, r15, a17 + 0x3c);
    }
    r30->s20();
    r30->s14();
    r30->s13();
    r30->s15();
    r30->s16();
    r30->s32();
    r30->s23();
    fn_27_BEBB4(m + 0x125c, m + 0x7f8, -1, 0);
    r30->s25();
    fn_27_5C600(m + 0x13b4, m + 0x7f8);
    fn_27_63B94(m + 0x13cc, m + 0x7f8, 0);
    if (((VObj*)(m + 0x109c))->s0() == 0) {
        ((VObjArg*)*(char**)(*(char**)(m + 0x8d0) + 0x64))->s3(1, m + 0x109c);
    }
    r30->s34(0, 2);
    r30->s34(0, 1);
    r30->s34(0, 0);
    r30->s34(1, 2);
    r30->s34(1, 1);
    r30->s34(1, 0);
    r30->s34(2, 2);
    r30->s34(2, 1);
    r30->s34(2, 0);
    r30->s34(3, 2);
    r30->s34(3, 1);
    r30->s34(3, 0);
    r30->s34(5, 2);
    r30->s34(5, 1);
    r30->s34(5, 0);
    fn_27_1D90FC(self);
    return self;
}
