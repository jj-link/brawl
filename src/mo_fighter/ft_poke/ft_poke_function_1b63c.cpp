#include <new>
#include <types.h>
#include <so/event/so_event_system.h>
#include <ft/ft_fighter_build_data.h>
#include <so/so_heap_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

// This candidate was checked at 97.9%; it does not yet match exactly.

class BuildDataView {
public:
    virtual unsigned int getMdlResId() const;
    virtual unsigned int getAnmResId() const;
    virtual unsigned char getResGroupNo() const;
    virtual int getTeam() const;
    virtual void* getMotionData() const;
    virtual void* getShakeData() const;
    virtual void* getVisibilityData() const;
    virtual void* getStatusData() const;
    virtual void* getGroundConditionChecker() const;
    virtual void* getEffectNodeData() const;
    virtual void* getEffectEmitData() const;
    virtual void* getEffectCommonData() const;
    virtual void* getEffectScreenData() const;
    virtual void* getTerritoryParam() const;
    virtual int* getTerritoryRect() const;
    virtual void* getTargetSearchParam() const;
    virtual void* getIkData() const;
    virtual int getModelLayerType() const;
    virtual float getModelScale() const;
    virtual void* getParamAccesser() const;
    virtual int getAreaCategory() const;
    virtual void* getCameraRangeSet() const;
    virtual void* getCameraClipSphereSet() const;
    virtual void* getItemNodeData() const;
    virtual void* getModelExtendNodeTable() const;
    virtual void* getJostleData() const;
    virtual void* getPreCheckAnimCmdData() const;
    virtual int getInstanceHeap() const;
    virtual int getNWModelInstanceHeap() const;
    virtual int getNWMotionInstanceHeap() const;
    virtual int getHeapSlotNo() const;
    virtual void* getSoundIdExchanger() const;
    virtual float getSlopeAngleLimit() const;
    virtual void unknown35() const;
    virtual void* getAnimCmdData(unsigned int, int) const;
};

class SlotTwo {
public:
    virtual int get2();
};

class SlotThreeMethod {
public:
    virtual void d2();
    virtual void method(void**, short*);
};

class SlotFiveCall {
public:
    virtual void d2();
    virtual void d3(); virtual void d4();
    virtual void call5(int, void*);
};

class SlotThreeCall {
public:
    virtual void d2();
    virtual void call3(void*);
};

class SlotElevenCall {
public:
    virtual void d2();
    virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8();
    virtual void d9(); virtual void d10();
    virtual void call11(void*);
};

class SlotThirtyFiveCall {
public:
    virtual void d2();
    virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8();
    virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17();
    virtual void d18(); virtual void d19(); virtual void d20();
    virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26();
    virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34();
    virtual void call35(void*);
};

#define OBJ9(mp) \
    (reinterpret_cast<soEventManager*>(*(char**)(*(char**)((mp) + 0xaa8) + 0x80) + 8))
#define OBJ6C(mp) \
    (reinterpret_cast<SlotThreeMethod*>(*(char**)(*(char**)((mp) + 0xaa8) + 0x6c)))
#define fl local.flags
#define sv local.masks
#define pt local.pairs
#define buildBuf reinterpret_cast<char*>(local.build)
#define BDV (reinterpret_cast<BuildDataView*>(buildBuf))
#define hi (m + 0x10000)

extern "C" {
extern char lbl_116_data_9F84[], lbl_116_data_9A84[];
extern char lbl_116_data_1FF4[], lbl_116_data_209C[];
extern char lbl_116_data_1F84[], lbl_116_data_217C[];
extern char lbl_116_data_1DFC[], lbl_116_data_1E7C[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[];
extern char lbl_27_data_2FB48[], lbl_27_data_2FBF0[];
extern char lbl_27_data_2FC98[], lbl_27_data_2FD40[];
extern char lbl_27_data_2FDE8[];
extern char lbl_27_bss_3AC[], lbl_27_bss_3CC[], lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[], lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[], lbl_27_bss_5D8[], lbl_27_bss_69C[];
extern char lbl_27_bss_A48[], lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern float lbl_116_rodata_90, lbl_116_rodata_94;

void fn_27_1257EC(void*, void*, int, int, void*);
void* fn_116_738C(void*);
void fn_116_76E0(void*, unsigned int, unsigned int, unsigned char, void*);
void* fn_116_7748(void*, soModuleAccesser*, f32, void*, soEventObserverRegistrationDesc*);
void fn_116_79A4(void*, void*, void*);
void fn_116_7A14(void*, void*, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_116_72C0(void*, int, void*);
void fn_116_7A78(void*, void*, int, unsigned char, void*);
void fn_116_1EAE8(void*, void*, void*);
void fn_116_1EC84(void*, void*, int, unsigned char, void*);
void fn_116_7C00(void*, void*, int, unsigned char);
void fn_116_7CD4(void*, void*, int, unsigned char);
void fn_116_1ED48(void*, void*, int, unsigned char, void*);
void fn_116_7E40(void*, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_116_7EAC(void*, void*, void*);
void fn_116_7F08(void*, void*, void*, void*);
void fn_116_7F98(void*, void*);
void fn_27_5B248(void*, void*, void*, int);
void fn_116_7FEC(void*, void*, short);
void fn_116_805C(void*, void*, void*, void*, void*);
void fn_27_A1DA4(void*, void*, void*);
void fn_116_80C8(void*, short);
void fn_116_1EDE0(void*, void*, void*, void*);
void fn_116_85C4(void*, void*);
void fn_116_8994(void*);
void fn_116_1F168(void*, void*);
void fn_116_8D8C(void*, void*, void*, void*, void*, void*, void*);
void fn_27_14FBD8(void*, void*);
void fn_116_8E58(void*, void*, unsigned char, void*);
void fn_116_8EF0(void*, void*, void*);
void fn_27_ACAC4(void*, void*, u8, int, u8, f32);
void fn_27_B62E4(void*, void*, f32, int);
void fn_116_8F50(void*, void*, void*);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, void*);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, int, int);
void fn_27_1A5BA4(void*, int);
void fn_27_D22D0(void*, int);
void fn_116_8FCC(void*, void*, void*, void*);
void* fn_116_9178();
void fn_116_8FE8(void*, short, void*, int, int, float, unsigned char*);
void fn_116_91E8(void*, void*, int);
void* fn_116_1F440(void*, int);
void* fn_116_1F47C(void*, int, void*);
void fn_27_C7744(void*, void*, int);
void fn_27_14E0B8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_116_72AC(void*, int);
void fn_27_17437C(void*, void*);
void fn_27_C749C(void*);
void fn_27_368968(void*, int, void*);
void fn_27_376848(void*, void*, void*, void*);
void fn_27_D32EC(void*, int, int);
void fn_27_55F2C(void*, void*, signed char);
void fn_27_126470(void*);
void fn_27_14B5F8(void*, void*);
void fn_27_1A079C(void*, int);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

#define INIT_TABLE(base) \
    *(void**)(s + 0x3c) = base; \
    *(void**)(s + 0x40) = base + 0x64; \
    *(void**)(s + 0x48) = base + 0x70; \
    *(void**)(s + 0x54) = base + 0x84; \
    *(void**)(s + 0x64) = base + 0xdc; \
    *(void**)(s + 0x70) = base + 0xec; \
    *(void**)(s + 0x7c) = base + 0xfc; \
    *(void**)(s + 0x88) = base + 0x110; \
    *(void**)(s + 0x94) = base + 0x128; \
    *(void**)(s + 0xa0) = base + 0x140; \
    *(void**)(s + 0xac) = base + 0x158; \
    *(void**)(s + 0xb8) = base + 0x16c; \
    *(void**)(s + 0xc4) = base + 0x180; \
    *(void**)(s + 0xd0) = base + 0x190; \
    *(void**)(s + 0xdc) = base + 0x1c4; \
    *(void**)(s + 0xe8) = base + 0x1d4; \
    *(void**)(s + 0xf4) = base + 0x1e8; \
    *(void**)(s + 0x100) = base + 0x254

struct ActionStorage {
    ActionStorage(void* script, int count) {
        fn_27_C7744(this, script, count);
    }
};

#define PLACE_ACTION(declaration, target, script, count) \
    declaration q = reinterpret_cast<char*>(new (target) ActionStorage(script, count))
#define CALL_ACTION(declaration, target, script, count) \
    declaration q = target; \
    fn_27_C7744(q, script, count)
#define INIT_ANIM(index, offset, mask, count, declaration, create) \
    { \
        BDV->getAnimCmdData(index, 2); \
        BDV->getAnimCmdData(index, 1); \
        void* an = BDV->getAnimCmdData(index, 0); \
        create(declaration, p + offset, an, count); \
        fn_27_D22D0(q + 0x14, 0); \
        fn_116_8FCC(q + 0xc0, q, nullAction, nullAction); \
        fl[index] = 0; \
        fn_116_8FE8(q + 0xdc, OBJ9(m)->getManageId(), q + 0x14, index, 1, \
                    lbl_116_rodata_94, &fl[index]); \
        sv[index] = mask; \
        pt[2 * index] = q + 0xdc; \
        pt[2 * index + 1] = q + 0xc0; \
        OBJ6C(m)->method(&pt[2 * index], &sv[index]); \
    }

extern "C" char* fn_116_1B63C(char* s, void* a, int b, void* c, void* d)
{
    struct FighterStorage {
        static char* init(char* s, void* a, int b, void* c, void* d) {
    struct StackLocals {
        unsigned char flags[11];
        short masks[11];
        void* pairs[22];
        unsigned long build[0x30 / sizeof(unsigned long)];
    } local;
    int w21, w22, w26, w27, w28, w29;

    fn_27_1257EC(s, a, 0x1f, b, s + 0xb64);
    INIT_TABLE(lbl_116_data_9F84);

    new (buildBuf) ftFighterBuildData(
        (long)a, (ftKind)0x1f, (Heaps::HeapType)b,
        (Heaps::HeapType)(long)c, (Heaps::HeapType)(long)d, (unsigned char)0,
        *(soModuleAccesser**)(s + 0x60), -1L,
        s + 0x10000 + 0x10f4, s + 0x10000 + 0x10fc);

    char* m = s + 0x194;
    struct ModuleBuilder {
        static inline void create(char* m, char* s, StackLocals& local) {
            char* p;
    fn_116_738C(m);

    new (m + 0x9d0) soModuleAccesser(
        reinterpret_cast<StageObject*>(s),
        reinterpret_cast<soResourceModule*>(m + 0x1168),
        reinterpret_cast<soModelModule*>(m + 0x1374),
        reinterpret_cast<soMotionModule*>(m + 0x1664),
        reinterpret_cast<soPostureModule*>(m + 0x1810),
        reinterpret_cast<soGroundModule*>(m + 0x18d8),
        reinterpret_cast<soSituationModule*>(m + 0x1930),
        m + 0x199c,
        reinterpret_cast<soCollisionAttackModule*>(m + 0x1ffc),
        reinterpret_cast<soCollisionHitModule*>(m + 0x24b0),
        reinterpret_cast<soCollisionShieldModule*>(m + 0x26dc),
        reinterpret_cast<soCollisionShieldModule*>(m + 0x3144),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        m + 0x3374,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(m + 0x3508),
        m + 0x360c, m + 0x3670,
        reinterpret_cast<soStopModule*>(m + 0x36a4),
        m + 0x36c8, m + 0x377c,
        reinterpret_cast<soSoundModule*>(m + 0x37ac),
        reinterpret_cast<soLinkModule*>(m + 0x394c),
        reinterpret_cast<soVisibilityModule*>(m + 0x39a0),
        reinterpret_cast<soControllerModule*>(m + 0x3f88),
        reinterpret_cast<soCameraModule*>(m + 0x4144),
        reinterpret_cast<soWorkManageModule*>(m + 0x4168),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(m + 0x419c),
        reinterpret_cast<soStatusModule*>(m + 0x504c),
        lbl_27_bss_46C0, lbl_27_bss_46D8,
        reinterpret_cast<soKineticModule*>(m + 0x50fc),
        reinterpret_cast<soEventManageModule*>(m + 0xb8),
        hi - 0x17dc,
        reinterpret_cast<soEffectModule*>(hi - 0x1734),
        hi - 0x15fc,
        reinterpret_cast<soAreaModule*>(hi - 0x15bc),
        lbl_27_bss_5B0, lbl_27_bss_5D8,
        hi - 0x11dc, hi - 0x1194,
        reinterpret_cast<soShadowModule*>(hi - 0x1114),
        reinterpret_cast<soItemManageModule*>(hi - 0x1028),
        reinterpret_cast<soColorBlendModule*>(hi - 0xfbc),
        hi - 0xe68, hi - 0xe1c,
        reinterpret_cast<soSlowModule*>(hi - 0xdb4),
        lbl_27_bss_69C, m + 0xab0,
        reinterpret_cast<soParamCustomizeModule*>(m + 0xac8),
        hi - 0xd78);

    {
        struct HeapArguments {
            int slot;
            int motion;
            int model;
            int instance;
        } heaps;
        int nwMot;
        int hSlot;
        int inst;
        hSlot = BDV->getHeapSlotNo();
        nwMot = BDV->getNWMotionInstanceHeap();
        heaps.model = BDV->getNWModelInstanceHeap();
        inst = BDV->getInstanceHeap();
        new (m + 0xab0) soHeapModuleImpl(
            (Heaps::HeapType)inst, (Heaps::HeapType)heaps.model,
            (Heaps::HeapType)nwMot, hSlot);
    }
    fn_27_14B5F8(m + 0xac8, m + 0x9d0);
    {
        fn_116_76E0(m + 0x115c, BDV->getMdlResId(), BDV->getAnmResId(),
                    BDV->getResGroupNo(), m + 0x9d0);
    }
    {
        void* mext = BDV->getModelExtendNodeTable();
        f32 scale = BDV->getModelScale();
        fn_116_7748(m + 0x1180, reinterpret_cast<soModuleAccesser*>(m + 0x9d0),
                    scale, mext, reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    }
    {
        void* mdata = BDV->getMotionData();
        fn_116_1EAE8(m + 0x1440, m + 0x9d0, mdata);
    }
    fn_116_79A4(m + 0x17d4, m + 0x9d0, lbl_27_bss_A48);
    fn_116_7A14(m + 0x1888, m + 0x9d0, BDV->getGroundConditionChecker());
    {
        s16 v = OBJ9(m)->getManageId();
        fn_27_3513C(m + 0x1930, v, m + 0x9d0, lbl_27_bss_A48);
    }
    fn_116_72C0(m + 0x196c, BDV->getTeam(), m + 0x9d0);
    fn_116_7A78(m + 0x19e0, m + 0x9d0, *(int*)(s + 0x28),
                (*(unsigned int*)(s + 0x2c) >> 7) & 0xff, lbl_27_bss_A48);
    fn_116_1EC84(m + 0x209c, m + 0x9d0, *(int*)(s + 0x28),
                 (*(unsigned int*)(s + 0x2c) >> 7) & 0xff, lbl_27_bss_A48);
    fn_116_7C00(m + 0x2518, m + 0x9d0, *(int*)(s + 0x28),
                (*(unsigned int*)(s + 0x2c) >> 7) & 0xff);
    fn_116_7CD4(m + 0x2730, m + 0x9d0, *(int*)(s + 0x28),
                (*(unsigned int*)(s + 0x2c) >> 7) & 0xff);
    fn_116_1ED48(m + 0x319c, m + 0x9d0, *(int*)(s + 0x28),
                 (*(unsigned int*)(s + 0x2c) >> 7) & 0xff, lbl_27_bss_A48);
    fn_116_7E40(m + 0x345c, m + 0x9d0, lbl_27_bss_A48);
    fn_27_64C8C(m + 0x360c, m + 0x9d0, 1);
    fn_27_65EE4(m + 0x3670, m + 0x9d0);
    fn_27_154088(m + 0x36a4, m + 0x9d0);
    fn_27_693F4(m + 0x36c8, m + 0x9d0);
    fn_116_7EAC(m + 0x3700, m + 0x9d0, BDV->getShakeData());
    fn_116_7F08(m + 0x3798, m + 0x9d0, BDV->getSoundIdExchanger(), lbl_27_bss_A48);
    fn_116_7F98(m + 0x3808, m + 0x9d0);
    fn_27_5B248(m + 0x39a0, m + 0x9d0, BDV->getVisibilityData(), 2);
    {
        s16 v = OBJ9(m)->getManageId();
        fn_116_7FEC(m + 0x39d0, m + 0x9d0, v);
    }
    {
        void* clipS = BDV->getCameraClipSphereSet();
        void* rangeS = BDV->getCameraRangeSet();
        fn_116_805C(m + 0x40f4, m + 0x9d0, rangeS, clipS, lbl_27_bss_A48);
    }
    fn_27_A1DA4(m + 0x4168, m + 0x9d0, BDV->getParamAccesser());
    {
        short v = OBJ9(m)->getManageId();
        fn_116_80C8(m + 0x419c, v);
    }
    {
        void* pcAnim = BDV->getPreCheckAnimCmdData();
        void* stat = BDV->getStatusData();
        fn_116_1EDE0(m + 0x4290, m + 0x9d0, stat, pcAnim);
    }
    fn_116_85C4(m + 0x50fc, m + 0x9d0);
    fn_116_8994(m + 0x5404);
    fn_116_1F168(m + 0x55e8, m + 0x9d0);
    {
        fn_116_8D8C(hi - 0x17a0, m + 0x9d0, BDV->getEffectNodeData(), BDV->getEffectEmitData(),
                    BDV->getEffectCommonData(), BDV->getEffectScreenData(), lbl_27_bss_A48);
    }
    fn_27_14FBD8(hi - 0x15fc, m + 0x9d0);
    {
        int areaCat = BDV->getAreaCategory();
        fn_116_8E58(hi - 0x15cc, m + 0x9d0, areaCat, lbl_27_bss_A48);
    }
    BDV->getTerritoryRect();
    BDV->getTerritoryParam();
    BDV->getTargetSearchParam();
    {
        void* ik = BDV->getIkData();
        fn_116_8EF0(hi - 0x1258, m + 0x9d0, ik);
    }
    struct SlopeStorage {
        SlopeStorage(void* accesser, u8 initial, int count, f32 angle) {
            fn_27_ACAC4(this, accesser, initial, count, initial, angle);
        }
    };
    new (m + 0xee6c) SlopeStorage(m + 0x9d0, 0, 1, BDV->getSlopeAngleLimit());

    struct ShadowStorage {
        ShadowStorage(void* accesser, int mode, const f32* opacity) {
            fn_27_B62E4(this, accesser, *opacity, mode);
        }
    };
    new (m + 0xeeec) ShadowStorage(m + 0x9d0, 0, &lbl_116_rodata_90);
    fn_116_8F50(hi - 0x10cc, m + 0x9d0, BDV->getItemNodeData());
    struct ColorStorage {
        ColorStorage(void* accesser, int count, int enabled) {
            fn_27_BEBB4(this, accesser, count, enabled);
        }
    };
    new (m + 0xf044) ColorStorage(m + 0x9d0, 0xa, 1);

    struct JostleStorage {
        JostleStorage(void* accesser, int mode, int count, void* data) {
            fn_27_C20D8(this, accesser, mode, count, data);
        }
    };
    new (m + 0xf198) JostleStorage(m + 0x9d0, 0, 8, BDV->getJostleData());
    fn_27_196664(hi - 0xe1c, m + 0x9d0);
    fn_27_5BED0(hi - 0xdb4, m + 0x9d0);
    fn_27_14CCEC(hi - 0xd78, m + 0x9d0);

    if (reinterpret_cast<SlotTwo*>(m + 0x55c4)->get2() == 0) {
        SlotFiveCall* o5 =
            reinterpret_cast<SlotFiveCall*>(*(char**)(*(char**)(m + 0xaa8) + 0x64));
        o5->call5(1, m + 0x55c4);
    }

    fn_27_C74BC(hi - 0xbf8, *(int*)(*(char**)(buildBuf + 0xc) + 0x18), 9);
    p = hi - 0xbe8;
    fn_27_1A5BA4(p, 0);
    fn_27_1A5BA4(p + 0x478, 0);
    fn_27_D22D0(p + 0x8f4, 0);
    {
        void* t9 = fn_116_9178();
        fn_116_8FCC(p + 0x9a0, p, p + 0x478, t9);
    }
    fl[0] = 0;
    fn_116_8FE8(p + 0x9bc, OBJ9(m)->getManageId(), p + 0x8f4, 0, 1,
                lbl_116_rodata_94, &fl[0]);
    fn_116_91E8(p, 0, 0x11b);
    fn_116_91E8(p + 0x478, 0, 0x11b);
    fn_116_91E8(fn_116_9178(), 0, 0);
    sv[0] = 1;
    pt[0] = p + 0x9bc;
    pt[1] = p + 0x9a0;
    OBJ6C(m)->method(&pt[0], &sv[0]);

    char* nullAction = lbl_27_bss_D8C;
    char* q;
    struct ActionSequence {
        static void create(char* p, char* m, StackLocals& local) {
            char* nullAction = lbl_27_bss_D8C;
    INIT_ANIM(1, 0xa0c, 2, 0x1dd, char*, CALL_ACTION)
    INIT_ANIM(2, 0xb38, 0x40, 0x1dd, char*, CALL_ACTION)
        }
    };
    ActionSequence::create(p, m, local);
    INIT_ANIM(3, 0xc64, 0x40, 0x1dd, char*, PLACE_ACTION)
    INIT_ANIM(4, 0xd90, 2, 0x1dd, char*, PLACE_ACTION)
    INIT_ANIM(5, 0xebc, 0x20, 0x1dd, char*, PLACE_ACTION)
    INIT_ANIM(6, 0xfe8, 0x80, 0x1dd, char*, PLACE_ACTION)
    INIT_ANIM(7, 0x1114, 0x80, 0x1dd, , PLACE_ACTION)
    INIT_ANIM(8, 0x1240, 0x20, 0x1dd, char*, CALL_ACTION)

    {
        char* q = p + 0x136c;
        fl[9] = 1;
        fn_116_8FE8(q, OBJ9(m)->getManageId(), q + 0x50, 9, 1,
                    lbl_116_rodata_94, &fl[9]);
        fn_27_1A079C(q + 0x50, 0);
        sv[9] = 4;
        pt[18] = q;
        pt[19] = lbl_27_bss_8C4;
        OBJ6C(m)->method(&pt[18], &sv[9]);
    }
    INIT_ANIM(10, 0x1490, 0x10, 0x29, char*, CALL_ACTION)

    {
        void* a00 = BDV->getAnimCmdData(0, 0);
        fn_116_91E8(fn_116_1F440(p, 0), a00, 0x112);
        void* a01 = BDV->getAnimCmdData(0, 1);
        fn_116_91E8(fn_116_1F440(p, 1), a01, 0x112);
        void* r0x = fn_116_1F440(p, 0);
        fn_116_91E8(r0x, *(void**)(*(char**)(buildBuf + 0xc) + 0x24), 9);
        void* r1x = fn_116_1F440(p, 1);
        fn_116_91E8(r1x, *(void**)(*(char**)(buildBuf + 0xc) + 0x28), 9);
    }
    {
        fn_116_1F47C(p, 0, reinterpret_cast<ftFighterBuildData*>(buildBuf)->getAnimCmdDisguiseList(false, 0));
        fn_116_1F47C(p, 1, reinterpret_cast<ftFighterBuildData*>(buildBuf)->getAnimCmdDisguiseList(false, 1));
    }
    reinterpret_cast<SlotThirtyFiveCall*>(
        *(char**)(*(char**)(m + 0xaa8) + 0x70))->call35(hi - 0xbf8);

    {
        void* v35 = soValueAccesser::getConstantIndefinite(
            reinterpret_cast<soModuleAccesser*>(m + 0x9d0), 0xa805, 0);
        void* crc = __dynamic_cast(*(void**)(*(char**)(m + 0xaa8) + 0x90),
                                   0, lbl_116_data_1FF4, lbl_116_data_209C, 0);
        if (crc)
            fn_27_14E0B8(crc, v35);
        reinterpret_cast<SlotElevenCall*>(
            *(char**)(*(char**)(m + 0xaa8) + 0x90))->call11(v35);
    }

        }
    };
    ModuleBuilder::create(m, s, local);

    struct FighterFinish {
        static void init(char* s, void* a, char*& acc60) {
    fn_27_1404D4(s + 0x10000 + 0xb68, *(void**)(s + 0x60));
    {
        char* r22a = s + 0x10000 + 0xba4;
        fn_116_72AC(r22a, 0);
        *(void**)r22a = lbl_116_data_1DFC;
    }
    {
        char *listener1, *listener2, *listener3, *listener4, *listener5, *listener6, *listener7;
        char* r27a;
        acc60 = *(char**)(s + 0x60);
        r27a = s + 0x10000 + 0x105c;
        fn_116_72AC(r27a, 0);
        *(void**)r27a = lbl_116_data_1E7C;

        {
            listener1 = r27a + 0x8;
            fn_27_17437C(listener1, acc60);
            *(void**)listener1 = lbl_27_data_2F9F8;
            *(char**)(listener1 + 4) = lbl_27_data_2F9F8 + 0x40;
        }

        {
            listener2 = r27a + 0x20;
            fn_27_17437C(listener2, acc60);
            *(void**)listener2 = lbl_27_data_2FAA0;
            *(char**)(listener2 + 4) = lbl_27_data_2FAA0 + 0x40;
        }

        {
            listener3 = r27a + 0x34;
            fn_27_17437C(listener3, acc60);
            *(void**)listener3 = lbl_27_data_2FB48;
            *(char**)(listener3 + 4) = lbl_27_data_2FB48 + 0x40;
        }

        {
            listener4 = r27a + 0x48;
            fn_27_17437C(listener4, acc60);
            *(void**)listener4 = lbl_27_data_2FBF0;
            *(char**)(listener4 + 4) = lbl_27_data_2FBF0 + 0x40;
        }

        {
            listener5 = r27a + 0x5c;
            fn_27_17437C(listener5, acc60);
            *(void**)listener5 = lbl_27_data_2FC98;
            *(char**)(listener5 + 4) = lbl_27_data_2FC98 + 0x40;
        }

        {
            listener6 = r27a + 0x70;
            fn_27_17437C(listener6, acc60);
            *(void**)listener6 = lbl_27_data_2FD40;
            *(char**)(listener6 + 4) = lbl_27_data_2FD40 + 0x40;
        }

        {
            listener7 = r27a + 0x84;
            fn_27_17437C(listener7, acc60);
            *(void**)listener7 = lbl_27_data_2FDE8;
            *(char**)(listener7 + 4) = lbl_27_data_2FDE8 + 0x40;
        }
    }

    {
        void* v5 = soValueAccesser::getConstantIndefinite(
            *(soModuleAccesser**)(s + 0x60), 0xa7f9, 0);
        *(void**)(s + 0x10000 + 0x10f4) = v5;
        *(int*)(s + 0x10000 + 0x10f8) = 1;
        void* v6 = soValueAccesser::getConstantIndefinite(
            *(soModuleAccesser**)(s + 0x60), 0xa7fc, 0);
        *(void**)(s + 0x10000 + 0x10fc) = v6;
        *(int*)(s + 0x10000 + 0x1100) = 1;
    }
    fn_27_126470(s);
    reinterpret_cast<SlotThreeCall*>(s + 0x10000 + 0xb68)
        ->call3(*(void**)(s + 0x60));

    INIT_TABLE(lbl_116_data_9A84);

    fn_27_C749C(s + 0x10000 + 0x1104);
    {
        void* cdat = g_ftCommonDataAccesser.getData((ftKind)0x1f);
        *(void**)(s + 0x10000 + 0x1114) = cdat;
        fn_27_368968(s + 0x10000 + 0x1118, *(int*)((char*)cdat + 0x7c),
                     *(void**)(s + 0x60));
    }
    fn_27_376848(s + 0x10000 + 0x1130, a, *(void**)(s + 0x60),
                 s + 0x10000 + 0x1118);
    fn_27_D32EC(s + 0x10000 + 0x114c, 2, 0);
    fn_27_55F2C(s + 0x10000 + 0x1160, s + 0x10000 + 0x114c, (signed char)2);
    {
        char* acc60 = *(char**)(s + 0x60);
        void* dcv = __dynamic_cast(*(void**)(*(char**)(acc60 + 0xd8) + 0x38),
                                   8, lbl_116_data_1F84, lbl_116_data_217C, 1);
        float f0 = *(float*)(*(char**)(*(char**)(s + 0x10000 + 0x1114) + 0x7c) + 0x1c);
        *(int*)((char*)dcv + 0xac) = 5;
        *(float*)((char*)dcv + 0xb0) = f0;
        float f1 = *(float*)(*(char**)(*(char**)(s + 0x10000 + 0x1114) + 0x7c) + 0x20);
        *(int*)((char*)dcv + 0xb4) = 0x12;
        *(float*)((char*)dcv + 0xb8) = f1;
    }
        }
    };
    FighterFinish::init(s, a, m);
    return s;
        }
    };
    return FighterStorage::init(s, a, b, c, d);
}
