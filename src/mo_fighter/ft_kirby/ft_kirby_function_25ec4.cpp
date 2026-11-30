#include <new>
#include <types.h>
#pragma force_active on
#pragma use_simple_stdpnew on

class StageObject; class soModuleAccesser; class soEventUnit;
template<class T> class soInstanceUnit;
template<class T, int N> class soArrayVector;
template<class T> class soArray;
template<class T> class soInterpolation;
class Vec3f; class soModelNodeSetUp; class soModelVirtualNode;
class soEventObserverRegistrationDesc;
template<class T, class A> class soInstanceManagerSimpleEntity {
public: soInstanceManagerSimpleEntity();
private: unsigned long storage[46];
};
class soEventManageModuleImpl {
public: soEventManageModuleImpl(void*);
private: unsigned long storage[5];
};
template<class T, int N> class soEventUnitWithWorkArea {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[23];
};
class soDamageEventObserver;
class soSituationEventObserver;
class soCollisionHitEventObserver;
class soCollisionAttackEventObserver;
class soModelEventObserver;
class soCaptureEventObserver;
class soCollisionShieldEventObserver;
class soCollisionReflectorEventObserver;
class soCollisionAbsorberEventObserver;
class soCollisionSearchEventObserver;
class soItemManageEventObserver;
class soMotionEventObserver;
template<> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[14];
};
template<> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public: soEventUnitWithWorkArea(short, short);
private: unsigned long storage[15];
};
class soResourceModule;
class soModelModule;
class soMotionModule;
class soPostureModule;
class soGroundModule;
class soSituationModule;
class soCollisionAttackModule;
class soCollisionHitModule;
class soCollisionShieldModule;
class soCollisionSearchModule;
class soDamageModule;
class soStopModule;
class soSoundModule;
class soLinkModule;
class soVisibilityModule;
class soControllerModule;
class soCameraModule;
class soWorkManageModule;
class soAnimCmdModule;
class soStatusModule;
class soKineticModule;
class soEventManageModule;
class soEffectModule;
class soAreaModule;
class soShadowModule;
class soItemManageModule;
class soColorBlendModule;
class soSlowModule;
class soParamCustomizeModule;
class soModuleAccesser { public: soModuleAccesser(
    StageObject*, soResourceModule*, soModelModule*, soMotionModule*, soPostureModule*, soGroundModule*, soSituationModule*, void*, soCollisionAttackModule*, soCollisionHitModule*, soCollisionShieldModule*, soCollisionShieldModule*, soCollisionShieldModule*, void*, soCollisionSearchModule*, soDamageModule*, void*, void*, soStopModule*, void*, void*, soSoundModule*, soLinkModule*, soVisibilityModule*, soControllerModule*, soCameraModule*, soWorkManageModule*, void*, soAnimCmdModule*, soStatusModule*, void*, void*, soKineticModule*, soEventManageModule*, void*, soEffectModule*, void*, soAreaModule*, void*, void*, void*, void*, soShadowModule*, soItemManageModule*, soColorBlendModule*, void*, void*, soSlowModule*, void*, void*, soParamCustomizeModule*, void*); };
class Heaps { public: enum HeapType { HeapDefault }; };
class soHeapModuleImpl { public: soHeapModuleImpl(Heaps::HeapType, Heaps::HeapType, Heaps::HeapType, long); };
class soResourceIdAccesser;
class soResourceModuleImpl { public: soResourceModuleImpl(unsigned long, soResourceIdAccesser*, unsigned char); };
class soModelModuleImpl { public: soModelModuleImpl(soModuleAccesser*, soArray<soModelNodeSetUp>*, float, void*, soArray<soModelVirtualNode>*, soEventObserverRegistrationDesc*); };
class soPostureModuleImpl { public: soPostureModuleImpl(soModuleAccesser*, soArray<soInterpolation<Vec3f> >*, soEventObserverRegistrationDesc*); };
class soCollision { public: enum Category { CategoryDefault }; };
class soCollisionAttackPart { public: soCollisionAttackPart(soCollision::Category, bool); ~soCollisionAttackPart(); };
class soCollisionGroup; class soCollisionAttackAbsolute;
class gfTask { public: enum Category { CategoryDefault }; };
class soCollisionAttackModuleImpl { public: soCollisionAttackModuleImpl(soModuleAccesser*, int, gfTask::Category, soArray<soCollisionAttackPart>*, soArray<soCollisionGroup>*, soArray<soCollisionAttackAbsolute>*, soEventObserverRegistrationDesc*, bool); };
class soStopModuleImpl { public: soStopModuleImpl(soModuleAccesser*); };

typedef u8 Byte;
typedef u32 Word;
class KirbyVirtualInterface {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual Word slot14() = 0;
    virtual Word slot18() = 0;
    virtual Word slot1C() = 0;
    virtual Word slot20() = 0;
    virtual Word slot24() = 0;
    virtual Word slot28() = 0;
    virtual Word slot2C() = 0;
    virtual Word slot30() = 0;
    virtual Word slot34() = 0;
    virtual Word slot38() = 0;
    virtual Word slot3C() = 0;
    virtual Word slot40() = 0;
    virtual Word slot44() = 0;
    virtual Word slot48() = 0;
    virtual Word slot4C() = 0;
    virtual float slot50() = 0;
    virtual Word slot54() = 0;
    virtual Word slot58() = 0;
    virtual Word slot5C() = 0;
    virtual Word slot60() = 0;
    virtual Word slot64() = 0;
    virtual Word slot68() = 0;
    virtual Word slot6C() = 0;
    virtual Word slot70() = 0;
    virtual Word slot74() = 0;
    virtual Word slot78() = 0;
    virtual Word slot7C() = 0;
    virtual Word slot80() = 0;
    virtual Word slot84() = 0;
    virtual Word slot88() = 0;
    virtual Word slot8C() = 0;
    virtual Word slot90(int, int) = 0;
};
struct KirbyWorkPrefix { Word padding[2]; };
class KirbyWorkInterface : public KirbyWorkPrefix {
public:
    virtual Word slot0() = 0;
    virtual Word slot1() = 0;
    virtual Word slot2() = 0;
    virtual Word slot3() = 0;
    virtual Word slot4() = 0;
    virtual Word slot5() = 0;
    virtual Word slot6() = 0;
    virtual Word slot7() = 0;
    virtual Word slot8() = 0;
    virtual Word slot9() = 0;
    virtual Word slot10() = 0;
    virtual Word slot11() = 0;
    virtual Word slot12() = 0;
    virtual Word slot13() = 0;
    virtual Word slot14() = 0;
    virtual Word slot15() = 0;
    virtual Word slot16() = 0;
    virtual Word slot17() = 0;
    virtual Word slot18() = 0;
    virtual Word slot19() = 0;
    virtual Word slot20() = 0;
    virtual Word slot21() = 0;
    virtual Word slot22() = 0;
    virtual Word slot23() = 0;
    virtual Word slot24() = 0;
    virtual Word slot25() = 0;
};

class KirbyPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};
class KirbyListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};
class KirbyArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};
class KirbyAppendInterface {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual Word slot14() = 0;
    virtual Word slot18() = 0;
    virtual Word slot1C() = 0;
    virtual Word slot20() = 0;
    virtual Word slot24() = 0;
    virtual Word slot28() = 0;
    virtual Word slot2C() = 0;
    virtual void append(void*) = 0;
};
struct KirbyAbsoluteAttackRecord {
    Word header[9];
    float position[3];
    Word middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    Word tail[11];
    inline void initialize(float one) {
        position[0] = one;
        position[1] = one;
        position[2] = one;
        category = 0;
    }
};
class KirbyStatusStorageInterface {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual Word slot14() = 0;
    virtual Word slot18() = 0;
    virtual Word slot1C() = 0;
    virtual Word slot20() = 0;
    virtual Word slot24() = 0;
    virtual Word slot28() = 0;
    virtual Word slot2C() = 0;
    virtual Word slot30() = 0;
    virtual Word slot34() = 0;
    virtual Word slot38() = 0;
    virtual Word slot3C() = 0;
    virtual Word slot40() = 0;
    virtual Word slot44() = 0;
    virtual Word slot48() = 0;
    virtual Word slot4C() = 0;
    virtual Word slot50() = 0;
    virtual Word slot54() = 0;
    virtual Word slot58() = 0;
    virtual Word slot5C() = 0;
    virtual Word slot60() = 0;
    virtual Word slot64() = 0;
    virtual Word slot68() = 0;
    virtual Word slot6C() = 0;
    virtual Word slot70() = 0;
    virtual Word slot74() = 0;
    virtual void add(void*, int) = 0;
};

extern "C" {
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
}

struct KirbyMotionEventStorage { Word storage[59]; inline KirbyMotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); } };
struct KirbyStatusEventStorage { Word storage[107]; inline KirbyStatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); } };
struct KirbyUnknownEventStorage { Word storage[17]; inline KirbyUnknownEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); } };
struct KirbyUnknownEventStorage11 { Word storage[17]; inline KirbyUnknownEventStorage11(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); } };
struct KirbyArticleEventStorage {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    KirbyMotionEventStorage motion;
    KirbyStatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    KirbyUnknownEventStorage unknown;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    KirbyUnknownEventStorage11 unknown11;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<KirbyVirtualInterface*>(&events)->slot54(); }
    inline KirbyArticleEventStorage() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        unknown(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), unknown11(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
struct KirbyVectorWords { Word components[3]; };
struct KirbyMissileConstants { float zero, minusOne, zeroForParameters; };

extern "C" {
extern const KirbyMissileConstants lbl_96_rodata_560;
extern Byte lbl_96_data_D470[];
extern Byte lbl_96_data_D6F8[];
extern Byte lbl_96_data_D484[];
extern Byte lbl_96_data_D488[];
extern Byte lbl_96_data_D48C[];
extern Byte lbl_96_data_CB48[];
extern Byte lbl_96_data_CD20[];
extern Byte lbl_96_data_CC74[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_47C[];
extern Byte lbl_27_bss_48C[];
extern Byte lbl_27_bss_4BC[];
extern Byte lbl_27_bss_170[];
extern Byte lbl_27_bss_188[];
extern Byte lbl_27_bss_55C[];
extern Byte lbl_27_bss_584[];
extern Byte lbl_27_bss_598[];
extern Byte lbl_27_bss_5B0[];
extern Byte lbl_27_bss_5D8[];
extern Byte lbl_27_bss_5EC[];
extern Byte lbl_27_bss_604[];
extern Byte lbl_27_bss_614[];
extern Byte lbl_27_bss_628[];
extern Byte lbl_27_bss_640[];
extern Byte lbl_27_bss_654[];
extern Byte lbl_27_bss_66C[];
extern signed char lbl_96_bss_1130;
extern Byte lbl_96_bss_1134[];
extern Byte lbl_96_bss_11D4[];
extern signed char lbl_96_bss_1148;
extern Byte lbl_96_bss_114C[];
extern Byte lbl_96_bss_11F8[];
extern signed char lbl_96_bss_1140;
extern Byte lbl_96_bss_1144[];
extern Byte lbl_96_bss_11EC[];
extern signed char lbl_96_bss_1138;
extern Byte lbl_96_bss_113C[];
extern Byte lbl_96_bss_11E0[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_DBC[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_298[];
extern signed char lbl_96_bss_1150;
extern Byte lbl_96_bss_1154[];
extern Byte lbl_96_bss_1204[];
extern signed char lbl_96_bss_1158;
extern Byte lbl_96_bss_115C[];
extern Byte lbl_96_bss_1210[];
extern Byte lbl_96_bss_122C[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_data_458C0[];
extern int g_soParamAccesserNull;
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_96_1FD0(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_96_3294(void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_C7470(void*, Word, int);
void fn_27_197C28(void*);
void fn_27_82794(void*, short);
void fn_27_197C08(void*);
void fn_27_82754(void*, short);
void fn_27_C94E0(void*);
void fn_27_82A14(void*, short);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, Word, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_96_23474(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_96_234CC(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_96_4D6C(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A2FF8(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_C948C(void*);
void fn_27_82C54(void*, short);
void fn_27_9747C(void*, void*, void*, Word, void*, void*, Word, void*, Word, int, Word, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);
void fn_27_C7744(void*, Word, int);
void fn_27_D22D0(void*, int);
void fn_96_A1E4(void*, void*, void*, void*);
void fn_96_A200(void*, short, void*, int, int, float, signed char*);
void fn_27_1DBA64(void*);
void fn_96_BC54(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_89544(void*, int);
void fn_27_1D8FC8(void*, int);
void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(void*, Heaps::HeapType, Heaps::HeapType, Heaps::HeapType, long);
void __ct__20soResourceModuleImplFUlP20soResourceIdAccesserUc(void*, unsigned long, soResourceIdAccesser*, unsigned char);
void __ct__21soCollisionAttackPartFQ211soCollision8Categoryb(void*, soCollision::Category, bool);
void __dt__21soCollisionAttackPartFv(void*);
void __ct__16soStopModuleImplFP16soModuleAccesser(void*, soModuleAccesser*);
void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModulePvP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(void*,
    StageObject*, soResourceModule*, soModelModule*, soMotionModule*, soPostureModule*, soGroundModule*, soSituationModule*, void*, soCollisionAttackModule*, soCollisionHitModule*, soCollisionShieldModule*, soCollisionShieldModule*, soCollisionShieldModule*, void*, soCollisionSearchModule*, soDamageModule*, void*, void*, soStopModule*, void*, void*, soSoundModule*, soLinkModule*, soVisibilityModule*, soControllerModule*, soCameraModule*, soWorkManageModule*, void*, soAnimCmdModule*, soStatusModule*, void*, void*, soKineticModule*, soEventManageModule*, void*, soEffectModule*, void*, soAreaModule*, void*, void*, void*, void*, soShadowModule*, soItemManageModule*, soColorBlendModule*, void*, void*, soSlowModule*, void*, void*, soParamCustomizeModule*, void*);
void fn_96_2775C(void*, int);
}

#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }
static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<KirbyVirtualInterface*>(events)->slot24();
}

static inline Byte* kirbyArticleName() { return lbl_96_data_D470; }
static inline Byte* getMotionInstances(Byte* motion) { return motion + 0x6C; }

struct KirbyArticleResource {
    Word flags;
    KirbyVirtualInterface* ids;
};

class KirbyStarMissile {
public:
    KirbyStarMissile(int owner, KirbyArticleResource* resource, Byte* parameters);
};

inline KirbyStarMissile::KirbyStarMissile(int owner, KirbyArticleResource* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    float parameterY;
    float parameterX;
    float modelScale;
    const KirbyMissileConstants* const constants = &lbl_96_rodata_560;
    Byte descriptor[64];
    KirbyVirtualInterface* resourceIds = resource->ids;
    fn_27_1DC5E8(descriptor, 8, parameters,
        resourceIds->slot10(), resourceIds->slot18(), resourceIds->slot1C(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = kirbyArticleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_96_data_D6F8);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_96_data_D6F8 + 0x124);

    Byte* modules = article + 0xCC;
    new (modules) KirbyArticleEventStorage;
    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(modules + 0xBAC),
        reinterpret_cast<soPostureModule*>(modules + 0xD58),
        reinterpret_cast<soGroundModule*>(modules + 0xE20),
        reinterpret_cast<soSituationModule*>(modules + 0xE78),
        modules + 0xED4,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x103C),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4, lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x10E8),
        lbl_27_bss_424, modules + 0x1114,
        reinterpret_cast<soSoundModule*>(modules + 0x1128),
        reinterpret_cast<soLinkModule*>(modules + 0x1294),
        reinterpret_cast<soVisibilityModule*>(modules + 0x12E8),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1300),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1334),
        reinterpret_cast<soStatusModule*>(modules + 0x14F4),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x15A4),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x1710),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1854),
        modules + 0x186C, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x18AC);
    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_96_1FD0(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_96_data_CB48);
    scalar(customization, 8) = constants->zero;
    scalar(customization, 12) = constants->zero;
    Word resourceFlag = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_96_1FD0(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_96_data_CD20);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));

    Byte* model;
    Word modelData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot68();
    modelScale = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_96_bss_1130 == 0) {
        fn_27_197C78(lbl_96_bss_1134);
        __register_global_object(lbl_96_bss_1134, reinterpret_cast<void*>(fn_27_82A94), lbl_96_bss_11D4);
        lbl_96_bss_1130 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_96_bss_1134),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_96_3294(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<KirbyAppendInterface*>(motion)->append(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 2);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_11F8);
        lbl_96_bss_1148 = 1;
    }
    Byte* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_11EC);
        lbl_96_bss_1140 = 1;
    }
    Byte* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_11E0);
        lbl_96_bss_1138 = 1;
    }
    Byte* motionInstances = getMotionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C, static_cast<short>(eventId(modules)), 0, lbl_27_bss_DBC);
    reinterpret_cast<KirbyVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    Byte* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<KirbyVirtualInterface*>(posture + 0x3C)->slot38();
    Byte* ground;
    Word groundData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot28();
    ground = modules + 0xDD0;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, articleAccesser(modules), ground, groundData, lbl_27_bss_298);
    fn_27_3513C(modules + 0xE78, static_cast<short>(eventId(modules)), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xEB4;
    fn_96_23474(transition, transitionData);
    fn_96_23474(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);

    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF18;
    KirbyAbsoluteAttackRecord absolute;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(soCollision::CategoryDefault, false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    absolute.initialize(constants->zero);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_96_234CC(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x10E8) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot1C();
    if (lbl_96_bss_1150 == 0) {
        fn_27_197C18(lbl_96_bss_1154);
        __register_global_object(lbl_96_bss_1154, reinterpret_cast<void*>(fn_27_82B14), lbl_96_bss_1204);
        lbl_96_bss_1150 = 1;
    }
    fn_27_687F8(modules + 0x1114, articleAccesser(modules), lbl_96_bss_1154, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x111C;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x1184;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x12E8, articleAccesser(modules), visibilityData, 1);
    eventId(modules);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1300, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1334;
    fn_27_711E4(animCommand, static_cast<short>(animEvent), animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x13D8;
    fn_27_C74BC(status, statusResource, 2);
    Byte* statusWork = status + 0x10;
    fn_96_4D6C(statusWork + 0x1C, statusWork, 3, statusWork + 0xC, 3, statusWork + 0x18, 1);
    reinterpret_cast<KirbyWorkInterface*>(statusWork + 0x1C)->slot25();
    int i;
    Byte* statusArray = status + 0x50;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_96_3294(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<KirbyAppendInterface*>(statusArray)->append(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2FF8(status + 0xF4, 0);
    word(status, 0x108) = reinterpret_cast<Word>(status + 0x10C);
    fn_27_1A29F0(status + 0x10C, 1, lbl_96_data_D484, 0);
    reinterpret_cast<KirbyVirtualInterface*>(status + 0x10C)->slot3C();
    fn_27_73930(status + 0x11C, articleAccesser(modules), status, status + 0xF4,
        status + 0x2C, status + 0xDC, status + 0x108, statusData, 2, 1);
    Byte* kinetic = modules + 0x15A4;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_96_data_CC74);
    Byte* kineticWork = modules + 0x1658;
    fn_96_4D6C(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<KirbyWorkInterface*>(kineticWork + 0x38)->slot25();
    Word effectD, effectC;
    Byte* parameterAccesser;
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte* effect;
    Word effectA, effectB;
    effectD = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot38();
    effectC = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot34();
    effectB = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x16B8;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_96_data_D488, 0);
    if (lbl_96_bss_1158 == 0) {
        fn_27_C948C(lbl_96_bss_115C);
        __register_global_object(lbl_96_bss_115C, reinterpret_cast<void*>(fn_27_82C54), lbl_96_bss_1210);
        lbl_96_bss_1158 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_96_bss_115C, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1854, articleAccesser(modules));
    fn_27_63B94(modules + 0x186C, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x18AC, articleAccesser(modules));
    if (reinterpret_cast<KirbyVirtualInterface*>(modules + 0x1690)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<KirbyArrayRegistry*>(work)->add(1, modules + 0x1690);
    }
    signed char commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1, commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    commands = modules + 0x18C8;
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 2);
    fn_27_D22D0(commands + 0x14, 0);
    fn_96_A1E4(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_96_A200(commands + 0xDC, static_cast<short>(eventId(modules)), commands + 0x14, 0, 0,
        constants->zero, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<KirbyPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);

    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 2);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_96_A1E4(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_96_A200(command1 + 0xDC, static_cast<short>(eventId(modules)), command1 + 0x14, 1, 1,
        constants->zero, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<KirbyPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);

    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 2);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_96_A1E4(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_96_A200(command2 + 0xDC, static_cast<short>(eventId(modules)), command2 + 0x14, 2, 1,
        constants->zero, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<KirbyPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);

    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 2);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_96_A1E4(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_96_A200(command3 + 0xDC, static_cast<short>(eventId(modules)), command3 + 0x14, 3, 1,
        constants->zero, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<KirbyPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);

    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_96_A200(command4, static_cast<short>(eventId(modules)), command4 + 0x50, 4, 1,
        constants->zero, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<KirbyPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<KirbyVirtualInterface*>(descriptor)->slot90(5, 0);

    fn_27_1DBA64(article + 0x1F44);
    KirbyVectorWords vector0, vector1, vector2, vector3, vector4;
    fn_96_BC54(&vector4, constants->minusOne, constants->minusOne, constants->minusOne);
    fn_96_BC54(&vector3, constants->zeroForParameters, constants->zeroForParameters, constants->zeroForParameters);
    fn_96_BC54(&vector2, constants->minusOne, constants->minusOne, constants->minusOne);
    fn_96_BC54(&vector1, constants->zeroForParameters, constants->zeroForParameters, constants->zeroForParameters);
    fn_96_BC54(&vector0, constants->zeroForParameters, constants->zeroForParameters, constants->zeroForParameters);
    following = article + 0x1F7C;
    fn_96_2775C(following, 0);
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<KirbyVectorWords*>(following + 8) = vector0;
    *reinterpret_cast<KirbyVectorWords*>(following + 20) = vector1;
    *reinterpret_cast<KirbyVectorWords*>(following + 32) = vector2;
    *reinterpret_cast<KirbyVectorWords*>(following + 44) = vector3;
    *reinterpret_cast<KirbyVectorWords*>(following + 56) = vector4;
    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<KirbyListenerRegistry*>(listeners0)->add(article + 0x1F44, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<KirbyListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_96_data_D48C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_96_data_D48C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_96_data_D48C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_96_data_D48C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_96_data_D48C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_96_data_D48C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_96_data_D48C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_96_data_D48C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_96_data_D48C + 0x124);
    Byte* parameterData = pointer(parameters, 0x34);
    word(article, 0x1FC0) = reinterpret_cast<Word>(parameterData);
    parameterY = -scalar(parameterData, 0x34);
    parameterX = -scalar(parameterData, 0x30);
    parameterAccesser = article + 0x1FC4;
    fn_96_2775C(parameterAccesser, 0);
    word(parameterAccesser, 0) = reinterpret_cast<Word>(lbl_27_data_458C0);
    scalar(parameterAccesser, 8) = constants->zeroForParameters;
    scalar(parameterAccesser, 12) = parameterX;
    scalar(parameterAccesser, 16) = parameterY;
    void* processArray[2];
    processArray[0] = lbl_96_bss_122C;
    processArray[1] = lbl_96_bss_122C;
    Byte* statusModule = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<KirbyStatusStorageInterface*>(statusModule)->add(processArray, 2);
    short processId = 1;
    Byte* listeners2 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<KirbyListenerRegistry*>(listeners2)->add(parameterAccesser, 2, &processId, -1);
    fn_27_89544(pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C), 2);
    fn_27_1D8FC8(article, 0);
}

extern "C" Byte* fn_96_25EC4(Byte* article, int owner, KirbyArticleResource* resource, Byte* parameters) {
    new (article) KirbyStarMissile(owner, resource, parameters);
    return article;
}
