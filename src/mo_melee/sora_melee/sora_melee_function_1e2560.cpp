#include <types.h>
#include <new>
#include <so/so_value_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on
typedef unsigned int Word;

class VIface {
public:
    virtual void* s0();
    virtual void* s1();
    virtual void* s2();
    virtual void* s3();
    virtual void* s4();
    virtual void* s5();
    virtual void* s6();
    virtual void* s7();
    virtual void* s8();
    virtual void* s9();
    virtual void* s10();
    virtual void* s11();
    virtual void* s12();
    virtual void* s13();
    virtual void* s14();
    virtual void* s15();
    virtual void* s16();
    virtual void* s17();
    virtual void* s18();
    virtual void* s19();
    virtual void* s20();
    virtual void* s21();
    virtual void* s22();
    virtual void* s23();
    virtual void* s24();
    virtual void* s25();
    virtual void* s26();
    virtual void* s27();
    virtual void* s28();
    virtual void* s29();
    virtual void* s30();
    virtual void* s31();
    virtual void* s32();
    virtual void* s33();
    virtual void* s34();
    virtual void* s35();
};

class ObjX {
public:
    virtual void* s0();
    virtual void* s1();
    virtual void* s2();
    virtual void* s3(void* a, int b, void* c, int d);
};

class ObjY {
public:
    virtual void* s0(short a, int b);
};

class ObjZ {
public:
    virtual void* s0();
    virtual void* s1();
    virtual void* s2();
    virtual void* s3(int a, void* b);
};

struct FlagByte { unsigned char enabled : 1; unsigned char rest : 7; };

struct ShortSlot { short value; short padding; };

struct ResourceArg {
    void* unk0;
    VIface* ids;
};

extern "C" {
void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*);
void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(void*, void*, void*, void*, void*);
void fn_27_1DC5E8(void*, int, void*, void*, void*, void*, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_1E3198(void*);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1DBA64(void*);
void fn_27_1E146C(void*, void*, void*);
void fn_27_1E1524(void*, int, void*);
void fn_27_1E1774(void*);
void fn_27_1E38AC(void*, void*, int);
void fn_27_1E3968(void*, void*);
void fn_27_1E3A1C(void*, void*, void*, void*, void*, void*, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_27_5BED0(void*, void*);
void fn_27_A1DA4(void*, void*, int);

extern const float lbl_27_rodata_2B70[];
extern char lbl_27_data_46760[];
extern char lbl_27_data_46AB0[];
extern char lbl_27_data_2BEE8[];
extern char lbl_27_data_13730[];
extern char lbl_27_data_59A0[];
extern char lbl_27_data_46778[];
extern char lbl_27_bss_2EC[];
extern char lbl_27_bss_304[];
extern char lbl_27_bss_31C[];
extern char lbl_27_bss_384[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_3AC[];
extern char lbl_27_bss_3BC[];
extern char lbl_27_bss_3CC[];
extern char lbl_27_bss_3DC[];
extern char lbl_27_bss_3F4[];
extern char lbl_27_bss_404[];
extern char lbl_27_bss_414[];
extern char lbl_27_bss_424[];
extern char lbl_27_bss_434[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_458[];
extern char lbl_27_bss_46C[];
extern char lbl_27_bss_47C[];
extern char lbl_27_bss_48C[];
extern char lbl_27_bss_4BC[];
extern char lbl_27_bss_4D0[];
extern char lbl_27_bss_4E8[];
extern char lbl_27_bss_500[];
extern char lbl_27_bss_518[];
extern char lbl_27_bss_55C[];
extern char lbl_27_bss_584[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[];
extern char lbl_27_bss_5EC[];
extern char lbl_27_bss_604[];
extern char lbl_27_bss_614[];
extern char lbl_27_bss_628[];
extern char lbl_27_bss_640[];
extern char lbl_27_bss_654[];
extern char lbl_27_bss_66C[];
extern char lbl_27_bss_69C[];
extern char lbl_27_bss_6E8[];
extern char lbl_27_bss_A48[];
}

static inline void initWeapon(void* resource, u8* obj, int owner, const int* description) {
    fn_27_1D7EF0(obj, lbl_27_data_46760, description[1], description[2], owner, resource, obj + 0x3A0, 1);
}

static inline void buildWeapon(void* param, void* resource, u8* obj, int owner, u8* desc) {
    VIface* ids = ((ResourceArg*)resource)->ids;
    fn_27_1DC5E8(desc, 0x98, param, ids->s2(), ids->s4(), ids->s5(), 0, -1, &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    initWeapon(resource, obj, owner, (int*)desc);
}

extern "C" StageObject* fn_27_1E2560(StageObject* self, int arg1, void* arg2, void* arg3) {
    u8 desc[0x40];
    float tbl[15];
    ShortSlot sb;
    ShortSlot sa;
    u8* s = (u8*)self;
    const float* k = lbl_27_rodata_2B70;
    VIface* ids = ((ResourceArg*)arg2)->ids;
    fn_27_1DC5E8(desc, 0x98, arg3, ids->s2(), ids->s4(), ids->s5(), 0, -1, &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_46760, *(int*)(desc + 4), *(int*)(desc + 8), arg1, arg2, s + 0x3A0, 1);

    u8* m = s + 0xCC;
    char* d = lbl_27_data_46AB0;
    *(char**)(s + 0x3C) = d;
    *(char**)(s + 0x40) = d + 0x64;
    *(char**)(s + 0x48) = d + 0x70;
    *(char**)(s + 0x54) = d + 0x84;
    *(char**)(s + 0x64) = d + 0xDC;
    *(char**)(s + 0x70) = d + 0xEC;
    *(char**)(s + 0x7C) = d + 0x100;
    *(char**)(s + 0x88) = d + 0x118;
    *(char**)(s + 0x90) = d + 0x124;
    fn_27_1E3198(m);
    void* heap = m + 0x3B4;

    new (m + 0x2D4) soModuleAccesser(
        self, (soResourceModule*)lbl_27_bss_2EC, (soModelModule*)lbl_27_bss_304, (soMotionModule*)lbl_27_bss_31C,
        (soPostureModule*)(m + 0x3E4), (soGroundModule*)(m + 0x478), (soSituationModule*)(m + 0x4D0), m + 0x52C,
        (soCollisionAttackModule*)lbl_27_bss_384, (soCollisionHitModule*)lbl_27_bss_398, (soCollisionShieldModule*)lbl_27_bss_3AC, (soCollisionShieldModule*)lbl_27_bss_3AC,
        (soCollisionShieldModule*)lbl_27_bss_3AC, lbl_27_bss_3BC, (soCollisionSearchModule*)lbl_27_bss_3CC, (soDamageModule*)lbl_27_bss_3DC,
        lbl_27_bss_3F4, lbl_27_bss_404, (soStopModule*)lbl_27_bss_414, lbl_27_bss_424,
        lbl_27_bss_434, (soSoundModule*)lbl_27_bss_444, (soLinkModule*)lbl_27_bss_458, (soVisibilityModule*)lbl_27_bss_46C,
        (soControllerModule*)lbl_27_bss_47C, (soCameraModule*)lbl_27_bss_48C, (soWorkManageModule*)(m + 0x584), lbl_27_bss_4BC,
        (soAnimCmdModule*)lbl_27_bss_4D0, (soStatusModule*)lbl_27_bss_4E8, lbl_27_bss_500, lbl_27_bss_518,
        (soKineticModule*)(m + 0x5BC), (soEventManageModule*)(m + 0xB8), lbl_27_bss_55C, (soEffectModule*)(m + 0x6D4),
        lbl_27_bss_584, (soAreaModule*)lbl_27_bss_598, lbl_27_bss_5B0, lbl_27_bss_5D8,
        lbl_27_bss_5EC, lbl_27_bss_604, (soShadowModule*)lbl_27_bss_614, (soItemManageModule*)lbl_27_bss_628,
        (soColorBlendModule*)lbl_27_bss_640, lbl_27_bss_654, lbl_27_bss_66C, (soSlowModule*)(m + 0x818),
        lbl_27_bss_69C, heap, (soParamCustomizeModule*)(m + 0x3CC), lbl_27_bss_6E8);

        new (m + 0x3B4) soHeapModuleImpl(
        (Heaps::HeapType)(s32)((VIface*)desc)->s27(), (Heaps::HeapType)(s32)((VIface*)desc)->s28(),
        (Heaps::HeapType)(s32)((VIface*)desc)->s29(), (s32)((VIface*)desc)->s30());

    *(u8*)(m + 0x3D0) = 0;
    *(char**)(m + 0x3CC) = lbl_27_data_2BEE8;
    *(float*)(m + 0x3D4) = 1.0f;
    *(float*)(m + 0x3D8) = 1.0f;
    ((VIface*)desc)->s2();
    ((VIface*)desc)->s1();
    ((VIface*)desc)->s0();
    ((VIface*)desc)->s24();
    ((VIface*)desc)->s18();
    ((VIface*)desc)->s4();
    fn_27_1E146C(m + 0x3E0, m + 0x2D4, lbl_27_bss_A48);
    fn_27_1E38AC(m + 0x428, m + 0x2D4, (int)((VIface*)desc)->s8());
    {
        char* q = *(char**)(*(char**)(m + 0x3AC) + 0x80);
        int t = (int)((VIface*)(q + 8))->s7();
        fn_27_3513C(m + 0x4D0, t, m + 0x2D4, lbl_27_bss_A48);
    }
    fn_27_1E1524(m + 0x50C, (int)((VIface*)desc)->s3(), m + 0x2D4);
    ((VIface*)desc)->s5();
    ((VIface*)desc)->s31();
    ((VIface*)desc)->s6();
    ((VIface*)(*(char**)(*(char**)(m + 0x3AC) + 0x80) + 8))->s7();
    ((VIface*)desc)->s22();
    ((VIface*)desc)->s21();
    int t19 = (int)((VIface*)desc)->s19();
    fn_27_A1DA4(m + 0x584, m + 0x2D4, t19);
    ((VIface*)(*(char**)(*(char**)(m + 0x3AC) + 0x80) + 8))->s7();
    ((VIface*)desc)->s26();
    ((VIface*)desc)->s7();
    fn_27_1E3968(m + 0x5BC, m + 0x2D4);
    fn_27_1E1774(m + 0x628);
    fn_27_1E3A1C(m + 0x688, m + 0x2D4, ((VIface*)desc)->s9(), ((VIface*)desc)->s10(),
                 ((VIface*)desc)->s11(), ((VIface*)desc)->s12(), lbl_27_bss_A48);
    ((VIface*)desc)->s20();
    ((VIface*)desc)->s14();
    ((VIface*)desc)->s13();
    ((VIface*)desc)->s15();
    ((VIface*)desc)->s16();
    ((VIface*)desc)->s32();
    ((VIface*)desc)->s23();
    ((VIface*)desc)->s25();
    fn_27_5BED0(m + 0x818, m + 0x2D4);
    if (((VIface*)(m + 0x660))->s0() == 0) {
        ((soModuleAccesser*)(m + 0x2D4))->getWorkManageModule().setWork(1, (soGeneralWorkAbstract*)(m + 0x660));
    }
    fn_27_1DBA64(s + 0x920);

    tbl[12] = -1.0f;
    tbl[9] = 0.0f;
    tbl[13] = -1.0f;
    tbl[14] = -1.0f;
    tbl[10] = 0.0f;
    tbl[11] = 0.0f;
    tbl[6] = -1.0f;
    tbl[7] = -1.0f;
    tbl[8] = -1.0f;
    tbl[3] = 0.0f;
    tbl[4] = 0.0f;
    tbl[5] = 0.0f;
    tbl[0] = 0.0f;
    tbl[1] = 0.0f;
    tbl[2] = 0.0f;
    *(u8*)(s + 0x95C) = 0;
    ((FlagByte*)(s + 0x95D))->enabled = 1;
    *(u8*)(s + 0x95E) = 0;
    *(char**)(s + 0x958) = lbl_27_data_13730;
    int* ti = (int*)tbl;
    *(int*)(s + 0x960) = ti[0];
    *(int*)(s + 0x964) = ti[1];
    *(int*)(s + 0x968) = ti[2];
    *(int*)(s + 0x96c) = ti[3];
    *(int*)(s + 0x970) = ti[4];
    *(int*)(s + 0x974) = ti[5];
    *(int*)(s + 0x978) = ti[6];
    *(int*)(s + 0x97c) = ti[7];
    *(int*)(s + 0x980) = ti[8];
    *(int*)(s + 0x984) = ti[9];
    *(int*)(s + 0x988) = ti[10];
    *(int*)(s + 0x98c) = ti[11];
    *(int*)(s + 0x990) = ti[12];
    *(int*)(s + 0x994) = ti[13];
    *(int*)(s + 0x998) = ti[14];
    fn_27_1D90FC(s);

    sa.value = 1;
    char* o1 = *(char**)(*(char**)(*(char**)(s + 0x60) + 0xD8) + 0x7C);
    ((ObjX*)o1)->s3(s + 0x920, 0, &sa.value, -1);
    sb.value = 1;
    char* o2 = *(char**)(*(char**)(*(char**)(s + 0x60) + 0xD8) + 0x7C);
    ((ObjX*)o2)->s3(s + 0x958, 1, &sb.value, -1);
    char* o3 = *(char**)(*(char**)(*(char**)(s + 0x60) + 0xD8) + 0x80);
    int t9 = (int)((VIface*)(o3 + 8))->s7();
    *(short*)(s + 0x9A0) = -1;
    *(short*)(s + 0x9A2) = 8;
    *(short*)(s + 0x9A4) = -1;
    *(char**)(s + 0x99C) = lbl_27_data_59A0;
    ((ObjY*)(s + 0x99C))->s0(t9, -1);
    *(Word*)(s + 0x9E8) = 0;

    char* g = lbl_27_data_46778;
    *(char**)(s + 0x3C) = g;
    *(char**)(s + 0x40) = g + 0x64;
    *(char**)(s + 0x48) = g + 0x70;
    *(char**)(s + 0x54) = g + 0x84;
    *(char**)(s + 0x64) = g + 0xDC;
    *(char**)(s + 0x70) = g + 0xEC;
    *(char**)(s + 0x7C) = g + 0x100;
    *(char**)(s + 0x88) = g + 0x118;
    *(char**)(s + 0x90) = g + 0x124;
    *(char**)(s + 0x99C) = g + 0x26C;
    fn_27_1D8FC8(s, 0);
    return self;
}
