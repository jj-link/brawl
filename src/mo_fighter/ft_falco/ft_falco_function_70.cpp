#pragma force_active on
#pragma use_simple_stdpnew on

#include <new>
#include <types.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#include <ft/ft_fighter_build_data.h>

inline void* operator new[](size_t, void* storage) { return storage; }

struct VtB {
    virtual int m1(); virtual int m2(); virtual int m3(); virtual int m4(); virtual int m5();
    virtual int m6(); virtual int m7(); virtual int m8(); virtual int m9(); virtual int m10();
    virtual int m11(); virtual int m12(); virtual int m13(); virtual int m14(); virtual int m15();
    virtual int m16(); virtual int m17(); virtual int m18(); virtual float m19(); virtual int m20();
    virtual int m21(); virtual int m22(); virtual int m23(); virtual int m24(); virtual int m25();
    virtual int m26(); virtual int m27(); virtual int m28(); virtual int m29(); virtual int m30();
    virtual int m31(); virtual int m32(); virtual float m33(); virtual int m34();
    virtual int m35(int, int);
};

struct VtValue {
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual int m8();
};

struct VtX {
    virtual int m1(); virtual void m2(void*, void*); virtual int m3(); virtual int m4(); virtual int m5();
    virtual int m6(); virtual int m7(); virtual int m8(); virtual int m9(); virtual int m10();
    virtual int m11(); virtual int m12(); virtual int m13(); virtual int m14(); virtual int m15();
    virtual int m16(); virtual int m17(); virtual int m18(); virtual int m19(); virtual int m20();
    virtual int m21(); virtual int m22(); virtual int m23(); virtual int m24(); virtual int m25();
    virtual int m26(); virtual int m27(); virtual int m28(); virtual int m29(); virtual int m30();
    virtual int m31(); virtual int m32(); virtual int m33(); virtual int m34(); virtual int m35();
};

struct VtW {
    virtual int m1(); virtual void m2(void*); virtual int m3(); virtual int m4(); virtual int m5();
    virtual int m6(); virtual int m7(); virtual int m8(); virtual int m9(); virtual int m10();
    virtual int m11(); virtual int m12(); virtual int m13(); virtual int m14(); virtual int m15();
    virtual int m16(); virtual int m17(); virtual int m18(); virtual int m19(); virtual int m20();
    virtual int m21(); virtual int m22(); virtual int m23(); virtual int m24(); virtual int m25();
    virtual int m26(); virtual int m27(); virtual int m28(); virtual int m29(); virtual int m30();
    virtual int m31(); virtual int m32(); virtual int m33(); virtual int m34(); virtual int m35();
};

struct VtY {
    virtual int m1(); virtual int m2(); virtual int m3(); virtual int m4(); virtual int m5();
    virtual int m6(); virtual int m7(); virtual int m8(); virtual int m9(); virtual void m10(void*);
    virtual int m11(); virtual int m12(); virtual int m13(); virtual int m14(); virtual int m15();
    virtual int m16(); virtual int m17(); virtual int m18(); virtual int m19(); virtual int m20();
    virtual int m21(); virtual int m22(); virtual int m23(); virtual int m24(); virtual int m25();
    virtual int m26(); virtual int m27(); virtual int m28(); virtual void m29(void*, int); virtual int m30();
    virtual int m31(); virtual int m32(); virtual int m33(); virtual void m34(void*); virtual int m35();
};

struct Blk { u32 a, b; float c[4]; u32 d; u32 e[4]; };

extern "C" {
void fn_27_1257EC(void*, s32, s32, s32, void*);
void fn_108_8010(void*);
void fn_27_14B5F8(void*, void*);
void fn_108_8364(void*, s32, s32, u8, void*);
void fn_108_83CC(void*, void*, s32, float, void*);
void fn_108_8454(void*, void*, s32);
void fn_108_8628(void*, void*, void*);
void fn_108_8698(void*, void*, s32);
void fn_108_7F44(void*, s32, void*);
void fn_108_86FC(void*, void*, s32, u8, void*);
void fn_108_87C0(void*, void*, s32, u8, void*);
void fn_108_8884(void*, void*, s32, u8);
void fn_108_8958(void*, void*, s32, u8);
void fn_108_8A2C(void*, void*, s32, u8, void*);
void fn_108_8AC4(void*, void*, void*);
void fn_27_64C8C(void*, void*, s32);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_108_8B30(void*, void*, s32);
void fn_108_8B8C(void*, void*, s32, void*);
void fn_108_8C1C(void*, void*);
void fn_27_5B248(void*, void*, s32, s32);
void fn_108_8C70(void*, void*, s16);
void fn_108_8CE0(void*, void*, s32, s32, void*);
void fn_27_A1DA4(void*, void*, s32);
void fn_108_8D4C(void*, s16);
void fn_108_8D90(void*, void*, s32, s32);
void fn_108_9248(void*, void*);
void fn_108_9618(void*);
void fn_108_9678(void*, void*);
void fn_108_9A0C(void*, void*, s32, s32, s32, s32, void*);
void fn_27_14FBD8(void*, void*);
void fn_108_9AD8(void*, void*, u8, void*);
void fn_108_9B70(void*, void*, s32);
void fn_27_ACAC4(void*, void*, s32, s32, u8, float);
void fn_27_B62E4(void*, void*, float, s32);
void fn_27_BEBB4(void*, void*, s32, s32);
void fn_108_9BD0(void*, void*, s32);
void fn_27_C20D8(void*, void*, s32, s32, s32);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, void*, s32);
void fn_27_1A5DAC(void*, s32);
void fn_27_D22D0(void*, s32);
void* fn_108_9DF8();
void fn_108_9C4C(void*, void*, void*, void*);
void fn_108_9C68(void*, s16, void*, s32, s32, float, u8*);
void fn_108_9E68(void*, s32, s32);
void* fn_108_9EE4(void*, s32);
void fn_108_9F20(void*, s32, void*);
void fn_27_C7744(void*, void*, s32);
void fn_27_1404D4(void*, void*);
void fn_108_7F30(void*, s32);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_1A7348(void*, s32);
void fn_27_1A079C(void*, s32);
void fn_27_3513C(void*, s16, void*, void*);
void fn_27_195B34(void*, void*, void*);
void fn_27_14E0B8(void*, void*);
void* __dynamic_cast(void*, s32, const void*, const void*, s16);

extern const f32 lbl_108_rodata_0[];
extern char lbl_108_data_62C[], lbl_108_data_148[];
extern char lbl_108_data_2170[], lbl_108_data_21F0[];
extern char lbl_108_data_22F8[], lbl_108_data_23A0[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[], lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[], lbl_27_data_2FC98[], lbl_27_data_2FD40[], lbl_27_data_2FDE8[];
extern char lbl_27_bss_3AC[], lbl_27_bss_3CC[], lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[], lbl_27_bss_46D8[], lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[], lbl_27_bss_69C[], lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[], lbl_27_bss_8C4[], lbl_27_bss_7BEC[];
extern char lbl_27_bss_7B1C[], lbl_27_bss_7B2C[], lbl_27_bss_7B3C[];
}

struct SituationStorage {
    SituationStorage(int value, void* accesser, void* registration) {
        fn_27_3513C(this, (s16)value, accesser, registration);
    }
};

struct LinkStorage {
    LinkStorage(void* accesser, int value) {
        fn_108_8C70(this, accesser, (s16)value);
    }
};

struct AnimCmdStorage {
    AnimCmdStorage(int value) { fn_108_8D4C(this, (s16)value); }
};

struct AnimControlStorage {
    AnimControlStorage(int value, void* interpreter, s32 thread, s32 enabled, const f32* constants, u8* flag) {
        fn_108_9C68(this, (s16)value, interpreter, thread, enabled, constants[1], flag);
    }
};

struct SlopeStorage {
    SlopeStorage(void* accesser, u8 initial, int count, float angle) {
        fn_27_ACAC4(this, accesser, initial, count, initial, angle);
    }
};

struct ShadowStorage {
    ShadowStorage(void* accesser, int mode, const f32* constants) {
        fn_27_B62E4(this, accesser, constants[0], mode);
    }
};

struct ColorBlendStorage {
    ColorBlendStorage(void* accesser, int count, int enabled) {
        fn_27_BEBB4(this, accesser, count, enabled);
    }
};

struct JostleStorage {
    JostleStorage(void* accesser, int id, int count, int data) {
        fn_27_C20D8(this, accesser, id, count, data);
    }
};

template <char* Table>
struct ActionBaseStorage {
    ActionBaseStorage(int kind) {
        fn_108_7F30(this, kind);
        *reinterpret_cast<char**>(this) = Table;
    }
};

template <char* Table>
struct ActionLeafStorage {
    ActionLeafStorage(void* accesser) {
        fn_27_17437C(this, accesser);
        char* storage = reinterpret_cast<char*>(this);
        *reinterpret_cast<char**>(storage) = Table;
        *reinterpret_cast<char**>(storage + 4) = Table + 0x40;
    }
};

static inline void* castItemModule(void* module, s32 offset) {
    return __dynamic_cast(module, offset, lbl_108_data_22F8, lbl_108_data_23A0, (s16)offset);
}

struct CommonDataStorage {
    ftData* data;
    u8 flagA;
    u8 flagB;
    char* list;
    char embeddedList[0xC];

    CommonDataStorage(ftData* common) : data(common), flagA(0), flagB(0), list(embeddedList) {
        fn_27_1A7348(embeddedList, 0);
        ((VtB*)embeddedList)->m14();
    }
};

#define M8CALL() (((VtValue*)(*(char**)(*(char**)(B + 0xAA8) + 0x80) + 8))->m8())
#define PBASE() (*(char**)(B + 0xAA8))
#define BO ((VtB*)buildStorage)
#define INIT_ANIM_CONTROL(storage, interpreter, index, flag) \
    new (storage) AnimControlStorage(M8CALL(), interpreter, index, 1, rodata, flag)

extern "C" void* fn_108_70(void* self, long a1, s32 a2, s32 a3, s32 a4) {
    const f32* const rodata = lbl_108_rodata_0;
    char* thread10;
    char* leaves;
    void* r23c;
    int r23b;
    int r23a;
    char* r23;
    struct Locals {
        u8 fl[11]; char pad0;
        s16 sv[11]; char pad1[2];
        void* pr[22];
        Blk blk;
        char pad2[0x10];
        u32 buildStorage[sizeof(ftFighterBuildData) / sizeof(u32)];
        void* ptab[11];
    } local;
    void* t9df8;
    char* tbl;
    char* r26;
    char* B;

#define fl local.fl
#define sv local.sv
#define pr local.pr
#define blk local.blk
#define buildStorage local.buildStorage
#define ptab local.ptab

    fn_27_1257EC(self, a1, 0x13, a2, (char*)self + 0xB64);
    char* T = (char*)self;
    tbl = lbl_108_data_62C;
    *(char**)(T + 0x3C) = tbl;
    *(char**)(T + 0x40) = tbl + 0x64;
    *(char**)(T + 0x48) = tbl + 0x70;
    *(char**)(T + 0x54) = tbl + 0x84;
    *(char**)(T + 0x64) = tbl + 0xDC;
    *(char**)(T + 0x70) = tbl + 0xEC;
    *(char**)(T + 0x7C) = tbl + 0xFC;
    *(char**)(T + 0x88) = tbl + 0x110;
    *(char**)(T + 0x94) = tbl + 0x128;
    *(char**)(T + 0xA0) = tbl + 0x140;
    *(char**)(T + 0xAC) = tbl + 0x158;
    *(char**)(T + 0xB8) = tbl + 0x16C;
    *(char**)(T + 0xC4) = tbl + 0x180;
    *(char**)(T + 0xD0) = tbl + 0x190;
    *(char**)(T + 0xDC) = tbl + 0x1C4;
    *(char**)(T + 0xE8) = tbl + 0x1D4;
    *(char**)(T + 0xF4) = tbl + 0x1E8;
    *(char**)(T + 0x100) = tbl + 0x254;

    new (buildStorage) ftFighterBuildData(
        a1, static_cast<ftKind>(0x13), static_cast<Heaps::HeapType>(a2),
        static_cast<Heaps::HeapType>(a3), static_cast<Heaps::HeapType>(a4), 0,
        *(soModuleAccesser**)(T + 0x60), -1, T + 0x1D06C, T + 0x1D074);

    B = T + 0x194;
    fn_108_8010(B);
    new (B + 0x9D0) soModuleAccesser(
        (StageObject*)T, (soResourceModule*)(B + 0x1168),
        (soModelModule*)(B + 0x13DC), (soMotionModule*)(B + 0x16CC),
        (soPostureModule*)(B + 0x1878), (soGroundModule*)(B + 0x1940),
        (soSituationModule*)(B + 0x1998), B + 0x1A04,
        (soCollisionAttackModule*)(B + 0x2064), (soCollisionHitModule*)(B + 0x2720),
        (soCollisionShieldModule*)(B + 0x294C), (soCollisionShieldModule*)(B + 0x3304),
        (soCollisionShieldModule*)lbl_27_bss_3AC, B + 0x34D8,
        (soCollisionSearchModule*)lbl_27_bss_3CC, (soDamageModule*)(B + 0x366C),
        B + 0x3770, B + 0x37D4, (soStopModule*)(B + 0x3808), B + 0x382C, B + 0x38E0,
        (soSoundModule*)(B + 0x3910), (soLinkModule*)(B + 0x3AE4),
        (soVisibilityModule*)(B + 0x3B38), (soControllerModule*)(B + 0x4120),
        (soCameraModule*)(B + 0x42DC), (soWorkManageModule*)(B + 0x4300),
        lbl_27_bss_4BC, (soAnimCmdModule*)(B + 0x4334), (soStatusModule*)(B + 0x51EC),
        lbl_27_bss_46C0, lbl_27_bss_46D8, (soKineticModule*)(B + 0x529C),
        (soEventManageModule*)(B + 0xB8), B + 0x1A78C, (soEffectModule*)(B + 0x1A834),
        B + 0x1A96C, (soAreaModule*)(B + 0x1A9AC), lbl_27_bss_5B0, lbl_27_bss_5D8,
        B + 0x1AD8C, B + 0x1ADD4, (soShadowModule*)(B + 0x1AE54),
        (soItemManageModule*)(B + 0x1AF40), (soColorBlendModule*)(B + 0x1AFAC),
        B + 0x1B100, B + 0x1B14C, (soSlowModule*)(B + 0x1B1B4),
        lbl_27_bss_69C, B + 0xAB0, (soParamCustomizeModule*)(B + 0xAC8), B + 0x1B1F0);

    char* r22;
    {
        a3 = BO->m31();
        char* h30 = (char*)BO->m30();
        r22 = (char*)BO->m29();
        int h28 = BO->m28();
        new (B + 0xAB0) soHeapModuleImpl((Heaps::HeapType)h28, (Heaps::HeapType)(long)r22,
                                         (Heaps::HeapType)(long)h30, a3);
    }

    fn_27_14B5F8(B + 0xAC8, B + 0x9D0);
    a3 = BO->m3();
    fn_108_8364(B + 0x115C, BO->m1(), BO->m2(), (u8)a3, B + 0x9D0);
    r23a = BO->m25();
    float modelScale = BO->m19();
    fn_108_83CC(B + 0x1180, B + 0x9D0, r23a, modelScale, lbl_27_bss_A48);
    fn_108_8454(B + 0x14A8, B + 0x9D0, BO->m5());
    fn_108_8628(B + 0x183C, B + 0x9D0, lbl_27_bss_A48);
    fn_108_8698(B + 0x18F0, B + 0x9D0, BO->m9());
    new (B + 0x1998) SituationStorage(M8CALL(), B + 0x9D0, lbl_27_bss_A48);
    fn_108_7F44(B + 0x19D4, BO->m4(), B + 0x9D0);
    fn_108_86FC(B + 0x1A48, B + 0x9D0, *(s32*)(T + 0x28), (u8)(*(u32*)(T + 0x2C) >> 7), lbl_27_bss_A48);
    fn_108_87C0(B + 0x2104, B + 0x9D0, *(s32*)(T + 0x28), (u8)(*(u32*)(T + 0x2C) >> 7), lbl_27_bss_A48);
    fn_108_8884(B + 0x2788, B + 0x9D0, *(s32*)(T + 0x28), (u8)(*(u32*)(T + 0x2C) >> 7));
    fn_108_8958(B + 0x29A0, B + 0x9D0, *(s32*)(T + 0x28), (u8)(*(u32*)(T + 0x2C) >> 7));
    fn_108_8A2C(B + 0x335C, B + 0x9D0, *(s32*)(T + 0x28), (u8)(*(u32*)(T + 0x2C) >> 7), lbl_27_bss_A48);
    fn_108_8AC4(B + 0x35C0, B + 0x9D0, lbl_27_bss_A48);
    fn_27_64C8C(B + 0x3770, B + 0x9D0, 1);
    fn_27_65EE4(B + 0x37D4, B + 0x9D0);
    fn_27_154088(B + 0x3808, B + 0x9D0);
    fn_27_693F4(B + 0x382C, B + 0x9D0);
    fn_108_8B30(B + 0x3864, B + 0x9D0, BO->m6());
    fn_108_8B8C(B + 0x38FC, B + 0x9D0, BO->m32(), lbl_27_bss_A48);
    fn_108_8C1C(B + 0x396C, B + 0x9D0);
    fn_27_5B248(B + 0x3B38, B + 0x9D0, BO->m7(), 2);
    new (B + 0x3B68) LinkStorage(B + 0x9D0, M8CALL());
    fn_108_8CE0(B + 0x428C, B + 0x9D0, BO->m22(), BO->m23(), lbl_27_bss_A48);
    fn_27_A1DA4(B + 0x4300, B + 0x9D0, BO->m20());
    new (B + 0x4334) AnimCmdStorage(M8CALL());
    fn_108_8D90(B + 0x4428, B + 0x9D0, BO->m8(), BO->m27());
    fn_108_9248(B + 0x529C, B + 0x9D0);
    fn_108_9618(B + 0x55A4);
    fn_108_9678(B + 0x5788, B + 0x9D0);

    a1 = BO->m13();
    fn_108_9A0C(B + 0x1A7C8, B + 0x9D0, BO->m10(), BO->m11(), BO->m12(), a1, lbl_27_bss_A48);
    fn_27_14FBD8(B + 0x1A96C, B + 0x9D0);
    int m21v = BO->m21();
    fn_108_9AD8(B + 0x1A99C, B + 0x9D0, (u8)m21v, lbl_27_bss_A48);
    (void)BO->m15();
    (void)BO->m14();
    (void)BO->m16();
    fn_108_9B70(B + 0x1AD10, B + 0x9D0, BO->m17());
    new (B + 0x1ADD4) SlopeStorage(B + 0x9D0, 0, 1, BO->m33());
    new (B + 0x1AE54) ShadowStorage(B + 0x9D0, 0, rodata);
    fn_108_9BD0(B + 0x1AE9C, B + 0x9D0, BO->m24());
    new (B + 0x1AFAC) ColorBlendStorage(B + 0x9D0, 10, 1);
    new (B + 0x1B100) JostleStorage(B + 0x9D0, 0, 8, BO->m26());
    fn_27_196664(B + 0x1B14C, B + 0x9D0);
    fn_27_5BED0(B + 0x1B1B4, B + 0x9D0);
    fn_27_14CCEC(B + 0x1B1F0, B + 0x9D0);

    if (((VtB*)(B + 0x5764))->m1() == 0)
        ((soModuleEnumeration*)PBASE())->m_workManageModule->setWork(
            1, reinterpret_cast<soGeneralWorkAbstract*>(B + 0x5764));

    fn_27_C74BC(B + 0x1B370, *(void**)(*(char**)((char*)buildStorage + 0xC) + 0x18), 0xB);
    r26 = B + 0x1B380;
    fn_27_1A5DAC(r26, 0);
    fn_27_1A5DAC(r26 + 0x480, 0);
    fn_27_D22D0(r26 + 0x904, 0);
    t9df8 = fn_108_9DF8();
    fn_108_9C4C(r26 + 0x9B0, r26, r26 + 0x480, t9df8);
    fl[0] = 0;
    INIT_ANIM_CONTROL(r26 + 0x9CC, r26 + 0x904, 0, &fl[0]);
    fn_108_9E68(r26, 0, 0x11D);
    fn_108_9E68(r26 + 0x480, 0, 0x11D);
    fn_108_9E68(fn_108_9DF8(), 0, 0);
    a1 = 1;
    sv[0] = a1; pr[0] = r26 + 0x9CC; pr[1] = r26 + 0x9B0;
    ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[0], &sv[0]);

    {
        BO->m35(1, 2); BO->m35(1, 1); int v = BO->m35(1, 0);
        char* r22 = r26 + 0xA1C;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[1] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 1, &fl[1]);
        sv[1] = 2; pr[2] = r22 + 0xDC; pr[3] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[2], &sv[1]);
    }
    {
        BO->m35(2, 2); BO->m35(2, 1); int v = BO->m35(2, 0);
        r22 = r26 + 0xB48;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[2] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 2, &fl[2]);
        sv[2] = 0x40; pr[4] = r22 + 0xDC; pr[5] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[4], &sv[2]);
    }
    {
        BO->m35(3, 2); BO->m35(3, 1); int v = BO->m35(3, 0);
        char* r22 = r26 + 0xC74;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[3] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 3, &fl[3]);
        sv[3] = 0x40; pr[6] = r22 + 0xDC; pr[7] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[6], &sv[3]);
    }
    {
        BO->m35(4, 2); BO->m35(4, 1); int v = BO->m35(4, 0);
        char* r22 = r26 + 0xDA0;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[4] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 4, &fl[4]);
        sv[4] = 2; pr[8] = r22 + 0xDC; pr[9] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[8], &sv[4]);
    }
    {
        BO->m35(5, 2); BO->m35(5, 1); int v = BO->m35(5, 0);
        char* r22 = r26 + 0xECC;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[5] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 5, &fl[5]);
        sv[5] = 0x20; pr[10] = r22 + 0xDC; pr[11] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[10], &sv[5]);
    }
    {
        BO->m35(6, 2); BO->m35(6, 1); int v = BO->m35(6, 0);
        char* r22 = r26 + 0xFF8;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[6] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 6, &fl[6]);
        sv[6] = 0x80; pr[12] = r22 + 0xDC; pr[13] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[12], &sv[6]);
    }
    {
        BO->m35(7, 2); BO->m35(7, 1); int v = BO->m35(7, 0);
        char* r22 = r26 + 0x1124;
        fn_27_C7744(r22, (void*)v, 0x1EC); fn_27_D22D0(r22 + 0x14, 0);
        fn_108_9C4C(r22 + 0xC0, r22, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[7] = 0;
        INIT_ANIM_CONTROL(r22 + 0xDC, r22 + 0x14, 7, &fl[7]);
        sv[7] = 0x80; pr[14] = r22 + 0xDC; pr[15] = r22 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[14], &sv[7]);
    }
    {
        BO->m35(8, 2); BO->m35(8, 1); int v = BO->m35(8, 0);
        r23 = r26 + 0x1250;
        fn_27_C7744(r23, (void*)v, 0x1EC); fn_27_D22D0(r23 + 0x14, 0);
        fn_108_9C4C(r23 + 0xC0, r23, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[8] = 0;
        INIT_ANIM_CONTROL(r23 + 0xDC, r23 + 0x14, 8, &fl[8]);
        sv[8] = 0x20; pr[16] = r23 + 0xDC; pr[17] = r23 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[16], &sv[8]);
    }
    {
        r23 = r26 + 0x137C;
        fl[9] = a1;
        INIT_ANIM_CONTROL(r23, r23 + 0x50, 9, &fl[9]);
        fn_27_1A079C(r23 + 0x50, 0);
        sv[9] = 4; pr[18] = r23; pr[19] = lbl_27_bss_8C4;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[18], &sv[9]);
    }
    {
        BO->m35(10, 2); BO->m35(10, 1); r23a = BO->m35(10, 0);
        thread10 = r26 + 0x14A0;
        fn_27_C7744(thread10, (void*)r23a, 0x29); fn_27_D22D0(thread10 + 0x14, 0);
        fn_108_9C4C(thread10 + 0xC0, thread10, lbl_27_bss_D8C, lbl_27_bss_D8C);
        fl[10] = 0;
        INIT_ANIM_CONTROL(thread10 + 0xDC, thread10 + 0x14, 10, &fl[10]);
        sv[10] = 0x10; pr[20] = thread10 + 0xDC; pr[21] = thread10 + 0xC0;
        ((VtX*)(*(char**)(PBASE() + 0x6C)))->m2(&pr[20], &sv[10]);
    }

    {
        r23a = BO->m35(0, 0);
        fn_108_9E68(fn_108_9EE4(r26, 0), r23a, 0x112);
        r23b = BO->m35(0, 1);
        fn_108_9E68(fn_108_9EE4(r26, 1), r23b, 0x112);
        fn_108_9E68(fn_108_9EE4(r26, 0), *(s32*)(*(char**)((char*)buildStorage + 0xC) + 0x24), 0xB);
        fn_108_9E68(fn_108_9EE4(r26, 1), *(s32*)(*(char**)((char*)buildStorage + 0xC) + 0x28), 0xB);
        fn_108_9F20(r26, 0, ((ftFighterBuildData*)buildStorage)->getAnimCmdDisguiseList(false, 0));
        fn_108_9F20(r26, 1, ((ftFighterBuildData*)buildStorage)->getAnimCmdDisguiseList(false, 1));
        ((soModuleEnumeration*)PBASE())->m_statusModule->connectStatusDataList(B + 0x1B370);
        r23c = soValueAccesser::getConstantIndefinite((soModuleAccesser*)(B + 0x9D0), 0xA805, 0);
        void* cast = castItemModule(*(void**)(PBASE() + 0x90), 0);
        if (cast != 0) fn_27_14E0B8(cast, r23c);
        ((VtY*)(*(char**)(PBASE() + 0x90)))->m10(r23c);
    }

    fn_27_1404D4(T + 0x1CAE0, *(void**)(T + 0x60));
    new (T + 0x1CB1C) ActionBaseStorage<lbl_108_data_2170>(0);
    void* acc = *(void**)(T + 0x60);
    leaves = T + 0x1CFD4;
    new (leaves) ActionBaseStorage<lbl_108_data_21F0>(0);

    new (leaves + 0x8) ActionLeafStorage<lbl_27_data_2F9F8>(acc);
    new (leaves + 0x20) ActionLeafStorage<lbl_27_data_2FAA0>(acc);
    new (leaves + 0x34) ActionLeafStorage<lbl_27_data_2FB48>(acc);
    new (leaves + 0x48) ActionLeafStorage<lbl_27_data_2FBF0>(acc);
    new (leaves + 0x5C) ActionLeafStorage<lbl_27_data_2FC98>(acc);
    new (leaves + 0x70) ActionLeafStorage<lbl_27_data_2FD40>(acc);
    new (leaves + 0x84) ActionLeafStorage<lbl_27_data_2FDE8>(acc);

    *(void**)(T + 0x1D06C) = soValueAccesser::getConstantIndefinite(*(soModuleAccesser**)(T + 0x60), 0xA7F9, 0);
    *(s32*)(T + 0x1D070) = 1;
    *(void**)(T + 0x1D074) = soValueAccesser::getConstantIndefinite(*(soModuleAccesser**)(T + 0x60), 0xA7FC, 0);
    *(s32*)(T + 0x1D078) = 1;
    fn_27_126470(T);
    ((VtW*)(T + 0x1CAE0))->m2(*(soModuleAccesser**)(T + 0x60));

    tbl = lbl_108_data_148;
    *(char**)(T + 0x3C) = tbl;
    *(char**)(T + 0x40) = tbl + 0x64;
    *(char**)(T + 0x48) = tbl + 0x70;
    *(char**)(T + 0x54) = tbl + 0x84;
    *(char**)(T + 0x64) = tbl + 0xDC;
    *(char**)(T + 0x70) = tbl + 0xEC;
    *(char**)(T + 0x7C) = tbl + 0xFC;
    *(char**)(T + 0x88) = tbl + 0x110;
    *(char**)(T + 0x94) = tbl + 0x128;
    *(char**)(T + 0xA0) = tbl + 0x140;
    *(char**)(T + 0xAC) = tbl + 0x158;
    *(char**)(T + 0xB8) = tbl + 0x16C;
    *(char**)(T + 0xC4) = tbl + 0x180;
    *(char**)(T + 0xD0) = tbl + 0x190;
    *(char**)(T + 0xDC) = tbl + 0x1C4;
    *(char**)(T + 0xE8) = tbl + 0x1D4;
    *(char**)(T + 0xF4) = tbl + 0x1E8;
    *(char**)(T + 0x100) = tbl + 0x254;

    fn_27_C749C(T + 0x1D07C);
    ftData* common = g_ftCommonDataAccesser.getData(static_cast<ftKind>(0x13));
    r26 = T + 0x1D08C;
    new (r26) CommonDataStorage(common);

    typedef void* StatusPointer;
    new (ptab) StatusPointer[11]();
    ptab[0] = lbl_27_bss_7BEC;
    ptab[1] = lbl_27_bss_7B1C;
    ptab[2] = lbl_27_bss_7B2C;
    ptab[4] = lbl_27_bss_7B3C;
    ptab[5] = lbl_27_bss_7B2C;
    ptab[6] = lbl_27_bss_7B2C;
    ptab[7] = lbl_27_bss_7B2C;
    ptab[8] = lbl_27_bss_7B3C;
    ptab[9] = lbl_27_bss_7B3C;
    ptab[10] = lbl_27_bss_7B3C;
    (*(soModuleAccesser**)(T + 0x60))->m_enumerationStart->m_statusModule->addRangeUniqProc(
        reinterpret_cast<soStatusUniqProcess*>(ptab), 0xB);

    void* blendData = *(void**)(*(char**)(T + 0x1D08C) + 0x90);
    blk.a = 0; blk.b = 0;
    blk.c[0] = rodata[2]; blk.c[1] = rodata[2];
    blk.c[2] = rodata[2]; blk.c[3] = rodata[2];
    blk.d &= 0x7FFFFFFF;
    fn_27_195B34(blendData, &blk.e[0], &blk.a);
    (*(soModuleAccesser**)(T + 0x60))->m_enumerationStart->m_collisionReflectorModule->add(
        reinterpret_cast<soCollisionReflectorGroupData*>(&blk.a), 2);
    (*(soModuleAccesser**)(T + 0x60))->m_enumerationStart->m_collisionReflectorModule->setStatus(0, 0, 2);
    return self;
}
