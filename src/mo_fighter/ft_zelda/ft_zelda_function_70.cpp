#include <types.h>
#pragma use_simple_stdpnew on
#include <new>
#include <ft/ft_fighter_build_data.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern "C" {
extern char lbl_104_data_608[], lbl_104_data_124[], lbl_104_data_2254[], lbl_104_data_22FC[];
extern char lbl_104_data_20CC[], lbl_104_data_214C[];
extern char lbl_104_bss_194[], lbl_104_bss_1A4[], lbl_104_bss_1B4[], lbl_104_bss_1C4[];
extern char lbl_104_bss_1D4[], lbl_104_bss_1E4[];
extern char lbl_27_bss_A48[], lbl_27_bss_D8C[], lbl_27_bss_8C4[], lbl_27_bss_3AC[];
extern char lbl_27_bss_4BC[], lbl_27_bss_46C0[], lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[], lbl_27_bss_5D8[], lbl_27_bss_69C[];
extern char lbl_27_bss_7DD4[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[], lbl_27_data_2FB48[], lbl_27_data_2FBF0[];
extern char lbl_27_data_2FC98[], lbl_27_data_2FD40[], lbl_27_data_2FDE8[];
extern const float lbl_104_rodata_0[];
void fn_27_1257EC(void*, int, int, int, void*);
void fn_104_7938(void*);
void fn_27_14B5F8(void*, void*);
void fn_104_7C8C(void*, int, int, u8, void*);
void fn_104_7CF4(void*, void*, float, void*, void*);
void fn_104_7D7C(void*, void*, void*);
void fn_104_7F50(void*, void*, void*);
void fn_104_7FC0(void*, void*, void*);
void fn_27_3513C(void*, s16, void*, void*);
void fn_104_786C(void*, int, void*);
void fn_104_8024(void*, void*, int, u8, void*);
void fn_104_80E8(void*, void*, int, u8, void*);
void fn_104_81AC(void*, void*, int, u8);
void fn_104_8280(void*, void*, int, u8);
void fn_104_8354(void*, void*, int, u8, void*);
void fn_104_83EC(void*, void*, int, u8);
void fn_104_8488(void*, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_104_84F4(void*, void*, void*);
void fn_104_8550(void*, void*, void*, void*);
void fn_104_85E0(void*, void*);
void fn_27_5B248(void*, void*, void*, int);
void fn_104_8634(void*, void*, s16);
void fn_104_86A4(void*, void*, void*, void*, void*);
void fn_27_A1DA4(void*, void*, void*);
void fn_104_8710(void*, s16);
void fn_104_8754(void*, void*, void*, void*);
void fn_104_8C0C(void*, void*);
void fn_104_8FDC(void*);
void fn_104_903C(void*, void*);
void fn_104_93B0(void*, void*, void*, void*, void*, void*, void*);
void fn_27_14FBD8(void*, void*);
void fn_104_947C(void*, void*, u8, void*);
void fn_104_9514(void*, void*, void*);
void fn_27_ACAC4(void*, void*, int, int, bool, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_104_9574(void*, void*, void*);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, void*);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, void*, int);
void fn_27_1A5CA8(void*, int);
void fn_27_D22D0(void*, int);
void fn_104_95F0(void*, void*, void*, void*);
void fn_104_960C(void*, s16, void*, int, int, float, s8*);
void fn_104_980C(void*, void*, int);
void fn_27_C7744(void*, void*, int);
void fn_27_1A079C(void*, int);
void fn_104_98C4(void*, int, void*);
void fn_27_14E0B8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_104_7858(void*, int);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_195B34(void*, void*, void*);
void* fn_104_979C();
void* fn_104_9888(void*, int);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

struct BuildQueries : soModuleAccesserBuildData {
    virtual s32 getHeapSlotNo() const = 0;
    virtual void* getModelExtendNodeTable() const = 0;
    virtual float getModelScale() const = 0;
    virtual soSoundIdExchanger* getSoundIdExchanger() const = 0;
    virtual soPreCheckAnimCmdData* getPreCheckAnimCmdData() const = 0;
    virtual void* getEffectNodeData() const = 0;
    virtual soEffectScreenData* getEffectScreenData() const = 0;
    virtual s32* getTerritoryRect() const = 0;
    virtual void* getTerritoryParam() const = 0;
    virtual void* getTargetSearchParam() const = 0;
    virtual soIkData* getIkData() const = 0;
    virtual float getSlopeAngleLimit() const = 0;
};

struct WorkQueries {
    virtual int isNull() const;
};

struct SlopeStorage {
    SlopeStorage(soModuleAccesser* modules, int initial, float limit) {
        fn_27_ACAC4(this, modules, initial, 1, false, limit);
    }
};

struct ShadowStorage {
    ShadowStorage(soModuleAccesser* modules, const float* constants) {
        fn_27_B62E4(this, modules, constants[0], 0);
    }
};

struct ColorStorage {
    ColorStorage(soModuleAccesser* modules) {
        fn_27_BEBB4(this, modules, 10, 1);
    }
};

struct JostleStorage {
    JostleStorage(soModuleAccesser* modules, void* jostle) {
        fn_27_C20D8(this, modules, 0, 8, jostle);
    }
};

struct CmdRegistry {
    virtual bool isNull();
    virtual void put(void**, s16*);
};

struct ZeldaExtension {
    virtual void slot0();
    virtual void init(soModuleAccesser*);
};

struct PhysicsCalls {
    int prefix[2];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(int);
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(int);
};

struct ZeldaFrame {
    s8 flags[11];
    s16 masks[11];
    void* pairs[11][2];
    union {
        soCollisionReflectorGroupData* alignment;
        char bytes[28];
    } reflector;
    char output[32];
    char buildData[sizeof(ftFighterBuildData)];
    void* processes[10];
};

#define FIELD(type, p, offset) (*reinterpret_cast<type*>(reinterpret_cast<char*>(p) + (offset)))
#define MOD(p) (reinterpret_cast<soModuleAccesser*>((p) + 0x9d0))
#define MODULES(p) (MOD(p)->m_enumerationStart)
#define ACCESS (FIELD(soModuleAccesser*, self, 0x60))
#define THREAD_ID (static_cast<soEventManager&>(*MODULES(m)->m_eventManageModule).getManageId())
#define REGISTRY (reinterpret_cast<CmdRegistry*>(MODULES(m)->m_animCmdModule))
#define INSTALL_TABLES(p, vt) \
    FIELD(void*, p, 0x3c) = vt + 0x0; \
    FIELD(void*, p, 0x40) = vt + 0x64; \
    FIELD(void*, p, 0x48) = vt + 0x70; \
    FIELD(void*, p, 0x54) = vt + 0x84; \
    FIELD(void*, p, 0x64) = vt + 0xdc; \
    FIELD(void*, p, 0x70) = vt + 0xec; \
    FIELD(void*, p, 0x7c) = vt + 0xfc; \
    FIELD(void*, p, 0x88) = vt + 0x110; \
    FIELD(void*, p, 0x94) = vt + 0x128; \
    FIELD(void*, p, 0xa0) = vt + 0x140; \
    FIELD(void*, p, 0xac) = vt + 0x158; \
    FIELD(void*, p, 0xb8) = vt + 0x16c; \
    FIELD(void*, p, 0xc4) = vt + 0x180; \
    FIELD(void*, p, 0xd0) = vt + 0x190; \
    FIELD(void*, p, 0xdc) = vt + 0x1c4; \
    FIELD(void*, p, 0xe8) = vt + 0x1d4; \
    FIELD(void*, p, 0xf4) = vt + 0x1e8; \
    FIELD(void*, p, 0x100) = vt + 0x254

#define REGISTER_THREAD(i, bits, interpreter, addresses) \
    frame.masks[i] = bits; \
    frame.pairs[i][0] = interpreter; \
    frame.pairs[i][1] = addresses; \
    REGISTRY->put(frame.pairs[i], &frame.masks[i])

#define INIT_THREAD_AT(binding, thread, i, offset, size, bits) do { \
    build->getAnimCmdData(i, 2); \
    build->getAnimCmdData(i, 1); \
    void* script = build->getAnimCmdData(i, 0); \
    binding = anim + offset; \
    fn_27_C7744(thread, script, size); \
    fn_27_D22D0(thread + 0x14, 0); \
    fn_104_95F0(thread + 0xc0, thread, lbl_27_bss_D8C, lbl_27_bss_D8C); \
    frame.flags[i] = 0; \
    fn_104_960C(thread + 0xdc, THREAD_ID, thread + 0x14, i, 1, rodata[1], &frame.flags[i]); \
    REGISTER_THREAD(i, bits, thread + 0xdc, thread + 0xc0); \
} while (0)

#define INIT_THREAD(i, offset, size, bits) \
    INIT_THREAD_AT(char* thread, thread, i, offset, size, bits)

struct PartStorage {
    char* table;
    char* secondaryTable;

    PartStorage(soModuleAccesser* access, char* vt) {
        fn_27_17437C(this, access);
        table = vt;
        secondaryTable = vt + 0x40;
    }
};

#define INIT_PART(offset, vt) new (parts + offset) PartStorage(access, vt)

extern "C" void* fn_104_70(char* self, s32 entry, Heaps::HeapType heap,
                           Heaps::HeapType modelHeap, Heaps::HeapType motionHeap) {
    const float* const rodata = lbl_104_rodata_0;
    char* parts;
    ZeldaFrame frame;
    fn_27_1257EC(self, entry, 13, heap, self + 0xb64);
    INSTALL_TABLES(self, lbl_104_data_608);
    new (frame.buildData) ftFighterBuildData(entry, (ftKind)13, heap, modelHeap, motionHeap,
        0, ACCESS, -1, self + 0x18650, self + 0x18658);
    #define build ((BuildQueries*)frame.buildData)
    void* commands;
    soSet<soAreaData>* areas;
    char* extension;
    char* thread10;
    char* thread9;
    char* thread8;
    char* thread1;
    char* anim;
    char* m = self + 0x194;
    soModuleAccesser* access;
    fn_104_7938(m);
    new (m + 0x9d0) soModuleAccesser(
        (StageObject*)(self),
        (soResourceModule*)(m + 0x1168),
        (soModelModule*)(m + 0x1374),
        (soMotionModule*)(m + 0x1664),
        (soPostureModule*)(m + 0x1810),
        (soGroundModule*)(m + 0x18d8),
        (soSituationModule*)(m + 0x1930),
        m + 0x199c,
        (soCollisionAttackModule*)(m + 0x233c),
        (soCollisionHitModule*)(m + 0x2cd0),
        (soCollisionShieldModule*)(m + 0x2efc),
        (soCollisionShieldModule*)(m + 0x37f4),
        (soCollisionShieldModule*)(lbl_27_bss_3AC),
        m + 0x39c8,
        (soCollisionSearchModule*)(m + 0x3b9c),
        (soDamageModule*)(m + 0x3d50),
        m + 0x3e54,
        m + 0x3eb8,
        (soStopModule*)(m + 0x3eec),
        m + 0x3f10,
        m + 0x3fc4,
        (soSoundModule*)(m + 0x3ff4),
        (soLinkModule*)(m + 0x4194),
        (soVisibilityModule*)(m + 0x41e8),
        (soControllerModule*)(m + 0x47d0),
        (soCameraModule*)(m + 0x498c),
        (soWorkManageModule*)(m + 0x49b0),
        lbl_27_bss_4BC,
        (soAnimCmdModule*)(m + 0x49e4),
        (soStatusModule*)(m + 0x58d8),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        (soKineticModule*)(m + 0x5988),
        (soEventManageModule*)(m + 0xb8),
        m + 0x15d78,
        (soEffectModule*)(m + 0x15e20),
        m + 0x15f58,
        (soAreaModule*)(m + 0x15f98),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        m + 0x16378,
        m + 0x163c0,
        (soShadowModule*)(m + 0x16440),
        (soItemManageModule*)(m + 0x1652c),
        (soColorBlendModule*)(m + 0x16598),
        m + 0x166ec,
        m + 0x16738,
        (soSlowModule*)(m + 0x167a0),
        lbl_27_bss_69C,
        m + 0xab0,
        (soParamCustomizeModule*)(m + 0xac8),
        m + 0x167dc);
    s32 slot = build->getHeapSlotNo();
    thread8 = (char*)(long)build->getNWMotionInstanceHeap();
    thread1 = (char*)(long)build->getNWModelInstanceHeap();
    Heaps::HeapType instance = build->getInstanceHeap();
    new (m + 0xab0) soHeapModuleImpl(instance,
        (Heaps::HeapType)(long)thread1, (Heaps::HeapType)(long)thread8, slot);
    fn_27_14B5F8(m + 0xac8, MOD(m));
    fn_104_7C8C(m + 0x115c, build->getMdlResId(), build->getAnmResId(), build->getResGroupNo(), MOD(m));
    thread8 = static_cast<char*>(build->getModelExtendNodeTable());
    fn_104_7CF4(m + 0x1180, MOD(m), build->getModelScale(), thread8, lbl_27_bss_A48);
    fn_104_7D7C(m + 0x1440, MOD(m), build->getMotionData());
    fn_104_7F50(m + 0x17d4, MOD(m), lbl_27_bss_A48);
    fn_104_7FC0(m + 0x1888, MOD(m), build->getGroundConditionChecker());
    fn_27_3513C(m + 0x1930, THREAD_ID, MOD(m), lbl_27_bss_A48);
    fn_104_786C(m + 0x196c, build->getTeam(), MOD(m));
#define OWNER_ARGS FIELD(int, self, 0x28), (u8)(FIELD(u32, self, 0x2c) >> 7)
    fn_104_8024(m + 0x19e0, MOD(m), OWNER_ARGS, lbl_27_bss_A48);
    fn_104_80E8(m + 0x23dc, MOD(m), OWNER_ARGS, lbl_27_bss_A48);
    fn_104_81AC(m + 0x2d38, MOD(m), OWNER_ARGS);
    fn_104_8280(m + 0x2f50, MOD(m), OWNER_ARGS);
    fn_104_8354(m + 0x384c, MOD(m), OWNER_ARGS, lbl_27_bss_A48);
    fn_104_83EC(m + 0x3aac, MOD(m), OWNER_ARGS);
    fn_104_8488(m + 0x3ca4, MOD(m), lbl_27_bss_A48);
    fn_27_64C8C(m + 0x3e54, MOD(m), 1);
    fn_27_65EE4(m + 0x3eb8, MOD(m));
    fn_27_154088(m + 0x3eec, MOD(m));
    fn_27_693F4(m + 0x3f10, MOD(m));
    fn_104_84F4(m + 0x3f48, MOD(m), build->getShakeData());
    fn_104_8550(m + 0x3fe0, MOD(m), build->getSoundIdExchanger(), lbl_27_bss_A48);
    fn_104_85E0(m + 0x4050, MOD(m));
    fn_27_5B248(m + 0x41e8, MOD(m), build->getVisibilityData(), 2);
    fn_104_8634(m + 0x4218, MOD(m), THREAD_ID);
    fn_104_86A4(m + 0x493c, MOD(m), build->getCameraRangeSet(), build->getCameraClipSphereSet(), lbl_27_bss_A48);
    fn_27_A1DA4(m + 0x49b0, MOD(m), build->getParamAccesser());
    fn_104_8710(m + 0x49e4, THREAD_ID);
    fn_104_8754(m + 0x4ad8, MOD(m), build->getStatusData(), build->getPreCheckAnimCmdData());
    fn_104_8C0C(m + 0x5988, MOD(m));
    fn_104_8FDC(m + 0x5c90);
    fn_104_903C(m + 0x5e74, MOD(m));
    fn_104_93B0(m + 0x15db4, MOD(m), build->getEffectNodeData(), build->getEffectEmitData(),
        build->getEffectCommonData(), build->getEffectScreenData(), lbl_27_bss_A48);
    fn_27_14FBD8(m + 0x15f58, MOD(m));
    s32 category = build->getAreaCategory();
    fn_104_947C(m + 0x15f88, MOD(m), category, lbl_27_bss_A48);
    build->getTerritoryRect();
    build->getTerritoryParam();
    build->getTargetSearchParam();
    fn_104_9514(m + 0x162fc, MOD(m), build->getIkData());
    new (m + 0x163c0) SlopeStorage(MOD(m), 0, build->getSlopeAngleLimit());
    new (m + 0x16440) ShadowStorage(MOD(m), rodata);
    fn_104_9574(m + 0x16488, MOD(m), build->getItemNodeData());
    new (m + 0x16598) ColorStorage(MOD(m));
    new (m + 0x166ec) JostleStorage(MOD(m), build->getJostleData());
    fn_27_196664(m + 0x16738, MOD(m));
    fn_27_5BED0(m + 0x167a0, MOD(m));
    fn_27_14CCEC(m + 0x167dc, MOD(m));
    if (!((WorkQueries*)(m + 0x5e50))->isNull())
        MODULES(m)->m_workManageModule->setWork(1, (soGeneralWorkAbstract*)(m + 0x5e50));
    fn_27_C74BC(m + 0x1695c, FIELD(void*, FIELD(char*, frame.buildData, 0xc), 0x18), 10);

    anim = m + 0x1696c;
    fn_27_1A5CA8(anim, 0);
    fn_27_1A5CA8(anim + 0x47c, 0);
    fn_27_D22D0(anim + 0x8fc, 0);
    fn_104_95F0(anim + 0x9a8, anim, anim + 0x47c, fn_104_979C());
    frame.flags[0] = 0;
    fn_104_960C(anim + 0x9c4, THREAD_ID, anim + 0x8fc, 0, 1, rodata[1], &frame.flags[0]);
    fn_104_980C(anim, 0, 0x11c);
    fn_104_980C(anim + 0x47c, 0, 0x11c);
    fn_104_980C(fn_104_979C(), 0, 0);
    REGISTER_THREAD(0, 1, anim + 0x9c4, anim + 0x9a8);
    INIT_THREAD_AT(thread1, thread1, 1, 0xa14, 0x1e0, 2);
    INIT_THREAD(2, 0xb40, 0x1e0, 64);
    INIT_THREAD(3, 0xc6c, 0x1e0, 64);
    INIT_THREAD(4, 0xd98, 0x1e0, 2);
    INIT_THREAD(5, 0xec4, 0x1e0, 32);
    INIT_THREAD(6, 0xff0, 0x1e0, 128);
    INIT_THREAD(7, 0x111c, 0x1e0, 128);
    INIT_THREAD_AT(thread8, thread8, 8, 0x1248, 0x1e0, 32);

    thread9 = anim + 0x1374;
    frame.flags[9] = 1;
    fn_104_960C(thread9, THREAD_ID, thread9 + 0x50, 9, 1, rodata[1], &frame.flags[9]);
    fn_27_1A079C(thread9 + 0x50, 0);
    REGISTER_THREAD(9, 4, thread9, lbl_27_bss_8C4);
    INIT_THREAD_AT(thread10, thread10, 10, 0x1498, 0x29, 16);

    commands = build->getAnimCmdData(0, 0);
    fn_104_980C(fn_104_9888(anim, 0), commands, 0x112);
    commands = build->getAnimCmdData(0, 1);
    fn_104_980C(fn_104_9888(anim, 1), commands, 0x112);
    void* list = fn_104_9888(anim, 0);
    fn_104_980C(list, FIELD(void*, FIELD(char*, frame.buildData, 0xc), 0x24), 10);
    list = fn_104_9888(anim, 1);
    fn_104_980C(list, FIELD(void*, FIELD(char*, frame.buildData, 0xc), 0x28), 10);
#define fighterBuild ((ftFighterBuildData*)frame.buildData)
    fn_104_98C4(anim, 0, fighterBuild->getAnimCmdDisguiseList(false, 0));
    fn_104_98C4(anim, 1, fighterBuild->getAnimCmdDisguiseList(false, 1));
    MODULES(m)->m_statusModule->connectStatusDataList(m + 0x1695c);
    areas = (soSet<soAreaData>*)soValueAccesser::getConstantIndefinite(MOD(m), 0xa805, 0);
    void* areaImpl = __dynamic_cast(MODULES(m)->m_areaModule, 0, lbl_104_data_2254, lbl_104_data_22FC, 0);
    if (areaImpl) fn_27_14E0B8(areaImpl, areas);
    MODULES(m)->m_areaModule->addArea(areas);

    fn_27_1404D4(self + 0x180c4, ACCESS);
    extension = self + 0x18100;
    fn_104_7858(extension, 0);
    FIELD(void*, extension, 0) = lbl_104_data_20CC;
    access = ACCESS;
    parts = self + 0x185b8;
    fn_104_7858(parts, 0);
    FIELD(void*, parts, 0) = lbl_104_data_214C;
    INIT_PART(8, lbl_27_data_2F9F8);
    INIT_PART(0x20, lbl_27_data_2FAA0);
    INIT_PART(0x34, lbl_27_data_2FB48);
    INIT_PART(0x48, lbl_27_data_2FBF0);
    INIT_PART(0x5c, lbl_27_data_2FC98);
    INIT_PART(0x70, lbl_27_data_2FD40);
    INIT_PART(0x84, lbl_27_data_2FDE8);
    FIELD(void*, self, 0x18650) = soValueAccesser::getConstantIndefinite(ACCESS, 0xa7f9, 0);
    FIELD(int, self, 0x18654) = 1;
    FIELD(void*, self, 0x18658) = soValueAccesser::getConstantIndefinite(ACCESS, 0xa7fc, 0);
    FIELD(int, self, 0x1865c) = 1;
    fn_27_126470(self);
    ((ZeldaExtension*)(self + 0x180c4))->init(ACCESS);
    INSTALL_TABLES(self, lbl_104_data_124);
    fn_27_C749C(self + 0x18660);
    {
        ftData* common = g_ftCommonDataAccesser.getData((ftKind)13);
        char* commonBase = self + 0x20000;
        FIELD(ftData*, commonBase, -0x7990) = common;
        FIELD(bool, commonBase, -0x798c) = false;
        FIELD(bool, commonBase, -0x798b) = false;
    }

    struct StatusProcessList {
        void* entries[10];
        StatusProcessList() : entries() {}
    };
    new (frame.processes) StatusProcessList();
    frame.processes[0] = lbl_27_bss_7DD4;
    frame.processes[1] = lbl_104_bss_194;
    frame.processes[2] = lbl_104_bss_1A4;
    frame.processes[3] = lbl_104_bss_1D4;
    frame.processes[4] = lbl_104_bss_1E4;
    frame.processes[7] = lbl_104_bss_1B4;
    frame.processes[8] = lbl_104_bss_1C4;
    frame.processes[9] = lbl_104_bss_1D4;
    ACCESS->m_enumerationStart->m_statusModule->addRangeUniqProc((soStatusUniqProcess*)frame.processes, 10);

    void* params = FIELD(void*, FIELD(char*, self, 0x18670), 0x90);
#define data frame.reflector.bytes
    FIELD(int, data, 0) = 0;
    FIELD(int, data, 4) = 0;
    float zero = rodata[2];
    FIELD(float, data, 8) = zero;
    FIELD(float, data, 12) = zero;
    FIELD(float, data, 16) = zero;
    FIELD(float, data, 20) = zero;
    FIELD(u32, data, 24) &= 0x7fffffff;
    fn_27_195B34(params, frame.output, data);
    ACCESS->m_enumerationStart->m_collisionReflectorModule->add((soCollisionReflectorGroupData*)data, 2);
    ACCESS->m_enumerationStart->m_collisionReflectorModule->setStatus(0, 0, 2);
    ((PhysicsCalls*)ACCESS->m_enumerationStart->m_physicsModule)->v25(0x4b);
    return self;
}
