#pragma use_simple_stdpnew on
#include <new>
#include <types.h>
#include <ft/ft_fighter_build_data.h>
#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#pragma force_active on

inline void* operator new[](size_t, void* p) { return p; }

extern "C" {
void fn_27_1257EC(void*, s32, s32, Heaps::HeapType, void*);
void* fn_94_16794(void*);
void fn_27_14B5F8(void*, void*);
void fn_94_7054(void*, s32, s32, u8, void*);
void fn_94_70BC(void*, void*, void*, void*);
void fn_94_16AE8(void*, void*, s32);
void fn_94_7318(void*, void*, void*);
void fn_94_7388(void*, void*, s32);
void fn_27_3513C(void*, s16, void*, void*);
void fn_94_6C34(void*, s32, void*);
void fn_94_73EC(void*, void*, s32, u8, void*);
void fn_94_74B0(void*, void*, s32, u8, void*);
void fn_94_7574(void*, void*, s32, u8);
void fn_94_7648(void*, void*, s32, u8);
void fn_94_771C(void*, void*, s32, u8, void*);
void fn_94_77B4(void*, void*, void*);
void fn_27_64C8C(void*, void*, s32);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_94_7820(void*, void*, s32);
void fn_94_787C(void*, void*, s32, void*);
void fn_94_16C84(void*, void*);
void fn_27_5B248(void*, void*, s32, s32);
void fn_94_7960(void*, void*, s16);
void fn_94_79D0(void*, void*, s32, s32, void*);
void fn_27_A1DA4(void*, void*, s32);
void fn_94_7A3C(void*, s16);
void fn_94_16CD8(void*, void*, s32, s32);
void fn_94_7F38(void*, void*);
void fn_94_8308(void*);
void fn_94_17060(void*, void*);
void fn_94_8A30(void*, void*, s32, s32, s32, s32, void*);
void fn_27_14FBD8(void*, void*);
void fn_94_1743C(void*, void*, u8, void*);
void fn_94_8B94(void*, void*, s32);
void fn_27_ACAC4(void*, void*, s32, s32, u8, f32);
void fn_27_B62E4(void*, void*, f32, s32);
void fn_94_8BF4(void*, void*, s32);
void fn_27_BEBB4(void*, void*, s32, s32);
void fn_27_C20D8(void*, void*, s32, s32, s32);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, void*, s32);
void fn_27_1A61BC(void*, s32);
void fn_27_D22D0(void*, s32);
void fn_27_C7744(void*, void*, s32);
void fn_27_C749C(void*);
void fn_27_1A079C(void*, s32);
void* fn_94_8E1C();
void fn_94_8C70(void*, void*, void*, void*);
void fn_94_8C8C(void*, s16, void*, s32, s32, f32, s8*);
void fn_94_8E8C(void*, void*, s32);
void* fn_94_8F08(void*, s32);
void fn_94_8F44(void*, s32, void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_14E0B8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_94_6C20(void*, s32);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void* fn_94_174D4(void*, s32);
void fn_94_17510(void*, s32, void*);

extern char lbl_94_data_A168[], lbl_94_data_9C80[];
extern char lbl_94_data_43C0[], lbl_94_data_4468[];
extern char lbl_94_data_4238[], lbl_94_data_42B8[];
extern char lbl_27_data_2F9F8[], lbl_27_data_2FAA0[];
extern char lbl_27_data_2FB48[], lbl_27_data_2FBF0[];
extern char lbl_27_data_2FC98[], lbl_27_data_2FD40[], lbl_27_data_2FDE8[];
extern char lbl_27_bss_3AC[], lbl_27_bss_3CC[], lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[], lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[], lbl_27_bss_5D8[], lbl_27_bss_69C[];
extern char lbl_27_bss_A48[], lbl_27_bss_D8C[], lbl_27_bss_8C4[];
extern char lbl_94_bss_30C[], lbl_94_bss_31C[], lbl_94_bss_32C[];
extern char lbl_94_bss_33C[], lbl_94_bss_34C[];
extern f32 lbl_94_rodata_58, lbl_94_rodata_5C;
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

struct BuildVTable {
    virtual u32 f0();
    virtual u32 f1();
    virtual u8 f2();
    virtual s32 f3();
    virtual s32 f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 f7();
    virtual s32 f8();
    virtual void* f9();
    virtual void* f10();
    virtual void* f11();
    virtual void* f12();
    virtual void* f13();
    virtual s32* f14();
    virtual void* f15();
    virtual void* f16();
    virtual s32 f17();
    virtual f32 f18();
    virtual void* f19();
    virtual u8 f20();
    virtual void* f21();
    virtual void* f22();
    virtual void* f23();
    virtual void* f24();
    virtual void* f25();
    virtual void* f26();
    virtual Heaps::HeapType f27();
    virtual Heaps::HeapType f28();
    virtual Heaps::HeapType f29();
    virtual long f30();
    virtual s32 f31();
    virtual f32 f32();
    virtual void* f33();
    virtual void* f34(s32, s32);
};

struct HeapV {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s16 f7();
};

struct EvMan {
    virtual void f0();
    virtual void add(void**, s16*);
};

struct Action {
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
    virtual void setData(void*);
};

struct Param {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void setData(void*);
};

struct Init {
    virtual void f0();
    virtual void init(void*);
};

struct Setup {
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
    virtual void setModules(void**, s32);
};

struct Initial {
    virtual int isNull();
};

struct InitialList {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void add(s32, void*);
};

#pragma always_inline on
inline void constructBuild(
    void* dst, s32 entryId, Heaps::HeapType h1, Heaps::HeapType h2,
    Heaps::HeapType h3, soModuleAccesser* accesser, char* self
) {
    new(dst) ftFighterBuildData(
        entryId, (ftKind)0x18, h1, h2, h3, 0, accesser, -1,
        self + 0x19c8c, self + 0x19c94
    );
}
    inline void initLeaf(char* leaf, void* accesser, char* table) {
        fn_27_17437C(leaf, accesser);
        *reinterpret_cast<char**>(leaf) = table;
        *reinterpret_cast<char**>(leaf + 4) = table + 0x40;
    }

#pragma always_inline reset

struct Frame {
    struct {
        s8 flags[12];
        s16 ids[12];
        void* pairs[22];
    } e;
    u32 build[12];
    void* modules[15];
};

#define HEAPVAL \
    (reinterpret_cast<HeapV*>( \
        *reinterpret_cast<char**>( \
            *reinterpret_cast<char**>(m + 0xaa8) + 0x80 \
        ) + 8 \
    )->f7())

#define EVADD(i, off, id) \
    do { \
        BUILD->f34((i), 2); \
        BUILD->f34((i), 1); \
        void* d = BUILD->f34((i), 0); \
        char* ev = root + (off); \
        fn_27_C7744(ev, d, (i) == 10 ? 0x29 : 0x1eb); \
        fn_27_D22D0(ev + 0x14, 0); \
        fn_94_8C70(ev + 0xc0, ev, lbl_27_bss_D8C, lbl_27_bss_D8C); \
        frame.e.flags[(i)] = 0; \
        fn_94_8C8C(ev + 0xdc, HEAPVAL, ev + 0x14, (i), 1, \
                   lbl_94_rodata_5C, &frame.e.flags[(i)]); \
        frame.e.ids[(i)] = (id); \
        frame.e.pairs[2 * (i)] = ev + 0xdc; \
        frame.e.pairs[2 * (i) + 1] = ev + 0xc0; \
        reinterpret_cast<EvMan*>( \
            *reinterpret_cast<char**>( \
                *reinterpret_cast<char**>(m + 0xaa8) + 0x6c \
            ) \
        )->add(&frame.e.pairs[2 * (i)], &frame.e.ids[(i)]); \
    } while (0)

#define EVADDV(i, off, id, V) \
    do { \
        BUILD->f34((i), 2); \
        BUILD->f34((i), 1); \
        void* d = BUILD->f34((i), 0); \
        V = root + (off); \
        fn_27_C7744(V, d, (i) == 10 ? 0x29 : 0x1eb); \
        fn_27_D22D0(V + 0x14, 0); \
        fn_94_8C70(V + 0xc0, V, lbl_27_bss_D8C, lbl_27_bss_D8C); \
        frame.e.flags[(i)] = 0; \
        fn_94_8C8C(V + 0xdc, HEAPVAL, V + 0x14, (i), 1, \
                   lbl_94_rodata_5C, &frame.e.flags[(i)]); \
        frame.e.ids[(i)] = (id); \
        frame.e.pairs[2 * (i)] = V + 0xdc; \
        frame.e.pairs[2 * (i) + 1] = V + 0xc0; \
        reinterpret_cast<EvMan*>( \
            *reinterpret_cast<char**>( \
                *reinterpret_cast<char**>(m + 0xaa8) + 0x6c \
            ) \
        )->add(&frame.e.pairs[2 * (i)], &frame.e.ids[(i)]); \
    } while (0)

extern "C" void* fn_94_11C78(
    void* self, s32 entryId, Heaps::HeapType heap1,
    Heaps::HeapType heap2, Heaps::HeapType heap3
) {
    char* leaf;
    void* accesser;
    char* action;
    char* root;
    s32 slot;
    char* m;
    char* ev9;
    char* evA;
    char* ev;
    char* event;
    char* p = (char*)self;
    Frame frame;

    action = (char*)(long)heap1;
    fn_27_1257EC(self, entryId, 0x18, (Heaps::HeapType)(long)action, p + 0xb64);
    *reinterpret_cast<char**>(p + 0x3c) = lbl_94_data_A168;
    *reinterpret_cast<char**>(p + 0x40) = lbl_94_data_A168 + 0x64;
    *reinterpret_cast<char**>(p + 0x48) = lbl_94_data_A168 + 0x70;
    *reinterpret_cast<char**>(p + 0x54) = lbl_94_data_A168 + 0x84;
    *reinterpret_cast<char**>(p + 0x64) = lbl_94_data_A168 + 0xdc;
    *reinterpret_cast<char**>(p + 0x70) = lbl_94_data_A168 + 0xec;
    *reinterpret_cast<char**>(p + 0x7c) = lbl_94_data_A168 + 0xfc;
    *reinterpret_cast<char**>(p + 0x88) = lbl_94_data_A168 + 0x110;
    *reinterpret_cast<char**>(p + 0x94) = lbl_94_data_A168 + 0x128;
    *reinterpret_cast<char**>(p + 0xa0) = lbl_94_data_A168 + 0x140;
    *reinterpret_cast<char**>(p + 0xac) = lbl_94_data_A168 + 0x158;
    *reinterpret_cast<char**>(p + 0xb8) = lbl_94_data_A168 + 0x16c;
    *reinterpret_cast<char**>(p + 0xc4) = lbl_94_data_A168 + 0x180;
    *reinterpret_cast<char**>(p + 0xd0) = lbl_94_data_A168 + 0x190;
    *reinterpret_cast<char**>(p + 0xdc) = lbl_94_data_A168 + 0x1c4;
    *reinterpret_cast<char**>(p + 0xe8) = lbl_94_data_A168 + 0x1d4;
    *reinterpret_cast<char**>(p + 0xf4) = lbl_94_data_A168 + 0x1e8;
    *reinterpret_cast<char**>(p + 0x100) = lbl_94_data_A168 + 0x254;

    constructBuild(
        frame.build, entryId, (Heaps::HeapType)(long)action, heap2, heap3,
        *reinterpret_cast<soModuleAccesser**>(p + 0x60), p
    );
    m = p + 0x194;
    fn_94_16794(m);

    new(m + 0x9d0) soModuleAccesser(
        (StageObject*)self,
        (soResourceModule*)(m + 0x1168),
        (soModelModule*)(m + 0x1374),
        (soMotionModule*)(m + 0x1664),
        (soPostureModule*)(m + 0x1810),
        (soGroundModule*)(m + 0x18d8),
        (soSituationModule*)(m + 0x1930),
        m + 0x199c,
        (soCollisionAttackModule*)(m + 0x1ffc),
        (soCollisionHitModule*)(m + 0x2990),
        (soCollisionShieldModule*)(m + 0x2bbc),
        (soCollisionShieldModule*)(m + 0x3624),
        (soCollisionShieldModule*)lbl_27_bss_3AC,
        m + 0x37f8,
        (soCollisionSearchModule*)lbl_27_bss_3CC,
        (soDamageModule*)(m + 0x398c),
        m + 0x3a90,
        m + 0x3af4,
        (soStopModule*)(m + 0x3b28),
        m + 0x3b4c,
        m + 0x3c00,
        (soSoundModule*)(m + 0x3c30),
        (soLinkModule*)(m + 0x3e04),
        (soVisibilityModule*)(m + 0x3e58),
        (soControllerModule*)(m + 0x4440),
        (soCameraModule*)(m + 0x45fc),
        (soWorkManageModule*)(m + 0x4620),
        lbl_27_bss_4BC,
        (soAnimCmdModule*)(m + 0x4654),
        (soStatusModule*)(m + 0x551c),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        (soKineticModule*)(m + 0x55cc),
        (soEventManageModule*)(m + 0xb8),
        m + 0x17368,
        (soEffectModule*)(m + 0x17410),
        m + 0x17548,
        (soAreaModule*)(m + 0x17588),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        m + 0x1798c,
        m + 0x179d4,
        (soShadowModule*)(m + 0x17a54),
        (soItemManageModule*)(m + 0x17b40),
        (soColorBlendModule*)(m + 0x17bac),
        m + 0x17d00,
        m + 0x17d4c,
        (soSlowModule*)(m + 0x17db4),
        lbl_27_bss_69C,
        m + 0xab0,
        (soParamCustomizeModule*)(m + 0xac8),
        m + 0x17df0
    );

#define BUILD (reinterpret_cast<BuildVTable*>(frame.build))
    long motion = BUILD->f30();
    slot = BUILD->f29();
    event = (char*)(long)BUILD->f28();
    Heaps::HeapType inst = BUILD->f27();

    new(m + 0xab0) soHeapModuleImpl(
        inst, (Heaps::HeapType)(long)event, (Heaps::HeapType)slot, (long)motion
    );
    fn_27_14B5F8(m + 0xac8, m + 0x9d0);
    fn_94_7054(m + 0x115c, BUILD->f0(), BUILD->f1(), BUILD->f2(), m + 0x9d0);
    ev9 = (char*)BUILD->f24();
    BUILD->f18();
    fn_94_70BC(m + 0x1180, m + 0x9d0, ev9, lbl_27_bss_A48);
    fn_94_16AE8(m + 0x1440, m + 0x9d0, (s32)BUILD->f4());
    fn_94_7318(m + 0x17d4, m + 0x9d0, lbl_27_bss_A48);
    fn_94_7388(m + 0x1888, m + 0x9d0, (s32)BUILD->f8());
    fn_27_3513C(m + 0x1930, HEAPVAL, m + 0x9d0, lbl_27_bss_A48);
    fn_94_6C34(m + 0x196c, BUILD->f3(), m + 0x9d0);
    fn_94_73EC(
        m + 0x19e0, m + 0x9d0, *reinterpret_cast<s32*>(p + 0x28),
        (u8)(*reinterpret_cast<u32*>(p + 0x2c) >> 7), lbl_27_bss_A48
    );
    fn_94_74B0(
        m + 0x209c, m + 0x9d0, *reinterpret_cast<s32*>(p + 0x28),
        (u8)(*reinterpret_cast<u32*>(p + 0x2c) >> 7), lbl_27_bss_A48
    );
    fn_94_7574(
        m + 0x29f8, m + 0x9d0, *reinterpret_cast<s32*>(p + 0x28),
        (u8)(*reinterpret_cast<u32*>(p + 0x2c) >> 7)
    );
    fn_94_7648(
        m + 0x2c10, m + 0x9d0, *reinterpret_cast<s32*>(p + 0x28),
        (u8)(*reinterpret_cast<u32*>(p + 0x2c) >> 7)
    );
    fn_94_771C(
        m + 0x367c, m + 0x9d0, *reinterpret_cast<s32*>(p + 0x28),
        (u8)(*reinterpret_cast<u32*>(p + 0x2c) >> 7), lbl_27_bss_A48
    );
    fn_94_77B4(m + 0x38e0, m + 0x9d0, lbl_27_bss_A48);
    fn_27_64C8C(m + 0x3a90, m + 0x9d0, 1);
    fn_27_65EE4(m + 0x3af4, m + 0x9d0);
    fn_27_154088(m + 0x3b28, m + 0x9d0);
    fn_27_693F4(m + 0x3b4c, m + 0x9d0);
    fn_94_7820(m + 0x3b84, m + 0x9d0, (s32)BUILD->f5());
    fn_94_787C(m + 0x3c1c, m + 0x9d0, (s32)BUILD->f31(), lbl_27_bss_A48);
    fn_94_16C84(m + 0x3c8c, m + 0x9d0);
    fn_27_5B248(m + 0x3e58, m + 0x9d0, (s32)BUILD->f6(), 2);
    fn_94_7960(m + 0x3e88, m + 0x9d0, HEAPVAL);
    fn_94_79D0(
        m + 0x45ac, m + 0x9d0, (s32)BUILD->f21(),
        (s32)BUILD->f22(), lbl_27_bss_A48
    );
    fn_27_A1DA4(m + 0x4620, m + 0x9d0, (s32)BUILD->f19());
    fn_94_7A3C(m + 0x4654, HEAPVAL);
    fn_94_16CD8(m + 0x4748, m + 0x9d0, (s32)BUILD->f7(), (s32)BUILD->f26());
    fn_94_7F38(m + 0x55cc, m + 0x9d0);
    fn_94_8308(m + 0x58d4);
    fn_94_17060(m + 0x5ab8, m + 0x9d0);
    fn_94_8A30(
        m + 0x173a4, m + 0x9d0, (s32)BUILD->f9(), (s32)BUILD->f10(),
        (s32)BUILD->f11(), (s32)BUILD->f12(), lbl_27_bss_A48
    );
    fn_27_14FBD8(m + 0x17548, m + 0x9d0);
    fn_94_1743C(m + 0x17578, m + 0x9d0, BUILD->f20(), lbl_27_bss_A48);
    BUILD->f14();
    BUILD->f13();
    BUILD->f15();
    fn_94_8B94(m + 0x17910, m + 0x9d0, (s32)BUILD->f16());
    new(m + 0x179d4) SlopeStorage(m + 0x9d0, 0, 1, BUILD->f32());
    new(m + 0x17a54) ShadowStorage(m + 0x9d0, 0, &lbl_94_rodata_58);
    fn_94_8BF4(m + 0x17a9c, m + 0x9d0, (s32)BUILD->f23());
    new(m + 0x17bac) ColorBlendStorage(m + 0x9d0, 10, 1);
    new(m + 0x17d00) JostleStorage(m + 0x9d0, 0, 8, (s32)BUILD->f25());
    fn_27_196664(m + 0x17d4c, m + 0x9d0);
    fn_27_5BED0(m + 0x17db4, m + 0x9d0);
    fn_27_14CCEC(m + 0x17df0, m + 0x9d0);

    if (reinterpret_cast<Initial*>(m + 0x5a94)->isNull() == 0) {
        reinterpret_cast<InitialList*>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(m + 0xaa8) + 0x64)
        )->add(1, m + 0x5a94);
    }

    fn_27_C74BC(
        m + 0x17f70,
        *reinterpret_cast<void**>(
            *reinterpret_cast<char**>((char*)frame.build + 0x0c) + 0x18
        ),
        0xf
    );
    root = m + 0x17f80;
    fn_27_1A61BC(root, 0);
    fn_27_1A61BC(root + 0x490, 0);
    fn_27_D22D0(root + 0x924, 0);
    fn_94_8C70(root + 0x9d0, root, root + 0x490, fn_94_8E1C());

    frame.e.flags[0] = 0;
    fn_94_8C8C(
        root + 0x9ec, HEAPVAL, root + 0x924, 0, 1,
        lbl_94_rodata_5C, &frame.e.flags[0]
    );
    fn_94_8E8C(root, 0, 0x121);
    fn_94_8E8C(root + 0x490, 0, 0x121);
    fn_94_8E8C(fn_94_8E1C(), 0, 0);
    frame.e.ids[0] = 1;
    frame.e.pairs[0] = root + 0x9ec;
    frame.e.pairs[1] = root + 0x9d0;
    reinterpret_cast<EvMan*>(
        *reinterpret_cast<char**>(*reinterpret_cast<char**>(m + 0xaa8) + 0x6c)
    )->add(&frame.e.pairs[0], &frame.e.ids[0]);

    void* a0;
    void* a1;
    void* constant;
    EVADD(1, 0xa3c, 2);
    EVADDV(2, 0xb68, 0x40, event);
    EVADD(3, 0xc94, 0x40);
    EVADD(4, 0xdc0, 2);
    EVADD(5, 0xeec, 0x20);
    EVADD(6, 0x1018, 0x80);
    EVADD(7, 0x1144, 0x80);
    EVADDV(8, 0x1270, 0x20, ev9);

    ev9 = ev = root + 0x139c;
    frame.e.flags[9] = 1;
    fn_94_8C8C(
        ev9, HEAPVAL, ev9 + 0x50, 9, 1,
        lbl_94_rodata_5C, &frame.e.flags[9]
    );
    fn_27_1A079C(ev9 + 0x50, 0);
    frame.e.ids[9] = 4;
    frame.e.pairs[18] = ev9;
    frame.e.pairs[19] = lbl_27_bss_8C4;
    reinterpret_cast<EvMan*>(
        *reinterpret_cast<char**>(*reinterpret_cast<char**>(m + 0xaa8) + 0x6c)
    )->add(&frame.e.pairs[18], &frame.e.ids[9]);

    EVADDV(10, 0x14c0, 0x10, evA);

    ev9 = (char*)BUILD->f34(0, 0);
    void* h0 = fn_94_174D4(root, 0);
    fn_94_8E8C(h0, ev9, 0x112);
    ev9 = (char*)BUILD->f34(0, 1);
    void* h1 = fn_94_174D4(root, 1);
    fn_94_8E8C(h1, ev9, 0x112);
    h0 = fn_94_174D4(root, 0);
    fn_94_8E8C(
        h0,
        *reinterpret_cast<void**>(
            *reinterpret_cast<char**>((char*)frame.build + 0x0c) + 0x24
        ),
        0xf
    );
    h1 = fn_94_174D4(root, 1);
    fn_94_8E8C(
        h1,
        *reinterpret_cast<void**>(
            *reinterpret_cast<char**>((char*)frame.build + 0x0c) + 0x28
        ),
        0xf
    );
    fn_94_17510(
        root, 0,
        reinterpret_cast<ftFighterBuildData*>(frame.build)->getAnimCmdDisguiseList(false, 0)
    );
    fn_94_17510(
        root, 1,
        reinterpret_cast<ftFighterBuildData*>(frame.build)->getAnimCmdDisguiseList(false, 1)
    );

    reinterpret_cast<Action*>(
        *reinterpret_cast<char**>(*reinterpret_cast<char**>(m + 0xaa8) + 0x70)
    )->setData(m + 0x17f70);
    evA = (char*)soValueAccesser::getConstantIndefinite(
        reinterpret_cast<soModuleAccesser*>(m + 0x9d0), 0xa805, 0
    );
    void* param = *reinterpret_cast<void**>(
        *reinterpret_cast<char**>(m + 0xaa8) + 0x90
    );
    void* derived = __dynamic_cast(param, 0, lbl_94_data_43C0, lbl_94_data_4468, 0);
    if (derived)
        fn_27_14E0B8(derived, evA);
    reinterpret_cast<Param*>(
        *reinterpret_cast<char**>(*reinterpret_cast<char**>(m + 0xaa8) + 0x90)
    )->setData(evA);

    fn_27_1404D4(p + 0x19700, *reinterpret_cast<void**>(p + 0x60));
    evA = p + 0x1973c;
    fn_94_6C20(evA, 0);
    *reinterpret_cast<char**>(evA) = lbl_94_data_4238;
    accesser = *reinterpret_cast<void**>(p + 0x60);
    action = p + 0x19bf4;
    fn_94_6C20(action, 0);
    *reinterpret_cast<char**>(action) = lbl_94_data_42B8;
    leaf = action + 8;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2F9F8;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2F9F8 + 0x40;
    leaf = action + 0x20;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2FAA0;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2FAA0 + 0x40;
    leaf = action + 0x34;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2FB48;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2FB48 + 0x40;
    leaf = action + 0x48;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2FBF0;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2FBF0 + 0x40;
    leaf = action + 0x5c;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2FC98;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2FC98 + 0x40;
    leaf = action + 0x70;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2FD40;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2FD40 + 0x40;
    leaf = action + 0x84;
    fn_27_17437C(leaf, accesser);
    *reinterpret_cast<char**>(leaf) = lbl_27_data_2FDE8;
    *reinterpret_cast<char**>(leaf + 4) = lbl_27_data_2FDE8 + 0x40;

    *reinterpret_cast<void**>(p + 0x19c8c) = soValueAccesser::getConstantIndefinite(
        *reinterpret_cast<soModuleAccesser**>(p + 0x60), 0xa7f9, 0
    );
    *reinterpret_cast<s32*>(p + 0x19c90) = 1;
    *reinterpret_cast<void**>(p + 0x19c94) = soValueAccesser::getConstantIndefinite(
        *reinterpret_cast<soModuleAccesser**>(p + 0x60), 0xa7fc, 0
    );
    *reinterpret_cast<s32*>(p + 0x19c98) = 1;

    fn_27_126470(self);
    reinterpret_cast<Init*>(p + 0x19700)->init(*reinterpret_cast<void**>(p + 0x60));

    *reinterpret_cast<char**>(p + 0x3c) = lbl_94_data_9C80;
    *reinterpret_cast<char**>(p + 0x40) = lbl_94_data_9C80 + 0x64;
    *reinterpret_cast<char**>(p + 0x48) = lbl_94_data_9C80 + 0x70;
    *reinterpret_cast<char**>(p + 0x54) = lbl_94_data_9C80 + 0x84;
    *reinterpret_cast<char**>(p + 0x64) = lbl_94_data_9C80 + 0xdc;
    *reinterpret_cast<char**>(p + 0x70) = lbl_94_data_9C80 + 0xec;
    *reinterpret_cast<char**>(p + 0x7c) = lbl_94_data_9C80 + 0xfc;
    *reinterpret_cast<char**>(p + 0x88) = lbl_94_data_9C80 + 0x110;
    *reinterpret_cast<char**>(p + 0x94) = lbl_94_data_9C80 + 0x128;
    *reinterpret_cast<char**>(p + 0xa0) = lbl_94_data_9C80 + 0x140;
    *reinterpret_cast<char**>(p + 0xac) = lbl_94_data_9C80 + 0x158;
    *reinterpret_cast<char**>(p + 0xb8) = lbl_94_data_9C80 + 0x16c;
    *reinterpret_cast<char**>(p + 0xc4) = lbl_94_data_9C80 + 0x180;
    *reinterpret_cast<char**>(p + 0xd0) = lbl_94_data_9C80 + 0x190;
    *reinterpret_cast<char**>(p + 0xdc) = lbl_94_data_9C80 + 0x1c4;
    *reinterpret_cast<char**>(p + 0xe8) = lbl_94_data_9C80 + 0x1d4;
    *reinterpret_cast<char**>(p + 0xf4) = lbl_94_data_9C80 + 0x1e8;
    *reinterpret_cast<char**>(p + 0x100) = lbl_94_data_9C80 + 0x254;

    fn_27_C749C(p + 0x19c9c);
    *reinterpret_cast<ftData**>(p + 0x19cac) = g_ftCommonDataAccesser.getData((ftKind)0x18);

    typedef void* StatusPointer;
    new(frame.modules) StatusPointer[15]();
    frame.modules[3] = lbl_94_bss_30C;
    frame.modules[8] = lbl_94_bss_30C;
    frame.modules[9] = lbl_94_bss_33C;
    frame.modules[10] = lbl_94_bss_31C;
    frame.modules[11] = lbl_94_bss_32C;
    frame.modules[12] = lbl_94_bss_30C;
    frame.modules[13] = lbl_94_bss_30C;
    frame.modules[14] = lbl_94_bss_34C;
    reinterpret_cast<Setup*>(
        *reinterpret_cast<char**>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(p + 0x60) + 0xd8) + 0x70
        )
    )->setModules(frame.modules, 0xf);
    reinterpret_cast<Param*>(
        *reinterpret_cast<char**>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(p + 0x60) + 0xd8) + 0x90
        )
    )->setData(*reinterpret_cast<char**>(p + 0x19cac) + 0x9c);

    return self;
}

#undef HEAPVAL
#undef EVADD
#undef EVADDV
#undef BUILD
