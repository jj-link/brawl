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
void fn_93_27F4(void*, int, int, u8, void*);
void* fn_93_2914(void*, soModuleAccesser*, float, void*, soEventObserverRegistrationDesc*);
void fn_93_2A70(void*, void*, int);
void fn_93_30A8(void*, void*, void*);
void fn_93_3118(void*, void*, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_93_2080(void*, int, void*);
void fn_93_3260(void*, void*, int, int, void*);
void fn_93_33A8(void*, void*, int, int, void*);
void fn_93_34F0(void*, void*, int, int);
void fn_93_3654(void*, void*, int, int);
void fn_93_37B8(void*, void*, int, int, void*);
void fn_93_38BC(void*, void*, int, int);
void fn_93_39D0(void*, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_93_3C20(void*, void*, int);
void fn_93_3CF0(void*, void*, int, void*);
void fn_93_3E2C(void*, void*);
void fn_27_5B248(void*, void*, int, int);
void fn_93_3F48(void*, void*, short);
void fn_93_4094(void*, void*, int, int, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_93_4174(void*, short);
void fn_93_4340(void*, void*, int, int);
void fn_93_54E8(void*, void*);
void fn_93_5AAC(void*);
void fn_93_5B6C(void*, void*);
void fn_93_7E80(void*, void*, int, int, int, int, void*);
void fn_27_14FBD8(void*, void*);
void fn_93_8040(void*, void*, u8, void*);
void fn_93_8170(void*, void*, int);
void fn_27_ACAC4(void*, void*, int, int, u8, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_93_82A0(void*, void*, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, int);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, void*, int);
void fn_27_1A5CA8(void*, int);
void fn_27_D22D0(void*, int);
void fn_27_C7744(void*, void*, int);
void* fn_93_8A1C();
void fn_93_8870(void*, void*, void*, void*);
void fn_93_888C(void*, short, void*, int, int, float, signed char*);
void fn_93_8A8C(void*, void*, int);
void fn_27_1A079C(void*, int);
void* fn_93_91B0(void*, int);
void fn_93_91EC(void*, int, void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_14E0B8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_93_1AC4(void*, int);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_93_2300(void*);

extern float lbl_93_rodata_0, lbl_93_rodata_4;
extern char lbl_93_data_664[], lbl_93_data_180[];
extern char lbl_27_bss_3AC[], lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[], lbl_27_bss_46D8[], lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[], lbl_27_bss_69C[], lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern char lbl_93_data_2F08[], lbl_93_data_2FB0[];
extern char lbl_93_data_2D80[], lbl_93_data_2E00[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[], lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[], lbl_27_data_2FC98[], lbl_27_data_2FD40[], lbl_27_data_2FDE8[];
extern char lbl_27_bss_73CC[];
extern char lbl_93_bss_14C[], lbl_93_bss_15C[], lbl_93_bss_16C[], lbl_93_bss_17C[];
extern char lbl_93_bss_18C[], lbl_93_bss_19C[], lbl_93_bss_1AC[], lbl_93_bss_1BC[];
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
    virtual void v18(); virtual void v1c(); virtual void v20(void*, int); virtual void v24();
    virtual void v28(); virtual void v2c(void*);
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(void**, int);
    virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(void*); virtual void v90(); virtual void v94();
    virtual void v98(int, void*); virtual void v9c(); virtual void va0();
    virtual void va4(int, int);
};

struct Locals {
    signed char flags[11];
    char pad0;
    short kinds[11];
    char pad1[2];
    void* pairs[22];
    char buildData[0x30];
    void* finalData[10];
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
        fn_93_8870(target + 0xC0, target, lbl_27_bss_D8C, lbl_27_bss_D8C); \
        local.flags[i] = 0; \
        int value = VALUE(); \
        fn_93_888C(target + 0xDC, (short)value, target + 0x14, i, 1, \
            lbl_93_rodata_4, &local.flags[i]); \
        PAIR(i, target + 0xDC, target + 0xC0, kind); \
    }

template<char* table>
class LinkActionLeaf {
public:
    LinkActionLeaf(void* accesser) {
        fn_27_17437C(this, accesser);
        PTR(this, 0) = table;
        PTR(this, 4) = table + 0x40;
    }
};
#define SETUP_LISTENER(offset, label) new (listeners + offset) LinkActionLeaf<label>(storage);

struct LinkTail { char pad[0x1A348]; u8 flag; void* data; char extra[0x10]; };
struct TailInit { u8 flag; void* data; char extra[4]; TailInit() { flag = 0; data = g_ftCommonDataAccesser.getData((ftKind)2); fn_27_C749C(extra); } };
extern "C" void* fn_93_70(char* self, int entryId, s32 heap1, s32 heap2, s32 heap3) {
    char* part;
    void* accesser;
    Locals local;
    fn_27_1257EC(self, entryId, 2, heap1, self + 0xB64);
    SET_FIGHTER_TABLE(lbl_93_data_664)

    new (local.buildData) ftFighterBuildData(entryId, (ftKind)2, (Heaps::HeapType)heap1,
        (Heaps::HeapType)heap2, (Heaps::HeapType)heap3, 0,
        (soModuleAccesser*)PTR(self, 0x60), -1, self + 0x1A338, self + 0x1A340);
    char* extraCommand;
    char* finalCommand;
    void* main0;
    void* main1;
    void* constant;
    char* listeners;
    char* scripts;
    char* storage = self + 0x194;
    fn_93_2300(storage);

    new (storage + 0x9D0) soModuleAccesser(
        reinterpret_cast<StageObject*>(self),
        reinterpret_cast<soResourceModule*>(storage + 0x1168),
        reinterpret_cast<soModelModule*>(storage + 0x1374),
        reinterpret_cast<soMotionModule*>(storage + 0x1664),
        reinterpret_cast<soPostureModule*>(storage + 0x1810),
        reinterpret_cast<soGroundModule*>(storage + 0x18D8),
        reinterpret_cast<soSituationModule*>(storage + 0x1930),
        storage + 0x199C,
        reinterpret_cast<soCollisionAttackModule*>(storage + 0x1FFC),
        reinterpret_cast<soCollisionHitModule*>(storage + 0x2990),
        reinterpret_cast<soCollisionShieldModule*>(storage + 0x2D4C),
        reinterpret_cast<soCollisionShieldModule*>(storage + 0x37B4),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        storage + 0x3988,
        reinterpret_cast<soCollisionSearchModule*>(storage + 0x3B5C),
        reinterpret_cast<soDamageModule*>(storage + 0x3D10),
        storage + 0x3E14,
        storage + 0x3E78,
        reinterpret_cast<soStopModule*>(storage + 0x3EAC),
        storage + 0x3ED0,
        storage + 0x3F84,
        reinterpret_cast<soSoundModule*>(storage + 0x3FB4),
        reinterpret_cast<soLinkModule*>(storage + 0x4154),
        reinterpret_cast<soVisibilityModule*>(storage + 0x41A8),
        reinterpret_cast<soControllerModule*>(storage + 0x4790),
        reinterpret_cast<soCameraModule*>(storage + 0x494C),
        reinterpret_cast<soWorkManageModule*>(storage + 0x4970),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(storage + 0x49A4),
        reinterpret_cast<soStatusModule*>(storage + 0x5858),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        reinterpret_cast<soKineticModule*>(storage + 0x5908),
        reinterpret_cast<soEventManageModule*>(storage + 0xB8),
        storage + 0x17A60,
        reinterpret_cast<soEffectModule*>(storage + 0x17B08),
        storage + 0x17C40,
        reinterpret_cast<soAreaModule*>(storage + 0x17C80),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        storage + 0x18060,
        storage + 0x180A8,
        reinterpret_cast<soShadowModule*>(storage + 0x18128),
        reinterpret_cast<soItemManageModule*>(storage + 0x18214),
        reinterpret_cast<soColorBlendModule*>(storage + 0x18280),
        storage + 0x183D4,
        storage + 0x18420,
        reinterpret_cast<soSlowModule*>(storage + 0x18488),
        lbl_27_bss_69C,
        storage + 0xAB0,
        reinterpret_cast<soParamCustomizeModule*>(storage + 0xAC8),
        storage + 0x184C4);

    heap2 = ((HeapBuildView*)local.buildData)->getHeapSlotNo();
    char* motionCommand = (char*)((HeapBuildView*)local.buildData)->getNWMotionInstanceHeap();
    char* command = (char*)((HeapBuildView*)local.buildData)->getNWModelInstanceHeap();
    Heaps::HeapType instanceHeap = ((HeapBuildView*)local.buildData)->getInstanceHeap();
    new (storage + 0xAB0) soHeapModuleImpl(instanceHeap, (Heaps::HeapType)(long)command,
        (Heaps::HeapType)(long)motionCommand, heap2);
    fn_27_14B5F8(storage + 0xAC8, storage + 0x9D0);
    fn_93_27F4(storage + 0x115C, ((soModuleAccesserBuildData*)local.buildData)->getMdlResId(),
        ((soModuleAccesserBuildData*)local.buildData)->getAnmResId(),
        ((soModuleAccesserBuildData*)local.buildData)->getResGroupNo(), storage + 0x9D0);

    motionCommand = (char*)BUILD->v68();
    float modelScale = BUILD->v50();
    fn_93_2914(storage + 0x1180, (soModuleAccesser*)(storage + 0x9D0), modelScale,
        motionCommand, (soEventObserverRegistrationDesc*)lbl_27_bss_A48);
    int motionValue = BUILD->v18();
    fn_93_2A70(storage + 0x1440, storage + 0x9D0, motionValue);
    fn_93_30A8(storage + 0x17D4, storage + 0x9D0, lbl_27_bss_A48);
    int groundValue = BUILD->v28();
    fn_93_3118(storage + 0x1888, storage + 0x9D0, groundValue);
    int situationValue = VALUE();
    fn_27_3513C(storage + 0x1930, (short)situationValue, storage + 0x9D0, lbl_27_bss_A48);
    int collisionValue = BUILD->v14();
    fn_93_2080(storage + 0x196C, collisionValue, storage + 0x9D0);
    fn_93_3260(storage + 0x19E0, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF, lbl_27_bss_A48);
    fn_93_33A8(storage + 0x209C, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF, lbl_27_bss_A48);
    fn_93_34F0(storage + 0x29F8, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF);
    fn_93_3654(storage + 0x2DA0, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF);
    fn_93_37B8(storage + 0x380C, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF, lbl_27_bss_A48);
    fn_93_38BC(storage + 0x3A6C, storage + 0x9D0, INT(self, 0x28),
        (*(u32*)(self + 0x2C) >> 7) & 0xFF);
    fn_93_39D0(storage + 0x3C64, storage + 0x9D0, lbl_27_bss_A48);
    fn_27_64C8C(storage + 0x3E14, storage + 0x9D0, 1);
    fn_27_65EE4(storage + 0x3E78, storage + 0x9D0);
    fn_27_154088(storage + 0x3EAC, storage + 0x9D0);
    fn_27_693F4(storage + 0x3ED0, storage + 0x9D0);
    int damageValue = BUILD->v1c();
    fn_93_3C20(storage + 0x3F08, storage + 0x9D0, damageValue);
    int stopValue = BUILD->v84();
    fn_93_3CF0(storage + 0x3FA0, storage + 0x9D0, stopValue, lbl_27_bss_A48);
    fn_93_3E2C(storage + 0x4010, storage + 0x9D0);
    int soundValue = BUILD->v20();
    fn_27_5B248(storage + 0x41A8, storage + 0x9D0, soundValue, 2);
    int linkValue = VALUE();
    fn_93_3F48(storage + 0x41D8, storage + 0x9D0, (short)linkValue);
    motionCommand = (char*)BUILD->v60();
    int visibilityValue1 = BUILD->v5c();
    fn_93_4094(storage + 0x48FC, storage + 0x9D0, visibilityValue1,
        (int)motionCommand, lbl_27_bss_A48);
    int controllerValue = BUILD->v54();
    fn_27_A1DA4(storage + 0x4970, storage + 0x9D0, controllerValue);
    int cameraValue = VALUE();
    fn_93_4174(storage + 0x49A4, (short)cameraValue);
    motionCommand = (char*)BUILD->v70();
    int workValue1 = BUILD->v24();
    fn_93_4340(storage + 0x4A98, storage + 0x9D0, workValue1, (int)motionCommand);
    fn_93_54E8(storage + 0x5908, storage + 0x9D0);
    fn_93_5AAC(storage + 0x5C10);
    fn_93_5B6C(storage + 0x5DF4, storage + 0x9D0);

    entryId = BUILD->v38();
    heap2 = BUILD->v34();
    motionCommand = (char*)BUILD->v30();
    int animValue1 = BUILD->v2c();
    fn_93_7E80(storage + 0x17A9C, storage + 0x9D0, animValue1, (int)motionCommand,
        heap2, entryId, lbl_27_bss_A48);
    fn_27_14FBD8(storage + 0x17C40, storage + 0x9D0);
    int statusValue = BUILD->v58();
    fn_93_8040(storage + 0x17C70, storage + 0x9D0, (u8)statusValue, lbl_27_bss_A48);
    BUILD->v40();
    BUILD->v3c();
    BUILD->v44();
    int kineticValue = BUILD->v48();
    fn_93_8170(storage + 0x17FE4, storage + 0x9D0, kineticValue);
    new (storage + 0x180A8) SlopeStorage(storage + 0x9D0, 0, 1, BUILD->v88());
    new (storage + 0x18128) ShadowStorage(storage + 0x9D0, 0, &lbl_93_rodata_0);
    int effectValue = BUILD->v64();
    fn_93_82A0(storage + 0x18170, storage + 0x9D0, effectValue);
    new (storage + 0x18280) ColorBlendStorage(storage + 0x9D0, 10, 1);
    new (storage + 0x183D4) JostleStorage(storage + 0x9D0, 0, 8, BUILD->v6c());
    fn_27_196664(storage + 0x18420, storage + 0x9D0);
    fn_27_5BED0(storage + 0x18488, storage + 0x9D0);
    fn_27_14CCEC(storage + 0x184C4, storage + 0x9D0);

    if (((CheckVirtual*)(storage + 0x5DD0))->v08() == 0)
        ((RegisterVirtual*)PTR(PTR(storage, 0xAA8), 0x64))->v14(1, storage + 0x5DD0);

    char* fighterData = (char*)PTR(local.buildData, 0x0C);
    fn_27_C74BC(storage + 0x18644, PTR(fighterData, 0x18), 10);
    scripts = storage + 0x18654;
    fn_27_1A5CA8(scripts, 0);
    fn_27_1A5CA8(scripts + 0x47C, 0);
    fn_27_D22D0(scripts + 0x8FC, 0);
    void* defaultScript = fn_93_8A1C();
    fn_93_8870(scripts + 0x9A8, scripts, scripts + 0x47C, defaultScript);
    local.flags[0] = 0;
    int scriptValue = VALUE();
    fn_93_888C(scripts + 0x9C4, (short)scriptValue, scripts + 0x8FC, 0, 1,
        lbl_93_rodata_4, &local.flags[0]);
    fn_93_8A8C(scripts, 0, 0x11C);
    fn_93_8A8C(scripts + 0x47C, 0, 0x11C);
    fn_93_8A8C(fn_93_8A1C(), 0, 0);
    PAIR(0, scripts + 0x9C4, scripts + 0x9A8, 1);

    SETUP_SCRIPT(1, 0xA14, 0x1E4, 0x2, char*, command)
    SETUP_SCRIPT(2, 0xB40, 0x1E4, 0x40, , command)
    SETUP_SCRIPT(3, 0xC6C, 0x1E4, 0x40, char*, command)
    SETUP_SCRIPT(4, 0xD98, 0x1E4, 0x2, char*, command)
    SETUP_SCRIPT(5, 0xEC4, 0x1E4, 0x20, char*, command)
    SETUP_SCRIPT(6, 0xFF0, 0x1E4, 0x80, char*, command)
    SETUP_SCRIPT(7, 0x111C, 0x1E4, 0x80, char*, command)
    SETUP_SCRIPT(8, 0x1248, 0x1E4, 0x20, , motionCommand)
    {
        extraCommand = scripts + 0x1374;
        char* command = extraCommand;
        local.flags[9] = 1;
        int value = VALUE();
        fn_93_888C(command, (short)value, command + 0x50, 9, 1,
            lbl_93_rodata_4, &local.flags[9]);
        fn_27_1A079C(command + 0x50, 0);
        PAIR(9, command, lbl_27_bss_8C4, 4);
    }
    SETUP_SCRIPT(10, 0x1498, 0x29, 0x10, , finalCommand)

    main0 = BUILD->v90(0, 0);
    fn_93_8A8C(fn_93_91B0(scripts, 0), main0, 0x112);
    main1 = BUILD->v90(0, 1);
    fn_93_8A8C(fn_93_91B0(scripts, 1), main1, 0x112);
    fn_93_8A8C(fn_93_91B0(scripts, 0), PTR(PTR(local.buildData, 0x0C), 0x24), 10);
    fn_93_8A8C(fn_93_91B0(scripts, 1), PTR(PTR(local.buildData, 0x0C), 0x28), 10);
    void* disguise0 = ((ftFighterBuildData*)local.buildData)->getAnimCmdDisguiseList(false, 0);
    fn_93_91EC(scripts, 0, disguise0);
    void* disguise1 = ((ftFighterBuildData*)local.buildData)->getAnimCmdDisguiseList(false, 1);
    fn_93_91EC(scripts, 1, disguise1);
    ((ModuleVirtuals*)PTR(PTR(storage, 0xAA8), 0x70))->v8c(storage + 0x18644);
    constant = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)(storage + 0x9D0), 0xA805, 0);
    void* cast = __dynamic_cast(PTR(PTR(storage, 0xAA8), 0x90), 0,
        lbl_93_data_2F08, lbl_93_data_2FB0, 0);
    if (cast)
        fn_27_14E0B8(cast, constant);
    ((ModuleVirtuals*)PTR(PTR(storage, 0xAA8), 0x90))->v2c(constant);

    fn_27_1404D4(self + 0x19DAC, PTR(self, 0x60));
    {
        part = self + 0x19DE8;
        fn_93_1AC4(part, 0);
        PTR(part, 0) = lbl_93_data_2D80;
    }
    storage = (char*)PTR(self, 0x60);
    listeners = self + 0x1A2A0;
    fn_93_1AC4(listeners, 0);
    PTR(listeners, 0) = lbl_93_data_2E00;
    SETUP_LISTENER(0x08, lbl_27_data_2F9F8)
    SETUP_LISTENER(0x20, lbl_27_data_2FAA0)
    SETUP_LISTENER(0x34, lbl_27_data_2FB48)
    SETUP_LISTENER(0x48, lbl_27_data_2FBF0)
    SETUP_LISTENER(0x5C, lbl_27_data_2FC98)
    SETUP_LISTENER(0x70, lbl_27_data_2FD40)
    SETUP_LISTENER(0x84, lbl_27_data_2FDE8)

    PTR(self, 0x1A338) = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)PTR(self, 0x60), 0xA7F9, 0);
    INT(self, 0x1A33C) = 1;
    PTR(self, 0x1A340) = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)PTR(self, 0x60), 0xA7FC, 0);
    INT(self, 0x1A344) = 1;
    fn_27_126470(self);
    ((ModuleVirtuals*)(self + 0x19DAC))->v0c(PTR(self, 0x60));
    SET_FIGHTER_TABLE(lbl_93_data_180)

    ((LinkTail*)self)->flag = 0;
    ((LinkTail*)self)->data = g_ftCommonDataAccesser.getData((ftKind)2);
    fn_27_C749C(((LinkTail*)self)->extra);
    typedef void* StatusPointer;
    new (local.finalData) StatusPointer[10]();
    local.finalData[0] = lbl_27_bss_73CC;
    local.finalData[1] = lbl_93_bss_16C;
    local.finalData[2] = lbl_93_bss_14C;
    local.finalData[3] = lbl_93_bss_17C;
    local.finalData[4] = lbl_93_bss_18C;
    local.finalData[6] = lbl_93_bss_15C;
    local.finalData[8] = lbl_93_bss_19C;
    local.finalData[9] = lbl_93_bss_1AC;
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x70))->v78(local.finalData, 10);
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x70))->v98(0, lbl_93_bss_1BC);
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x70))->v98(0x12, lbl_93_bss_1BC);
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x24))->v20(
        (char*)PTR(self, 0x1A34C) + 0x98, 1);
    ((ModuleVirtuals*)PTR(PTR(PTR(self, 0x60), 0xD8), 0x24))->va4(1, 1);
    return self;
}
