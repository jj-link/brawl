#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <it/it_value_accesser.h>
#include <it/it_create.h>
#include <so/model/so_model_module_impl.h>
#include <so/posture/so_posture_module_impl.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/collision/so_collision_catch_event_presenter.h>
#include <so/event/so_event_system.h>
#pragma force_active on


template <>
class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public:
    soInstanceManagerSimpleEntity();
};

template <>
class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionCatchEventObserver, 1> {
public:
    soEventUnitWithWorkArea(s16, s16);
};

typedef soInstanceManagerSimpleEntity<soEventUnit*,
    soArrayVector<soInstanceUnit<soEventUnit*>, 19> > ItemEventInstances;
typedef soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> ItemHitEvents;
typedef soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> ItemAttackEvents;
typedef soEventUnitWithWorkArea<soCollisionCatchEventObserver, 1> ItemCatchEvents;

class VNoArg {
public:
    virtual int m1(); virtual int m2(); virtual int m3(); virtual int m4();
    virtual int m5(); virtual int m6(); virtual int m7(); virtual int m8();
    virtual int m9(); virtual int m10(); virtual int m11(); virtual int m12();
    virtual int m13(); virtual int m14(); virtual int m15(); virtual int m16();
    virtual int m17(); virtual int m18(); virtual int m19(); virtual int m20();
    virtual int m21(); virtual int m22(); virtual int m23(); virtual int m24();
    virtual int m25(); virtual int m26(); virtual int m27(); virtual int m28();
    virtual int m29(); virtual int m30(); virtual int m31(); virtual int m32();
    virtual int m33();
};

class VArg1 {
public:
    virtual int m1(int); virtual int m2(int); virtual int m3(int);
    virtual int m4(int); virtual int m5(int); virtual int m6(int);
    virtual int m7(int); virtual int m8(int); virtual int m9(int);
    virtual int m10(int); virtual int m11(int); virtual int m12(int);
    virtual int m13(int); virtual int m14(int); virtual int m15(int);
    virtual int m16(int); virtual int m17(int); virtual int m18(int);
    virtual int m19(int); virtual int m20(int); virtual int m21(int);
    virtual int m22(int); virtual int m23(int); virtual int m24(int);
    virtual int m25(int); virtual int m26(int); virtual int m27(int);
    virtual int m28(int); virtual int m29(int); virtual int m30(int);
    virtual int m31(int); virtual int m32(int); virtual int m33(int);
};

class VArg2 {
public:
    virtual int m1(int,int); virtual int m2(int,int); virtual int m3(int,int);
    virtual int m4(int,int); virtual int m5(int,int); virtual int m6(int,int);
    virtual int m7(int,int); virtual int m8(int,int); virtual int m9(int,int);
    virtual int m10(int,int); virtual int m11(int,int); virtual int m12(int,int);
    virtual int m13(int,int); virtual int m14(int,int); virtual int m15(int,int);
    virtual int m16(int,int); virtual int m17(int,int); virtual int m18(int,int);
    virtual int m19(int,int); virtual int m20(int,int); virtual int m21(int,int);
    virtual int m22(int,int); virtual int m23(int,int); virtual int m24(int,int);
    virtual int m25(int,int); virtual int m26(int,int); virtual int m27(int,int);
    virtual int m28(int,int); virtual int m29(int,int); virtual int m30(int,int);
    virtual int m31(int,int); virtual int m32(int,int); virtual int m33(int,int);
};

class BaseItem {
public:
    BaseItem(itCreate* create);
};

struct ModulePrefix {
    char data[8];
};

class ItemParams : public ModulePrefix {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void initializeItem(BaseItem*);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual int getLayer(BaseItem*);
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual int useExternalAnimation(BaseItem*);
};

class ItemModelDispatch : public ModulePrefix {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void constructInstance(int, int, int, int, int, int, int, u32, int, u8, int);
};

class ItemPhysics : public ModulePrefix {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void init(u32, u32, u32, int, u32, int, int, int);
};

extern "C" {
extern char lbl_27_data_5B078[];
extern char lbl_27_data_5B848[];
extern const float lbl_27_rodata_4620;
extern const float lbl_27_rodata_461C;

void* getInstance__9itManagerFv(void);
float getParam__8BaseItemFQ215itValueAccesser10ParamFloat(void*, int);
int getParam__8BaseItemFQ215itValueAccesser8ParamInt(void*, int);
void fn_27_2816DC(void*, short, float, void*, int, int, void*);
int fn_27_27F520(void*, void*, float, float);
int fn_27_27F4D8(void*, void*, float, float, float);
void __construct_array(void*, void*, void*, int, int);
void fn_27_281B20(void*);
void fn_27_A0C74(void*);

void* fn_27_281508(void);
void* fn_27_2814FC(void);
void* fn_27_2814F0(void);
void* fn_27_2814E4(void);
void* fn_27_2814D8(void);
void* fn_27_2814CC(void);
void* fn_27_2814C0(void);
void* fn_27_2814B4(void);
void* fn_27_2814A8(void);
void* fn_27_2BDF40(void);
void* fn_27_2BCE1C(void);
void* fn_27_28149C(void);
void* fn_27_281490(void);
void* fn_27_281484(void);
void* fn_27_281D38(void);
int fn_27_2815A0(void);
int fn_27_281D44(void);
int fn_27_2815B8(void);
int fn_27_281EEC(void);
int fn_27_281EE0(void);
int fn_27_281ED4(void);
int fn_27_281EF8(void);
int fn_27_2815C4(void);
int fn_27_281610(void);
int fn_27_28161C(void);
int fn_27_281628(void);
int fn_27_282200(void);
int fn_27_282218(void);
int fn_27_28220C(void);
int fn_27_2816D0(void);
int fn_27_281B04(void);
int fn_27_281B10(void);

void* fn_27_3860(void*, void*, int, int, int, int, int);
void* fn_27_281068(void*, int, int);
void* fn_27_2810C8(void*, int, int);
void* fn_27_281128(void*, int, int);
void* fn_27_281188(void*, int, int);
void* fn_27_2811E8(void*, int, int);
void* fn_27_281248(void*, int, int);
void* fn_27_2812A8(void*, int, int);
void* fn_27_281308(void*, int);
void* fn_27_2A0DAC(void*, int);
void* fn_27_2A59C0(void*, int, int);
void* fn_27_2A1200(void*, int);
ItemParams* fn_27_281AB4(void*);
ItemPhysics* fn_27_281AC4(void*);
void fn_27_28E7B4(void*, int);
void* fn_27_281AE4(void*);
void* fn_27_281AF8(void*, void*, void*);
int fn_27_2A0E24(void*, int, int);
int fn_27_281548(void*);
int fn_27_281598(void*);
int fn_27_281590(void*);
int fn_27_2A0ED8(void*, int, int);
int fn_27_2A0D74(void*, int);
int fn_27_284EA4(void*);
int fn_27_2815AC(void*, int);
int fn_27_2815FC(void*);
int fn_27_2815F4(void*);
void fn_27_281514(void*, void*, int, int, int);
void fn_27_2BC5B4(void*, int, int, void*);
void fn_27_19A69C(void*, int, int);
void fn_27_C7470(void*, int, int);
void fn_27_281D50(void*);
void fn_27_C97C8(void*, int, int);
void fn_27_291DA0(void*, int);
void fn_27_22A24(void*, void*);
void fn_27_13844(void*, void*, void*, void*, int, void*, int, int, int, int, int);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, int, void*);
void fn_27_311F8(void*);
void fn_27_3513C(void*, int, void*, int);
void fn_27_2815D0(void*, int);
void fn_27_B5048(void*, void*, void*, void*, void*, int);
void fn_27_CD0B0(void*, int, void*, int);
void fn_27_CB908(void*, int, int);
void fn_27_1A121C(void*, int, int);
void fn_27_291BB8(void*, int, void*, int);
void fn_27_1994FC(void*, int, int);
void fn_27_291AC0(void*, int, int);
void fn_27_4D800(void*, int);
void fn_27_CD364(void*, int, void*, int);
void fn_27_4D8E0(void*, int);
void fn_27_4DCA4(void*, void*, int, int, void*, int);
void fn_27_46588(void*, int, int);
void fn_27_CD64C(void*, int, void*, int);
void fn_27_46700(void*, int);
void fn_27_CDD58(void*, int, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_47220(void*, void*);
void fn_27_4AC40(void*, int);
void fn_27_19C0D4(void*, int, void*, int);
void fn_27_4AD20(void*, int);
void fn_27_4B184(void*, void*, int, int, void*, int, int, int);
void fn_27_47B00(void*, void*);
void fn_27_48A1C(void*, void*, int, int, void*, void*, void*, void*, int, int);
void fn_27_28160C(void*);
void fn_27_2919C8(void*, int, int);
void fn_27_61454(void*, void*, void*, int, int, int);
void fn_27_64C8C(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_693F4(void*, void*);
void fn_27_198524(void*, int, int);
void fn_27_68888(void*, void*, void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, int, int, int, int);
void fn_27_19A05C(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, int, int);
void fn_27_19BDA4(void*, int, int);
void fn_27_281634(void*, void*, int, int, void*);
void fn_27_CB410(void*, int, int);
void fn_27_B215C(void*, void*, void*, int, int, int);
void fn_27_291840(void*, int, void*, int);
void fn_27_2916B8(void*, int, void*, int);
void fn_27_28169C(void*, int);
void fn_27_2914E0(void*, int, void*, int);
void fn_27_70454(void*, int);
void fn_27_2816A4(void*, void*, void*, void*);
void fn_27_291358(void*, int, void*, int);
void fn_27_2911D0(void*, int, void*, int);
void fn_27_290FF8(void*, int, void*, int);
void fn_27_A1DA4(void*, void*, int);
void fn_27_281F04(void*);
void fn_27_1A4C68(void*, int);
void fn_27_C74BC(void*, int, int);
void fn_27_28207C(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, int, int, int);
void fn_27_2821F8(void*, int);
void fn_27_A0A44(void*, int);
void fn_27_C7744(void*, int, int);
void fn_27_281864(void*, void*, int, int);
void fn_27_711E4(void*, int, void*);
void fn_27_1AC390(void*, int);
void fn_27_2B3A0C(void*, void*);
void fn_27_CBEC8(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_9747C(void*, void*, void*, int, void*, int, int, int, int, int, int, void*);
void fn_27_10158(void*, void*, int, int, int);
void fn_27_A78C0(void*);
void fn_27_A34D4(void*, void*, int, void*, void*, void*, void*, int, int);
void fn_27_19907C(void*, int);
void fn_27_290F6C(void*, int);
void fn_27_197E94(void*, int, int);
void fn_27_C20D8(void*, void*, int, int, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_281A4C(void*, void*);
void fn_27_E54(void*);
void fn_27_281A74(void*);
void fn_27_281A80(void*, void*);
void fn_27_69B8(void*, int, int);
void fn_27_57934(void*, int, int);
void fn_27_643C0(void*, int, int);
void fn_27_9EA6C(void*, int, int);
void fn_27_645FC(void*, int, int);
void fn_27_174730(void*, int, int);
void fn_27_282224(void*, int);
void fn_27_281AF0(void*, int);
void fn_27_48EC(void*, int);
void fn_27_281AA8(void*);
void fn_27_281A88(void*, int);
void fn_27_290D5C(void*, int, int);
void fn_27_290B9C(void*, int, int);
void fn_27_D5DE8(void*, int, int);
void fn_27_D5878(void*, int, int);
void fn_27_D6E38(void*, int, int);
void fn_27_2909DC(void*, int, int);
void fn_27_29081C(void*, int, int);
void fn_27_D8058(void*, int, int);
void fn_27_D7AE8(void*, int, int);
void fn_27_29065C(void*, int, int);
void fn_27_D6A98(void*, int, int);
void addObserver__21soStatusEventObserverFsSc(void*, int, int);
void addObserver__22soAnimCmdEventObserverFsSc(void*, int, int);
void addObserver__33soCollisionReflectorEventObserverFsSc(void*, int, int);
void __ct__23soEventManageModuleImplFPv(void*, void*);
void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*, void*, void*, void*, void*, void*, void*, void*,
    void*, void*, void*);
void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(void*, int, int, int, int);
void __ct__21soCollisionAttackPartFQ211soCollision8Categoryb(void*, int, int);
void __dt__21soCollisionAttackPartFv(void*, int);
void __ct__18soCollisionHitPartFQ211soCollision8CategoryUl(void*, int, unsigned int);
void __dt__18soCollisionHitPartFv(void*, int);
void __ct__16soStopModuleImplFP16soModuleAccesser(void*, void*);

void ctor_soModelModuleImpl(void*, void*, void*, float, void*, void*, void*);
void ctor_soPostureModuleImpl(void*, void*, void*, int);
void ctor_soCollisionAttackModuleImpl(void*, void*, int, int, void*, void*, void*, int, int);
void ctor_soCollisionHitModuleImpl(void*, void*, int, int, void*, void*, void*, int, int);
}

BaseItem::BaseItem(itCreate* create) {
    char* self = reinterpret_cast<char*>(this);
    char* const g = lbl_27_data_5B078;
    char* t = lbl_27_data_5B848;

    fn_27_3860(self, fn_27_2A0DAC(getInstance__9itManagerFv(), create->m_kind), 11, 8, 6, 1, 0);
    fn_27_281068(self + 0x64, -1, -1);
    fn_27_2810C8(self + 0x70, -1, -1);
    fn_27_281128(self + 0x7c, -1, -1);
    fn_27_281188(self + 0x88, -1, -1);
    fn_27_2811E8(self + 0x94, -1, -1);
    fn_27_281248(self + 0xa0, -1, -1);
    fn_27_2812A8(self + 0xac, -1, -1);
    fn_27_281308(self + 0xb8, 0);

    *(char**)(self + 0x3c) = t;
    *(char**)(self + 0x40) = t + 0x64;
    *(char**)(self + 0x48) = t + 0x70;
    *(char**)(self + 0x54) = t + 0x84;
    *(char**)(self + 0x64) = t + 0xdc;
    *(char**)(self + 0x70) = t + 0xec;
    *(char**)(self + 0x7c) = t + 0xfc;
    *(char**)(self + 0x88) = t + 0x110;
    *(char**)(self + 0x94) = t + 0x128;
    *(char**)(self + 0xa0) = t + 0x140;
    *(char**)(self + 0xac) = t + 0x154;
    *(char**)(self + 0xb8) = t + 0x164;
    *(char**)(self + 0xc0) = t + 0x170;

    void* a0 = fn_27_281508();
    void* a1 = fn_27_2814FC();
    void* a2 = fn_27_2814F0();
    void* a3 = fn_27_2814E4();
    void* a4 = fn_27_2814D8();
    void* a5 = fn_27_2814CC();
    void* a6 = fn_27_2814C0();
    void* a7 = fn_27_2814B4();
    void* a8 = fn_27_2814A8();
    void* a9 = fn_27_2BDF40();
    void* a10 = fn_27_2BCE1C();
    void* a11 = fn_27_28149C();
    void* a12 = fn_27_281490();
    void* a13 = fn_27_281484();
    char* p3d10 = self + 0x3d10;
    char* p2488 = self + 0x2488;

    reinterpret_cast<soModuleAccesser*>(self + 0xcc)->__ct(
        reinterpret_cast<StageObject*>(self),
        reinterpret_cast<soResourceModule*>(self + 0x920),
        reinterpret_cast<soModelModule*>(self + 0xa04),
        reinterpret_cast<soMotionModule*>(self + 0xc08),
        reinterpret_cast<soPostureModule*>(self + 0xdb4),
        reinterpret_cast<soGroundModule*>(self + 0xe7c),
        reinterpret_cast<soSituationModule*>(self + 0xf04),
        self + 0xf60,
        reinterpret_cast<soCollisionAttackModule*>(self + 0x15c0),
        reinterpret_cast<soCollisionHitModule*>(self + 0x19cc),
        reinterpret_cast<soCollisionShieldModule*>(self + 0x1d6c),
        reinterpret_cast<soCollisionShieldModule*>(self + 0x20d0),
        reinterpret_cast<soCollisionShieldModule*>(a13),
        self + 0x1fdc,
        reinterpret_cast<soCollisionSearchModule*>(self + 0x1aa0),
        reinterpret_cast<soDamageModule*>(self + 0x2320),
        self + 0x2424,
        a12,
        reinterpret_cast<soStopModule*>(self + 0x24a0),
        self + 0x24c4,
        self + 0x2578,
        reinterpret_cast<soSoundModule*>(self + 0x25a0),
        reinterpret_cast<soLinkModule*>(self + 0x27a8),
        reinterpret_cast<soVisibilityModule*>(self + 0x27fc),
        reinterpret_cast<soControllerModule*>(self + 0x2830),
        reinterpret_cast<soCameraModule*>(self + 0x28d4),
        reinterpret_cast<soWorkManageModule*>(self + 0x2aac),
        a11,
        reinterpret_cast<soAnimCmdModule*>(self + 0x33d0),
        reinterpret_cast<soStatusModule*>(self + 0x2c34),
        a10,
        a9,
        reinterpret_cast<soKineticModule*>(self + 0x3474),
        reinterpret_cast<soEventManageModule*>(self + 0x264),
        a8,
        reinterpret_cast<soEffectModule*>(self + 0x38cc),
        a7,
        reinterpret_cast<soAreaModule*>(self + 0x3a68),
        a6,
        a5,
        self + 0x3a04,
        a4,
        reinterpret_cast<soShadowModule*>(a3),
        reinterpret_cast<soItemManageModule*>(a2),
        reinterpret_cast<soColorBlendModule*>(a1),
        self + 0x3c6c,
        a0,
        reinterpret_cast<soSlowModule*>(self + 0x3cb8),
        self + 0x3cd0,
        self + 0x8e8,
        reinterpret_cast<soParamCustomizeModule*>(p3d10),
        p2488);

    reinterpret_cast<ItemEventInstances*>(self + 0x1ac)->__ct();
    reinterpret_cast<soEventManageModuleImpl*>(self + 0x264)->__ct(self + 0x1ac);
#define ev (reinterpret_cast<VNoArg*>(self + 0x264))
    int eventId = ev->m20();
    fn_27_290D5C(self + 0x278, (short)eventId, 4);
    eventId = ev->m20();
    fn_27_290B9C(self + 0x394, (short)eventId, 5);
    eventId = ev->m20();
    fn_27_D5DE8(self + 0x528, (short)eventId, 6);
    eventId = ev->m20();
    fn_27_D5878(self + 0x560, (short)eventId, 7);
    eventId = ev->m20();
    fn_27_D6E38(self + 0x5a4, (short)eventId, 8);
    eventId = ev->m20();
    fn_27_2909DC(self + 0x5e8, (short)eventId, 3);
    eventId = ev->m20();
    reinterpret_cast<ItemHitEvents*>(self + 0x680)->__ct((short)eventId, 0);
    eventId = ev->m20();
    reinterpret_cast<ItemAttackEvents*>(self + 0x6dc)->__ct((short)eventId, 1);
    eventId = ev->m20();
    fn_27_29081C(self + 0x738, (short)eventId, 0xe);
    eventId = ev->m20();
    fn_27_D8058(self + 0x77c, (short)eventId, 0xf);
    eventId = ev->m20();
    fn_27_D7AE8(self + 0x7b4, (short)eventId, 0x11);
    eventId = ev->m20();
    fn_27_29065C(self + 0x7f8, (short)eventId, 9);
    eventId = ev->m20();
    fn_27_D6A98(self + 0x83c, (short)eventId, 0xb);
    eventId = ev->m20();
    reinterpret_cast<ItemCatchEvents*>(self + 0x874)->__ct((short)eventId, 2);

    *(int*)(self + 0x8bc) = create->m_index;
    *(int*)(self + 0x8c0) = create->m_kind;
    *(int*)(self + 0x8c4) = create->m_variation;
    *(int*)(self + 0x8c8) = create->m_createOwnerTaskId;
    *(int*)(self + 0x8cc) = -1;
    *(void**)(self + 0x8d0) = fn_27_281D38();
    *(unsigned char*)(self + 0x8d4) = 0;

    *(void**)(self + 0x8dc) = fn_27_2A59C0(getInstance__9itManagerFv(), create->m_kind, create->m_variation);
    reinterpret_cast<soHeapModuleImpl*>(self + 0x8e8)->__ct(
        static_cast<Heaps::HeapType>(0xe), static_cast<Heaps::HeapType>(0xe),
        static_cast<Heaps::HeapType>(0xe), 0);

    int r14;
    fn_27_281514(self + 0x900, self + 0xcc,
                 fn_27_281548(*(void**)(self + 0x8dc)),
                 r14 = fn_27_281548(*(void**)(self + 0x8dc)),
                 fn_27_2A0E24(getInstance__9itManagerFv(), create->m_kind, create->m_variation));

    int r17;
    r17 = fn_27_281598(self);
    r14 = fn_27_281590(self);
    int r0v = fn_27_2A0ED8(getInstance__9itManagerFv(), r14, r17);
    fn_27_2BC5B4(self + 0x920, *(int*)(self + 0x8dc), (unsigned char)r0v, self + 0x900);
    fn_27_19A69C(self + 0x95c, 3, 0);

    r17 = fn_27_2815A0();
    r14 = fn_27_281D44();
    float f = getParam__8BaseItemFQ215itValueAccesser10ParamFloat(self, 0xd71);
    reinterpret_cast<soModelModuleImpl*>(self + 0xa04)->__ct(
        reinterpret_cast<soModuleAccesser*>(self + 0xcc),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(self + 0x95c), f, 0,
        reinterpret_cast<soArray<soModelVirtualNode>*>(r14),
        reinterpret_cast<soEventObserverRegistrationDesc*>(r17));

    r14 = 0x10000;
    fn_27_C7470(self + 0xad0, fn_27_2815AC(self, 0xa7f9), getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b77));
    fn_27_281D50(self + 0xae0);
    fn_27_C97C8(self + 0xb44, 3, 0);
    fn_27_291DA0(self + 0xbd4, 0);
    fn_27_22A24(self + 0xc00, self + 0xbd4);

    int r19 = fn_27_2815B8();
    int r18;
    fn_27_13844(self + 0xc08, self + 0xcc, self + 0xad0, self + 0xae0, fn_27_281ED4(), self + 0xb44, fn_27_281EE0(), fn_27_281EEC(), -1, 0, r19);

    fn_27_19FF5C(self + 0xd78, 1, 0);
    int r6v = fn_27_2815A0();
    reinterpret_cast<soPostureModuleImpl*>(self + 0xdb4)->__ct(
        reinterpret_cast<soModuleAccesser*>(self + 0xcc),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(self + 0xd78),
        reinterpret_cast<soEventObserverRegistrationDesc*>(r6v));
    fn_27_CC060(self + 0xe2c, 1, 0);
    int r6b = fn_27_2815C4();
    fn_27_2556C(self + 0xe7c, self + 0xcc, self + 0xe2c, r6b, self + 0xed4);
    fn_27_311F8(self + 0xed4);
    int r17y = fn_27_2815A0();
    int eventManagerId = ev->m20();
    fn_27_3513C(self + 0xf04, static_cast<s16>(eventManagerId), self + 0xcc, r17y);

    fn_27_2815D0(self + 0xf40, 0x14);
    fn_27_2815D0(self + 0xf50, 0x14);
    int r8v = fn_27_2815A0();
    fn_27_B5048(self + 0xf60, self + 0xf40, self + 0xf50, self + 0xf40, self + 0xcc, r8v);

    char part[0x90];
    __ct__21soCollisionAttackPartFQ211soCollision8Categoryb(part, 3, 0);
    fn_27_CD0B0(self + 0xfa4, 5, part, 0);
    __dt__21soCollisionAttackPartFv(part, -1);
    fn_27_CB908(self + 0x1280, 5, 0);
    fn_27_1A121C(self + 0x14e4, 2, 0);

    int u1, y1;
    reinterpret_cast<soCollisionAttackModuleImpl*>(self + 0x15c0)->__ct(
        reinterpret_cast<soModuleAccesser*>(self + 0xcc), fn_27_2815F4(self),
        static_cast<gfTask::Category>(static_cast<u8>(fn_27_2815FC(self))),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(self + 0xfa4),
        reinterpret_cast<soArray<soCollisionGroup>*>(self + 0x1280),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(self + 0x14e4),
        reinterpret_cast<soEventObserverRegistrationDesc*>(fn_27_2815A0()), false);

    char hp[0x68];
    __ct__18soCollisionHitPartFQ211soCollision8CategoryUl(hp, 3, 0x3ff);
    fn_27_291BB8(self + 0x1660, 3, hp, 0);
    __dt__18soCollisionHitPartFv(hp, -1);
    fn_27_1994FC(self + 0x17a4, 3, 0);
    fn_27_291AC0(self + 0x1918, 3, 0);

    reinterpret_cast<soCollisionHitModuleImpl*>(self + 0x19cc)->__ct(
        reinterpret_cast<soModuleAccesser*>(self + 0xcc), fn_27_2815F4(self),
        static_cast<gfTask::Category>(static_cast<u8>(fn_27_2815FC(self))),
        reinterpret_cast<soArray<soCollisionHitPart>*>(self + 0x1660),
        reinterpret_cast<soArray<soCollisionGroup>*>(self + 0x17a4),
        reinterpret_cast<soArray<soCollisionHitGroup>*>(self + 0x1918),
        reinterpret_cast<soEventObserverRegistrationDesc*>(fn_27_2815A0()), false);

    char p3[0x60];
    fn_27_4D800(p3, 3);
    fn_27_CD364(self + 0x1a34, 1, p3, 0);
    fn_27_4D8E0(p3, -1);
    u1 = fn_27_2815FC(self) & 0xff;
    y1 = fn_27_2815F4(self);
    fn_27_4DCA4(self + 0x1aa0, self + 0xcc, y1, u1, self + 0x1a34, 0);

    char pA[0x60];
    fn_27_46588(pA, 3, 2);
    fn_27_CD64C(self + 0x1ba8, 1, pA, 0);
    fn_27_46700(pA, -1);
    fn_27_CDD58(self + 0x1c14, 1, 0);
    fn_27_CB6E0(self + 0x1cd8, 1, 0);
    fn_27_47220(self + 0x1d5c, self + 0xcc);
    u1 = fn_27_2815FC(self) & 0xff;
    y1 = fn_27_2815F4(self);
    fn_27_48A1C(self + 0x1d6c, self + 0xcc, y1, u1, self + 0x1ba8, self + 0x1cd8, self + 0x1c14, self + 0x1d5c, 2, 0);

    char pB[0x60];
    fn_27_46588(pB, 3, 3);
    fn_27_CD64C(self + 0x1dc0, 1, pB, 0);
    fn_27_46700(pB, -1);
    fn_27_CDD58(self + 0x1e2c, 1, 0);
    fn_27_CB6E0(self + 0x1ef0, 1, 0);

    char pC[0x60];
    fn_27_4AC40(pC, 1);
    fn_27_19C0D4(self + 0x1f74, 1, pC, 0);
    fn_27_4AD20(pC, -1);
    r18 = fn_27_2815A0();
    u1 = fn_27_2815FC(self) & 0xff;
    y1 = fn_27_2815F4(self);
    fn_27_4B184(self + 0x1fdc, self + 0xcc, y1, u1, self + 0x1f74, r18, 0, 1);

    fn_27_47B00(self + 0x20c0, self + 0xcc);
    u1 = fn_27_2815FC(self) & 0xff;
    y1 = fn_27_2815F4(self);
    fn_27_48A1C(self + 0x20d0, self + 0xcc, y1, u1, self + 0x1dc0, self + 0x1ef0, self + 0x1e2c, self + 0x20c0, 3, 0);

    fn_27_28160C(self + 0x2128);
    fn_27_2919C8(self + 0x2134, 3, 0);
    fn_27_61454(self + 0x2320, self + 0xcc, self + 0x2134, fn_27_281610(), fn_27_28161C(), fn_27_2815A0());
    fn_27_64C8C(self + 0x2424, self + 0xcc, -1);
    fn_27_C319C(self + 0x2488, self + 0xcc);
    reinterpret_cast<soStopModuleImpl*>(self + 0x24a0)->__ct(reinterpret_cast<soModuleAccesser*>(self + 0xcc));
    fn_27_693F4(self + 0x24c4, self + 0xcc);
    fn_27_198524(self + 0x24fc, 4, 0);
    fn_27_68888(self + 0x2578, self + 0xcc, self + 0x24fc, g + 0x38);
    fn_27_57FC8(self + 0x2594);
    fn_27_561E0(self + 0x25a0, self + 0xcc, self + 0x2594, fn_27_281628(), 1, 0, fn_27_2815A0());
    fn_27_19A05C(self + 0x25fc, 8, 0);
    fn_27_6A244(self + 0x27a8, self + 0xcc, self + 0x25fc);
    int r5q = fn_27_2815AC(self, 0xa7fe);
    fn_27_5AD88(self + 0x27fc, self + 0xcc, r5q, 2);
    fn_27_19BDA4(self + 0x2810, 1, 0);
    int r17q = fn_27_281EF8();
    int soundEventId = ev->m20();
    fn_27_281634(self + 0x2830, self + 0xcc, static_cast<s16>(soundEventId), r17q, self + 0x2810);

    fn_27_CB410(self + 0x284c, 1, 0);
    r18 = fn_27_2815A0();
    r17 = fn_27_27F520(self + 0x28cc, self + 0x28b8,
        getParam__8BaseItemFQ215itValueAccesser10ParamFloat(self, 0xd5e),
        getParam__8BaseItemFQ215itValueAccesser10ParamFloat(self, 0xd5f));
    int r6p = fn_27_27F4D8(self + 0x28b0, self + 0x289c,
        getParam__8BaseItemFQ215itValueAccesser10ParamFloat(self, 0xd5b),
        -getParam__8BaseItemFQ215itValueAccesser10ParamFloat(self, 0xd5c),
        getParam__8BaseItemFQ215itValueAccesser10ParamFloat(self, 0xd5d));
    fn_27_B215C(self + 0x28d4, self + 0xcc, self + 0x284c, r6p, r17, r18);

    fn_27_291840(self + 0x28f8, 5, g + 0x7c, 0);
    fn_27_2916B8(self + 0x2918, 6, g + 0x80, 0);
    char pJ[4];
    fn_27_28169C(pJ, 0);
    fn_27_2914E0(self + 0x293c, 7, pJ, 0);
    fn_27_70454(pJ, -1);
    fn_27_2816A4(self + 0x2964, self + 0x28f8, self + 0x2918, self + 0x293c);
    fn_27_291358(self + 0x297c, 0x1f, g + 0x88, 0);
    fn_27_2911D0(self + 0x2a04, 0xe, g + 0x8c, 0);
    char pK[4];
    fn_27_28169C(pK, 0);
    fn_27_290FF8(self + 0x2a48, 0x10, pK, 0);
    fn_27_70454(pK, -1);
    fn_27_2816A4(self + 0x2a94, self + 0x297c, self + 0x2a04, self + 0x2a48);
    int r5s = fn_27_2816D0();
    fn_27_A1DA4(self + 0x2aac, self + 0xcc, r5s);
    fn_27_281F04(self + 0x2ae0);
    fn_27_1A4C68(self + 0x2be4, 0);

    int ival2 = getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b78);
    int r4x = fn_27_2815AC(self, 0xa7fa);
    fn_27_C74BC(self + 0x2c10, r4x, ival2);
    fn_27_28207C(self + 0x2c20, 1, g + 0x84, 0);
    fn_27_73930(self + 0x2c34, self + 0xcc, self + 0x2c10, self + 0x2be4, self + 0x2964, self + 0x2ae0, self + 0x2c20, 0, 0, 0);

    char bEC[4], bE8[4], bE4[4], bE0[4], bDC[4], bD8[4];
    char pD[4];
    fn_27_2821F8(pD, 0);
    int workEventId = ev->m20();
    fn_27_2816DC(self + 0x2ce0, static_cast<s16>(workEventId), lbl_27_rodata_4620, self + 0x2f6c, 1, 1, pD);
    fn_27_A0A44(pD, -1);
    char pE[4];
    fn_27_2821F8(pE, 0);
    workEventId = ev->m20();
    fn_27_2816DC(self + 0x2d30, static_cast<s16>(workEventId), lbl_27_rodata_4620, self + 0x3018, 2, 1, pE);
    fn_27_A0A44(pE, -1);
    char pF[4];
    fn_27_2821F8(pF, 0);
    workEventId = ev->m20();
    fn_27_2816DC(self + 0x2d80, static_cast<s16>(workEventId), lbl_27_rodata_4620, self + 0x30c4, 3, 1, pF);
    fn_27_A0A44(pF, -1);
    char pG[4];
    fn_27_2821F8(pG, 0);
    workEventId = ev->m20();
    fn_27_2816DC(self + 0x2dd0, static_cast<s16>(workEventId), lbl_27_rodata_461C, self + 0x2ec0, 0, 0, pG);
    fn_27_A0A44(pG, -1);
    char pH[4];
    fn_27_2821F8(pH, 0);
    workEventId = ev->m20();
    fn_27_2816DC(self + 0x2e20, static_cast<s16>(workEventId), lbl_27_rodata_4620, self + 0x3170, 4, 1, pH);
    fn_27_A0A44(pH, -1);
    char pI[4];
    fn_27_2821F8(pI, 0);
    workEventId = ev->m20();
    fn_27_2816DC(self + 0x2e70, static_cast<s16>(workEventId), lbl_27_rodata_4620, self + 0x321c, 5, 1, pI);
    fn_27_A0A44(pI, -1);
    int sA;

    __construct_array(self + 0x2ec0, (void*)fn_27_281B20, (void*)fn_27_A0C74, 0xac, 6);

    ival2 = getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b77);
    r4x = fn_27_2815AC(self, 0xa801);
    fn_27_C7744(self + 0x32c8, r4x, ival2);
    ival2 = getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b77);
    r4x = fn_27_2815AC(self, 0xa802);
    fn_27_C7744(self + 0x32d8, r4x, ival2);
    ival2 = getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b77);
    r4x = fn_27_2815AC(self, 0xa803);
    fn_27_C7744(self + 0x32e8, r4x, ival2);
    ival2 = getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b78);
    r4x = fn_27_2815AC(self, 0xa804);
    fn_27_C7744(self + 0x32f8, r4x, ival2);
    r4x = fn_27_2815AC(self, 0xa7f8);
    fn_27_C7744(self + 0x3308, r4x, 0x10);
    r4x = fn_27_2815AC(self, 0xa805);
    fn_27_C7744(self + 0x3318, r4x, 0x10);

    int q1 = fn_27_282200();
    int q2 = fn_27_282200();
    fn_27_281864(self + 0x3328, self + 0x32c8, q2, q1);
    q1 = fn_27_282200(); q2 = fn_27_282200();
    fn_27_281864(self + 0x3344, self + 0x32d8, q2, q1);
    q1 = fn_27_282200(); q2 = fn_27_282200();
    fn_27_281864(self + 0x3360, self + 0x32e8, q2, q1);
    q1 = fn_27_282200(); q2 = fn_27_282200();
    fn_27_281864(self + 0x337c, self + 0x32f8, q2, q1);
    q1 = fn_27_282200(); q2 = fn_27_282200();
    fn_27_281864(self + 0x3398, self + 0x3308, q2, q1);
    q1 = fn_27_282200(); q2 = fn_27_282200();
    fn_27_281864(self + 0x33b4, self + 0x3318, q2, q1);

    sA = ev->m20();
    fn_27_711E4(self + 0x33d0, static_cast<s16>(sA), self + 0x33f4);
    fn_27_1AC390(self + 0x33f4, 0);
    fn_27_2B3A0C(self + 0x3474, self + 0xcc);
    fn_27_CBEC8(self + 0x3878, 1, 0);
    fn_27_D37BC(self + 0x38b0, 1, g + 0x78, 0);
    fn_27_C9FE4(self + 0x38c0, 1, 0);

    fn_27_9747C(self + 0x38cc, self + 0xcc, self + 0x3878, fn_27_2815AC(self, 0xa800), self + 0x38b0, fn_27_28220C(), 0, fn_27_2815A0(), 0, -1, 0, self + 0x38c0);

    int r6d = fn_27_282218();
    fn_27_10158(self + 0x3a04, self + 0xcc, 0, r6d, 1);
    fn_27_A78C0(self + 0x3a4c);
    int r10c = fn_27_2815A0();
    fn_27_A34D4(self + 0x3a68, self + 0xcc, 3, self + 0x3ab4, self + 0x3b8c, self + 0x3a4c, self + 0x3c58, r10c, 1);
    fn_27_19907C(self + 0x3ab4, 0);
    fn_27_290F6C(self + 0x3b8c, 0);
    fn_27_197E94(self + 0x3c58, 1, 0);
    *(unsigned char*)(self + 0x3c68) = 0;
    fn_27_C20D8(self + 0x3c6c, self + 0xcc, 0, 0, g + 0x68);
    fn_27_5C600(self + 0x3cb8, self + 0xcc);
    fn_27_63B94(self + 0x3cd0, self + 0xcc, 1);
    fn_27_281A4C(self + 0x3d10, self + 0xcc);
    *(int*)(self + 0x3d20) = -1;
    *(unsigned char*)(self + 0x3d24) = 1;
    *(unsigned char*)(self + 0x3d25) = 0;
    *(unsigned char*)(self + 0x3d26) = 0;
    *(unsigned char*)(self + 0x3d27) = 1;
    *(int*)(self + 0x3d28) = -1;
    fn_27_E54(self + 0x3d44);
    fn_27_E54(self + 0x3d50);
    fn_27_281A74(self + 0x3d5c);
    *(unsigned char*)(self + 0x3d5d) = 0;
    fn_27_281A80(self, self + 0xcc);

    int r14e = fn_27_281590(self);
    *(void**)(self + 0x8d0) = fn_27_2A1200(getInstance__9itManagerFv(), r14e);
    *(int*)(self + 0x3d2c) = -1;

    sA = ev->m20();
    addObserver__21soStatusEventObserverFsSc(self + 0x64, static_cast<s16>(sA), -1);
    sA = ev->m20();
    addObserver__22soAnimCmdEventObserverFsSc(self + 0x48, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_69B8(self + 0x54, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_57934(self + 0x70, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_643C0(self + 0x7c, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_9EA6C(self + 0x88, static_cast<s16>(sA), -1);
    sA = ev->m20();
    addObserver__33soCollisionReflectorEventObserverFsSc(self + 0x94, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_645FC(self + 0xa0, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_174730(self + 0xac, static_cast<s16>(sA), -1);
    sA = ev->m20();
    fn_27_282224(self + 0xc0, static_cast<s16>(sA));
    reinterpret_cast<soPostureModule*>(self + 0xdb4)->initRot();

    u32 modelResId = static_cast<u32>(create->m_brresId) != 0xffffUL
        ? static_cast<u32>(create->m_brresId) : static_cast<u32>(fn_27_281548(*(void**)(self + 0x8dc)));

    reinterpret_cast<VArg1*>(self + 0x900)->m3(modelResId);
    reinterpret_cast<VArg1*>(self + 0x900)->m7(0);
    reinterpret_cast<VArg1*>(self + 0x900)->m8(0);
    if (create->m_resourceModule) {
        u32 texResId = create->m_texResId;
        if (texResId != 0xffff) {
            reinterpret_cast<VArg1*>(self + 0x900)->m6(texResId);
        }
        reinterpret_cast<VArg1*>(self + 0x900)->m8(create->m_texResIndex);
        fn_27_281A88(self + 0x920, (int)create->m_resourceModule);
        reinterpret_cast<soResourceModule*>(self + 0x920)->setGroupNo(create->m_groupNo, 0xff);
    } else {
        fn_27_281AA8(self + 0x920);
    }

    int modelFlags = getParam__8BaseItemFQ215itValueAccesser8ParamInt(self, 0x5b7b);
    int layer = fn_27_281AB4(self)->getLayer(this);
    reinterpret_cast<soModelModule*>(self + 0xa04)->setDisposeInstanceImm(true);
    bool useExternal = fn_27_2A0D74(getInstance__9itManagerFv(), fn_27_281590(self)) || fn_27_284EA4(self);
    int modelMode = 2;
    if (useExternal)
        modelMode = 1;
    reinterpret_cast<ItemModelDispatch*>(self + 0xa04)->constructInstance(
        layer, modelFlags, 1, modelMode, 0, 0, 0, modelResId, 0, (u8)g[4], 0x80);
    if (layer == 3 || layer == 5) {
        fn_27_28E7B4(self, 0xff);
    }

    u32 usesOwnAnimation = fn_27_281AB4(self)->useExternalAnimation(this);
    u32 baseFlags = *reinterpret_cast<u32*>(g);
    u32 flags = usesOwnAnimation ? 0 : baseFlags;
    fn_27_281AC4(self + 0xcc)->init(
        reinterpret_cast<soResourceModule*>(self + 0x920)->getResourceIdAccesser()->getAnmResId(),
        flags, baseFlags, 0, baseFlags, 0, 0, -1);
    ((VArg2*)(self + 0x2aac))->m4(1, (int)(self + 0x2a94));
    ((VNoArg*)fn_27_281AE4(self + 0xcc))->m3();
    ((VArg2*)fn_27_281AE4(self + 0xcc))->m31(0, -1);
    ((VArg2*)fn_27_281AE4(self + 0xcc))->m33(0, -1);

    char b120[8], b118[8], b110[8], b108[8], b100[8], bF8[8];
    fn_27_281AF0(bEC, 2);
    void* rA = fn_27_281AF8(b120, self + 0x2ce0, self + 0x3328);
    ((VArg2*)(self + 0x33d0))->m2((int)rA, (int)bEC);
    fn_27_48EC(bEC, -1);
    fn_27_281AF0(bE8, 2);
    rA = fn_27_281AF8(b118, self + 0x2d30, self + 0x3344);
    ((VArg2*)(self + 0x33d0))->m2((int)rA, (int)bE8);
    fn_27_48EC(bE8, -1);
    fn_27_281AF0(bE4, 2);
    rA = fn_27_281AF8(b110, self + 0x2d80, self + 0x3360);
    ((VArg2*)(self + 0x33d0))->m2((int)rA, (int)bE4);
    fn_27_48EC(bE4, -1);
    fn_27_281AF0(bE0, 1);
    rA = fn_27_281AF8(b108, self + 0x2dd0, self + 0x337c);
    ((VArg2*)(self + 0x33d0))->m2((int)rA, (int)bE0);
    fn_27_48EC(bE0, -1);
    fn_27_281AF0(bDC, 8);
    rA = fn_27_281AF8(b100, self + 0x2e20, self + 0x3398);
    ((VArg2*)(self + 0x33d0))->m2((int)rA, (int)bDC);
    fn_27_48EC(bDC, -1);
    fn_27_281AF0(bD8, 8);
    rA = fn_27_281AF8(bF8, self + 0x2e70, self + 0x33b4);
    ((VArg2*)(self + 0x33d0))->m2((int)rA, (int)bD8);
    fn_27_48EC(bD8, -1);

    int v128[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    v128[0] = fn_27_281B04();
    v128[2] = fn_27_281B10();
    ((VArg2*)(self + 0x2c34))->m29((int)v128, 8);
    fn_27_281AB4(self)->initializeItem(this);
#undef ev
}
