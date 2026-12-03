// CodeWarrior reported a 99.7% match with 62 differing lines.
#pragma use_simple_stdpnew on
#include <new>
#include <types.h>
#include <ft/ft_fighter_build_data.h>
#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>

#pragma force_active on

inline void* operator new[](size_t, void* storage) { return storage; }

extern "C" {
void fn_27_1257EC(void*, int, int, int, void*);
void fn_27_14B5F8(void*, void*);
void fn_110_7160(void*, int, int, u8, void*);
void* fn_110_71C8(void*, soModuleAccesser*, float, void*, soEventObserverRegistrationDesc*);
void fn_110_7250(void*, void*, int);
void fn_110_7424(void*, void*, void*);
void fn_110_7494(void*, void*, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_110_6D40(void*, int, void*);
void fn_110_74F8(void*, void*, int, int, void*);
void fn_110_75BC(void*, void*, int, int, void*);
void fn_110_7680(void*, void*, int, int);
void fn_110_7754(void*, void*, int, int);
void fn_110_7828(void*, void*, int, int, void*);
void fn_110_795C(void*, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_110_79C8(void*, void*, int);
void fn_110_7A24(void*, void*, int, void*);
void fn_110_7AB4(void*, void*);
void fn_27_5B248(void*, void*, int, int);
void fn_110_7B08(void*, void*, short);
void fn_110_7B78(void*, void*, int, int, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_110_7BE4(void*, short);
void fn_110_7C28(void*, void*, int, int);
void fn_110_1EA98(void*, void*);
void fn_110_84B0(void*);
void fn_110_1EE68(void*, void*);
void fn_110_869C(void*, void*, int, int, int, int, void*);
void fn_27_14FBD8(void*, void*);
void fn_110_8768(void*, void*, u8, void*);
void fn_110_8800(void*, void*, int);
void fn_27_ACAC4(void*, void*, int, int, u8, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_110_8860(void*, void*, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, int);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, void*, int);
void fn_27_1A69DC(void*, int);
void fn_27_D22D0(void*, int);
void fn_27_C7744(void*, void*, int);
void* fn_110_8A88();
void fn_110_88DC(void*, void*, void*, void*);
void fn_110_88F8(void*, short, void*, int, int, float, signed char*);
void fn_110_8AF8(void*, void*, int);
void fn_27_1A079C(void*, int);
void* fn_110_8B74(void*, int);
void fn_110_8BB0(void*, int, void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_14E0B8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_110_6D2C(void*, int);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_1F980(void*);
void fn_110_78C0(void*, void*, int, int);
void fn_110_6E0C(void*);

extern float lbl_110_rodata_1C8, lbl_110_rodata_1CC;
extern char lbl_110_data_92F4[], lbl_110_data_8F44[];
extern char lbl_27_bss_3AC[], lbl_27_bss_3CC[], lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[], lbl_27_bss_46D8[], lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[], lbl_27_bss_69C[], lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern char lbl_110_data_14DC[], lbl_110_data_1584[];
extern char lbl_110_data_1354[], lbl_110_data_13D4[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[], lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[], lbl_27_data_2FC98[], lbl_27_data_2FD40[], lbl_27_data_2FDE8[];
extern char lbl_27_bss_8034[], lbl_27_bss_8044[];
extern char lbl_110_bss_194[], lbl_110_bss_1A4[], lbl_110_bss_1B4[];
extern char lbl_110_bss_1C4[], lbl_110_bss_1D4[], lbl_110_bss_1E4[], lbl_110_bss_1F4[];
extern char lbl_27_bss_8054[], lbl_27_bss_8064[], lbl_27_bss_8074[];
extern char lbl_110_bss_204[], lbl_110_bss_214[], lbl_110_bss_224[], lbl_110_bss_234[], lbl_110_bss_244[];
}

class SlopeStorage {
public:
    SlopeStorage(void* accesser, u8 initial, int count, float angle) {
        fn_27_ACAC4(this, accesser, initial, count, initial, angle);
    }
};

class ShadowStorage {
public:
    ShadowStorage(void* accesser, int mode, const float* opacity) {
        fn_27_B62E4(this, accesser, *opacity, mode);
    }
};

class ColorBlendStorage {
public:
    ColorBlendStorage(void* accesser, int count, int enabled) {
        fn_27_BEBB4(this, accesser, count, enabled);
    }
};

class JostleStorage {
public:
    JostleStorage(void* accesser, int id, int count, int data) {
        fn_27_C20D8(this, accesser, id, count, data);
    }
};

class HeapBuildView : public soModuleAccesserBuildData {
public:
    virtual s32 getHeapSlotNo() const = 0;
};

class BuildVirtuals {
public:
    virtual int v08(); virtual int v0c(); virtual int v10(); virtual int v14();
    virtual int v18(); virtual int v1c(); virtual int v20(); virtual int v24();
    virtual int v28(); virtual int v2c(); virtual int v30(); virtual int v34();
    virtual int v38(); virtual int v3c(); virtual int v40(); virtual int v44();
    virtual int v48(); virtual int v4c(); virtual float v50(); virtual int v54();
    virtual int v58(); virtual int v5c(); virtual int v60(); virtual int v64();
    virtual int v68(); virtual int v6c(); virtual int v70(); virtual int v74();
    virtual int v78(); virtual int v7c(); virtual int v80(); virtual int v84();
    virtual float v88(); virtual int v8c(); virtual void* v90(int, int);
};

class ValueVirtuals {
public:
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual int v24();
};

class CheckVirtual {
public:
    virtual int v08();
};

class RegisterVirtual {
public:
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(int, void*);
};

class PairRegister {
public:
    virtual void v08(); virtual void v0c(void**, short*);
};

class ModuleVirtuals {
public:
    virtual void v08(); virtual void v0c(void*);
    virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(void*);
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(void**, int);
    virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(void*);
};

struct FinalBase { char pad[8]; };
class FinalVirtual : public FinalBase { public:
virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void v144(void*); };

struct Locals {
    signed char flags[11];
    char pad0;
    short kinds[11];
    char pad1[2];
    void* pairs[22];
    char buildData[0x30];
    void* finalData[30];
};

#define PTR(p, o) (*(void**)((char*)(p) + (o)))
#define INT(p, o) (*(int*)((char*)(p) + (o)))
#define VALUE() ((ValueVirtuals*)((char*)PTR(PTR(storage, 0xAA8), 0x80) + 8))->v24()
#define BUILD ((BuildVirtuals*)local.buildData)
#define PAIR(i, a, b, k) \
    local.kinds[i] = (k); \
    local.pairs[2 * (i)] = (a); \
    local.pairs[2 * (i) + 1] = (b); \
    ((PairRegister*)PTR(PTR(storage, 0xAA8), 0x6C))->v0c( \
        &local.pairs[2 * (i)], &local.kinds[i])

#define SET_FIGHTER_TABLE(label) \
    { \
        char* table = label; \
        PTR(self, 0x3C) = table; \
        PTR(self, 0x40) = table + 0x64; \
        PTR(self, 0x48) = table + 0x70; \
        PTR(self, 0x54) = table + 0x84; \
        PTR(self, 0x64) = table + 0xDC; \
        PTR(self, 0x70) = table + 0xEC; \
        PTR(self, 0x7C) = table + 0xFC; \
        PTR(self, 0x88) = table + 0x110; \
        PTR(self, 0x94) = table + 0x128; \
        PTR(self, 0xA0) = table + 0x140; \
        PTR(self, 0xAC) = table + 0x158; \
        PTR(self, 0xB8) = table + 0x16C; \
        PTR(self, 0xC4) = table + 0x180; \
        PTR(self, 0xD0) = table + 0x190; \
        PTR(self, 0xDC) = table + 0x1C4; \
        PTR(self, 0xE8) = table + 0x1D4; \
        PTR(self, 0xF4) = table + 0x1E8; \
        PTR(self, 0x100) = table + 0x254; \
    }

#define SETUP_SCRIPT(i, offset, count, kind, declaration, target) \
    BUILD->v90(i, 2); \
    BUILD->v90(i, 1); \
    void* scriptData##i = BUILD->v90(i, 0); \
    { \
        declaration target = scripts + offset; \
        fn_27_C7744(target, scriptData##i, count); \
        fn_27_D22D0(target + 0x14, 0); \
        fn_110_88DC(target + 0xC0, target, lbl_27_bss_D8C, lbl_27_bss_D8C); \
        local.flags[i] = 0; \
        int value = VALUE(); \
        fn_110_88F8(target + 0xDC, (short)value, target + 0x14, i, 1, \
            lbl_110_rodata_1CC, &local.flags[i]); \
        PAIR(i, target + 0xDC, target + 0xC0, kind); \
    }

template<char* table>
class WarioActionLeaf {
public:
    WarioActionLeaf(void* accesser) {
        fn_27_17437C(this, accesser);
        PTR(this, 0) = table;
        PTR(this, 4) = table + 0x40;
    }
};
#define SETUP_LISTENER(offset, label) new (listeners + offset) WarioActionLeaf<label>(storage);

extern "C" void* fn_110_1CA30(char* self, int entryId, s32 heap1, s32 heap2, s32 heap3) {
    char* part;
    void* accesser;
    Locals local;
    fn_27_1257EC(self, entryId, 0x31, heap1, self + 0xB64);
    SET_FIGHTER_TABLE(lbl_110_data_92F4)

    new (local.buildData) ftFighterBuildData(entryId, (ftKind)0x31, (Heaps::HeapType)heap1,
        (Heaps::HeapType)heap1, (Heaps::HeapType)heap3, 0,
        (soModuleAccesser*)PTR(self, 0x60), -1, self + 0xB22C, self + 0xB234);
    char* extraCommand;
    char* finalCommand;
    void* main0;
    void* main1;
    void* constant;
    char* listeners;
    char* scripts;
    char* storage = self + 0x194;
    fn_110_6E0C(storage);

    new (storage + 0x9D0) soModuleAccesser(
        reinterpret_cast<StageObject*>(self),
        reinterpret_cast<soResourceModule*>(storage + 0x1168),
        reinterpret_cast<soModelModule*>(storage + 0x1374),
        reinterpret_cast<soMotionModule*>(storage + 0x1668),
        reinterpret_cast<soPostureModule*>(storage + 0x1814),
        reinterpret_cast<soGroundModule*>(storage + 0x18DC),
        reinterpret_cast<soSituationModule*>(storage + 0x1934),
        storage + 0x19A0,
        reinterpret_cast<soCollisionAttackModule*>(storage + 0x2000),
        reinterpret_cast<soCollisionHitModule*>(storage + 0x2994),
        reinterpret_cast<soCollisionShieldModule*>(storage + 0x2BC0),
        reinterpret_cast<soCollisionShieldModule*>(storage + 0x3628),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        storage + 0x37FC,
        reinterpret_cast<soCollisionSearchModule*>(storage + 0x39D0),
        reinterpret_cast<soDamageModule*>(storage + 0x3B84),
        storage + 0x3C88,
        storage + 0x3CEC,
        reinterpret_cast<soStopModule*>(storage + 0x3D20),
        storage + 0x3D44,
        storage + 0x3DF8,
        reinterpret_cast<soSoundModule*>(storage + 0x3E28),
        reinterpret_cast<soLinkModule*>(storage + 0x4064),
        reinterpret_cast<soVisibilityModule*>(storage + 0x40B8),
        reinterpret_cast<soControllerModule*>(storage + 0x46A0),
        reinterpret_cast<soCameraModule*>(storage + 0x485C),
        reinterpret_cast<soWorkManageModule*>(storage + 0x4880),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(storage + 0x48B4),
        reinterpret_cast<soStatusModule*>(storage + 0x57BC),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        reinterpret_cast<soKineticModule*>(storage + 0x586C),
        reinterpret_cast<soEventManageModule*>(storage + 0xB8),
        storage + 0x8838,
        reinterpret_cast<soEffectModule*>(storage + 0x88E0),
        storage + 0x8A18,
        reinterpret_cast<soAreaModule*>(storage + 0x8A58),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        storage + 0x8E5C,
        storage + 0x8EA4,
        reinterpret_cast<soShadowModule*>(storage + 0x8F24),
        reinterpret_cast<soItemManageModule*>(storage + 0x9060),
        reinterpret_cast<soColorBlendModule*>(storage + 0x90CC),
        storage + 0x9220,
        storage + 0x926C,
        reinterpret_cast<soSlowModule*>(storage + 0x92D4),
        lbl_27_bss_69C,
        storage + 0xAB0,
        reinterpret_cast<soParamCustomizeModule*>(storage + 0xAC8),
        storage + 0x9310);

    heap2 = ((HeapBuildView*)local.buildData)->getHeapSlotNo();
    char* motionCommand = (char*)((HeapBuildView*)local.buildData)->getNWMotionInstanceHeap();
    char* command = (char*)((HeapBuildView*)local.buildData)->getNWModelInstanceHeap();
    Heaps::HeapType instanceHeap = ((HeapBuildView*)local.buildData)->getInstanceHeap();
    new (storage + 0xAB0) soHeapModuleImpl(instanceHeap, (Heaps::HeapType)(long)command,
        (Heaps::HeapType)(long)motionCommand, heap2);
    fn_27_14B5F8(storage + 0xAC8, storage + 0x9D0);
    fn_110_7160(storage + 0x115C, ((soModuleAccesserBuildData*)local.buildData)->getMdlResId(),
        ((soModuleAccesserBuildData*)local.buildData)->getAnmResId(),
        ((soModuleAccesserBuildData*)local.buildData)->getResGroupNo(), storage + 0x9D0);

    int animValue4;
    motionCommand = (char*)BUILD->v68();
    float modelScale = BUILD->v50();
    fn_110_71C8(storage + 0x1180, (soModuleAccesser*)(storage + 0x9D0), modelScale,
        motionCommand, (soEventObserverRegistrationDesc*)lbl_27_bss_A48);
    int motionValue = BUILD->v18();
    fn_110_7250(storage + 0x1444, storage + 0x9D0, motionValue);
    fn_110_7424(storage + 0x17D8, storage + 0x9D0, lbl_27_bss_A48);
    int groundValue = BUILD->v28();
    fn_110_7494(storage + 0x188C, storage + 0x9D0, groundValue);
    int situationValue = VALUE();
    fn_27_3513C(storage + 0x1934, (short)situationValue, storage + 0x9D0, lbl_27_bss_A48);
    int collisionValue = BUILD->v14();
    fn_110_6D40(storage + 0x1970, collisionValue, storage + 0x9D0);
    fn_110_74F8(storage + 0x19E4, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF, lbl_27_bss_A48);
    fn_110_75BC(storage + 0x20A0, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF, lbl_27_bss_A48);
    fn_110_7680(storage + 0x29FC, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF);
    fn_110_7754(storage + 0x2C14, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF);
    fn_110_7828(storage + 0x3680, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF, lbl_27_bss_A48);
    fn_110_78C0(storage + 0x38E0, storage + 0x9D0, INT(self, 0x28), (*(u32*)(self + 0x2C) >> 7) & 0xFF);
    fn_110_795C(storage + 0x3AD8, storage + 0x9D0, lbl_27_bss_A48);
    fn_27_64C8C(storage + 0x3C88, storage + 0x9D0, 1);
    fn_27_65EE4(storage + 0x3CEC, storage + 0x9D0);
    fn_27_154088(storage + 0x3D20, storage + 0x9D0);
    fn_27_693F4(storage + 0x3D44, storage + 0x9D0);
    int damageValue = BUILD->v1c();
    fn_110_79C8(storage + 0x3D7C, storage + 0x9D0, damageValue);
    int stopValue = BUILD->v84();
    fn_110_7A24(storage + 0x3E14, storage + 0x9D0, stopValue, lbl_27_bss_A48);
    fn_110_7AB4(storage + 0x3E84, storage + 0x9D0);
    int soundValue = BUILD->v20();
    fn_27_5B248(storage + 0x40B8, storage + 0x9D0, soundValue, 2);
    int linkValue = VALUE();
    fn_110_7B08(storage + 0x40E8, storage + 0x9D0, (short)linkValue);
    motionCommand = (char*)BUILD->v60();
    int visibilityValue1 = BUILD->v5c();
    fn_110_7B78(storage + 0x480C, storage + 0x9D0, visibilityValue1,
        (int)motionCommand, lbl_27_bss_A48);
    int controllerValue = BUILD->v54();
    fn_27_A1DA4(storage + 0x4880, storage + 0x9D0, controllerValue);
    int cameraValue = VALUE();
    fn_110_7BE4(storage + 0x48B4, (short)cameraValue);
    motionCommand = (char*)BUILD->v70();
    int workValue1 = BUILD->v24();
    fn_110_7C28(storage + 0x49A8, storage + 0x9D0, workValue1, (int)motionCommand);
    fn_110_1EA98(storage + 0x586C, storage + 0x9D0);
    fn_110_84B0(storage + 0x5B74);
    fn_110_1EE68(storage + 0x5D58, storage + 0x9D0);

    fn_110_869C(storage + 0x8874, storage + 0x9D0, BUILD->v2c(), BUILD->v30(),
        BUILD->v34(), BUILD->v38(), lbl_27_bss_A48);
    fn_27_14FBD8(storage + 0x8A18, storage + 0x9D0);
    int statusValue = BUILD->v58();
    fn_110_8768(storage + 0x8A48, storage + 0x9D0, (u8)statusValue, lbl_27_bss_A48);
    BUILD->v40();
    BUILD->v3c();
    BUILD->v44();
    int kineticValue = BUILD->v48();
    fn_110_8800(storage + 0x8DE0, storage + 0x9D0, kineticValue);
    new (storage + 0x8EA4) SlopeStorage(storage + 0x9D0, 0, 1, BUILD->v88());

    new (storage + 0x8F24) ShadowStorage(storage + 0x9D0, 0, &lbl_110_rodata_1C8);
    int effectValue = BUILD->v64();
    fn_110_8860(storage + 0x8F6C, storage + 0x9D0, effectValue);
    new (storage + 0x90CC) ColorBlendStorage(storage + 0x9D0, 10, 1);
    new (storage + 0x9220) JostleStorage(storage + 0x9D0, 0, 8, BUILD->v6c());
    fn_27_196664(storage + 0x926C, storage + 0x9D0);
    fn_27_5BED0(storage + 0x92D4, storage + 0x9D0);
    fn_27_14CCEC(storage + 0x9310, storage + 0x9D0);

    if (((CheckVirtual*)(storage + 0x5D34))->v08() == 0)
        ((RegisterVirtual*)PTR(PTR(storage, 0xAA8), 0x64))->v14(1, storage + 0x5D34);

    char* fighterData = (char*)PTR(local.buildData, 0x0C);
    fn_27_C74BC(storage + 0x9490, PTR(fighterData, 0x18), 0x1F);
    scripts = storage + 0x94A0;
    fn_27_1A69DC(scripts, 0);
    fn_27_1A69DC(scripts + 0x4D0, 0);
    fn_27_D22D0(scripts + 0x9A4, 0);
    void* defaultScript = fn_110_8A88();
    fn_110_88DC(scripts + 0xA50, scripts, scripts + 0x4D0, defaultScript);
    local.flags[0] = 0;
    int scriptValue = VALUE();
    fn_110_88F8(scripts + 0xA6C, (short)scriptValue, scripts + 0x9A4, 0, 1,
        lbl_110_rodata_1CC, &local.flags[0]);
    fn_110_8AF8(scripts, 0, 0x131);
    fn_110_8AF8(scripts + 0x4D0, 0, 0x131);
    fn_110_8AF8(fn_110_8A88(), 0, 0);
    PAIR(0, scripts + 0xA6C, scripts + 0xA50, 1);

    SETUP_SCRIPT(1, 0xABC, 0x213, 0x2, char*, command)
    SETUP_SCRIPT(2, 0xBE8, 0x213, 0x40, , command)
    SETUP_SCRIPT(3, 0xD14, 0x213, 0x40, char*, command)
    SETUP_SCRIPT(4, 0xE40, 0x213, 0x2, char*, command)
    SETUP_SCRIPT(5, 0xF6C, 0x213, 0x20, char*, command)
    SETUP_SCRIPT(6, 0x1098, 0x213, 0x80, char*, command)
    SETUP_SCRIPT(7, 0x11C4, 0x213, 0x80, char*, command)
    SETUP_SCRIPT(8, 0x12F0, 0x213, 0x20, , motionCommand)
    {
        extraCommand = scripts + 0x141C;
        char* command = extraCommand;
        local.flags[9] = 1;
        int value = VALUE();
        fn_110_88F8(command, (short)value, command + 0x50, 9, 1,
            lbl_110_rodata_1CC, &local.flags[9]);
        fn_27_1A079C(command + 0x50, 0);
        PAIR(9, command, lbl_27_bss_8C4, 4);
    }
    SETUP_SCRIPT(10, 0x1540, 0x29, 0x10, , finalCommand)

    main0 = BUILD->v90(0, 0);
    fn_110_8AF8(fn_110_8B74(scripts, 0), main0, 0x112);
    main1 = BUILD->v90(0, 1);
    fn_110_8AF8(fn_110_8B74(scripts, 1), main1, 0x112);
    fn_110_8AF8(fn_110_8B74(scripts, 0), PTR(PTR(local.buildData, 0x0C), 0x24), 0x1F);
    fn_110_8AF8(fn_110_8B74(scripts, 1), PTR(PTR(local.buildData, 0x0C), 0x28), 0x1F);
    void* disguise0 = ((ftFighterBuildData*)local.buildData)->getAnimCmdDisguiseList(false, 0);
    fn_110_8BB0(scripts, 0, disguise0);
    void* disguise1 = ((ftFighterBuildData*)local.buildData)->getAnimCmdDisguiseList(false, 1);
    fn_110_8BB0(scripts, 1, disguise1);
    ((ModuleVirtuals*)PTR(PTR(storage, 0xAA8), 0x70))->v8c(storage + 0x9490);
    constant = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)(storage + 0x9D0), 0xA805, 0);
    void* cast = __dynamic_cast(PTR(PTR(storage, 0xAA8), 0x90), 0,
        lbl_110_data_14DC, lbl_110_data_1584, 0);
    if (cast)
        fn_27_14E0B8(cast, constant);
    ((ModuleVirtuals*)PTR(PTR(storage, 0xAA8), 0x90))->v2c(constant);

    fn_27_1404D4(self + 0xACA0, PTR(self, 0x60));
    {
        part = self + 0xACDC;
        fn_110_6D2C(part, 0);
        PTR(part, 0) = lbl_110_data_1354;
    }
    storage = (char*)PTR(self, 0x60);
    listeners = self + 0xB194;
    fn_110_6D2C(listeners, 0);
    PTR(listeners, 0) = lbl_110_data_13D4;
    SETUP_LISTENER(0x08, lbl_27_data_2F9F8)
    SETUP_LISTENER(0x20, lbl_27_data_2FAA0)
    SETUP_LISTENER(0x34, lbl_27_data_2FB48)
    SETUP_LISTENER(0x48, lbl_27_data_2FBF0)
    SETUP_LISTENER(0x5C, lbl_27_data_2FC98)
    SETUP_LISTENER(0x70, lbl_27_data_2FD40)
    SETUP_LISTENER(0x84, lbl_27_data_2FDE8)

    PTR(self, 0xB22C) = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)PTR(self, 0x60), 0xA7F9, 0);
    INT(self, 0xB230) = 1;
    PTR(self, 0xB234) = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)PTR(self, 0x60), 0xA7FC, 0);
    INT(self, 0xB238) = 1;
    fn_27_126470(self);
    ((ModuleVirtuals*)(self + 0xACA0))->v0c(PTR(self, 0x60));
    SET_FIGHTER_TABLE(lbl_110_data_8F44)

    fn_27_C749C(self + 0xB23C);
    void* commonData = g_ftCommonDataAccesser.getData((ftKind)0x31);
    PTR(self, 0xB24C) = commonData;
    fn_27_1F980(self + 0xB250);
    typedef void* StatusPointer;
    new (local.finalData) StatusPointer[30]();
    local.finalData[0] = lbl_27_bss_8034;
    local.finalData[1] = lbl_110_bss_194;
    local.finalData[2] = lbl_110_bss_204;
    local.finalData[3] = lbl_110_bss_224;
    local.finalData[5] = lbl_27_bss_8034;
    local.finalData[7] = lbl_27_bss_8044;
    local.finalData[8] = lbl_27_bss_8044;
    local.finalData[9] = lbl_27_bss_8054;
    local.finalData[10] = lbl_27_bss_8074;
    local.finalData[11] = lbl_27_bss_8064;
    local.finalData[12] = lbl_27_bss_8064;
    local.finalData[13] = lbl_27_bss_8064;
    local.finalData[14] = lbl_27_bss_8064;
    local.finalData[15] = lbl_110_bss_1B4;
    local.finalData[17] = lbl_110_bss_1B4;
    local.finalData[18] = lbl_110_bss_1C4;
    local.finalData[19] = lbl_110_bss_1D4;
    local.finalData[20] = lbl_110_bss_1A4;
    local.finalData[21] = lbl_110_bss_1A4;
    local.finalData[22] = lbl_110_bss_1A4;
    local.finalData[23] = lbl_110_bss_1A4;
    local.finalData[24] = lbl_110_bss_1A4;
    local.finalData[25] = lbl_110_bss_1E4;
    local.finalData[26] = lbl_110_bss_1F4;
    local.finalData[27] = lbl_110_bss_1A4;
    local.finalData[28] = lbl_110_bss_214;
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x70))->v78(local.finalData, 30);
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x90))->v2c((char*)PTR(self + 0xACA0, 0x5AC) + 0x94);
    ((FinalVirtual*)PTR(PTR(PTR(self, 0x60), 0xD8), 4))->v144(PTR(PTR(self + 0xB194, 0xB8), 0x9C));
    return self;
}
