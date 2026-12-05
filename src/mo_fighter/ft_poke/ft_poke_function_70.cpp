#include <types.h>
#include <ft/ft_fighter_build_data.h>
#include <so/so_heap_module_impl.h>
#include <new>

#pragma use_simple_stdpnew on
#pragma force_active on

class BuildCalls {
public:
    virtual int slot0();
    virtual int slot1();
    virtual u8 slot2();
    virtual int slot3();
    virtual int slot4();
    virtual int slot5();
    virtual int slot6();
    virtual int slot7();
    virtual int slot8();
    virtual int slot9();
    virtual int slot10();
    virtual int slot11();
    virtual int slot12();
    virtual int slot13();
    virtual int slot14();
    virtual int slot15();
    virtual int slot16();
    virtual int slot17();
    virtual float slot18();
    virtual int slot19();
    virtual u8 slot20();
    virtual int slot21();
    virtual int slot22();
    virtual int slot23();
    virtual int slot24();
    virtual int slot25();
    virtual int slot26();
    virtual int slot27();
    virtual int slot28();
    virtual int slot29();
    virtual int slot30();
    virtual int slot31();
    virtual float slot32();
    virtual int slot33();
    virtual void* slot34(int, int);
};

class Obj {
public:
    virtual int slot0();
    virtual int slot1(void*);
    virtual int slot2();
    virtual int slot3(int, void*);
    virtual int slot4();
    virtual int slot5();
    virtual int slot6();
    virtual int slot7();
    virtual int slot8();
    virtual int slot9(void*);
    virtual int slot10();
    virtual int slot11();
    virtual int slot12();
    virtual int slot13();
    virtual int slot14();
    virtual int slot15();
    virtual int slot16();
    virtual int slot17();
    virtual int slot18();
    virtual int slot19();
    virtual int slot20();
    virtual int slot21();
    virtual int slot22();
    virtual int slot23();
    virtual int slot24();
    virtual int slot25();
    virtual int slot26();
    virtual int slot27();
    virtual int slot28(void*, int);
    virtual int slot29();
    virtual int slot30();
    virtual int slot31();
    virtual int slot32();
    virtual int slot33(void*);
};

class Reg {
public:
    virtual int slot0();
    virtual void add(void**, short*);
};

extern "C" {
void fn_27_1257EC(void*, int, int, int, void*);
void fn_116_738C(void*);
void fn_27_14B5F8(void*, void*);
void fn_116_76E0(void*, int, int, u8, void*);
void fn_116_7748(void*, void*, float, int, void*);
void fn_116_77D0(void*, void*, int);
void fn_116_79A4(void*, void*, void*);
void fn_116_7A14(void*, void*, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_116_72C0(void*, int, void*);
void fn_116_7A78(void*, void*, int, u8, void*);
void fn_116_7B3C(void*, void*, int, u8, void*);
void fn_116_7C00(void*, void*, int, u8);
void fn_116_7CD4(void*, void*, int, u8);
void fn_116_7DA8(void*, void*, int, u8, void*);
void fn_116_7E40(void*, void*, void*);
void fn_27_64C8C(void*, void*, int);
void fn_27_65EE4(void*, void*);
void fn_27_154088(void*, void*);
void fn_27_693F4(void*, void*);
void fn_116_7EAC(void*, void*, int);
void fn_116_7F08(void*, void*, int, void*);
void fn_116_7F98(void*, void*);
void fn_27_5B248(void*, void*, int, int);
void fn_116_7FEC(void*, void*, short);
void fn_116_805C(void*, void*, int, int, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_116_80C8(void*, short);
void fn_116_810C(void*, void*, int, int);
void fn_116_85C4(void*, void*);
void fn_116_8994(void*);
void fn_116_89F4(void*, void*);
void fn_116_8D8C(void*, void*, int, int, int, int, void*);
void fn_27_14FBD8(void*, void*);
void fn_116_8E58(void*, void*, u8, void*);
void fn_116_8EF0(void*, void*, int);
void fn_27_ACAC4(void*, void*, int, int, u8, float);
void fn_27_B62E4(void*, void*, float, int);
void fn_116_8F50(void*, void*, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_C20D8(void*, void*, int, int, int);
void fn_27_196664(void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_14CCEC(void*, void*);
void fn_27_C74BC(void*, int, int);
void fn_27_1A5AA0(void*, int);
void fn_27_D22D0(void*, int);
void* fn_116_9178();
void fn_116_8FCC(void*, void*, void*, void*);
void fn_116_8FE8(void*, short, void*, int, int, float, signed char*);
void fn_116_91E8(void*, void*, int);
void fn_27_C7744(void*, void*, int);
void fn_27_1A079C(void*, int);
void* fn_116_9264(void*, int);
void fn_116_92A0(void*, int, void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_14E0B8(void*, void*);
void fn_27_1404D4(void*, void*);
void fn_116_72AC(void*, int);
void fn_27_17437C(void*, void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_368968(void*, void*, void*);
void fn_27_376848(void*, int, void*, void*);

extern char lbl_116_data_624[];
extern char lbl_116_data_124[];
extern char lbl_116_data_1DFC[];
extern char lbl_116_data_1E7C[];
extern char lbl_116_data_1FF4[];
extern char lbl_116_data_209C[];
extern char lbl_116_data_1F84[];
extern char lbl_116_data_217C[];
extern char lbl_116_bss_16C[];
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
extern char lbl_27_bss_82D4[];
extern const float lbl_116_rodata_0, lbl_116_rodata_4;
}

#define PTR(p, o) (*(void**)((char*)(p) + (o)))
#define INT(p, o) (*(int*)((char*)(p) + (o)))
#define UINT(p, o) (*(u32*)((char*)(p) + (o)))
#define OBJ(p, o) ((Obj*)((char*)(p) + (o)))
#define REG ((Reg*)PTR(PTR(m, 0xaa8), 0x6c))

inline int eventId(char* m) {
    return OBJ(PTR(PTR(m, 0xaa8), 0x80), 8)->slot7();
}

template <char* Table>
struct Leaf {
    Leaf(soModuleAccesser* a) {
        fn_27_17437C(this, a);
        PTR(this, 0) = Table;
        PTR(this, 4) = Table + 0x40;
    }
};

#define PART(i, off, kind, val, part) { \
    b->slot34(i, 2); b->slot34(i, 1); \
    char* part; fn_27_C7744(part = anim + off, b->slot34(i, 0), kind); \
    fn_27_D22D0(part + 0x14, 0); \
    fn_116_8FCC(part + 0xc0, part, lbl_27_bss_D8C, lbl_27_bss_D8C); \
    flag##i = 0; \
    fn_116_8FE8(part + 0xdc, (short)eventId(m), part + 0x14, i, 1, \
                lbl_116_rodata_4, &flag##i); \
    value##i = val; pair##i[0] = part + 0xdc; pair##i[1] = part + 0xc0; \
    REG->add(pair##i, &value##i); \
}

struct CommonView { char pad[0x17fa0]; void* data; };
typedef void* StatusPointer;

struct SlopeStorage {
    SlopeStorage(void* a, u8 v, int n, float f) {
        fn_27_ACAC4(this, a, v, n, v, f);
    }
};

struct ShadowStorage {
    ShadowStorage(void* a, int n, const float* f) {
        fn_27_B62E4(this, a, *f, n);
    }
};

struct ColorStorage {
    ColorStorage(void* a, int n, int v) {
        fn_27_BEBB4(this, a, n, v);
    }
};

struct JostleStorage {
    JostleStorage(void* a, int n, int c, int v) {
        fn_27_C20D8(this, a, n, c, v);
    }
};

inline void* construct(char* s, int entry, int heap, int modelHeap, int motionHeap) {
    char* listeners;
    fn_27_1257EC(s, entry, 0x1d, heap, s + 0xb64);
    PTR(s, 0x3c) = lbl_116_data_624 + 0x0;
    PTR(s, 0x40) = lbl_116_data_624 + 0x64;
    PTR(s, 0x48) = lbl_116_data_624 + 0x70;
    PTR(s, 0x54) = lbl_116_data_624 + 0x84;
    PTR(s, 0x64) = lbl_116_data_624 + 0xdc;
    PTR(s, 0x70) = lbl_116_data_624 + 0xec;
    PTR(s, 0x7c) = lbl_116_data_624 + 0xfc;
    PTR(s, 0x88) = lbl_116_data_624 + 0x110;
    PTR(s, 0x94) = lbl_116_data_624 + 0x128;
    PTR(s, 0xa0) = lbl_116_data_624 + 0x140;
    PTR(s, 0xac) = lbl_116_data_624 + 0x158;
    PTR(s, 0xb8) = lbl_116_data_624 + 0x16c;
    PTR(s, 0xc4) = lbl_116_data_624 + 0x180;
    PTR(s, 0xd0) = lbl_116_data_624 + 0x190;
    PTR(s, 0xdc) = lbl_116_data_624 + 0x1c4;
    PTR(s, 0xe8) = lbl_116_data_624 + 0x1d4;
    PTR(s, 0xf4) = lbl_116_data_624 + 0x1e8;
    PTR(s, 0x100) = lbl_116_data_624 + 0x254;

    char buildStorage[sizeof(ftFighterBuildData)];
    new (buildStorage) ftFighterBuildData(
        entry, (ftKind)0x1d, (Heaps::HeapType)heap,
        (Heaps::HeapType)modelHeap, (Heaps::HeapType)motionHeap,
        0, (soModuleAccesser*)PTR(s, 0x60), -1, s + 0x17f80, s + 0x17f88);

#define build ((ftFighterBuildData*)buildStorage)
#define b ((BuildCalls*)buildStorage)

    char* m = s + 0x194;
    fn_116_738C(m);
    new (m + 0x9d0) soModuleAccesser(
        (StageObject*)s,
        (soResourceModule*)(m + 0x1168),
        (soModelModule*)(m + 0x1374),
        (soMotionModule*)(m + 0x16ac),
        (soPostureModule*)(m + 0x1858),
        (soGroundModule*)(m + 0x1920),
        (soSituationModule*)(m + 0x1978),
        m + 0x19e4,
        (soCollisionAttackModule*)(m + 0x2044),
        (soCollisionHitModule*)(m + 0x2838),
        (soCollisionShieldModule*)(m + 0x2a64),
        (soCollisionShieldModule*)(m + 0x34cc),
        (soCollisionShieldModule*)lbl_27_bss_3AC,
        m + 0x36a0,
        (soCollisionSearchModule*)lbl_27_bss_3CC,
        (soDamageModule*)(m + 0x3834),
        m + 0x3938,
        m + 0x399c,
        (soStopModule*)(m + 0x39d0),
        m + 0x39f4,
        m + 0x3aa8,
        (soSoundModule*)(m + 0x3ad8),
        (soLinkModule*)(m + 0x3c78),
        (soVisibilityModule*)(m + 0x3ccc),
        (soControllerModule*)(m + 0x42b4),
        (soCameraModule*)(m + 0x4470),
        (soWorkManageModule*)(m + 0x4494),
        lbl_27_bss_4BC,
        (soAnimCmdModule*)(m + 0x44c8),
        (soStatusModule*)(m + 0x5370),
        lbl_27_bss_46C0,
        lbl_27_bss_46D8,
        (soKineticModule*)(m + 0x5420),
        (soEventManageModule*)(m + 0xb8),
        m + 0x156c0,
        (soEffectModule*)(m + 0x15768),
        m + 0x158a0,
        (soAreaModule*)(m + 0x158e0),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        m + 0x15cc0,
        m + 0x15d08,
        (soShadowModule*)(m + 0x15d88),
        (soItemManageModule*)(m + 0x15e74),
        (soColorBlendModule*)(m + 0x15ee0),
        m + 0x16034,
        m + 0x16080,
        (soSlowModule*)(m + 0x160e8),
        lbl_27_bss_69C,
        m + 0xab0,
        (soParamCustomizeModule*)(m + 0xac8),
        m + 0x16124);

    int heapSlot = b->slot30();
    int heap2 = b->slot29();
    int heap1 = b->slot28();
    int heap0 = b->slot27();
    new (m + 0xab0) soHeapModuleImpl(
        (Heaps::HeapType)heap0, (Heaps::HeapType)heap1,
        (Heaps::HeapType)heap2, heapSlot);

    fn_27_14B5F8(m + 0xac8, m + 0x9d0);
    fn_116_76E0(m + 0x115c, b->slot0(), b->slot1(), b->slot2(), m + 0x9d0);
    heap2 = b->slot24();
    float scale = b->slot18();
    fn_116_7748(m + 0x1180, m + 0x9d0, scale, heap2, lbl_27_bss_A48);
    fn_116_77D0(m + 0x1440, m + 0x9d0, b->slot4());
    fn_116_79A4(m + 0x181c, m + 0x9d0, lbl_27_bss_A48);
    fn_116_7A14(m + 0x18d0, m + 0x9d0, b->slot8());
    fn_27_3513C(m + 0x1978, (short)eventId(m), m + 0x9d0, lbl_27_bss_A48);
    fn_116_72C0(m + 0x19b4, b->slot3(), m + 0x9d0);
    fn_116_7A78(m + 0x1a28, m + 0x9d0, INT(s, 0x28),
                (u8)(UINT(s, 0x2c) >> 7), lbl_27_bss_A48);
    fn_116_7B3C(m + 0x20e4, m + 0x9d0, INT(s, 0x28),
                (u8)(UINT(s, 0x2c) >> 7), lbl_27_bss_A48);
    fn_116_7C00(m + 0x28a0, m + 0x9d0, INT(s, 0x28),
                (u8)(UINT(s, 0x2c) >> 7));
    fn_116_7CD4(m + 0x2ab8, m + 0x9d0, INT(s, 0x28),
                (u8)(UINT(s, 0x2c) >> 7));
    fn_116_7DA8(m + 0x3524, m + 0x9d0, INT(s, 0x28),
                (u8)(UINT(s, 0x2c) >> 7), lbl_27_bss_A48);
    fn_116_7E40(m + 0x3788, m + 0x9d0, lbl_27_bss_A48);
    fn_27_64C8C(m + 0x3938, m + 0x9d0, 1);
    fn_27_65EE4(m + 0x399c, m + 0x9d0);
    fn_27_154088(m + 0x39d0, m + 0x9d0);
    fn_27_693F4(m + 0x39f4, m + 0x9d0);
    fn_116_7EAC(m + 0x3a2c, m + 0x9d0, b->slot5());
    fn_116_7F08(m + 0x3ac4, m + 0x9d0, b->slot31(), lbl_27_bss_A48);
    fn_116_7F98(m + 0x3b34, m + 0x9d0);
    fn_27_5B248(m + 0x3ccc, m + 0x9d0, b->slot6(), 2);
    fn_116_7FEC(m + 0x3cfc, m + 0x9d0, (short)eventId(m));
    fn_116_805C(m + 0x4420, m + 0x9d0, b->slot21(), b->slot22(), lbl_27_bss_A48);
    fn_27_A1DA4(m + 0x4494, m + 0x9d0, b->slot19());
    fn_116_80C8(m + 0x44c8, (short)eventId(m));
    fn_116_810C(m + 0x45bc, m + 0x9d0, b->slot7(), b->slot26());
    fn_116_85C4(m + 0x5420, m + 0x9d0);
    fn_116_8994(m + 0x5728);
    fn_116_89F4(m + 0x590c, m + 0x9d0);
    fn_116_8D8C(m + 0x156fc, m + 0x9d0, b->slot9(), b->slot10(),
                b->slot11(), b->slot12(), lbl_27_bss_A48);
    fn_27_14FBD8(m + 0x158a0, m + 0x9d0);
    fn_116_8E58(m + 0x158d0, m + 0x9d0, b->slot20(), lbl_27_bss_A48);
    b->slot14();
    b->slot13();
    b->slot15();
    fn_116_8EF0(m + 0x15c44, m + 0x9d0, b->slot16());
    new (m + 0x15d08) SlopeStorage(m + 0x9d0, 0, 1, b->slot32());
    new (m + 0x15d88) ShadowStorage(m + 0x9d0, 0, &lbl_116_rodata_0);
    fn_116_8F50(m + 0x15dd0, m + 0x9d0, b->slot23());
    new (m + 0x15ee0) ColorStorage(m + 0x9d0, 10, 1);
    new (m + 0x16034) JostleStorage(m + 0x9d0, 0, 8, b->slot25());
    fn_27_196664(m + 0x16080, m + 0x9d0);
    fn_27_5BED0(m + 0x160e8, m + 0x9d0);
    fn_27_14CCEC(m + 0x16124, m + 0x9d0);

    if (OBJ(m, 0x58e8)->slot0() == 0)
        OBJ(PTR(PTR(m, 0xaa8), 0x64), 0)->slot3(1, m + 0x58e8);

    fn_27_C74BC(m + 0x162a4, INT(PTR(buildStorage, 0xc), 0x18), 7);
    char* anim = m + 0x162b4;
    fn_27_1A5AA0(anim, 0);
    fn_27_1A5AA0(anim + 0x470, 0);
    fn_27_D22D0(anim + 0x8e4, 0);
    fn_116_8FCC(anim + 0x990, anim, anim + 0x470, fn_116_9178());

    signed char flag0, flag1, flag2, flag3, flag4, flag5;
    signed char flag6, flag7, flag8, flag9, flag10;
    short value0, value1, value2, value3, value4, value5;
    short value6, value7, value8, value9, value10;
    void *pair0[2], *pair1[2], *pair2[2], *pair3[2], *pair4[2], *pair5[2];
    void *pair6[2], *pair7[2], *pair8[2], *pair9[2], *pair10[2];

    flag0 = 0;
    fn_116_8FE8(anim + 0x9ac, (short)eventId(m), anim + 0x8e4,
                0, 1, lbl_116_rodata_4, &flag0);
    fn_116_91E8(anim, 0, 0x119);
    fn_116_91E8(anim + 0x470, 0, 0x119);
    fn_116_91E8(fn_116_9178(), 0, 0);
    value0 = 1;
    pair0[0] = anim + 0x9ac;
    pair0[1] = anim + 0x990;
    REG->add(pair0, &value0);

    PART(1, 0x9fc, 0x1dd, 0x2, part)
    PART(2, 0xb28, 0x1dd, 0x40, part)
    PART(3, 0xc54, 0x1dd, 0x40, part)
    PART(4, 0xd80, 0x1dd, 0x2, part)
    PART(5, 0xeac, 0x1dd, 0x20, part)
    PART(6, 0xfd8, 0x1dd, 0x80, part)
    PART(7, 0x1104, 0x1dd, 0x80, part)
    PART(8, 0x1230, 0x1dd, 0x20, part)

    {
        char* part = anim + 0x135c;
        flag9 = 1;
        fn_116_8FE8(part, (short)eventId(m), part + 0x50,
                    9, 1, lbl_116_rodata_4, &flag9);
        fn_27_1A079C(part + 0x50, 0);
        value9 = 4;
        pair9[0] = part;
        pair9[1] = lbl_27_bss_8C4;
        REG->add(pair9, &value9);
    }

    PART(10, 0x1480, 0x29, 0x10, part)

    void* v = b->slot34(0, 0);
    fn_116_91E8(fn_116_9264(anim, 0), v, 0x112);
    v = b->slot34(0, 1);
    fn_116_91E8(fn_116_9264(anim, 1), v, 0x112);
    fn_116_91E8(fn_116_9264(anim, 0), PTR(PTR(buildStorage, 0xc), 0x24), 7);
    fn_116_91E8(fn_116_9264(anim, 1), PTR(PTR(buildStorage, 0xc), 0x28), 7);
    fn_116_92A0(anim, 0, build->getAnimCmdDisguiseList(false, 0));
    fn_116_92A0(anim, 1, build->getAnimCmdDisguiseList(false, 1));
    OBJ(PTR(PTR(m, 0xaa8), 0x70), 0)->slot33(m + 0x162a4);

    void* constant = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)(m + 0x9d0), 0xa805, 0);
    void* param = __dynamic_cast(PTR(PTR(m, 0xaa8), 0x90), 0,
                                 lbl_116_data_1FF4, lbl_116_data_209C, 0);
    if (param)
        fn_27_14E0B8(param, constant);
    OBJ(PTR(PTR(m, 0xaa8), 0x90), 0)->slot9(constant);

    fn_27_1404D4(s + 0x179f4, PTR(s, 0x60));
    char* g = s + 0x17a30;
    fn_116_72AC(g, 0);
    PTR(g, 0) = lbl_116_data_1DFC;
    m = (char*)PTR(s, 0x60);
    {
        char* listeners = s + 0x17ee8;
        fn_116_72AC(listeners, 0);
        PTR(listeners, 0) = lbl_116_data_1E7C;
        char* leaf0 = listeners + 0x8;
        fn_27_17437C(leaf0, m);
        PTR(leaf0, 0) = lbl_27_data_2F9F8;
        PTR(leaf0, 4) = lbl_27_data_2F9F8 + 0x40;
        char* leaf1 = listeners + 0x20;
        fn_27_17437C(leaf1, m);
        PTR(leaf1, 0) = lbl_27_data_2FAA0;
        PTR(leaf1, 4) = lbl_27_data_2FAA0 + 0x40;
        char* leaf2 = listeners + 0x34;
        fn_27_17437C(leaf2, m);
        PTR(leaf2, 0) = lbl_27_data_2FB48;
        PTR(leaf2, 4) = lbl_27_data_2FB48 + 0x40;
        char* leaf3 = listeners + 0x48;
        fn_27_17437C(leaf3, m);
        PTR(leaf3, 0) = lbl_27_data_2FBF0;
        PTR(leaf3, 4) = lbl_27_data_2FBF0 + 0x40;
        char* leaf4 = listeners + 0x5c;
        fn_27_17437C(leaf4, m);
        PTR(leaf4, 0) = lbl_27_data_2FC98;
        PTR(leaf4, 4) = lbl_27_data_2FC98 + 0x40;
        char* leaf5 = listeners + 0x70;
        fn_27_17437C(leaf5, m);
        PTR(leaf5, 0) = lbl_27_data_2FD40;
        PTR(leaf5, 4) = lbl_27_data_2FD40 + 0x40;
        char* leaf6 = listeners + 0x84;
        fn_27_17437C(leaf6, m);
        PTR(leaf6, 0) = lbl_27_data_2FDE8;
        PTR(leaf6, 4) = lbl_27_data_2FDE8 + 0x40;
    }

    PTR(s, 0x17f80) = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)PTR(s, 0x60), 0xa7f9, 0);
    INT(s, 0x17f84) = 1;
    PTR(s, 0x17f88) = soValueAccesser::getConstantIndefinite(
        (soModuleAccesser*)PTR(s, 0x60), 0xa7fc, 0);
    INT(s, 0x17f8c) = 1;
    fn_27_126470(s);
    OBJ(s, 0x179f4)->slot1(PTR(s, 0x60));

    PTR(s, 0x3c) = lbl_116_data_124 + 0x0;
    PTR(s, 0x40) = lbl_116_data_124 + 0x64;
    PTR(s, 0x48) = lbl_116_data_124 + 0x70;
    PTR(s, 0x54) = lbl_116_data_124 + 0x84;
    PTR(s, 0x64) = lbl_116_data_124 + 0xdc;
    PTR(s, 0x70) = lbl_116_data_124 + 0xec;
    PTR(s, 0x7c) = lbl_116_data_124 + 0xfc;
    PTR(s, 0x88) = lbl_116_data_124 + 0x110;
    PTR(s, 0x94) = lbl_116_data_124 + 0x128;
    PTR(s, 0xa0) = lbl_116_data_124 + 0x140;
    PTR(s, 0xac) = lbl_116_data_124 + 0x158;
    PTR(s, 0xb8) = lbl_116_data_124 + 0x16c;
    PTR(s, 0xc4) = lbl_116_data_124 + 0x180;
    PTR(s, 0xd0) = lbl_116_data_124 + 0x190;
    PTR(s, 0xdc) = lbl_116_data_124 + 0x1c4;
    PTR(s, 0xe8) = lbl_116_data_124 + 0x1d4;
    PTR(s, 0xf4) = lbl_116_data_124 + 0x1e8;
    PTR(s, 0x100) = lbl_116_data_124 + 0x254;

    fn_27_C749C(s + 0x17f90);
    void* data = g_ftCommonDataAccesser.getData((ftKind)0x1d);
    ((CommonView*)s)->data = data;
    fn_27_368968(s + 0x17fa4, PTR(data, 0x7c), PTR(s, 0x60));
    fn_27_376848(s + 0x17fbc, entry, PTR(s, 0x60), s + 0x17fa4);
    s[0x17fd8] = 0;

    void* list[7] = {0};
    list[0] = lbl_27_bss_82D4;
    list[1] = lbl_116_bss_16C;
    OBJ(PTR(PTR(PTR(s, 0x60), 0xd8), 0x70), 0)->slot28(list, 7);

    char* result = (char*)__dynamic_cast(
        PTR(PTR(PTR(s, 0x60), 0xd8), 0x38), 8,
        lbl_116_data_1F84, lbl_116_data_217C, 1);
    float f0 = *(float*)((char*)PTR(PTR(s, 0x17fa0), 0x7c) + 0x1c);
    INT(result, 0xac) = 0x12;
    *(float*)(result + 0xb0) = f0;
    float f1 = *(float*)((char*)PTR(PTR(s, 0x17fa0), 0x7c) + 0x20);
    INT(result, 0xb4) = 0x11;
    *(float*)(result + 0xb8) = f1;
    return s;
}

extern "C" void* fn_116_70(
    char* s, int entry, int heap, int modelHeap, int motionHeap) {
    return construct(s, entry, heap, modelHeap, motionHeap);
}
