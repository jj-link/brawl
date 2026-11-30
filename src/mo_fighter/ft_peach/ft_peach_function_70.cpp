#pragma use_simple_stdpnew on
#include <new>
#include <types.h>
#include <ft/ft_fighter_build_data.h>
#include <ft/ft_common_data_accesser.h>
#include <mt/mt_prng.h>
#include <so/so_heap_module_impl.h>
#include <so/so_module_accesser.h>

#pragma force_active on

typedef unsigned char Byte;

struct LocalFlags {
    Byte flags[12];
    short values[11];
    char pad[2];
    void* pointers[22];
};

class ShortGetter {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual short get();
};

class Registry {
public:
    virtual void f0();
    virtual void insert(void*, void*);
};

class Nullable {
public:
    virtual int isNull();
};

class Receiver {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void add(int, void*);
};

class LongSink {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void set(void*);
};

class ValueSink {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void set(void*);
};

class CallOne {
public:
    virtual void f0();
    virtual void call(void*);
};

class ListSink {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void set(void*, int);
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void setFlag(int, void*);
};

class SampleList {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void* get(int, int);
};

class FlagSetter {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void set(void*, int);
};

class EffectBuildView {
public:
    virtual int v08(); virtual int v0C(); virtual int v10(); virtual int v14();
    virtual int v18(); virtual int v1C(); virtual int v20(); virtual int v24();
    virtual int v28(); virtual int v2C(); virtual int v30(); virtual int v34();
    virtual int v38(); virtual int v3C(); virtual int v40(); virtual int v44();
    virtual int v48(); virtual int v4C(); virtual int v50(); virtual int v54();
    virtual int v58(); virtual int v5C(); virtual int v60(); virtual int v64();
    virtual int v68(); virtual int v6C(); virtual int v70();
};

class BuildDataView : public ftFighterBuildData {
public:
    virtual Heaps::HeapType getInstanceHeap() const = 0;
    virtual Heaps::HeapType getNWModelInstanceHeap() const = 0;
    virtual Heaps::HeapType getNWMotionInstanceHeap() const = 0;
    virtual s32 getTeam() const = 0;
    virtual s32* getTerritoryRect() const = 0;
    virtual void* getTerritoryParam() const = 0;
    virtual void* getTargetSearchParam() const = 0;
};

extern "C" {
extern char lbl_103_data_65C[];
extern char lbl_103_data_144[];
extern char lbl_103_data_1404[];
extern char lbl_103_data_14B4[];
extern char lbl_103_data_1534[];
extern char lbl_103_data_163C[];
extern char lbl_103_data_16E4[];
extern char lbl_27_data_2F9F8[];
extern char lbl_27_data_2FAA0[];
extern char lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[];
extern char lbl_27_data_2FC98[];
extern char lbl_27_data_2FD40[];
extern char lbl_27_data_2FDE8[];
extern char lbl_27_bss_3AC[];
extern char lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[];
extern char lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[];
extern char lbl_27_bss_69C[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_8C4[];
extern char lbl_103_bss_1C4[];
extern char lbl_103_bss_1D4[];
extern char lbl_103_bss_1F4[];
extern const float lbl_103_rodata_0;
extern const float lbl_103_rodata_4;

void fn_27_1257EC(void*, int, int, int, void*);
void fn_103_72AC(void*);
void fn_27_14B5F8(void*, void*);
void fn_103_7600(void*, int, int, unsigned char, void*);
void fn_103_7668(void*, void*, int, void*, float);
void fn_103_76F0(void*, void*, int);
void fn_103_78C4(void*, void*, void*);
void fn_103_7934(void*, void*, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_103_71E0(void*, int, void*);
void fn_103_7998(void*, void*, int, unsigned char, void*);
void fn_103_7A5C(void*, void*, int, unsigned char, void*);
void fn_103_7B20(void*, void*, int, unsigned char);
void fn_103_7BF4(void*, void*, int, unsigned char);
void fn_103_7CC8(void*, void*, int, unsigned char, void*);
void fn_103_7D60(void*, void*, int, unsigned char);
void fn_103_7DFC(void*, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_103_7E68(void*, void*, int);
void fn_103_7EC4(void*, void*, int, void*);
void fn_103_7F54(void*, void*);
void fn_27_5B248(void*, void*, int, int);
void fn_103_7FA8(void*, void*, short);
void fn_103_8018(void*, void*, int, int, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_103_8084(void*, short);
void fn_103_80C8(void*, void*, int, int);
void fn_103_8580(void*, void*);
void fn_103_8950(void*);
void fn_103_89B0(void*, void*);
void fn_103_8B48(void*, void*, int, int, int, int, void*);
void fn_27_14FBD8(void*, void*);
void fn_103_8C14(void*, void*, unsigned char, void*);
void fn_103_8CAC(void*, void*, int);
void fn_27_ACAC4(void*, void*, int, int, u8, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_103_8D0C(void*, void*, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, int);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, int, int);
void fn_27_1A5FB4(void*, int);
void fn_27_D22D0(void*, int);
void fn_103_8D88(void*, void*, void*, void*);
void fn_103_8DA4(void*, short, void*, int, int, float, signed char*);
void* fn_103_8F34();
void fn_103_8FA4(void*, int, int);
void* fn_103_9020(void*, int);
void fn_103_905C(void*, int, int);
void fn_27_C7744(void*, void*, int);
void fn_27_1A079C(void*, int);
void fn_103_71CC(void*, int);
void fn_27_C749C(void*);
void fn_800A6A78(void*);
void fn_27_126470(void*);
void fn_27_1404D4(void*, void*);
void fn_27_17437C(void*, void*);
void fn_27_14E0B8(void*, int);
void* __dynamic_cast(void*, long, const void*, const void*, short);

}

class JostleStorage {
public:
    JostleStorage(void* accesser, int id, int count, int data) {
        fn_27_C20D8(this, accesser, id, count, data);
    }
};

class ColorBlendStorage {
public:
    ColorBlendStorage(void* accesser, int count, int enabled) {
        fn_27_BEBB4(this, accesser, count, enabled);
    }
};

class ShadowStorage {
public:
    ShadowStorage(void* accesser, int mode, const float* opacity) {
        fn_27_B62E4(this, accesser, *opacity, mode);
    }
};

class SlopeStorage {
public:
    SlopeStorage(void* accesser, u8 initial, int count, float angle) {
        fn_27_ACAC4(this, accesser, initial, count, initial, angle);
    }
};

struct EventStorage { EventStorage() { fn_103_72AC(this); } };

template<char* initialTable>
struct StateListener {
    char* table;
    StateListener() {
        fn_103_71CC(this, 0);
        table = initialTable;
    }
};

struct PeachEventObserver {
    char prefix[8];
    char* table;

    PeachEventObserver() {
        fn_800A6A78(this);
        table = lbl_103_data_1404;
    }
};

template<char* table>
class ActionLeaf {
public:
    ActionLeaf(void* accesser) {
        fn_27_17437C(this, accesser);
        *(char**)this = table;
        *(char**)((char*)this + 4) = table + 0x40;
    }
};

static short getShort24(char* ev)
{
    char* a = *(char**)(*(char**)(ev + 0xAA8) + 0x80);
    return ((ShortGetter*)(a + 8))->get();
}

extern "C" void* fn_103_70(char* self, int entryId, Heaps::HeapType heap1, Heaps::HeapType heap2, Heaps::HeapType heap3)
{
    struct BuildStorage {
        char data[0x30];
    };
    struct StackLocals {
        LocalFlags local;
        void* list[5];
        BuildStorage build;
    } stack;
    #define local stack.local
    #define list stack.list
    #define build stack.build

    fn_27_1257EC(self, entryId, 12, heap1, self + 0xB64);

    *(char**)(self + 0x3C) = lbl_103_data_65C;
    *(char**)(self + 0x40) = lbl_103_data_65C + 0x64;
    *(char**)(self + 0x48) = lbl_103_data_65C + 0x70;
    *(char**)(self + 0x54) = lbl_103_data_65C + 0x84;
    *(char**)(self + 0x64) = lbl_103_data_65C + 0xDC;
    *(char**)(self + 0x70) = lbl_103_data_65C + 0xEC;
    *(char**)(self + 0x7C) = lbl_103_data_65C + 0xFC;
    *(char**)(self + 0x88) = lbl_103_data_65C + 0x110;
    *(char**)(self + 0x94) = lbl_103_data_65C + 0x128;
    *(char**)(self + 0xA0) = lbl_103_data_65C + 0x140;
    *(char**)(self + 0xAC) = lbl_103_data_65C + 0x158;
    *(char**)(self + 0xB8) = lbl_103_data_65C + 0x16C;
    *(char**)(self + 0xC4) = lbl_103_data_65C + 0x180;
    *(char**)(self + 0xD0) = lbl_103_data_65C + 0x190;
    *(char**)(self + 0xDC) = lbl_103_data_65C + 0x1C4;
    *(char**)(self + 0xE8) = lbl_103_data_65C + 0x1D4;
    *(char**)(self + 0xF4) = lbl_103_data_65C + 0x1E8;
    *(char**)(self + 0x100) = lbl_103_data_65C + 0x254;

    new (build.data) ftFighterBuildData(
        entryId, (ftKind)12, heap1, heap2, heap3,
        0, *(soModuleAccesser**)(self + 0x60), -1,
        self + 0x186E0, self + 0x186E8);

    char* motionStorage;
    char* action;
    char* state;
    char* ev;
    char* q;
    void* anim;
    char* modelStorage;
    char* stateStorage;
    ev = self + 0x194;
    new (ev) EventStorage;

    new (ev + 0x9D0) soModuleAccesser(
        (StageObject*)self,
        (soResourceModule*)(ev + 0x1168),
        (soModelModule*)(ev + 0x1374),
        (soMotionModule*)(ev + 0x1664),
        (soPostureModule*)(ev + 0x1840),
        (soGroundModule*)(ev + 0x1908),
        (soSituationModule*)(ev + 0x1960),
        ev + 0x19CC,
        (soCollisionAttackModule*)(ev + 0x214C),
        (soCollisionHitModule*)(ev + 0x2AE0),
        (soCollisionShieldModule*)(ev + 0x2E9C),
        (soCollisionShieldModule*)(ev + 0x3904),
        (soCollisionShieldModule*)lbl_27_bss_3AC,
        ev + 0x3AD8,
        (soCollisionSearchModule*)(ev + 0x3CAC),
        (soDamageModule*)(ev + 0x3E60),
        ev + 0x3F64, ev + 0x3FC8,
        (soStopModule*)(ev + 0x3FFC),
        ev + 0x4020, ev + 0x40D4,
        (soSoundModule*)(ev + 0x4104),
        (soLinkModule*)(ev + 0x42A4),
        (soVisibilityModule*)(ev + 0x42F8),
        (soControllerModule*)(ev + 0x48E0),
        (soCameraModule*)(ev + 0x4A9C),
        (soWorkManageModule*)(ev + 0x4AC0),
        lbl_27_bss_4BC,
        (soAnimCmdModule*)(ev + 0x4AF4),
        (soStatusModule*)(ev + 0x59D4),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        (soKineticModule*)(ev + 0x5A84),
        (soEventManageModule*)(ev + 0xB8),
        ev + 0x15DF0,
        (soEffectModule*)(ev + 0x15E98),
        ev + 0x15FD0,
        (soAreaModule*)(ev + 0x16010),
        lbl_27_bss_5B0, lbl_27_bss_5D8,
        ev + 0x163F0, ev + 0x16438,
        (soShadowModule*)(ev + 0x164B8),
        (soItemManageModule*)(ev + 0x165A4),
        (soColorBlendModule*)(ev + 0x16610),
        ev + 0x16764, ev + 0x167B0,
        (soSlowModule*)(ev + 0x16818),
        lbl_27_bss_69C,
        ev + 0xAB0,
        (soParamCustomizeModule*)(ev + 0xAC8),
        ev + 0x16854);

    #define bd ((BuildDataView*)build.data)
    s32 heapSlot = bd->getHeapSlotNo();
    motionStorage = (char*)(long)bd->getNWMotionInstanceHeap();
    modelStorage = (char*)(long)bd->getNWModelInstanceHeap();
    Heaps::HeapType instanceHeap = bd->getInstanceHeap();
    new (ev + 0xAB0) soHeapModuleImpl(instanceHeap, (Heaps::HeapType)(long)modelStorage, (Heaps::HeapType)(long)motionStorage, heapSlot);
    fn_27_14B5F8(ev + 0xAC8, ev + 0x9D0);

    fn_103_7600(ev + 0x115C, bd->getMdlResId(),
                bd->getAnmResId(), bd->getResGroupNo(), ev + 0x9D0);
    motionStorage = (char*)bd->getModelExtendNodeTable();
    fn_103_7668(ev + 0x1180, ev + 0x9D0, (int)motionStorage, lbl_27_bss_A48, bd->getModelScale());
    void* animation;
    fn_103_76F0(ev + 0x1440, ev + 0x9D0, (int)bd->getMotionData());
    fn_103_78C4(ev + 0x17D4, ev + 0x9D0, lbl_27_bss_A48);
    fn_103_7934(ev + 0x18B8, ev + 0x9D0, (int)bd->getGroundConditionChecker());
    fn_27_3513C(ev + 0x1960, getShort24(ev), ev + 0x9D0, lbl_27_bss_A48);
    fn_103_71E0(ev + 0x199C, bd->getTeam(), ev + 0x9D0);

    fn_103_7998(ev + 0x1A10, ev + 0x9D0, *(int*)(self + 0x28),
                (unsigned char)(*(unsigned int*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_103_7A5C(ev + 0x21EC, ev + 0x9D0, *(int*)(self + 0x28),
                (unsigned char)(*(unsigned int*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_103_7B20(ev + 0x2B48, ev + 0x9D0, *(int*)(self + 0x28),
                (unsigned char)(*(unsigned int*)(self + 0x2C) >> 7));
    fn_103_7BF4(ev + 0x2EF0, ev + 0x9D0, *(int*)(self + 0x28),
                (unsigned char)(*(unsigned int*)(self + 0x2C) >> 7));
    fn_103_7CC8(ev + 0x395C, ev + 0x9D0, *(int*)(self + 0x28),
                (unsigned char)(*(unsigned int*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_103_7D60(ev + 0x3BBC, ev + 0x9D0, *(int*)(self + 0x28),
                (unsigned char)(*(unsigned int*)(self + 0x2C) >> 7));
    fn_103_7DFC(ev + 0x3DB4, ev + 0x9D0, lbl_27_bss_A48);
    fn_27_64C8C(ev + 0x3F64, ev + 0x9D0, 1);
    fn_27_65EE4(ev + 0x3FC8, ev + 0x9D0);
    fn_27_154088(ev + 0x3FFC, ev + 0x9D0);
    fn_27_693F4(ev + 0x4020, ev + 0x9D0);
    fn_103_7E68(ev + 0x4058, ev + 0x9D0, (int)bd->getShakeData());
    fn_103_7EC4(ev + 0x40F0, ev + 0x9D0, (int)bd->getSoundIdExchanger(), lbl_27_bss_A48);
    fn_103_7F54(ev + 0x4160, ev + 0x9D0);
    fn_27_5B248(ev + 0x42F8, ev + 0x9D0, (int)bd->getVisibilityData(), 2);
    fn_103_7FA8(ev + 0x4328, ev + 0x9D0, getShort24(ev));
    fn_103_8018(ev + 0x4A4C, ev + 0x9D0, ((EffectBuildView*)build.data)->v5C(),
                 ((EffectBuildView*)build.data)->v60(), lbl_27_bss_A48);
    fn_27_A1DA4(ev + 0x4AC0, ev + 0x9D0, (int)bd->getParamAccesser());
    fn_103_8084(ev + 0x4AF4, getShort24(ev));
    fn_103_80C8(ev + 0x4BE8, ev + 0x9D0, ((EffectBuildView*)build.data)->v24(),
                 ((EffectBuildView*)build.data)->v70());
    fn_103_8580(ev + 0x5A84, ev + 0x9D0);
    fn_103_8950(ev + 0x5D8C);
    fn_103_89B0(ev + 0x5F70, ev + 0x9D0);
    fn_103_8B48(ev + 0x15E2C, ev + 0x9D0,
                 ((EffectBuildView*)build.data)->v2C(),
                 ((EffectBuildView*)build.data)->v30(),
                 ((EffectBuildView*)build.data)->v34(),
                 ((EffectBuildView*)build.data)->v38(), lbl_27_bss_A48);
    fn_27_14FBD8(ev + 0x15FD0, ev + 0x9D0);
    s32 category = bd->getAreaCategory();
    fn_103_8C14(ev + 0x16000, ev + 0x9D0,
                 (u8)category, lbl_27_bss_A48);
    (void)bd->getTerritoryRect();
    (void)bd->getTerritoryParam();
    (void)bd->getTargetSearchParam();
    fn_103_8CAC(ev + 0x16374, ev + 0x9D0, (int)bd->getIkData());
    new (ev + 0x16438) SlopeStorage(ev + 0x9D0, 0, 1, bd->getSlopeAngleLimit());
    new (ev + 0x164B8) ShadowStorage(ev + 0x9D0, 0, &lbl_103_rodata_0);
    fn_103_8D0C(ev + 0x16500, ev + 0x9D0, (int)bd->getItemNodeData());
    new (ev + 0x16610) ColorBlendStorage(ev + 0x9D0, 10, 1);
    new (ev + 0x16764) JostleStorage(ev + 0x9D0, 0, 8, (int)bd->getJostleData());
    fn_27_196664(ev + 0x167B0, ev + 0x9D0);
    fn_27_5BED0(ev + 0x16818, ev + 0x9D0);
    fn_27_14CCEC(ev + 0x16854, ev + 0x9D0);

    if (((Nullable*)(ev + 0x5F4C))->isNull() == 0) {
        char* o = *(char**)(*(char**)(ev + 0xAA8) + 0x64);
        ((Receiver*)o)->add(1, ev + 0x5F4C);
    }

    fn_27_C74BC(ev + 0x169D4, *(int*)(*(char**)(build.data + 0xC) + 0x18), 0xD);
    state = ev + 0x169E4;
    fn_27_1A5FB4(state, 0);
    fn_27_1A5FB4(state + 0x488, 0);
    fn_27_D22D0(state + 0x914, 0);
    animation = fn_103_8F34();
    fn_103_8D88(state + 0x9C0, state, state + 0x488, animation);

    local.flags[0] = 0;
    fn_103_8DA4(state + 0x9DC, getShort24(ev), state + 0x914,
                 0, 1, lbl_103_rodata_4, (signed char*)&local.flags[0]);
    fn_103_8FA4(state, 0, 0x11F);
    fn_103_8FA4(state + 0x488, 0, 0x11F);
    fn_103_8FA4(fn_103_8F34(), 0, 0);

    local.values[0] = 1;
    local.pointers[0] = state + 0x9DC;
    local.pointers[1] = state + 0x9C0;
    ((Registry*)(*(char**)(*(char**)(ev + 0xAA8) + 0x6C)))->insert(
        &local.pointers[0], &local.values[0]);

#define INIT_ACTION_AT(OFF, INDEX, MASK, BINDING, part) \
    bd->getAnimCmdData((INDEX), 2); \
    bd->getAnimCmdData((INDEX), 1); \
    void* scriptData##INDEX = bd->getAnimCmdData((INDEX), 0); \
    { \
    BINDING = state + (OFF); \
    fn_27_C7744(part, scriptData##INDEX, 0x1E1); \
    fn_27_D22D0(part + 0x14, 0); \
    fn_103_8D88(part + 0xC0, part, lbl_27_bss_D8C, lbl_27_bss_D8C); \
    local.flags[(INDEX)] = 0; \
    fn_103_8DA4(part + 0xDC, getShort24(ev), part + 0x14, (INDEX), 1, lbl_103_rodata_4, (signed char*)&local.flags[(INDEX)]); \
    local.values[(INDEX)] = (MASK); \
    local.pointers[2 * (INDEX)] = part + 0xDC; \
    local.pointers[2 * (INDEX) + 1] = part + 0xC0; \
    ((Registry*)(*(char**)(*(char**)(ev + 0xAA8) + 0x6C)))->insert(&local.pointers[2 * (INDEX)], &local.values[(INDEX)]); \
    }

#define INIT_ACTION(OFF, INDEX, MASK) INIT_ACTION_AT(OFF, INDEX, MASK, char* part, part)
    INIT_ACTION_AT(0xA2C, 1, 2, modelStorage, modelStorage);
    INIT_ACTION(0xB58, 2, 0x40);
    INIT_ACTION(0xC84, 3, 0x40);
    INIT_ACTION(0xDB0, 4, 2);
    INIT_ACTION(0xEDC, 5, 0x20);
    INIT_ACTION(0x1008, 6, 0x80);
    INIT_ACTION(0x1134, 7, 0x80);
    INIT_ACTION_AT(0x1260, 8, 0x20, motionStorage, motionStorage);
#undef INIT_ACTION
#undef INIT_ACTION_AT

    q = state + 0x138C;
    local.flags[9] = 1;
    fn_103_8DA4(q, getShort24(ev), q + 0x50, 9, 1,
                 lbl_103_rodata_4, (signed char*)&local.flags[9]);
    fn_27_1A079C(q + 0x50, 0);
    local.values[9] = 4;
    local.pointers[18] = q;
    local.pointers[19] = lbl_27_bss_8C4;
    ((Registry*)(*(char**)(*(char**)(ev + 0xAA8) + 0x6C)))->insert(
        &local.pointers[18], &local.values[9]);

    bd->getAnimCmdData(10, 2);
    bd->getAnimCmdData(10, 1);
    anim = bd->getAnimCmdData(10, 0);
    q = state + 0x14B0;
    fn_27_C7744(q, anim, 0x29);
    fn_27_D22D0(q + 0x14, 0);
    fn_103_8D88(q + 0xC0, q, lbl_27_bss_D8C, lbl_27_bss_D8C);
    local.flags[10] = 0;
    fn_103_8DA4(q + 0xDC, getShort24(ev), q + 0x14, 10, 1,
                 lbl_103_rodata_4, (signed char*)&local.flags[10]);
    local.values[10] = 0x10;
    local.pointers[20] = q + 0xDC;
    local.pointers[21] = q + 0xC0;
    ((Registry*)(*(char**)(*(char**)(ev + 0xAA8) + 0x6C)))->insert(
        &local.pointers[20], &local.values[10]);

    anim = bd->getAnimCmdData(0, 0);
    fn_103_8FA4(fn_103_9020(state, 0), (int)anim, 0x112);
    anim = bd->getAnimCmdData(0, 1);
    fn_103_8FA4(fn_103_9020(state, 1), (int)anim, 0x112);
    fn_103_8FA4(fn_103_9020(state, 0), *(int*)(*(char**)(build.data + 0xC) + 0x24), 0xD);
    fn_103_8FA4(fn_103_9020(state, 1), *(int*)(*(char**)(build.data + 0xC) + 0x28), 0xD);
    fn_103_905C(state, 0, (int)bd->getAnimCmdDisguiseList(false, 0));
    fn_103_905C(state, 1, (int)bd->getAnimCmdDisguiseList(false, 1));

    ((LongSink*)(*(char**)(*(char**)(ev + 0xAA8) + 0x70)))->set(ev + 0x169D4);

    motionStorage = (char*)soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)(ev + 0x9D0), 0xA805, 0);
    void* casted = __dynamic_cast(
        *(void**)(*(char**)(ev + 0xAA8) + 0x90), 0,
        lbl_103_data_163C, lbl_103_data_16E4, 0);
    if (casted != 0) {
        fn_27_14E0B8(casted, (int)motionStorage);
    }
    ((ValueSink*)*(char**)(*(char**)(ev + 0xAA8) + 0x90))->set(motionStorage);
    int constant;

    fn_27_1404D4(self + 0x18154, *(void**)(self + 0x60));

    motionStorage = self + 0x18190;
    fn_103_71CC(motionStorage, 0);
    *(char**)motionStorage = lbl_103_data_14B4;

    void* actionAccesser = *(void**)(self + 0x60);
    action = self + 0x18648;
    fn_103_71CC(action, 0);
    *(char**)action = lbl_103_data_1534;

    new (action + 0x08) ActionLeaf<lbl_27_data_2F9F8>(actionAccesser);
    new (action + 0x20) ActionLeaf<lbl_27_data_2FAA0>(actionAccesser);
    new (action + 0x34) ActionLeaf<lbl_27_data_2FB48>(actionAccesser);
    new (action + 0x48) ActionLeaf<lbl_27_data_2FBF0>(actionAccesser);
    new (action + 0x5C) ActionLeaf<lbl_27_data_2FC98>(actionAccesser);
    new (action + 0x70) ActionLeaf<lbl_27_data_2FD40>(actionAccesser);
    new (action + 0x84) ActionLeaf<lbl_27_data_2FDE8>(actionAccesser);

    constant = (int)soValueAccesser::getConstantIndefinite(
        *(soModuleAccesser**)(self + 0x60), 0xA7F9, 0);
    *(int*)(self + 0x186E0) = constant;
    *(int*)(self + 0x186E4) = 1;
    constant = (int)soValueAccesser::getConstantIndefinite(
        *(soModuleAccesser**)(self + 0x60), 0xA7FC, 0);
    *(int*)(self + 0x186E8) = constant;
    *(int*)(self + 0x186EC) = 1;

    fn_27_126470(self);
    ((CallOne*)(self + 0x18154))->call(*(void**)(self + 0x60));

    char* observer = self + 0x186F0;
    fn_800A6A78(observer);
    *(char**)(observer + 8) = lbl_103_data_1404;
    *(char**)(self + 0x3C) = lbl_103_data_144;
    *(char**)(self + 0x40) = lbl_103_data_144 + 0x64;
    *(char**)(self + 0x48) = lbl_103_data_144 + 0x70;
    *(char**)(self + 0x54) = lbl_103_data_144 + 0x84;
    *(char**)(self + 0x64) = lbl_103_data_144 + 0xDC;
    *(char**)(self + 0x70) = lbl_103_data_144 + 0xEC;
    *(char**)(self + 0x7C) = lbl_103_data_144 + 0xFC;
    *(char**)(self + 0x88) = lbl_103_data_144 + 0x110;
    *(char**)(self + 0x94) = lbl_103_data_144 + 0x128;
    *(char**)(self + 0xA0) = lbl_103_data_144 + 0x140;
    *(char**)(self + 0xAC) = lbl_103_data_144 + 0x158;
    *(char**)(self + 0xB8) = lbl_103_data_144 + 0x16C;
    *(char**)(self + 0xC4) = lbl_103_data_144 + 0x180;
    *(char**)(self + 0xD0) = lbl_103_data_144 + 0x190;
    *(char**)(self + 0xDC) = lbl_103_data_144 + 0x1C4;
    *(char**)(self + 0xE8) = lbl_103_data_144 + 0x1D4;
    *(char**)(self + 0xF4) = lbl_103_data_144 + 0x1E8;
    *(char**)(self + 0x100) = lbl_103_data_144 + 0x254;
    *(char**)(self + 0x186F8) = lbl_103_data_144 + 0x3B0;
    fn_27_C749C(self + 0x186FC);

    *(void**)(self + 0x1870C) =
        g_ftCommonDataAccesser.getData((ftKind)12);

    char* access = *(char**)(self + 0x60);
    char* manager = *(char**)(access + 0xD8);
    char* sample = *(char**)(manager + 0x64);
    int random = randi(3);
    ((SampleList*)sample)->get(random, 0x10000040);

    typedef void* ProcessPointer;
    struct ProcessList {
        ProcessPointer entries[5];
        ProcessList() : entries() {}
    };
    new (list) ProcessList;
    list[3] = lbl_103_bss_1D4;
    list[4] = lbl_103_bss_1F4;

    ((ListSink*)(*(char**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x70)))->set(list, 5);
    ((ListSink*)(*(char**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x70)))->setFlag(0x2A, lbl_103_bss_1C4);
    ((FlagSetter*)(*(char**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x24)))->set(
        (char*)*(void**)(self + 0x1870C) + 0x9C, 1);

    return self;
}
