#include <types.h>
#include <ft/ft_entry.h>
#include <ft/ft_fighter_build_data.h>
#include <ft/ft_common_data_accesser.h>
#include <sr/sr_common.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#include <new>
#pragma force_active on

#pragma use_simple_stdpnew on

inline void* operator new[](size_t, void* storage) { return storage; }

extern "C" {
void fn_27_1257EC(void*, int, int, int, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_1404D4(void*, void*);
void fn_27_17437C(void*, void*);
void fn_27_14B5F8(void*, void*);
void fn_27_14E0B8(void*, void*);
void fn_27_14FBD8(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_196664(void*, void*);
void fn_27_1A68D8(void*, int);
void fn_27_1A079C(void*, int);
void fn_27_3513C(void*, s16, void*, void*);
void fn_27_5B248(void*, void*, int, int);
void fn_27_5BED0(void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_693F4(void*, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_27_ACAC4(void*, void*, int, int, u8, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, int);
void fn_27_C74BC(void*, int, int);
void fn_27_C7744(void*, void*, int);
void fn_27_D22D0(void*, int);

void fn_115_6654(void*, int);
void fn_115_6734(void*);
void fn_115_6668(void*, int, void*);
void fn_115_6A88(void*, int, int, u8, void*);
void fn_115_6AF0(void*, void*, int, void*);
void fn_115_6B78(void*, void*, int);
void fn_115_6D4C(void*, void*, void*);
void fn_115_6DBC(void*, void*, int);
void fn_115_6E20(void*, void*, int, u8, void*);
void fn_115_6EE4(void*, void*, int, u8, void*);
void fn_115_6FA8(void*, void*, int, u8);
void fn_115_707C(void*, void*, int, u8);
void fn_115_7150(void*, void*, int, u8, void*);
void fn_115_71E8(void*, void*, void*);
void fn_115_7254(void*, void*, int);
void fn_115_72B0(void*, void*, int, void*);
void fn_115_7340(void*, void*);
void fn_115_7394(void*, void*, s16);
void fn_115_7404(void*, void*, int, int, void*);
void fn_115_7470(void*, s16);
void fn_115_74B4(void*, void*, int, int);
void fn_115_796C(void*, void*);
void fn_115_7D3C(void*);
void fn_115_7D9C(void*, void*);
void fn_115_8224(void*, void*, int, int, int, int, void*);
void fn_115_82F0(void*, void*, u8, void*);
void fn_115_8388(void*, void*, int);
void fn_115_83E8(void*, void*, int);
void fn_115_8464(void*, void*, void*, void*);
void fn_115_8480(void*, s16, void*, int, int, f32, s8*);
void* fn_115_8610(void);
void fn_115_8680(void*, int, int);
void* fn_115_86FC(void*, int);
void fn_115_8738(void*, int, int);

void* __dynamic_cast(void*, long, const void*, const void*, short);

extern char lbl_115_data_60C[];
extern char lbl_115_data_124[];
extern char lbl_115_data_2428[];
extern char lbl_115_data_24A8[];
extern char lbl_115_data_25B0[];
extern char lbl_115_data_2658[];
extern char lbl_27_data_2F9F8[];
extern char lbl_27_data_2FAA0[];
extern char lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[];
extern char lbl_27_data_2FC98[];
extern char lbl_27_data_2FD40[];
extern char lbl_27_data_2FDE8[];
extern char lbl_27_bss_3AC[];
extern char lbl_27_bss_3CC[];
extern char lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[];
extern char lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[];
extern char lbl_27_bss_69C[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_8C4[];
extern char lbl_115_bss_254[];
extern char lbl_115_bss_264[];
extern char lbl_115_bss_284[];
extern char lbl_115_bss_2A4[];
extern char lbl_115_bss_2B4[];
extern char lbl_115_bss_2C4[];
extern char lbl_115_bss_2D4[];
extern char lbl_115_bss_2E4[];
extern char lbl_115_bss_2F4[];
extern char lbl_115_bss_304[];
extern char lbl_115_bss_324[];
extern float lbl_115_rodata_0;
extern float lbl_115_rodata_4;
}

extern ftCommonDataAccesser g_ftCommonDataAccesser;

template<char* table>
class ListenerStorage {
public:
    ListenerStorage(void* accesser) {
        fn_27_17437C(this, accesser);
        *(void**)this = table;
        *(void**)((char*)this + 4) = table + 0x40;
    }
};

class SlopeStorage {
public:
    SlopeStorage(void* accesser, u8 initial, int count, float angle) {
        fn_27_ACAC4(this, accesser, initial, count, initial, angle);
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

class ShadowStorage {
public:
    ShadowStorage(void* accesser, int mode, const float* opacity) {
        fn_27_B62E4(this, accesser, *opacity, mode);
    }
};

class BuildVirtuals {
public:
    virtual u32 v1();
    virtual u32 v2();
    virtual u8 v3();
    virtual s32 v4();
    virtual void* v5();
    virtual void* v6();
    virtual void* v7();
    virtual void* v8();
    virtual void* v9();
    virtual void* v10();
    virtual void* v11();
    virtual void* v12();
    virtual void* v13();
    virtual void* v14();
    virtual s32* v15();
    virtual void* v16();
    virtual void* v17();
    virtual s32 v18();
    virtual f32 v19();
    virtual void* v20();
    virtual s32 v21();
    virtual void* v22();
    virtual void* v23();
    virtual void* v24();
    virtual void* v25();
    virtual void* v26();
    virtual void* v27();
    virtual s32 v28();
    virtual s32 v29();
    virtual s32 v30();
    virtual s32 v31();
    virtual void* v32();
    virtual f32 v33();
    virtual void* v34();
    virtual void* v35(u32, s32);
};

class ValueVirtuals {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int getValue();
};

class CheckVirtual {
public:
    virtual int check();
};

class RegisterVirtual {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void add(int, void*);
};

class SetupVirtual {
public:
    virtual void v1();
    virtual void setup(void*);
};

class PairRegister {
public:
    virtual void v1();
    virtual void add(void**, s16*);
};

class ActionVirtuals {
public:
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33();
    virtual void add(void*);
};

class AccessValueVirtuals {
public:
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void set(void*);
};

class AccessListVirtuals {
public:
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void set(void*, int);
};

class SubVirtuals {
    char prefix[8];
public:
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19();
    virtual void set(int);
};

#define MODULE(type, offset) reinterpret_cast<type*>(modules + (offset))
#define OBJ(m, offset) (*(void**)(*(char**)((char*)(m) + 0xAA8) + (offset)))
#define VALUE() (((ValueVirtuals*)((char*)OBJ(modules, 0x80) + 8))->getValue())
#define PAIR(i, a, b, k) \
    do { \
        local.values[i] = (k); \
        local.pairs[2 * (i)] = (a); \
        local.pairs[2 * (i) + 1] = (b); \
        ((PairRegister*)OBJ(modules, 0x6C))->add( \
            &local.pairs[2 * (i)], &local.values[i]); \
    } while (0)

#define SETTBL(T) \
    do { \
        char* t = (T); \
        *(void**)(self + 0x3C) = t; \
        *(void**)(self + 0x40) = t + 0x64; \
        *(void**)(self + 0x48) = t + 0x70; \
        *(void**)(self + 0x54) = t + 0x84; \
        *(void**)(self + 0x64) = t + 0xDC; \
        *(void**)(self + 0x70) = t + 0xEC; \
        *(void**)(self + 0x7C) = t + 0xFC; \
        *(void**)(self + 0x88) = t + 0x110; \
        *(void**)(self + 0x94) = t + 0x128; \
        *(void**)(self + 0xA0) = t + 0x140; \
        *(void**)(self + 0xAC) = t + 0x158; \
        *(void**)(self + 0xB8) = t + 0x16C; \
        *(void**)(self + 0xC4) = t + 0x180; \
        *(void**)(self + 0xD0) = t + 0x190; \
        *(void**)(self + 0xDC) = t + 0x1C4; \
        *(void**)(self + 0xE8) = t + 0x1D4; \
        *(void**)(self + 0xF4) = t + 0x1E8; \
        *(void**)(self + 0x100) = t + 0x254; \
    } while (0)

#define BLOCK(J, OFF, LEN7, SVV) \
    do { \
        BD->v35((J), 2); \
        BD->v35((J), 1); \
        void* res = BD->v35((J), 0); \
        char* base = r26p + (OFF); \
        fn_27_C7744(base, res, (LEN7)); \
        fn_27_D22D0(base + 0x14, 0); \
        fn_115_8464(base + 0xC0, base, lbl_27_bss_D8C, lbl_27_bss_D8C); \
        local.flags[J] = 0; \
        int value = VALUE(); \
        fn_115_8480(base + 0xDC, (s16)value, \
            base + 0x14, (J), 1, lbl_115_rodata_4, &local.flags[J]); \
        PAIR((J), base + 0xDC, base + 0xC0, (SVV)); \
    } while (0)

extern "C" void* fn_115_70(void* object, int entryId, int heap,
                           int modelHeap, int motionHeap)
{
    struct LocalData {
        s8 flags[11];
        char pad0;
        s16 values[11];
        char pad1[2];
        void* pairs[22];
        char build[0x30];
        void* data[29];
    } local;

    char* self = (char*)object;
    char* r26p;
    char* r27p;
    char* extraCommand;
    char* finalCommand;

    fn_27_1257EC(object, entryId, 0x1B, heap, (char*)object + 0xB64);
    SETTBL(lbl_115_data_60C);

    new (local.build) ftFighterBuildData(entryId, (ftKind)0x1B,
        (Heaps::HeapType)heap, (Heaps::HeapType)modelHeap,
        (Heaps::HeapType)motionHeap, 0,
        *(soModuleAccesser**)(self + 0x60), -1,
        self + 0x26860, self + 0x26868);

    motionHeap = (int)(self + 0x194);
    char* modules = (char*)motionHeap;
    fn_115_6734(modules);

    new (modules + 0x9D0) soModuleAccesser(
        reinterpret_cast<StageObject*>(self),
        MODULE(soResourceModule, 0x1168),
        MODULE(soModelModule, 0x1374),
        MODULE(soMotionModule, 0x1664),
        MODULE(soPostureModule, 0x1810),
        MODULE(soGroundModule, 0x18D8),
        MODULE(soSituationModule, 0x1930),
        modules + 0x199C,
        MODULE(soCollisionAttackModule, 0x1FFC),
        MODULE(soCollisionHitModule, 0x2990),
        MODULE(soCollisionShieldModule, 0x2BBC),
        MODULE(soCollisionShieldModule, 0x3624),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        modules + 0x37F8,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        MODULE(soDamageModule, 0x398C),
        modules + 0x3A90,
        modules + 0x3AF4,
        MODULE(soStopModule, 0x3B28),
        modules + 0x3B4C,
        modules + 0x3C00,
        MODULE(soSoundModule, 0x3C30),
        MODULE(soLinkModule, 0x3DD0),
        MODULE(soVisibilityModule, 0x3E24),
        MODULE(soControllerModule, 0x440C),
        MODULE(soCameraModule, 0x45C8),
        MODULE(soWorkManageModule, 0x45EC),
        lbl_27_bss_4BC,
        MODULE(soAnimCmdModule, 0x4620),
        MODULE(soStatusModule, 0x5590),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        MODULE(soKineticModule, 0x5640),
        MODULE(soEventManageModule, 0xB8),
        modules + 0x23EF0,
        MODULE(soEffectModule, 0x23F98),
        modules + 0x240D0,
        MODULE(soAreaModule, 0x24110),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        modules + 0x244F0,
        modules + 0x24538,
        MODULE(soShadowModule, 0x245B8),
        MODULE(soItemManageModule, 0x246A4),
        MODULE(soColorBlendModule, 0x24710),
        modules + 0x24864,
        modules + 0x248B0,
        MODULE(soSlowModule, 0x24918),
        lbl_27_bss_69C,
        modules + 0xAB0,
        MODULE(soParamCustomizeModule, 0xAC8),
        modules + 0x24954);

#define BD ((BuildVirtuals*)local.build)
    modelHeap = BD->v31();
    char* motionCommand = (char*)BD->v30();
    char* command = (char*)BD->v29();
    Heaps::HeapType instanceHeap = (Heaps::HeapType)BD->v28();
    new (modules + 0xAB0) soHeapModuleImpl(instanceHeap,
        (Heaps::HeapType)(long)command, (Heaps::HeapType)(long)motionCommand, modelHeap);

    fn_27_14B5F8(modules + 0xAC8, modules + 0x9D0);
    fn_115_6A88(modules + 0x115C, BD->v1(), BD->v2(),
        BD->v3(), modules + 0x9D0);

    motionCommand = (char*)BD->v25();
    BD->v19();
    fn_115_6AF0(modules + 0x1180, modules + 0x9D0, (int)motionCommand, lbl_27_bss_A48);
    fn_115_6B78(modules + 0x1440, modules + 0x9D0, (int)BD->v5());
    fn_115_6D4C(modules + 0x17D4, modules + 0x9D0, lbl_27_bss_A48);
    fn_115_6DBC(modules + 0x1888, modules + 0x9D0, (int)BD->v9());
    int situationValue = VALUE();
    fn_27_3513C(modules + 0x1930, (s16)situationValue, modules + 0x9D0, lbl_27_bss_A48);
    fn_115_6668(modules + 0x196C, BD->v4(), modules + 0x9D0);

    fn_115_6E20(modules + 0x19E0, modules + 0x9D0, *(int*)(self + 0x28), (u8)(*(u32*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_115_6EE4(modules + 0x209C, modules + 0x9D0, *(int*)(self + 0x28), (u8)(*(u32*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_115_6FA8(modules + 0x29F8, modules + 0x9D0, *(int*)(self + 0x28), (u8)(*(u32*)(self + 0x2C) >> 7));
    fn_115_707C(modules + 0x2C10, modules + 0x9D0, *(int*)(self + 0x28), (u8)(*(u32*)(self + 0x2C) >> 7));
    fn_115_7150(modules + 0x367C, modules + 0x9D0, *(int*)(self + 0x28), (u8)(*(u32*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_115_71E8(modules + 0x38E0, modules + 0x9D0, lbl_27_bss_A48);

    fn_27_64C8C(modules + 0x3A90, modules + 0x9D0, 1);
    fn_27_65EE4(modules + 0x3AF4, modules + 0x9D0);
    fn_27_154088(modules + 0x3B28, modules + 0x9D0);
    fn_27_693F4(modules + 0x3B4C, modules + 0x9D0);
    fn_115_7254(modules + 0x3B84, modules + 0x9D0, (int)BD->v6());
    fn_115_72B0(modules + 0x3C1C, modules + 0x9D0, (int)BD->v32(), lbl_27_bss_A48);
    fn_115_7340(modules + 0x3C8C, modules + 0x9D0);
    fn_27_5B248(modules + 0x3E24, modules + 0x9D0, (int)BD->v7(), 2);
    int linkValue = VALUE();
    fn_115_7394(modules + 0x3E54, modules + 0x9D0, (s16)linkValue);
    fn_115_7404(modules + 0x4578, modules + 0x9D0,
        (int)BD->v22(), (int)BD->v23(), lbl_27_bss_A48);
    fn_27_A1DA4(modules + 0x45EC, modules + 0x9D0, (int)BD->v20());
    int cameraValue = VALUE();
    fn_115_7470(modules + 0x4620, (s16)cameraValue);
    fn_115_74B4(modules + 0x4714, modules + 0x9D0,
        (int)BD->v8(), (int)BD->v27());

    fn_115_796C(modules + 0x5640, modules + 0x9D0);
    fn_115_7D3C(modules + 0x5948);
    fn_115_7D9C(modules + 0x5B2C, modules + 0x9D0);

    fn_115_8224(modules + 0x23F2C, modules + 0x9D0,
        (int)BD->v10(), (int)BD->v11(), (int)BD->v12(), (int)BD->v13(),
        lbl_27_bss_A48);
    fn_27_14FBD8(modules + 0x240D0, modules + 0x9D0);
    int statusValue = BD->v21();
    fn_115_82F0(modules + 0x24100, modules + 0x9D0,
        (u8)statusValue, lbl_27_bss_A48);

    BD->v15();
    BD->v14();
    BD->v16();
    fn_115_8388(modules + 0x24474, modules + 0x9D0, (int)BD->v17());
    new (modules + 0x24538) SlopeStorage(modules + 0x9D0, 0, 1, BD->v33());
    new (modules + 0x245B8) ShadowStorage(modules + 0x9D0, 0, &lbl_115_rodata_0);
    fn_115_83E8(modules + 0x24600, modules + 0x9D0, (int)BD->v24());
    new (modules + 0x24710) ColorBlendStorage(modules + 0x9D0, 0xA, 1);
    new (modules + 0x24864) JostleStorage(modules + 0x9D0, 0, 8, (int)BD->v26());
    fn_27_196664(modules + 0x248B0, modules + 0x9D0);
    fn_27_5BED0(modules + 0x24918, modules + 0x9D0);
    fn_27_14CCEC(modules + 0x24954, modules + 0x9D0);

    if (((CheckVirtual*)(modules + 0x5B08))->check() == 0) {
        ((RegisterVirtual*)OBJ(modules, 0x64))->add(1, modules + 0x5B08);
    }

    fn_27_C74BC(modules + 0x24AD4,
        *(int*)(*(char**)((char*)local.build + 0xC) + 0x18), 0x1D);

    r26p = modules + 0x24AE4;
    fn_27_1A68D8(r26p, 0);
    fn_27_1A68D8(r26p + 0x4C8, 0);
    fn_27_D22D0(r26p + 0x994, 0);
    fn_115_8464(r26p + 0xA40, r26p, r26p + 0x4C8, fn_115_8610());

    local.flags[0] = 0;
    int initialValue = VALUE();
    fn_115_8480(r26p + 0xA5C, (s16)initialValue, r26p + 0x994,
        0, 1, lbl_115_rodata_4, &local.flags[0]);
    fn_115_8680(r26p, 0, 0x12F);
    fn_115_8680(r26p + 0x4C8, 0, 0x12F);
    fn_115_8680(fn_115_8610(), 0, 0);

    local.values[0] = 1;
    local.pairs[0] = r26p + 0xA5C;
    local.pairs[1] = r26p + 0xA40;
    ((PairRegister*)OBJ(modules, 0x6C))->add(&local.pairs[0], &local.values[0]);

    BD->v35(1, 2);
    BD->v35(1, 1);
    void* firstRes = BD->v35(1, 0);
    command = r26p + 0xAAC;
    fn_27_C7744(command, firstRes, 0x1FB);
    fn_27_D22D0(command + 0x14, 0);
    fn_115_8464(command + 0xC0, command, lbl_27_bss_D8C, lbl_27_bss_D8C);
    local.flags[1] = 0;
    int firstValue = VALUE();
    fn_115_8480(command + 0xDC, (s16)firstValue, command + 0x14, 1, 1, lbl_115_rodata_4, &local.flags[1]);
    PAIR(1, command + 0xDC, command + 0xC0, 2);
    BLOCK(2, 0xBD8, 0x1FB, 0x40);
    BLOCK(3, 0xD04, 0x1FB, 0x40);
    BLOCK(4, 0xE30, 0x1FB, 2);
    BLOCK(5, 0xF5C, 0x1FB, 0x20);
    BLOCK(6, 0x1088, 0x1FB, 0x80);
    BLOCK(7, 0x11B4, 0x1FB, 0x80);
    BD->v35(8, 2);
    BD->v35(8, 1);
    void* eighthRes = BD->v35(8, 0);
    motionCommand = r26p + 0x12E0;
    fn_27_C7744(motionCommand, eighthRes, 0x1FB);
    fn_27_D22D0(motionCommand + 0x14, 0);
    fn_115_8464(motionCommand + 0xC0, motionCommand, lbl_27_bss_D8C, lbl_27_bss_D8C);
    local.flags[8] = 0;
    int eighthValue = VALUE();
    fn_115_8480(motionCommand + 0xDC, (s16)eighthValue, motionCommand + 0x14, 8, 1, lbl_115_rodata_4, &local.flags[8]);
    PAIR(8, motionCommand + 0xDC, motionCommand + 0xC0, 0x20);

    {
        extraCommand = r26p + 0x140C;
        char* base = extraCommand;
        local.flags[9] = 1;
        int value = VALUE();
        fn_115_8480(base, (s16)value, base + 0x50, 9, 1,
            lbl_115_rodata_4, &local.flags[9]);
        fn_27_1A079C(base + 0x50, 0);
        local.values[9] = 4;
        local.pairs[18] = base;
        local.pairs[19] = lbl_27_bss_8C4;
        ((PairRegister*)OBJ(modules, 0x6C))->add(
            &local.pairs[18], &local.values[9]);
    }

    BD->v35(10, 2);
    BD->v35(10, 1);
    void* finalRes = BD->v35(10, 0);
    finalCommand = r26p + 0x1530;
    fn_27_C7744(finalCommand, finalRes, 0x29);
    fn_27_D22D0(finalCommand + 0x14, 0);
    fn_115_8464(finalCommand + 0xC0, finalCommand, lbl_27_bss_D8C, lbl_27_bss_D8C);
    local.flags[10] = 0;
    int finalValue = VALUE();
    fn_115_8480(finalCommand + 0xDC, (s16)finalValue, finalCommand + 0x14, 10, 1, lbl_115_rodata_4, &local.flags[10]);
    PAIR(10, finalCommand + 0xDC, finalCommand + 0xC0, 0x10);

    motionCommand = (char*)BD->v35(0, 0);
    fn_115_8680(fn_115_86FC(r26p, 0), (int)motionCommand, 0x112);
    motionCommand = (char*)BD->v35(0, 1);
    fn_115_8680(fn_115_86FC(r26p, 1), (int)motionCommand, 0x112);
    fn_115_8680(fn_115_86FC(r26p, 0),
        *(int*)(*(char**)((char*)local.build + 0xC) + 0x24), 0x1D);
    fn_115_8680(fn_115_86FC(r26p, 1),
        *(int*)(*(char**)((char*)local.build + 0xC) + 0x28), 0x1D);

    fn_115_8738(r26p, 0,
        (int)((ftFighterBuildData*)local.build)->getAnimCmdDisguiseList(false, 0));
    fn_115_8738(r26p, 1,
        (int)((ftFighterBuildData*)local.build)->getAnimCmdDisguiseList(false, 1));

    ((ActionVirtuals*)OBJ(modules, 0x70))->add(modules + 0x24AD4);
    motionCommand = (char*)soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)(modules + 0x9D0), 0x10000 - 0x57FB, 0);
    {
        void* cast = __dynamic_cast(OBJ(modules, 0x90), 0,
            lbl_115_data_25B0, lbl_115_data_2658, 0);
        if (cast != 0) {
            fn_27_14E0B8(cast, motionCommand);
        }
    }
    ((AccessValueVirtuals*)OBJ(modules, 0x90))->set(motionCommand);

    fn_27_1404D4(self + 0x262D4, *(void**)(self + 0x60));
    motionCommand = self + 0x26310;
    fn_115_6654(motionCommand, 0);
    *(void**)motionCommand = lbl_115_data_2428;

    void* acc = *(void**)(self + 0x60);
    heap = (int)(self + 0x267C8);
    fn_115_6654((void*)heap, 0);
    *(void**)heap = lbl_115_data_24A8;
    new ((char*)heap + 0x08) ListenerStorage<lbl_27_data_2F9F8>(acc);
    new ((char*)heap + 0x20) ListenerStorage<lbl_27_data_2FAA0>(acc);
    new ((char*)heap + 0x34) ListenerStorage<lbl_27_data_2FB48>(acc);
    new ((char*)heap + 0x48) ListenerStorage<lbl_27_data_2FBF0>(acc);
    new ((char*)heap + 0x5C) ListenerStorage<lbl_27_data_2FC98>(acc);
    new ((char*)heap + 0x70) ListenerStorage<lbl_27_data_2FD40>(acc);
    new ((char*)heap + 0x84) ListenerStorage<lbl_27_data_2FDE8>(acc);

    *(void**)(self + 0x26860) = (void*)soValueAccesser::getConstantIndefinite(
        *(soModuleAccesser**)(self + 0x60), 0x10000 - 0x5807, 0);
    *(s32*)(self + 0x26864) = 1;
    *(void**)(self + 0x26868) = (void*)soValueAccesser::getConstantIndefinite(
        *(soModuleAccesser**)(self + 0x60), 0x10000 - 0x5804, 0);
    *(s32*)(self + 0x2686C) = 1;

    fn_27_126470(self);
    ((SetupVirtual*)(self + 0x262D4))->setup(*(void**)(self + 0x60));

    SETTBL(lbl_115_data_124);
    fn_27_C749C(self + 0x26870);
    *(void**)(self + 0x26880) =
        (void*)g_ftCommonDataAccesser.getData((ftKind)0x1B);

    typedef void* StatusPointer;
    new (local.data) StatusPointer[29]();
    local.data[0] = lbl_115_bss_284;
    local.data[1] = lbl_115_bss_254;
    local.data[2] = lbl_115_bss_2B4;
    local.data[3] = lbl_115_bss_2A4;
    local.data[4] = lbl_115_bss_324;
    local.data[5] = lbl_115_bss_284;
    local.data[6] = lbl_115_bss_284;
    local.data[7] = lbl_115_bss_284;
    local.data[8] = lbl_115_bss_284;
    local.data[9] = lbl_115_bss_254;
    local.data[10] = lbl_115_bss_264;
    local.data[12] = lbl_115_bss_2F4;
    local.data[13] = lbl_115_bss_304;
    local.data[14] = lbl_115_bss_304;
    local.data[15] = lbl_115_bss_304;
    local.data[16] = lbl_115_bss_304;
    local.data[19] = lbl_115_bss_2C4;
    local.data[20] = lbl_115_bss_2E4;
    local.data[21] = lbl_115_bss_2D4;
    local.data[22] = lbl_115_bss_2E4;
    local.data[23] = lbl_115_bss_2B4;
    local.data[24] = lbl_115_bss_2D4;
    local.data[25] = lbl_115_bss_2A4;
    local.data[26] = lbl_115_bss_324;
    local.data[27] = lbl_115_bss_324;
    local.data[28] = lbl_115_bss_324;

    void* o1 = *(void**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x70);
    ((AccessListVirtuals*)o1)->set(local.data, 0x1D);
    void* sub = *(void**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x9C);
    ((SubVirtuals*)sub)->set(0);

    return object;
}

#undef BLOCK
#undef PAIR
#undef VALUE
#undef OBJ
#undef MODULE
