#include <types.h>
#include <new>
#include <ft/ft_fighter_build_data.h>
#include <ft/ft_common_data_accesser.h>
#include <so/stageobject.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>

#pragma use_simple_stdpnew on
#pragma force_active on

inline void* operator new[](size_t, void* p) { return p; }

struct BuildV {
    virtual int m1(); virtual int m2(); virtual u8 m3(); virtual int m4();
    virtual int m5(); virtual int m6(); virtual int m7(); virtual int m8();
    virtual int m9(); virtual int m10(); virtual int m11(); virtual int m12();
    virtual int m13(); virtual int m14(); virtual int m15(); virtual int m16();
    virtual int m17(); virtual int m18(); virtual float m19(); virtual int m20();
    virtual int m21(); virtual int m22(); virtual int m23(); virtual int m24();
    virtual int m25(); virtual int m26(); virtual int m27(); virtual int m28();
    virtual int m29(); virtual int m30(); virtual int m31(); virtual int m32();
    virtual float m33(); virtual int m34(); virtual void* m35(int, int);
};

struct ValueV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual int getValue();
};

struct PairV {
    virtual void a();
    virtual void put(void**, short*);
};

struct CheckV {
    virtual int check();
};

struct RegisterV {
    virtual void a1(); virtual void a2(); virtual void a3();
    virtual void put(int, void*);
};

struct KineticV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual void a9(); virtual void put(void*);
};

struct EventModuleV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12();
    virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16();
    virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24();
    virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28();
    virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32();
    virtual void a33(); virtual void put(void*);
};

struct EventListV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12();
    virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16();
    virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24();
    virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28();
    virtual void put(void**, int);
};

struct PairSourceV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void set(void*, int);
};

struct ShadowV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void set(void*, int);
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void set3(int, int, int);
};

struct FinalModuleV {
    virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual void a9(); virtual void a10(); virtual void set(int);
};

struct InitV {
    virtual void a1();
    virtual void init(void*);
};

struct ShapeBits { u32 a : 9; u32 b : 1; u32 c : 22; };
struct ShapeHead { u32 kind : 4; u32 rest : 28; };
struct Shape { float* p; int n; ShapeHead h; float f[7]; ShapeBits bits; };

struct LocalData {
    signed char flags[11];
    char pad0;
    short kinds[11];
    char pad1[2];
    void* pairs[22];
    Shape shape;
    struct {
        char buildData[0x30];
    } overlay;
    u32 procs[39];
};

extern "C" {
void fn_27_1257EC(void*, int, int, int, void*);
void* fn_107_8728(void*);
void fn_107_8648(void*, int);
void fn_107_865C(void*, int, void*);
void fn_27_14B5F8(void*, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_27_5B248(void*, void*, int, int);
void fn_27_A1DA4(void*, void*, int);
void fn_27_ACAC4(void*, void*, int, int, bool, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, int);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, void*, int);
void fn_27_1A6BE4(void*, int);
void fn_27_D22D0(void*, int);
void fn_27_C7744(void*, void*, int);
void fn_27_1A079C(void*, int);
void fn_107_8A7C(void*, int, int, u8, void*);
void fn_107_8AE4(void*, void*, float, void*, void*);
void fn_107_8B6C(void*, void*, int);
void fn_107_8D40(void*, void*, void*);
void fn_107_8DB0(void*, void*, int);
void fn_107_8E14(void*, void*, int, u8, void*);
void fn_107_8ED8(void*, void*, int, u8, void*);
void fn_107_8F9C(void*, void*, int, u8);
void fn_107_9070(void*, void*, int, u8);
void fn_107_9144(void*, void*, int, u8);
void fn_107_9218(void*, void*, int, u8, void*);
void fn_107_92B0(void*, void*, void*);
void fn_107_931C(void*, void*, int);
void fn_107_9378(void*, void*, int, void*);
void fn_107_9408(void*, void*);
void fn_107_945C(void*, void*, short);
void fn_107_94CC(void*, void*, int, int, void*);
void fn_107_9538(void*, short);
void fn_107_957C(void*, void*, int, int);
void fn_107_9A34(void*, void*);
void fn_107_9E04(void*);
void fn_107_9E64(void*, void*);
void fn_107_A300(void*, void*, int, int, int, int, void*);
void fn_107_A3CC(void*, void*, u8, void*);
void fn_107_A464(void*, void*, int);
void fn_107_A4C4(void*, void*, int);
void fn_107_A540(void*, void*, void*, void*);
void fn_107_A55C(void*, short, void*, int, int, float, signed char*);
void* fn_107_A6EC();
void fn_107_A75C(void*, void*, int);
void* fn_107_A7D8(void*, int);
void fn_107_A814(void*, int, int);
void fn_27_14FBD8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_1F980(void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_14E0B8(void*, void*);
int getAnimCmdDisguiseList__18ftFighterBuildDataCFbl(ftFighterBuildData*, int, int);
int getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(void*, unsigned long, unsigned long);
void* getData__20ftCommonDataAccesserCF6ftKind(ftCommonDataAccesser*, ftKind);
extern ftCommonDataAccesser g_ftCommonDataAccesser;

extern char lbl_107_data_5E8[], lbl_107_data_100[];
extern char lbl_107_data_3968[], lbl_107_data_3A10[];
extern char lbl_107_data_37E0[], lbl_107_data_3860[];
extern char lbl_107_bss_15C[], lbl_107_bss_16C[], lbl_107_bss_1BC[], lbl_107_bss_17C[];
extern char lbl_107_bss_18C[], lbl_107_bss_19C[], lbl_107_bss_1AC[], lbl_107_bss_1CC[];
extern char lbl_107_bss_1DC[], lbl_107_bss_1EC[], lbl_107_bss_1FC[], lbl_107_bss_20C[];
extern char lbl_107_bss_21C[], lbl_107_bss_22C[], lbl_107_bss_23C[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[], lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[], lbl_27_data_2FC98[], lbl_27_data_2FD40[], lbl_27_data_2FDE8[];
extern char lbl_27_bss_3CC[], lbl_27_bss_4BC[], lbl_27_bss_46C0[], lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[], lbl_27_bss_5D8[], lbl_27_bss_69C[], lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern float lbl_107_rodata_0, lbl_107_rodata_4;
}

struct SlopeStorage {
    SlopeStorage(void* modules, int initial, float limit) {
        fn_27_ACAC4(this, modules, initial, 1, false, limit);
    }
};

struct ShadowStorage {
    ShadowStorage(void* modules, const float* constants) {
        fn_27_B62E4(this, modules, constants[0], 0);
    }
};

struct ColorStorage {
    ColorStorage(void* modules) {
        fn_27_BEBB4(this, modules, 10, 1);
    }
};

struct JostleStorage {
    JostleStorage(void* modules, int jostle) {
        fn_27_C20D8(this, modules, 0, 8, jostle);
    }
};

struct ProcList {
    u32 entries[39];
    ProcList() : entries() {}
};

struct EvMgr {
    char pad[8];
    ValueV v;
    int getManageId() { return v.getValue(); }
};
static inline int threadId(char* storage) {
    return ((ValueV*)((char*)(*(void**)((char*)(*(void**)(storage + 0xAA8)) + 0x80)) + 8))->getValue();
}
static inline short threadIdS(char* storage) {
    return ((ValueV*)((char*)(*(void**)((char*)(*(void**)(storage + 0xAA8)) + 0x80)) + 8))->getValue();
}

template<char* Table>
class ActionLeaf {
public:
    ActionLeaf(void* accesser) {
        fn_27_17437C(this, accesser);
        *(char**)this = Table;
        *(char**)((char*)this + 4) = Table + 0x40;
    }
};

#define PTR(base, off) (*(void**)((char*)(base) + (off)))
#define VALUE() (threadId(storage))
#define BUILD ((BuildV*)local.overlay.buildData)
#define PAIR(i, a, b, k) do { \
    local.kinds[i] = (k); \
    local.pairs[2 * (i)] = (a); \
    local.pairs[2 * (i) + 1] = (b); \
    ((PairV*)PTR(PTR(storage, 0xAA8), 0x6C))->put(&local.pairs[2 * (i)], &local.kinds[i]); \
} while (0)
#define SETTABLE(tab) do { \
    PTR(self, 0x3C) = tab; PTR(self, 0x40) = tab + 0x64; PTR(self, 0x48) = tab + 0x70; \
    PTR(self, 0x54) = tab + 0x84; PTR(self, 0x64) = tab + 0xDC; PTR(self, 0x70) = tab + 0xEC; \
    PTR(self, 0x7C) = tab + 0xFC; PTR(self, 0x88) = tab + 0x110; PTR(self, 0x94) = tab + 0x128; \
    PTR(self, 0xA0) = tab + 0x140; PTR(self, 0xAC) = tab + 0x158; PTR(self, 0xB8) = tab + 0x16C; \
    PTR(self, 0xC4) = tab + 0x180; PTR(self, 0xD0) = tab + 0x190; PTR(self, 0xDC) = tab + 0x1C4; \
    PTR(self, 0xE8) = tab + 0x1D4; PTR(self, 0xF4) = tab + 0x1E8; PTR(self, 0x100) = tab + 0x254; \
} while (0)
#define INIT_THREAD_AT(binding, thread, i, off, size, bits) do { \
    BUILD->m35(i, 2); \
    BUILD->m35(i, 1); \
    void* script = BUILD->m35(i, 0); \
    binding = core + (off); \
    fn_27_C7744(thread, script, size); \
    fn_27_D22D0(thread + 0x14, 0); \
    fn_107_A540(thread + 0xC0, thread, lbl_27_bss_D8C, lbl_27_bss_D8C); \
    local.flags[i] = 0; \
    fn_107_A55C(thread + 0xDC, (short)VALUE(), thread + 0x14, i, 1, lbl_107_rodata_4, &local.flags[i]); \
    PAIR(i, thread + 0xDC, thread + 0xC0, bits); \
} while (0)
#define INIT_THREAD(i, off, size, bits) INIT_THREAD_AT(char* thread, thread, i, off, size, bits)

extern "C" void* fn_107_70(char* self, int entryId, int heap1, int heap2, int heap3) {
    char* parts;
    LocalData local;

    fn_27_1257EC(self, entryId, 0x12, heap1, self + 0xB64);
    SETTABLE(lbl_107_data_5E8);

    new (local.overlay.buildData) ftFighterBuildData(
        entryId, (ftKind)0x12, (Heaps::HeapType)heap1,
        (Heaps::HeapType)heap2, (Heaps::HeapType)heap3, 0,
        *(soModuleAccesser**)(self + 0x60), -1, self + 0x1FD98, self + 0x1FDA0);

    void* commands;
    void* areas;
    char* extension;
    char* thread10;
    char* thread9;
    char* thread8;
    char* thread1;
    char* core;
    char* storage = self + 0x194;
    void* access;
    fn_107_8728(storage);

    new (storage + 0x9D0) soModuleAccesser(
        (StageObject*)self,
        (soResourceModule*)(storage + 0x1168),
        (soModelModule*)(storage + 0x1374),
        (soMotionModule*)(storage + 0x1664),
        (soPostureModule*)(storage + 0x1810),
        (soGroundModule*)(storage + 0x18D8),
        (soSituationModule*)(storage + 0x1930),
        storage + 0x199C,
        (soCollisionAttackModule*)(storage + 0x1FFC),
        (soCollisionHitModule*)(storage + 0x2990),
        (soCollisionShieldModule*)(storage + 0x2BBC),
        (soCollisionShieldModule*)(storage + 0x3624),
        (soCollisionShieldModule*)(storage + 0x383C),
        storage + 0x3A0C,
        (soCollisionSearchModule*)lbl_27_bss_3CC,
        (soDamageModule*)(storage + 0x3BA0),
        storage + 0x3CA4,
        storage + 0x3D08,
        (soStopModule*)(storage + 0x3D3C),
        storage + 0x3D60,
        storage + 0x3E14,
        (soSoundModule*)(storage + 0x3E44),
        (soLinkModule*)(storage + 0x3FE4),
        (soVisibilityModule*)(storage + 0x4038),
        (soControllerModule*)(storage + 0x4620),
        (soCameraModule*)(storage + 0x47DC),
        (soWorkManageModule*)(storage + 0x4800),
        lbl_27_bss_4BC,
        (soAnimCmdModule*)(storage + 0x4834),
        (soStatusModule*)(storage + 0x575C),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        (soKineticModule*)(storage + 0x580C),
        (soEventManageModule*)(storage + 0xB8),
        storage + 0x1D3D8,
        (soEffectModule*)(storage + 0x1D480),
        storage + 0x1D5B8,
        (soAreaModule*)(storage + 0x1D5F8),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        storage + 0x1D9D8,
        storage + 0x1DA20,
        (soShadowModule*)(storage + 0x1DAA0),
        (soItemManageModule*)(storage + 0x1DB8C),
        (soColorBlendModule*)(storage + 0x1DBF8),
        storage + 0x1DD4C,
        storage + 0x1DD98,
        (soSlowModule*)(storage + 0x1DE00),
        lbl_27_bss_69C,
        storage + 0xAB0,
        (soParamCustomizeModule*)(storage + 0xAC8),
        storage + 0x1DE3C);

    s32 slot = BUILD->m31();
    thread8 = (char*)BUILD->m30();
    thread1 = (char*)BUILD->m29();
    int instance = BUILD->m28();
    new (storage + 0xAB0) soHeapModuleImpl((Heaps::HeapType)instance,
        (Heaps::HeapType)(long)thread1, (Heaps::HeapType)(long)thread8, slot);
    fn_27_14B5F8(storage + 0xAC8, storage + 0x9D0);
    fn_107_8A7C(storage + 0x115C, BUILD->m1(), BUILD->m2(), BUILD->m3(), storage + 0x9D0);
    thread8 = (char*)BUILD->m25();
    fn_107_8AE4(storage + 0x1180, storage + 0x9D0, BUILD->m19(), thread8, lbl_27_bss_A48);
    fn_107_8B6C(storage + 0x1440, storage + 0x9D0, BUILD->m5());
    fn_107_8D40(storage + 0x17D4, storage + 0x9D0, lbl_27_bss_A48);
    fn_107_8DB0(storage + 0x1888, storage + 0x9D0, BUILD->m9());
    fn_27_3513C(storage + 0x1930, (short)VALUE(), storage + 0x9D0, lbl_27_bss_A48);
    fn_107_865C(storage + 0x196C, BUILD->m4(), storage + 0x9D0);

    fn_107_8E14(storage + 0x19E0, storage + 0x9D0, *(int*)(self + 0x28),
        (u8)(*(u32*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_107_8ED8(storage + 0x209C, storage + 0x9D0, *(int*)(self + 0x28),
        (u8)(*(u32*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_107_8F9C(storage + 0x29F8, storage + 0x9D0, *(int*)(self + 0x28),
        (u8)(*(u32*)(self + 0x2C) >> 7));
    fn_107_9070(storage + 0x2C10, storage + 0x9D0, *(int*)(self + 0x28),
        (u8)(*(u32*)(self + 0x2C) >> 7));
    fn_107_9144(storage + 0x3678, storage + 0x9D0, *(int*)(self + 0x28),
        (u8)(*(u32*)(self + 0x2C) >> 7));
    fn_107_9218(storage + 0x3890, storage + 0x9D0, *(int*)(self + 0x28),
        (u8)(*(u32*)(self + 0x2C) >> 7), lbl_27_bss_A48);
    fn_107_92B0(storage + 0x3AF4, storage + 0x9D0, lbl_27_bss_A48);

    fn_27_64C8C(storage + 0x3CA4, storage + 0x9D0, 1);
    fn_27_65EE4(storage + 0x3D08, storage + 0x9D0);
    fn_27_154088(storage + 0x3D3C, storage + 0x9D0);
    fn_27_693F4(storage + 0x3D60, storage + 0x9D0);

    fn_107_931C(storage + 0x3D98, storage + 0x9D0, BUILD->m6());
    fn_107_9378(storage + 0x3E30, storage + 0x9D0, BUILD->m32(), lbl_27_bss_A48);
    fn_107_9408(storage + 0x3EA0, storage + 0x9D0);
    fn_27_5B248(storage + 0x4038, storage + 0x9D0, BUILD->m7(), 2);
    fn_107_945C(storage + 0x4068, storage + 0x9D0, (short)VALUE());
    fn_107_94CC(storage + 0x478C, storage + 0x9D0, BUILD->m22(), BUILD->m23(), lbl_27_bss_A48);
    fn_27_A1DA4(storage + 0x4800, storage + 0x9D0, BUILD->m20());
    fn_107_9538(storage + 0x4834, (short)VALUE());
    fn_107_957C(storage + 0x4928, storage + 0x9D0, BUILD->m8(), BUILD->m27());
    fn_107_9A34(storage + 0x580C, storage + 0x9D0);
    fn_107_9E04(storage + 0x5B14);
    fn_107_9E64(storage + 0x5CF8, storage + 0x9D0);
    fn_107_A300(storage + 0x1D414, storage + 0x9D0, BUILD->m10(), BUILD->m11(),
        BUILD->m12(), BUILD->m13(), lbl_27_bss_A48);
    fn_27_14FBD8(storage + 0x1D5B8, storage + 0x9D0);
    s32 category = BUILD->m21();
    fn_107_A3CC(storage + 0x1D5E8, storage + 0x9D0, (u8)category, lbl_27_bss_A48);
    BUILD->m15();
    BUILD->m14();
    BUILD->m16();
    fn_107_A464(storage + 0x1D95C, storage + 0x9D0, BUILD->m17());
    new (storage + 0x1DA20) SlopeStorage(storage + 0x9D0, 0, BUILD->m33());
    new (storage + 0x1DAA0) ShadowStorage(storage + 0x9D0, &lbl_107_rodata_0);
    fn_107_A4C4(storage + 0x1DAE8, storage + 0x9D0, BUILD->m24());
    new (storage + 0x1DBF8) ColorStorage(storage + 0x9D0);
    new (storage + 0x1DD4C) JostleStorage(storage + 0x9D0, BUILD->m26());
    fn_27_196664(storage + 0x1DD98, storage + 0x9D0);
    fn_27_5BED0(storage + 0x1DE00, storage + 0x9D0);
    fn_27_14CCEC(storage + 0x1DE3C, storage + 0x9D0);

    if (((CheckV*)(storage + 0x5CD4))->check() == 0) {
        ((RegisterV*)PTR(PTR(storage, 0xAA8), 0x64))->put(1, storage + 0x5CD4);
    }

    fn_27_C74BC(storage + 0x1DFBC, PTR(PTR(local.overlay.buildData, 0x0C), 0x18), 0x27);

    core = storage + 0x1DFCC;
    fn_27_1A6BE4(core, 0);
    fn_27_1A6BE4(core + 0x4F0, 0);
    fn_27_D22D0(core + 0x9E4, 0);
    fn_107_A540(core + 0xA90, core, core + 0x4F0, fn_107_A6EC());
    local.flags[0] = 0;
    fn_107_A55C(core + 0xAAC, (short)VALUE(), core + 0x9E4, 0, 1,
        lbl_107_rodata_4, &local.flags[0]);
    fn_107_A75C(core, 0, 0x139);
    fn_107_A75C(core + 0x4F0, 0, 0x139);
    fn_107_A75C(fn_107_A6EC(), 0, 0);
    PAIR(0, core + 0xAAC, core + 0xA90, 1);

    INIT_THREAD_AT(thread1, thread1, 1, 0xAFC, 0x202, 2);
    INIT_THREAD(2, 0xC28, 0x202, 0x40);
    INIT_THREAD(3, 0xD54, 0x202, 0x40);
    INIT_THREAD(4, 0xE80, 0x202, 2);
    INIT_THREAD(5, 0xFAC, 0x202, 0x20);
    INIT_THREAD(6, 0x10D8, 0x202, 0x80);
    INIT_THREAD(7, 0x1204, 0x202, 0x80);
    INIT_THREAD_AT(thread8, thread8, 8, 0x1330, 0x202, 0x20);

    thread9 = core + 0x145C;
    local.flags[9] = 1;
    fn_107_A55C(thread9, (short)VALUE(), thread9 + 0x50, 9, 1,
        lbl_107_rodata_4, &local.flags[9]);
    fn_27_1A079C(thread9 + 0x50, 0);
    PAIR(9, thread9, lbl_27_bss_8C4, 4);
    INIT_THREAD_AT(thread10, thread10, 10, 0x1580, 0x29, 0x10);

    commands = BUILD->m35(0, 0);
    fn_107_A75C(fn_107_A7D8(core, 0), commands, 0x112);
    commands = BUILD->m35(0, 1);
    fn_107_A75C(fn_107_A7D8(core, 1), commands, 0x112);
    void* list = fn_107_A7D8(core, 0);
    fn_107_A75C(list, PTR(PTR(local.overlay.buildData, 0x0C), 0x24), 0x27);
    list = fn_107_A7D8(core, 1);
    fn_107_A75C(list, PTR(PTR(local.overlay.buildData, 0x0C), 0x28), 0x27);

    fn_107_A814(core, 0, getAnimCmdDisguiseList__18ftFighterBuildDataCFbl(
        (ftFighterBuildData*)local.overlay.buildData, 0, 0));
    fn_107_A814(core, 1, getAnimCmdDisguiseList__18ftFighterBuildDataCFbl(
        (ftFighterBuildData*)local.overlay.buildData, 0, 1));

    ((EventModuleV*)PTR(PTR(storage, 0xAA8), 0x70))->put(storage + 0x1DFBC);

    areas = (void*)getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(
        (void*)(storage + 0x9D0), 0xA805, 0);
    void* areaImpl = __dynamic_cast(
        PTR(PTR(storage, 0xAA8), 0x90), 0,
        lbl_107_data_3968, lbl_107_data_3A10, 0);
    if (areaImpl) {
        fn_27_14E0B8(areaImpl, areas);
    }
    ((KineticV*)PTR(PTR(storage, 0xAA8), 0x90))->put(areas);

    fn_27_1404D4(self + 0x1F80C, *(void**)(self + 0x60));

    extension = self + 0x1F848;
    fn_107_8648(extension, 0);
    *(void**)extension = lbl_107_data_37E0;
    access = *(void**)(self + 0x60);
    parts = self + 0x1FD00;
    fn_107_8648(parts, 0);
    *(void**)parts = lbl_107_data_3860;

    new (parts + 8) ActionLeaf<lbl_27_data_2F9F8>(access);
    new (parts + 0x20) ActionLeaf<lbl_27_data_2FAA0>(access);
    new (parts + 0x34) ActionLeaf<lbl_27_data_2FB48>(access);
    new (parts + 0x48) ActionLeaf<lbl_27_data_2FBF0>(access);
    new (parts + 0x5C) ActionLeaf<lbl_27_data_2FC98>(access);
    new (parts + 0x70) ActionLeaf<lbl_27_data_2FD40>(access);
    new (parts + 0x84) ActionLeaf<lbl_27_data_2FDE8>(access);

    *(int*)(self + 0x1FD98) = getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(
        *(void**)(self + 0x60), 0xA7F9, 0);
    *(int*)(self + 0x1FD9C) = 1;
    *(int*)(self + 0x1FDA0) = getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(
        *(void**)(self + 0x60), 0xA7FC, 0);
    *(int*)(self + 0x1FDA4) = 1;

    fn_27_126470(self);
    ((InitV*)(self + 0x1F80C))->init(*(void**)(self + 0x60));

    SETTABLE(lbl_107_data_100);
    fn_27_C749C(self + 0x1FDA8);
    *(void**)(self + 0x1FDB8) =
        getData__20ftCommonDataAccesserCF6ftKind(&g_ftCommonDataAccesser, (ftKind)0x12);
    fn_27_1F980(self + 0x1FDBC);

    {
        new (local.procs) ProcList();
    }

    {
        u32* q = local.procs - 1;
        q[2] = (u32)lbl_107_bss_15C;
        q[3] = (u32)lbl_107_bss_16C;
        q[5] = (u32)lbl_107_bss_1BC;
        q[6] = (u32)lbl_107_bss_17C;
        q[8] = (u32)lbl_107_bss_18C;
        q[9] = (u32)lbl_107_bss_19C;
        q[10] = (u32)lbl_107_bss_1AC;
        q[13] = (u32)lbl_107_bss_1CC;
        q[14] = (u32)lbl_107_bss_1DC;
        q[15] = (u32)lbl_107_bss_1EC;
        q[16] = (u32)lbl_107_bss_1FC;
        q[17] = (u32)lbl_107_bss_20C;
        q[18] = (u32)lbl_107_bss_20C;
        q[19] = (u32)lbl_107_bss_21C;
        q[26] = (u32)lbl_107_bss_22C;
        q[27] = (u32)lbl_107_bss_22C;
        q[28] = (u32)lbl_107_bss_23C;
        q[29] = (u32)lbl_107_bss_23C;
        q[30] = (u32)lbl_107_bss_23C;
        q[31] = (u32)lbl_107_bss_1CC;
        q[32] = (u32)lbl_107_bss_1DC;
        q[33] = (u32)lbl_107_bss_1EC;
        q[34] = (u32)lbl_107_bss_1FC;
        q[35] = (u32)lbl_107_bss_20C;
        q[36] = (u32)lbl_107_bss_20C;
        q[37] = (u32)lbl_107_bss_21C;
        q[38] = (u32)lbl_107_bss_23C;
    }

    ((EventListV*)*(void**)((char*)*(void**)((char*)*(void**)(self + 0x60) + 0xD8) + 0x70))
        ->put((void**)local.procs, 0x27);

    {
        char* d = (char*)*(void**)((char*)*(void**)(self + 0x1FDB8) + 0x8C);
        local.shape.f[0] = *(float*)(d + 4);
        local.shape.f[1] = *(float*)(d + 8);
        local.shape.f[2] = *(float*)(d + 0xC);
        local.shape.f[3] = *(float*)(d + 4);
        local.shape.f[4] = *(float*)(d + 8);
        local.shape.f[5] = *(float*)(d + 0xC);
        local.shape.f[6] = *(float*)(d + 0x10);
        local.shape.bits.a = (u32)*(float*)d;
        local.shape.bits.b = 1;
        local.shape.h.kind = 0;
        local.shape.p = local.shape.f;
        local.shape.n = 1;
    }

    {
        char* d = (char*)*(void**)((char*)*(void**)(self + 0x60) + 0xD8);
        void* obj = *(void**)(d + 0x2C);
        ((PairSourceV*)obj)->set(&local.shape, 0);
        ((ShadowV*)obj)->set3(0, 0, 0);
    }

    {
        char* d = (char*)*(void**)((char*)*(void**)(self + 0x60) + 0xD8);
        ((FinalModuleV*)*(void**)(d + 0x48))->set(1);
    }

    return self;
}
