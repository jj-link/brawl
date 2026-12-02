// CodeWarrior comparison leaves 11 register-allocation differences in heap
// setup and initialization of the first auxiliary animation script.
#pragma use_simple_stdpnew on
#include <types.h>
#include <new>
#include <ft/ft_fighter_build_data.h>
#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>

#pragma force_active on

inline void* operator new[](size_t, void* storage) { return storage; }

extern "C" {

extern char lbl_109_data_600[];
extern char lbl_109_data_11C[];
extern char lbl_109_data_1338[];
extern char lbl_109_data_13B8[];
extern char lbl_109_data_14C0[];
extern char lbl_109_data_1568[];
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
extern char lbl_27_bss_8004[];
extern char lbl_27_bss_8014[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[];
extern char lbl_109_bss_144[];
extern char lbl_109_bss_154[];
extern char lbl_109_bss_164[];
extern char lbl_109_bss_174[];
extern char lbl_109_bss_184[];
extern char lbl_109_bss_194[];
extern char lbl_109_bss_1A4[];
extern char lbl_109_bss_1B4[];
extern char lbl_109_bss_1C4[];
extern char lbl_109_bss_1D4[];
extern char lbl_109_bss_1E4[];
extern char lbl_109_bss_1F4[];
extern const float lbl_109_rodata_0;
extern const float lbl_109_rodata_4;

void fn_27_1257EC(void*, s32, s32, s32, void*);
void fn_109_6870(void*);
void fn_27_14B5F8(void*, void*);
void fn_109_6BC4(void*, s32, s32, u8, void*);
void fn_109_6C2C(void*, void*, f32, s32, void*);
void fn_109_6CB4(void*, void*, s32);
void fn_109_6E88(void*, void*, void*);
void fn_109_6EF8(void*, void*, s32);
void fn_109_67A4(void*, s32, void*);
void fn_27_3513C(void*, s16, void*, void*);
void fn_109_6F5C(void*, void*, s32, u8, void*);
void fn_109_7020(void*, void*, s32, u8, void*);
void fn_109_70E4(void*, void*, s32, u8);
void fn_109_71B8(void*, void*, s32, u8);
void fn_109_728C(void*, void*, s32, u8, void*);
void fn_109_7324(void*, void*, void*);
void fn_27_64C8C(void*, void*, s32);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_109_7390(void*, void*, s32);
void fn_109_73EC(void*, void*, s32, void*);
void fn_109_747C(void*, void*);
void fn_27_5B248(void*, void*, s32, s32);
void fn_109_74D0(void*, void*, s16);
void fn_109_7540(void*, void*, s32, s32, void*);
void fn_27_A1DA4(void*, void*, s32);
void fn_109_75AC(void*, s16);
void fn_109_75F0(void*, void*, s32, s32);
void fn_109_7AA8(void*, void*);
void fn_109_7E78(void*);
void fn_109_7ED8(void*, void*);
void fn_109_8068(void*, void*, s32, s32, s32, s32, void*);
void fn_27_14FBD8(void*, void*);
void fn_109_8134(void*, void*, u8, void*);
void fn_109_81CC(void*, void*, s32);
void fn_109_822C(void*, void*, s32);
void fn_27_ACAC4(void*, void*, s32, s32, u8, f32);
void fn_27_B62E4(void*, void*, f32, s32);
void fn_27_BEBB4(void*, void*, s32, s32);
void fn_27_C20D8(void*, void*, s32, s32, s32);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_1A62C0(void*, s32);
void fn_27_D22D0(void*, s32);
void* fn_109_8454();
void fn_109_82A8(void*, void*, void*, void*);
void fn_109_82C4(void*, s16, void*, s32, s32, f32, s8*);
void fn_109_84C4(void*, s32, s32);
void* fn_109_8540(void*, s32);
void fn_109_857C(void*, s32, soAnimCmdDisguiseList*);
void fn_27_14E0B8(void*, s32);
void fn_27_1404D4(void*, void*);
void fn_109_6790(void*, s32);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_C74BC(void*, s32, s32);
void fn_27_C7744(void*, const void*, u32);
void fn_27_1A079C(void*, s32);
void* __dynamic_cast(void*, long, const void*, const void*, short);

}

class VirtualCall {
public:
    virtual s32 v0x08();
    virtual s32 v0x0C();
    virtual s32 v0x10();
    virtual s32 v0x14();
    virtual s32 v0x18();
    virtual s32 v0x1C();
    virtual s32 v0x20();
    virtual s32 v0x24();
    virtual s32 v0x28();
    virtual s32 v0x2C();
    virtual s32 v0x30();
    virtual s32 v0x34();
    virtual s32 v0x38();
    virtual s32 v0x3C();
    virtual s32 v0x40();
    virtual s32 v0x44();
    virtual s32 v0x48();
    virtual s32 v0x4C();
    virtual float v0x50();
    virtual s32 v0x54();
    virtual s32 v0x58();
    virtual s32 v0x5C();
    virtual s32 v0x60();
    virtual s32 v0x64();
    virtual s32 v0x68();
    virtual s32 v0x6C();
    virtual s32 v0x70();
    virtual s32 v0x74();
    virtual s32 v0x78();
    virtual s32 v0x7C();
    virtual s32 v0x80();
    virtual s32 v0x84();
    virtual float v0x88();
    virtual s32 v0x8C();
    virtual s32 v0x90();

    s32 v0x8() { return v0x08(); }
};

class V10xC {
public:
    virtual void s8();
    virtual void call(void*);
};

class V10x2C {
public:
    virtual void s8();  virtual void s12(); virtual void s16(); virtual void s20();
    virtual void s24(); virtual void s28(); virtual void s32(); virtual void s36();
    virtual void s40();
    virtual void call(void*);
};

class V10x8C {
public:
    virtual void s8();   virtual void s12();  virtual void s16();  virtual void s20();
    virtual void s24();  virtual void s28();  virtual void s32();  virtual void s36();
    virtual void s40();  virtual void s44();  virtual void s48();  virtual void s52();
    virtual void s56();  virtual void s60();  virtual void s64();  virtual void s68();
    virtual void s72();  virtual void s76();  virtual void s80();  virtual void s84();
    virtual void s88();  virtual void s92();  virtual void s96();  virtual void s100();
    virtual void s104(); virtual void s108(); virtual void s112(); virtual void s116();
    virtual void s120(); virtual void s124(); virtual void s128(); virtual void s132();
    virtual void s136();
    virtual void call(void*);
};

class V20xC {
public:
    virtual void s8();
    virtual void call(void*, void*);
};

class V20x14 {
public:
    virtual void s8(); virtual void s12(); virtual void s16();
    virtual void call(void*, void*);
};

class V20x78 {
public:
    virtual void s8();   virtual void s12();  virtual void s16();  virtual void s20();
    virtual void s24();  virtual void s28();  virtual void s32();  virtual void s36();
    virtual void s40();  virtual void s44();  virtual void s48();  virtual void s52();
    virtual void s56();  virtual void s60();  virtual void s64();  virtual void s68();
    virtual void s72();  virtual void s76();  virtual void s80();  virtual void s84();
    virtual void s88();  virtual void s92();  virtual void s96();  virtual void s100();
    virtual void s104(); virtual void s108(); virtual void s112(); virtual void s116();
    virtual void call(void*, void*);
};

class V20x90 {
public:
    virtual void s8();   virtual void s12();  virtual void s16();  virtual void s20();
    virtual void s24();  virtual void s28();  virtual void s32();  virtual void s36();
    virtual void s40();  virtual void s44();  virtual void s48();  virtual void s52();
    virtual void s56();  virtual void s60();  virtual void s64();  virtual void s68();
    virtual void s72();  virtual void s76();  virtual void s80();  virtual void s84();
    virtual void s88();  virtual void s92();  virtual void s96();  virtual void s100();
    virtual void s104(); virtual void s108(); virtual void s112(); virtual void s116();
    virtual void s120(); virtual void s124(); virtual void s128(); virtual void s132();
    virtual void s136(); virtual void s140();
    virtual void* call(void*, void*);
};

#define AA8(m) (*(char**)((m) + 0xAA8))
#define SUB80(m) (*(char**)(AA8(m) + 0x80) + 8)
#define VC0(R, o, off) ((R)((VirtualCall*)(o))->v##off())
#define VC1(R, o, off, a) ((R)((V1##off*)(o))->call((void*)(a)))
#define VC2(R, o, off, a, b) ((R)((V2##off*)(o))->call((void*)(a), (void*)(b)))
#define EXW(x) ((u8)((((u32)(x)) >> 7) & 0xFFu))
#define W28(p) (*(s32*)((p) + 0x28))
#define EX2C(p) EXW(*(u32*)((p) + 0x2C))

#define SET_TABLE(T) do { char* t_ = (T); \
    *(char**)(self + 0x3C) = t_; \
    *(char**)(self + 0x40) = t_ + 0x64; \
    *(char**)(self + 0x48) = t_ + 0x70; \
    *(char**)(self + 0x54) = t_ + 0x84; \
    *(char**)(self + 0x64) = t_ + 0xDC; \
    *(char**)(self + 0x70) = t_ + 0xEC; \
    *(char**)(self + 0x7C) = t_ + 0xFC; \
    *(char**)(self + 0x88) = t_ + 0x110; \
    *(char**)(self + 0x94) = t_ + 0x128; \
    *(char**)(self + 0xA0) = t_ + 0x140; \
    *(char**)(self + 0xAC) = t_ + 0x158; \
    *(char**)(self + 0xB8) = t_ + 0x16C; \
    *(char**)(self + 0xC4) = t_ + 0x180; \
    *(char**)(self + 0xD0) = t_ + 0x190; \
    *(char**)(self + 0xDC) = t_ + 0x1C4; \
    *(char**)(self + 0xE8) = t_ + 0x1D4; \
    *(char**)(self + 0xF4) = t_ + 0x1E8; \
    *(char**)(self + 0x100) = t_ + 0x254; } while (0)

class SlopeStorage {
public:
    SlopeStorage(void* accesser, u8 initial, s32 count, f32 angle) {
        fn_27_ACAC4(this, accesser, initial, count, initial, angle);
    }
};

class ShadowStorage {
public:
    ShadowStorage(void* accesser, s32 mode, const f32* opacity) {
        fn_27_B62E4(this, accesser, *opacity, mode);
    }
};

class ColorBlendStorage {
public:
    ColorBlendStorage(void* accesser, s32 count, s32 enabled) {
        fn_27_BEBB4(this, accesser, count, enabled);
    }
};

class JostleStorage {
public:
    JostleStorage(void* accesser, s32 id, s32 count, s32 data) {
        fn_27_C20D8(this, accesser, id, count, data);
    }
};

template <char* Table>
class ListenerStorage {
public:
    ListenerStorage(void* accesser) {
        fn_27_17437C(this, accesser);
        *(char**)this = Table;
        *(char**)((char*)this + 4) = Table + 0x40;
    }
};

#define INIT_SUB(X, L) new (X) ListenerStorage<L>(p25)
#define MH (m + 0x10000)

struct GanonLocals {
    s8 flags[11];
    char pad0;
    s16 svs[11];
    char pad1[2];
    void* prs[11][2];
    char fbd[0x30];
    void* arr[16];
};

#define fbd locals.fbd
#define prs locals.prs
#define svs locals.svs
#define flags locals.flags
#define arr locals.arr

#define SETUP_SCRIPT(Index, Offset, Size, Kind, Declaration, Script) \
    { \
        ((soModuleAccesserBuildData*)fbd)->getAnimCmdData(Index, 2); \
        ((soModuleAccesserBuildData*)fbd)->getAnimCmdData(Index, 1); \
        r4 = ((soModuleAccesserBuildData*)fbd)->getAnimCmdData(Index, 0); \
        { \
            Declaration Script = b + Offset; \
            fn_27_C7744(Script, r4, Size); \
            fn_27_D22D0(Script + 0x14, 0); \
            fn_109_82A8(Script + 0xC0, Script, lbl_27_bss_D8C, lbl_27_bss_D8C); \
            flags[Index] = 0; \
            w = VC0(s32, SUB80(m), 0x24); \
            fn_109_82C4(Script + 0xDC, (s16)w, Script + 0x14, Index, 1, lbl_109_rodata_4, &flags[Index]); \
            svs[Index] = Kind; \
            prs[Index][0] = Script + 0xDC; \
            prs[Index][1] = Script + 0xC0; \
            VC2(void, *(char**)(AA8(m) + 0x6C), 0xC, prs[Index], &svs[Index]); \
        } \
    }

extern "C" void* fn_109_70(void* object, s32 a4, s32 a5, s32 a6, s32 a7)
{
    char* p27;
    char* b;
    char* bb;
    char* lastScript;
    char* extraScript;
    char* finalScript;
    s32 r23;
    char* firstScript;
    char* m;
    char* self = (char*)object;
    char* p25;
    char* a48;
    s32 w;
    void* r4;
    GanonLocals locals;

    fn_27_1257EC(self, a4, 0x14, a5, self + 0xB64);
    SET_TABLE(lbl_109_data_600);
    new (fbd) ftFighterBuildData(a4, (ftKind)0x14, (Heaps::HeapType)a5,
        (Heaps::HeapType)a6, (Heaps::HeapType)a7, 0, *(soModuleAccesser**)(self + 0x60),
        -1, self + 0xC984, self + 0xC98C);
    m = self + 0x194;
    fn_109_6870(m);

    new (m + 0x9D0) soModuleAccesser(
        reinterpret_cast<StageObject*>(self),
        reinterpret_cast<soResourceModule*>(m + 0x1168),
        reinterpret_cast<soModelModule*>(m + 0x1374),
        reinterpret_cast<soMotionModule*>(m + 0x1664),
        reinterpret_cast<soPostureModule*>(m + 0x1810),
        reinterpret_cast<soGroundModule*>(m + 0x18D8),
        reinterpret_cast<soSituationModule*>(m + 0x1930),
        m + 0x199C,
        reinterpret_cast<soCollisionAttackModule*>(m + 0x1FFC),
        reinterpret_cast<soCollisionHitModule*>(m + 0x2990),
        reinterpret_cast<soCollisionShieldModule*>(m + 0x2BBC),
        reinterpret_cast<soCollisionShieldModule*>(m + 0x3624),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        m + 0x37F8,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(m + 0x398C),
        m + 0x3A90,
        m + 0x3AF4,
        reinterpret_cast<soStopModule*>(m + 0x3B28),
        m + 0x3B4C,
        m + 0x3C00,
        reinterpret_cast<soSoundModule*>(m + 0x3C30),
        reinterpret_cast<soLinkModule*>(m + 0x3DD0),
        reinterpret_cast<soVisibilityModule*>(m + 0x3E24),
        reinterpret_cast<soControllerModule*>(m + 0x440C),
        reinterpret_cast<soCameraModule*>(m + 0x45C8),
        reinterpret_cast<soWorkManageModule*>(m + 0x45EC),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(m + 0x4620),
        reinterpret_cast<soStatusModule*>(m + 0x54EC),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        reinterpret_cast<soKineticModule*>(m + 0x559C),
        reinterpret_cast<soEventManageModule*>(m + 0xB8),
        MH - 0x5F84,
        reinterpret_cast<soEffectModule*>(MH - 0x5EDC),
        MH - 0x5DA4,
        reinterpret_cast<soAreaModule*>(MH - 0x5D64),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        MH - 0x5984,
        MH - 0x593C,
        reinterpret_cast<soShadowModule*>(MH - 0x58BC),
        reinterpret_cast<soItemManageModule*>(MH - 0x57D0),
        reinterpret_cast<soColorBlendModule*>(MH - 0x5764),
        MH - 0x5610,
        MH - 0x55C4,
        reinterpret_cast<soSlowModule*>(MH - 0x555C),
        lbl_27_bss_69C,
        m + 0xAB0,
        reinterpret_cast<soParamCustomizeModule*>(m + 0xAC8),
        MH - 0x5520);

    {
        a6 = VC0(s32, fbd, 0x80);
        r23 = ((soModuleAccesserBuildData*)fbd)->getNWMotionInstanceHeap();
        firstScript = (char*)((soModuleAccesserBuildData*)fbd)->getNWModelInstanceHeap();
        Heaps::HeapType h74 = ((soModuleAccesserBuildData*)fbd)->getInstanceHeap();
        new (m + 0xAB0) soHeapModuleImpl(h74, (Heaps::HeapType)(s32)firstScript, (Heaps::HeapType)r23, a6);
    }
    fn_27_14B5F8(m + 0xAC8, m + 0x9D0);
    {
        r23 = VC0(s32, fbd, 0x10);
        fn_109_6BC4(m + 0x115C, VC0(s32, fbd, 0x08), VC0(s32, fbd, 0x0C),
            (u8)r23, m + 0x9D0);
    }
    a48 = lbl_27_bss_A48;
    {
        r23 = VC0(s32, fbd, 0x68);
        f32 modelScale = VC0(f32, fbd, 0x50);
        fn_109_6C2C(m + 0x1180, m + 0x9D0, modelScale, r23, a48);
        s32 h18 = VC0(s32, fbd, 0x18);
        fn_109_6CB4(m + 0x1440, m + 0x9D0, h18);
    }
    fn_109_6E88(m + 0x17D4, m + 0x9D0, a48);
    {
        s32 h28 = VC0(s32, fbd, 0x28);
        fn_109_6EF8(m + 0x1888, m + 0x9D0, h28);
    }
    w = VC0(s32, SUB80(m), 0x24);
    fn_27_3513C(m + 0x1930, (s16)w, m + 0x9D0, a48);
    {
        s32 h14 = VC0(s32, fbd, 0x14);
        fn_109_67A4(m + 0x196C, h14, m + 0x9D0);
    }
    fn_109_6F5C(m + 0x19E0, m + 0x9D0, W28(self), EX2C(self), a48);
    fn_109_7020(m + 0x209C, m + 0x9D0, W28(self), EX2C(self), a48);
    fn_109_70E4(m + 0x29F8, m + 0x9D0, W28(self), EX2C(self));
    fn_109_71B8(m + 0x2C10, m + 0x9D0, W28(self), EX2C(self));
    fn_109_728C(m + 0x367C, m + 0x9D0, W28(self), EX2C(self), a48);
    fn_109_7324(m + 0x38E0, m + 0x9D0, a48);
    fn_27_64C8C(m + 0x3A90, m + 0x9D0, 1);
    fn_27_65EE4(m + 0x3AF4, m + 0x9D0);
    fn_27_154088(m + 0x3B28, m + 0x9D0);
    fn_27_693F4(m + 0x3B4C, m + 0x9D0);
    {
        s32 h1c = VC0(s32, fbd, 0x1C);
        fn_109_7390(m + 0x3B84, m + 0x9D0, h1c);
        s32 h84 = VC0(s32, fbd, 0x84);
        fn_109_73EC(m + 0x3C1C, m + 0x9D0, h84, a48);
    }
    fn_109_747C(m + 0x3C8C, m + 0x9D0);
    {
        s32 h20 = VC0(s32, fbd, 0x20);
        fn_27_5B248(m + 0x3E24, m + 0x9D0, h20, 2);
        w = VC0(s32, SUB80(m), 0x24);
        fn_109_74D0(m + 0x3E54, m + 0x9D0, (s16)w);
    }
    {
        r23 = VC0(s32, fbd, 0x60);
        s32 h5c = VC0(s32, fbd, 0x5C);
        fn_109_7540(m + 0x4578, m + 0x9D0, h5c, r23, a48);
    }
    {
        s32 h54 = VC0(s32, fbd, 0x54);
        fn_27_A1DA4(m + 0x45EC, m + 0x9D0, h54);
    }
    w = VC0(s32, SUB80(m), 0x24);
    fn_109_75AC(m + 0x4620, (s16)w);
    {
        r23 = VC0(s32, fbd, 0x70);
        s32 h24 = VC0(s32, fbd, 0x24);
        fn_109_75F0(m + 0x4714, m + 0x9D0, h24, r23);
    }
    fn_109_7AA8(m + 0x559C, m + 0x9D0);
    fn_109_7E78(m + 0x58A4);
    fn_109_7ED8(m + 0x5A88, m + 0x9D0);
    {
        a4 = VC0(s32, fbd, 0x38);
        a6 = VC0(s32, fbd, 0x34);
        r23 = VC0(s32, fbd, 0x30);
        s32 h2c = VC0(s32, fbd, 0x2C);
        fn_109_8068(MH - 0x5F48, m + 0x9D0, h2c, r23, a6, a4, a48);
    }
    fn_27_14FBD8(MH - 0x5DA4, m + 0x9D0);
    {
        s32 h58 = VC0(s32, fbd, 0x58);
        fn_109_8134(MH - 0x5D74, m + 0x9D0, (u8)h58, a48);
    }
    VC0(s32, fbd, 0x40);
    VC0(s32, fbd, 0x3C);
    VC0(s32, fbd, 0x44);
    {
        s32 h48 = VC0(s32, fbd, 0x48);
        fn_109_81CC(MH - 0x5A00, m + 0x9D0, h48);
    }
    new (MH - 0x593C) SlopeStorage(m + 0x9D0, 0, 1, VC0(f32, fbd, 0x88));
    new (MH - 0x58BC) ShadowStorage(m + 0x9D0, 0, &lbl_109_rodata_0);
    {
        s32 h64 = VC0(s32, fbd, 0x64);
        fn_109_822C(MH - 0x5874, m + 0x9D0, h64);
    }
    new (MH - 0x5764) ColorBlendStorage(m + 0x9D0, 0xA, 1);
    new (MH - 0x5610) JostleStorage(m + 0x9D0, 0, 8, VC0(s32, fbd, 0x6C));
    fn_27_196664(MH - 0x55C4, m + 0x9D0);
    fn_27_5BED0(MH - 0x555C, m + 0x9D0);
    fn_27_14CCEC(MH - 0x5520, m + 0x9D0);

    if (VC0(s32, m + 0x5A64, 0x8) == 0) {
        VC2(void, *(char**)(AA8(m) + 0x64), 0x14, 1, m + 0x5A64);
    }

    {
        fn_27_C74BC(MH - 0x53A0, *(s32*)(*(char**)(fbd + 0xC) + 0x18), 0x10);
        b = MH - 0x5390;
        fn_27_1A62C0(b, 0);
        fn_27_1A62C0(b + 0x494, 0);
        fn_27_D22D0(b + 0x92C, 0);
        {
            void* p = fn_109_8454();
            fn_109_82A8(b + 0x9D8, b, b + 0x494, p);
        }
        flags[0] = 0;
        w = VC0(s32, SUB80(m), 0x24);
        fn_109_82C4(b + 0x9F4, (s16)w, b + 0x92C, 0, 1, lbl_109_rodata_4, &flags[0]);
        fn_109_84C4(b, 0, 0x122);
        fn_109_84C4(b + 0x494, 0, 0x122);
        fn_109_84C4(fn_109_8454(), 0, 0);
        svs[0] = 1;
        prs[0][0] = b + 0x9F4;
        prs[0][1] = b + 0x9D8;
        VC2(void, *(char**)(AA8(m) + 0x6C), 0xC, prs[0], &svs[0]);

        {
            ((soModuleAccesserBuildData*)fbd)->getAnimCmdData(1, 2);
            ((soModuleAccesserBuildData*)fbd)->getAnimCmdData(1, 1);
            void* data = ((soModuleAccesserBuildData*)fbd)->getAnimCmdData(1, 0);
            firstScript = b + 0xA44;
            fn_27_C7744(firstScript, data, 0x1E8);
            fn_27_D22D0(firstScript + 0x14, 0);
            fn_109_82A8(firstScript + 0xC0, firstScript, lbl_27_bss_D8C, lbl_27_bss_D8C);
            flags[1] = 0;
            s32 value = VC0(s32, SUB80(m), 0x24);
            fn_109_82C4(firstScript + 0xDC, (s16)value, firstScript + 0x14, 1, 1, lbl_109_rodata_4, &flags[1]);
            svs[1] = 2;
            prs[1][0] = firstScript + 0xDC;
            prs[1][1] = firstScript + 0xC0;
            VC2(void, *(char**)(AA8(m) + 0x6C), 0xC, prs[1], &svs[1]);
        }
        SETUP_SCRIPT(2, 0xB70, 0x1E8, 0x40, char*, script);
        SETUP_SCRIPT(3, 0xC9C, 0x1E8, 0x40, char*, script);
        SETUP_SCRIPT(4, 0xDC8, 0x1E8, 2, char*, script);
        SETUP_SCRIPT(5, 0xEF4, 0x1E8, 0x20, char*, script);
        SETUP_SCRIPT(6, 0x1020, 0x1E8, 0x80, char*, script);
        SETUP_SCRIPT(7, 0x114C, 0x1E8, 0x80, char*, script);
        SETUP_SCRIPT(8, 0x1278, 0x1E8, 0x20, , lastScript);

        {
            extraScript = b + 0x13A4;
            flags[9] = 1;
            w = VC0(s32, SUB80(m), 0x24);
            fn_109_82C4(extraScript, (s16)w, extraScript + 0x50, 9, 1, lbl_109_rodata_4, &flags[9]);
            fn_27_1A079C(extraScript + 0x50, 0);
            svs[9] = 4;
            prs[9][0] = extraScript;
            prs[9][1] = (void*)lbl_27_bss_8C4;
            VC2(void, *(char**)(AA8(m) + 0x6C), 0xC, prs[9], &svs[9]);
        }

        SETUP_SCRIPT(0xA, 0x14C8, 0x29, 0x10, , finalScript);

        r23 = VC2(s32, fbd, 0x90, 0, 0);
        fn_109_84C4(fn_109_8540(b, 0), r23, 0x112);
        r23 = VC2(s32, fbd, 0x90, 0, 1);
        fn_109_84C4(fn_109_8540(b, 1), r23, 0x112);
        fn_109_84C4(fn_109_8540(b, 0), *(s32*)(*(char**)(fbd + 0xC) + 0x24), 0x10);
        fn_109_84C4(fn_109_8540(b, 1), *(s32*)(*(char**)(fbd + 0xC) + 0x28), 0x10);

        {
            soAnimCmdDisguiseList* ac = ((ftFighterBuildData*)fbd)->getAnimCmdDisguiseList(false, 0);
            fn_109_857C(b, 0, ac);
            ac = ((ftFighterBuildData*)fbd)->getAnimCmdDisguiseList(false, 1);
            fn_109_857C(b, 1, ac);
        }
        VC1(void, *(char**)(AA8(m) + 0x70), 0x8C, MH - 0x53A0);

        r23 = (s32)soValueAccesser::getConstantIndefinite((soModuleAccesser*)(m + 0x9D0), 0xA805, 0);
        void* casted = __dynamic_cast(*(char**)(AA8(m) + 0x90), 0, lbl_109_data_14C0, lbl_109_data_1568, 0);
        if (casted != 0) {
            fn_27_14E0B8(casted, r23);
        }
        VC1(void, *(char**)(AA8(m) + 0x90), 0x2C, r23);

        fn_27_1404D4(self + 0xC3F8, *(void**)(self + 0x60));
        {
            bb = self + 0xC434;
            fn_109_6790(bb, 0);
            *(char**)bb = lbl_109_data_1338;
        }
        p25 = *(char**)(self + 0x60);
        {
            p27 = self + 0xC8EC;
            fn_109_6790(p27, 0);
            *(char**)p27 = lbl_109_data_13B8;
            INIT_SUB(p27 + 0x08, lbl_27_data_2F9F8);
            INIT_SUB(p27 + 0x20, lbl_27_data_2FAA0);
            INIT_SUB(p27 + 0x34, lbl_27_data_2FB48);
            INIT_SUB(p27 + 0x48, lbl_27_data_2FBF0);
            INIT_SUB(p27 + 0x5C, lbl_27_data_2FC98);
            INIT_SUB(p27 + 0x70, lbl_27_data_2FD40);
            INIT_SUB(p27 + 0x84, lbl_27_data_2FDE8);
        }
        s32 cv = (s32)soValueAccesser::getConstantIndefinite(*(soModuleAccesser**)(self + 0x60), 0xA7F9, 0);
        *(s32*)(self + 0xC984) = cv;
        *(s32*)(self + 0xC988) = 1;
        cv = (s32)soValueAccesser::getConstantIndefinite(*(soModuleAccesser**)(self + 0x60), 0xA7FC, 0);
        *(s32*)(self + 0xC98C) = cv;
        *(s32*)(self + 0xC990) = 1;

        fn_27_126470(self);
        VC1(void, self + 0xC3F8, 0xC, *(void**)(self + 0x60));
        SET_TABLE(lbl_109_data_11C);
        fn_27_C749C(self + 0xC994);
        *(ftData**)(self + 0xC9A4) = g_ftCommonDataAccesser.getData((ftKind)0x14);

        typedef void* StatusPointer;
        new (arr) StatusPointer[16]();
        arr[0] = (void*)lbl_27_bss_8004;
        arr[1] = (void*)lbl_109_bss_164;
        arr[3] = (void*)lbl_109_bss_1B4;
        arr[4] = (void*)lbl_109_bss_1D4;
        arr[5] = (void*)lbl_27_bss_8014;
        arr[6] = (void*)lbl_109_bss_174;
        arr[7] = (void*)lbl_109_bss_184;
        arr[8] = (void*)lbl_109_bss_194;
        arr[9] = (void*)lbl_109_bss_1A4;
        arr[10] = (void*)lbl_109_bss_144;
        arr[11] = (void*)lbl_109_bss_154;
        arr[13] = (void*)lbl_109_bss_1C4;
        arr[14] = (void*)lbl_109_bss_1E4;
        arr[15] = (void*)lbl_109_bss_1F4;
        VC2(void, *(char**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x70), 0x78, arr, 0x10);
    }

    return self;
}
