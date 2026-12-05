#include <new>
#pragma use_simple_stdpnew on
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on
template <> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
public: soInstanceManagerSimpleEntity();
private: unsigned long storage[46];
};
template <> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[23];
};
template <> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[14];
};
template <> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
public: soEventUnitWithWorkArea(s16, s16);
private: unsigned long storage[15];
};
class ExternalGeneralWork : public soGeneralWorkAbstract {
public: virtual void clearWorkAll();
};
typedef unsigned char Byte;
typedef unsigned long Word;
class ZeldaVirtualInterface {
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
class ZeldaPairRegistry {
public:
    virtual Word slot08() = 0;
    virtual void add(void*, short*) = 0;
};
class ZeldaListenerRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(void*, int, short*, short) = 0;
};
class ZeldaParamRegistry {
public:
    virtual Word s08() = 0; virtual Word s0C() = 0; virtual Word s10() = 0; virtual Word s14() = 0;
    virtual Word s18() = 0; virtual Word s1C() = 0; virtual Word s20() = 0; virtual Word s24() = 0;
    virtual Word s28() = 0; virtual Word s2C() = 0; virtual Word s30() = 0; virtual Word s34() = 0;
    virtual Word s38() = 0; virtual Word s3C() = 0; virtual Word s40() = 0; virtual Word s44() = 0;
    virtual Word s48() = 0; virtual Word s4C() = 0; virtual Word s50() = 0; virtual Word s54() = 0;
    virtual Word s58() = 0; virtual Word s5C() = 0; virtual Word s60() = 0; virtual Word s64() = 0;
    virtual Word s68() = 0; virtual Word s6C() = 0; virtual Word s70() = 0; virtual Word s74() = 0;
    virtual void apply(void**, int) = 0;
};
class ZeldaArrayRegistry {
public:
    virtual Word slot08() = 0;
    virtual Word slot0C() = 0;
    virtual Word slot10() = 0;
    virtual void add(int, void*) = 0;
};
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Word slot2();
    virtual void slot3();
    virtual Word slot4();
    virtual Word slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(void*);
};
struct ArticleResource {
    Word unk0;
    Object_vptr_0* ids;
};
struct AbsoluteAttackRecord {
    Word header[9];
    float position[3];
    Word middle[2];
    unsigned int reserved : 27;
    unsigned int category : 5;
    Word tail[11];
    inline void initialize(float zero) {
        position[0] = zero;
        position[1] = zero;
        position[2] = zero;
        category = 0;
    }
};
#pragma always_inline on
#pragma inline_depth(4)
static inline Word& word(void* p, int offset) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p) + offset); }
static inline Byte* pointer(void* p, int offset) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p) + offset); }
static inline float& scalar(void* p, int offset) { return *reinterpret_cast<float*>(static_cast<Byte*>(p) + offset); }
static inline soModuleAccesser* articleAccesser(Byte* modules) {
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}
static inline Word eventId(Byte* modules) {
    Byte* events = pointer(pointer(modules, 0x8D0), 0x80) + 8;
    return reinterpret_cast<ZeldaVirtualInterface*>(events)->slot24();
}
struct ZeldaConstants {
    float zero, followingFirst, followingSecond;
};
extern "C" {
extern const ZeldaConstants lbl_104_rodata_90;
extern Byte lbl_104_data_77F8[];
extern Byte lbl_104_data_7A78[];
extern Byte lbl_104_data_7E60[];
extern Byte lbl_104_data_7FC0[];
extern Byte lbl_104_data_7F14[];
extern Byte lbl_104_data_7CE4[];
extern Byte lbl_104_data_7804[];
extern Byte lbl_104_data_7808[];
extern Byte lbl_104_data_780C[];
extern Byte lbl_104_data_7DB0[];
extern Byte lbl_27_data_13730[];
extern Byte __vt__25soControllerModuleLinkRef[];
extern Byte lbl_27_bss_398[];
extern Byte lbl_27_bss_3AC[];
extern Byte lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[];
extern Byte lbl_27_bss_3DC[];
extern Byte lbl_27_bss_3F4[];
extern Byte lbl_27_bss_404[];
extern Byte lbl_27_bss_424[];
extern Byte lbl_27_bss_48C[];
extern Byte lbl_27_bss_4BC[];
extern Byte lbl_27_bss_170[];
extern Byte lbl_27_bss_188[];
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
extern Byte lbl_27_bss_298[];
extern Byte lbl_27_bss_8C4[];
extern Byte lbl_27_bss_9BC[];
extern Byte lbl_27_bss_A48[];
extern Byte lbl_27_bss_D8C[];
extern Byte lbl_27_bss_DBC[];
extern signed char lbl_104_bss_270;
extern Byte lbl_104_bss_274[];
extern Byte lbl_104_bss_204[];
extern signed char lbl_104_bss_288;
extern Byte lbl_104_bss_28C[];
extern Byte lbl_104_bss_228[];
extern signed char lbl_104_bss_280;
extern Byte lbl_104_bss_284[];
extern Byte lbl_104_bss_21C[];
extern signed char lbl_104_bss_278;
extern Byte lbl_104_bss_27C[];
extern Byte lbl_104_bss_210[];
extern signed char lbl_104_bss_290;
extern Byte lbl_104_bss_294[];
extern Byte lbl_104_bss_234[];
extern signed char lbl_104_bss_2A0;
extern Byte lbl_104_bss_2A4[];
extern Byte lbl_104_bss_24C[];
extern signed char lbl_104_bss_298;
extern Byte lbl_104_bss_29C[];
extern Byte lbl_104_bss_240[];
extern signed char lbl_104_bss_2A8;
extern Byte lbl_104_bss_2AC[];
extern Byte lbl_104_bss_258[];
extern Byte lbl_104_bss_2BC[];
extern Byte lbl_104_bss_2CC[];
void fn_27_1DC5E8(void*, int, void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_1A9430(void*, short, short);
void fn_27_1AA1F4(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_104_7858(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_82A94(void*, short);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_104_7F18(void*, void*);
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
void fn_27_CBAA0(void*, int, int);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, Word, void*);
void fn_27_3513C(void*, short, void*, void*);
void fn_104_121F8(void*, Word);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_104_12250(void*, short);
void fn_27_197C18(void*);
void fn_27_82B14(void*, short);
void fn_27_687F8(void*, void*, void*, Word);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, Word, int, int, void*);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, Word, int);
void fn_27_197C48(void*);
void fn_27_82854(void*, short);
void fn_27_197C8C(void*);
void fn_27_82814(void*, short);
void fn_27_58264(void*, short, void*, void*);
void fn_27_A1DA4(void*, void*, Word);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, Word, int);
void fn_104_8ADC(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A2FF8(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, Word, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_1A517C(void*, int);
void fn_27_19EF6C(void*, int, int);
void fn_27_92F10(void*, void*, void*, void*, void*);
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
void fn_104_95F0(void*, void*, void*, void*);
void fn_104_960C(void*, short, void*, int, int, float, Byte*);
void fn_27_1DBA64(void*);
void fn_104_121E8(void*, float, float, float);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, unsigned char);
}
struct MotionEventStorage {
    Word storage[59];
    inline MotionEventStorage(Word id) { fn_27_1A9430(this, static_cast<short>(id), 4); }
};
struct StatusEventStorage {
    Word storage[107];
    inline StatusEventStorage(Word id) { fn_27_1AA1F4(this, static_cast<short>(id), 5); }
};
struct LinkEventStorage {
    Word storage[17];
    inline LinkEventStorage(Word id) { fn_27_D5878(this, static_cast<short>(id), 7); }
};
struct ArticleEventStorage {
    Word storage[17];
    inline ArticleEventStorage(Word id) { fn_27_1AA878(this, static_cast<short>(id), 11); }
};
struct Events {
    soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > manager;
    soEventManageModuleImpl events;
    MotionEventStorage motion;
    StatusEventStorage status;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    LinkEventStorage link;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    ArticleEventStorage article;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion1;
    inline Word id() { return reinterpret_cast<ZeldaVirtualInterface*>(&events)->slot54(); }
    inline Events() :
        manager(), events(this), motion(id()), status(id()), damage(id(), 6),
        link(id()), situation(id(), 8), hit(id(), 0), attack(id(), 1),
        model(id(), 9), article(id()), capture(id(), 13), shield(id(), 14),
        reflector(id(), 15), absorber(id(), 16), search(id(), 17), item(id(), 12),
        motion1(id(), 10) { }
};
struct ZeldaFollowingVector { Word components[3]; };
static inline Byte* getMotionInstances(Byte* motion) {
    return motion + 0x6C;
}
static inline Byte* articleName() {
    return lbl_104_data_77F8;
}
struct ZeldaDeinParameters {
    Byte* resourceVtable;
    Word reserved;
    Byte* parameterVtable;
    Word tag;
    Word lowerLimit;
    Word upperLimit;
    Word flags;
    Byte* data0;
    Byte* data1;
    Byte* data2;
    Byte* data3;
    Byte* data4;
    Byte* data5;
    Byte* data6;
    Byte* data7;
    Byte* data8;
    Byte* data9;
    Byte* data10;
    Byte* data11;
    inline ZeldaDeinParameters(Byte* parameterData) {
        fn_104_7858(this, 0);
        tag = 0x29;
        lowerLimit = 3999;
        upperLimit = 23999;
        flags = 0;
        parameterVtable = lbl_104_data_7DB0;
        resourceVtable = lbl_104_data_7DB0 + 8;
        data0 = parameterData;
        data1 = parameterData + 4;
        data2 = parameterData + 8;
        data3 = parameterData + 12;
        data4 = parameterData + 16;
        data5 = parameterData + 20;
        data6 = parameterData + 24;
        data7 = parameterData + 28;
        data8 = parameterData + 32;
        data9 = parameterData + 36;
        data10 = parameterData + 40;
        data11 = parameterData + 44;
    }
    inline ZeldaDeinParameters(Byte* parameterData, int) :
        tag(0x29), lowerLimit(3999), upperLimit(23999), flags(0) {
        parameterVtable = lbl_104_data_7DB0;
        resourceVtable = lbl_104_data_7DB0 + 8;
        data0 = parameterData;
        data1 = parameterData + 4;
        data2 = parameterData + 8;
        data3 = parameterData + 12;
        data4 = parameterData + 16;
        data5 = parameterData + 20;
        data6 = parameterData + 24;
        data7 = parameterData + 28;
        data8 = parameterData + 32;
        data9 = parameterData + 36;
        data10 = parameterData + 40;
        data11 = parameterData + 44;
    }
};
static inline void initParameters(Byte* storage, Byte* parameterData) {
    fn_104_7858(storage, 0);
    word(storage, 12) = 0x29;
    word(storage, 16) = 3999;
    word(storage, 20) = 23999;
    word(storage, 24) = 0;
    word(storage, 8) = reinterpret_cast<Word>(lbl_104_data_7DB0);
    word(storage, 0) = reinterpret_cast<Word>(lbl_104_data_7DB0 + 8);
    word(storage, 0x1C) = reinterpret_cast<Word>(parameterData);
    word(storage, 0x20) = reinterpret_cast<Word>(parameterData + 4);
    word(storage, 0x24) = reinterpret_cast<Word>(parameterData + 8);
    word(storage, 0x28) = reinterpret_cast<Word>(parameterData + 0xC);
    word(storage, 0x2C) = reinterpret_cast<Word>(parameterData + 0x10);
    word(storage, 0x30) = reinterpret_cast<Word>(parameterData + 0x14);
    word(storage, 0x34) = reinterpret_cast<Word>(parameterData + 0x18);
    word(storage, 0x38) = reinterpret_cast<Word>(parameterData + 0x1C);
    word(storage, 0x3C) = reinterpret_cast<Word>(parameterData + 0x20);
    word(storage, 0x40) = reinterpret_cast<Word>(parameterData + 0x24);
    word(storage, 0x44) = reinterpret_cast<Word>(parameterData + 0x28);
    word(storage, 0x48) = reinterpret_cast<Word>(parameterData + 0x2C);
}
static inline void constructParameters(Byte* parameterData, Byte* storage) {
    fn_104_7858(storage, 0);
    word(storage, 12) = 0x29;
    word(storage, 16) = 3999;
    word(storage, 20) = 23999;
    word(storage, 24) = 0;
    word(storage, 8) = reinterpret_cast<Word>(lbl_104_data_7DB0);
    word(storage, 0) = reinterpret_cast<Word>(lbl_104_data_7DB0 + 8);
    word(storage, 0x1C) = reinterpret_cast<Word>(parameterData);
    word(storage, 0x20) = reinterpret_cast<Word>(parameterData + 4);
    word(storage, 0x24) = reinterpret_cast<Word>(parameterData + 8);
    word(storage, 0x28) = reinterpret_cast<Word>(parameterData + 0xC);
    word(storage, 0x2C) = reinterpret_cast<Word>(parameterData + 0x10);
    word(storage, 0x30) = reinterpret_cast<Word>(parameterData + 0x14);
    word(storage, 0x34) = reinterpret_cast<Word>(parameterData + 0x18);
    word(storage, 0x38) = reinterpret_cast<Word>(parameterData + 0x1C);
    word(storage, 0x3C) = reinterpret_cast<Word>(parameterData + 0x20);
    word(storage, 0x40) = reinterpret_cast<Word>(parameterData + 0x24);
    word(storage, 0x44) = reinterpret_cast<Word>(parameterData + 0x28);
    word(storage, 0x48) = reinterpret_cast<Word>(parameterData + 0x2C);
}
class ZeldaDein {
public:
    inline ZeldaDein(int owner, ArticleResource* resource, Byte* parameters) {
    Byte* article = reinterpret_cast<Byte*>(this);
    Byte* commands;
    Byte* following;
    const ZeldaConstants* const constants = &lbl_104_rodata_90;
    Byte descriptor[64];
    Object_vptr_0* resourceIds = resource->ids;
    fn_27_1DC5E8(descriptor, 0x29, parameters,
        resourceIds->slot2(), resourceIds->slot4(), resourceIds->slot5(),
        static_cast<unsigned char>(word(parameters, 0)), -1,
        article + 0x2080, 0, 0, 0, 0, 0, 0, 0);
    Byte* const& name = articleName();
    fn_27_1D7EF0(article, name, word(descriptor, 4), word(descriptor, 8),
        owner, resource, article + 0x8C4, 1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_104_data_7A78);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_104_data_7A78 + 0x124);
    Events* const eventStorage = reinterpret_cast<Events*>(article + 0xCC);
    new (eventStorage) Events;
    Byte* modules = reinterpret_cast<Byte*>(eventStorage);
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
        reinterpret_cast<soControllerModule*>(modules + 0x1300),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1320),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x1354),
        reinterpret_cast<soStatusModule*>(modules + 0x152C),
        lbl_27_bss_170, lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x15DC),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        modules + 0x1738,
        reinterpret_cast<soEffectModule*>(modules + 0x17CC),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0, lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654, lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1910),
        modules + 0x1928, modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        modules + 0x1968);
    Heaps::HeapType heapA, heapB, heapC;
    Word heapSize;
    heapSize = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot80();
    heapC = static_cast<Heaps::HeapType>(reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot7C());
    heapB = static_cast<Heaps::HeapType>(reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot78());
    heapA = static_cast<Heaps::HeapType>(reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);
    Byte* customization = modules + 0x8F0;
    fn_104_7858(customization, 0);
    word(customization, 0) = reinterpret_cast<Word>(lbl_104_data_7E60);
    scalar(customization, 8) = constants->zero;
    scalar(customization, 12) = constants->zero;
    Word resourceFlag = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot10();
    Word resourceSet = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot0C();
    Word resourceKind = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot08();
    Byte* ids = modules + 0x900;
    fn_104_7858(ids, 0);
    word(ids, 0) = reinterpret_cast<Word>(lbl_104_data_7FC0);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<short*>(ids + 20) = 0;
    *reinterpret_cast<short*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
        static_cast<unsigned char>(resourceFlag));
    Byte* model;
    Word modelData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot68();
    float modelScale = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_104_bss_270 == 0) {
        fn_27_197C78(lbl_104_bss_274);
        __register_global_object(lbl_104_bss_274, reinterpret_cast<void*>(fn_27_82A94), lbl_104_bss_204);
        lbl_104_bss_270 = 1;
    }
    new (model + 0x114) soModelModuleImpl(articleAccesser(modules), reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
        modelScale, reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_104_bss_274),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    Word motionEntry[5], statusEntry[5];
    Word motionResource = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot18();
    Byte* motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_104_7F18(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(motionEntry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(motion)->slot10(motionEntry);
        fn_27_AB18C(motionEntry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 2);
    if (lbl_104_bss_288 == 0) {
        fn_27_197C28(lbl_104_bss_28C);
        __register_global_object(lbl_104_bss_28C, reinterpret_cast<void*>(fn_27_82794), lbl_104_bss_228);
        lbl_104_bss_288 = 1;
    }
    Byte* motionA = lbl_104_bss_28C;
    if (lbl_104_bss_280 == 0) {
        fn_27_197C08(lbl_104_bss_284);
        __register_global_object(lbl_104_bss_284, reinterpret_cast<void*>(fn_27_82754), lbl_104_bss_21C);
        lbl_104_bss_280 = 1;
    }
    Byte* motionB = lbl_104_bss_284;
    if (lbl_104_bss_278 == 0) {
        fn_27_C94E0(lbl_104_bss_27C);
        __register_global_object(lbl_104_bss_27C, reinterpret_cast<void*>(fn_27_82A14), lbl_104_bss_210);
        lbl_104_bss_278 = 1;
    }
    Byte* motionInstances = getMotionInstances(motion);
    fn_27_13844(motion + 0x9C, articleAccesser(modules), motion + 0x88, motionInstances,
        motionA, motionB, lbl_27_bss_9BC, lbl_104_bss_27C, eventId(modules), 0, lbl_27_bss_DBC);
    reinterpret_cast<ZeldaVirtualInterface*>(pointer(pointer(modules, 0x8D0), 4))->slot08();
    Byte* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(articleAccesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<ZeldaVirtualInterface*>(posture + 0x3C)->slot38();
    Byte* ground;
    Word groundData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot28();
    ground = modules + 0xDD0;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, articleAccesser(modules), ground, groundData, lbl_27_bss_298);
    fn_27_3513C(modules + 0xE78, eventId(modules), articleAccesser(modules), lbl_27_bss_A48);
    Byte* transition;
    Word transitionData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot14();
    transition = modules + 0xEB4;
    fn_104_121F8(transition, transitionData);
    fn_104_121F8(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
        transition, articleAccesser(modules), lbl_27_bss_A48);
    int taskId;
    Byte* attack;
    unsigned char taskCategory = static_cast<unsigned char>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF18;
    Byte attackPart[144];
    new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(attack, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x9C, 1, 0);
    AbsoluteAttackRecord absolute;
    absolute.initialize(constants->zero);
    fn_27_C94AC(attack + 0x120, 0, &absolute);
    fn_104_12250(&absolute, -1);
    new (attack + 0x124) soCollisionAttackModuleImpl(articleAccesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory), reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);
    new (modules + 0x10E8) soStopModuleImpl(articleAccesser(modules));
    Word hitData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot1C();
    if (lbl_104_bss_290 == 0) {
        fn_27_197C18(lbl_104_bss_294);
        __register_global_object(lbl_104_bss_294, reinterpret_cast<void*>(fn_27_82B14), lbl_104_bss_234);
        lbl_104_bss_290 = 1;
    }
    fn_27_687F8(modules + 0x1114, articleAccesser(modules), lbl_104_bss_294, hitData);
    Byte* sound;
    Word soundData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot84();
    sound = modules + 0x111C;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 12, articleAccesser(modules), sound, soundData, 1, 0, lbl_27_bss_A48);
    Byte* link = modules + 0x1184;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, articleAccesser(modules), link);
    Word visibilityData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot20();
    fn_27_5AD88(modules + 0x12E8, articleAccesser(modules), visibilityData, 1);
    Byte* controller;
    Word controllerId = eventId(modules);
    if (lbl_104_bss_2A0 == 0) {
        fn_27_197C48(lbl_104_bss_2A4);
        __register_global_object(lbl_104_bss_2A4, reinterpret_cast<void*>(fn_27_82854), lbl_104_bss_24C);
        lbl_104_bss_2A0 = 1;
    }
    Byte* controllerA = lbl_104_bss_2A4;
    if (lbl_104_bss_298 == 0) {
        fn_27_197C8C(lbl_104_bss_29C);
        __register_global_object(lbl_104_bss_29C, reinterpret_cast<void*>(fn_27_82814), lbl_104_bss_240);
        lbl_104_bss_298 = 1;
    }
    controller = modules + 0x1300;
    fn_27_58264(controller, controllerId, controllerA, lbl_104_bss_29C);
    word(controller, 0) = reinterpret_cast<Word>(__vt__25soControllerModuleLinkRef);
    word(controller, 4) = reinterpret_cast<Word>(__vt__25soControllerModuleLinkRef + 0x110);
    word(controller, 0x14) = reinterpret_cast<Word>(articleAccesser(modules));
    word(controller, 0x18) = 0;
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot60();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot5C();
    Word workData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot54();
    fn_27_A1DA4(modules + 0x1320, articleAccesser(modules), workData);
    Word animEvent = eventId(modules);
    Byte* animCommand = modules + 0x1354;
    fn_27_711E4(animCommand, animEvent, animCommand + 0x24);
    fn_27_1AC390(animCommand + 0x24, 0);
    Byte* status;
    Word statusData = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot70();
    Word statusResource = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot24();
    status = modules + 0x13F8;
    fn_27_C74BC(status, statusResource, 2);
    Byte* statusWork = status + 0x10;
    fn_104_8ADC(statusWork + 0x34, statusWork, 4, statusWork + 0x10, 8, statusWork + 0x30, 1);
    reinterpret_cast<ExternalGeneralWork*>(statusWork + 0x34)->clearWorkAll();
    int statusIndex;
    Byte* statusArray = status + 0x68;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_104_7F18(statusArray + 0x8C, statusArray);
    for (statusIndex = 0; statusIndex < 1; ++statusIndex) {
        fn_27_AB15C(statusEntry, statusIndex == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<Object_vptr_0*>(statusArray)->slot10(statusEntry);
        fn_27_AB18C(statusEntry, -1);
    }
    fn_27_1A2FF8(status + 0x10C, 0);
    word(status, 0x120) = reinterpret_cast<Word>(status + 0x124);
    fn_27_1A29F0(status + 0x124, 1, lbl_104_data_7804, 0);
    reinterpret_cast<ZeldaVirtualInterface*>(status + 0x124)->slot3C();
    fn_27_73930(status + 0x134, articleAccesser(modules), status, status + 0x10C,
        status + 0x44, status + 0xF4, status + 0x120, statusData, 2, 1);
    Byte* kinetic = modules + 0x15DC;
    fn_27_1DBE08(kinetic, articleAccesser(modules), kinetic + 0x30, kinetic + 0xB0);
    fn_27_1AEB6C(kinetic + 0x30, 0);
    word(kinetic, 0xB0) = reinterpret_cast<Word>(lbl_104_data_7F14);
    Byte* kineticWork = modules + 0x1690;
    fn_104_8ADC(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<ExternalGeneralWork*>(kineticWork + 0x38)->clearWorkAll();
    Byte* team = modules + 0x16EC;
    fn_27_1A517C(team, 0);
    fn_27_19EF6C(team + 0x14, 2, 0);
    Byte* teamEvent = team + 0x40;
    word(teamEvent, 0) = reinterpret_cast<Word>(lbl_104_data_7CE4);
    word(teamEvent, 4) = reinterpret_cast<Word>(lbl_104_data_7CE4 + 0x10);
    teamEvent[9] = 0;
    fn_27_92F10(team + 0x4C, articleAccesser(modules), team, teamEvent, team + 0x14);
    Word effectD = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot38();
    Word effectC = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot34();
    Byte* command1;
    Byte* command2;
    Byte* command3;
    Byte* command4;
    Byte* effect;
    Word effectA;
    Word effectB = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot30();
    effectA = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot2C();
    effect = modules + 0x1774;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_104_data_7808, 0);
    if (lbl_104_bss_2A8 == 0) {
        fn_27_C948C(lbl_104_bss_2AC);
        __register_global_object(lbl_104_bss_2AC, reinterpret_cast<void*>(fn_27_82C54), lbl_104_bss_258);
        lbl_104_bss_2A8 = 1;
    }
    fn_27_9747C(effect + 0x58, articleAccesser(modules), effect, effectA, effect + 0x48,
        lbl_104_bss_2AC, effectB, lbl_27_bss_A48, effectC, -1, effectD, effect + 0x3C);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot58();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot40();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot3C();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot44();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot48();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot88();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot64();
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot6C();
    fn_27_5C600(modules + 0x1910, articleAccesser(modules));
    fn_27_63B94(modules + 0x1928, articleAccesser(modules), 0);
    fn_27_C319C(modules + 0x1968, articleAccesser(modules));
    if (reinterpret_cast<ZeldaVirtualInterface*>(modules + 0x16C8)->slot08() == 0) {
        Byte* work = pointer(pointer(modules, 0x8D0), 0x64);
        reinterpret_cast<ZeldaArrayRegistry*>(work)->add(1, modules + 0x16C8);
    }
    Byte commandFlag0, commandFlag1, commandFlag2, commandFlag3, commandFlag4;
    short listenerId0, listenerId1;
    short commandId0, commandId1, commandId2, commandId3, commandId4;
    void* commandPair0[2];
    void* commandPair1[2];
    void* commandPair2[2];
    void* commandPair3[2];
    void* commandPair4[2];
    void* paramPair[2];
    commands = modules + 0x1984;
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(0, 2);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(0, 1);
    Word commandData0 = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(0, 0);
    fn_27_C7744(commands, commandData0, 2);
    fn_27_D22D0(commands + 0x14, 0);
    fn_104_95F0(commands + 0xC0, commands, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag0 = 0;
    fn_104_960C(commands + 0xDC, eventId(modules), commands + 0x14, 0, 0,
        constants->zero, &commandFlag0);
    commandId0 = 1;
    commandPair0[0] = commands + 0xDC;
    commandPair0[1] = commands + 0xC0;
    Byte* commandRegistry0 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<ZeldaPairRegistry*>(commandRegistry0)->add(commandPair0, &commandId0);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(1, 2);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(1, 1);
    Word commandData1 = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(1, 0);
    command1 = commands + 0x12C;
    fn_27_C7744(command1, commandData1, 2);
    fn_27_D22D0(command1 + 0x14, 0);
    fn_104_95F0(command1 + 0xC0, command1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag1 = 0;
    fn_104_960C(command1 + 0xDC, eventId(modules), command1 + 0x14, 1, 1,
        constants->zero, &commandFlag1);
    commandId1 = 2;
    commandPair1[0] = command1 + 0xDC;
    commandPair1[1] = command1 + 0xC0;
    Byte* commandRegistry1 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<ZeldaPairRegistry*>(commandRegistry1)->add(commandPair1, &commandId1);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(2, 2);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(2, 1);
    Word commandData2 = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(2, 0);
    command2 = commands + 0x258;
    fn_27_C7744(command2, commandData2, 2);
    fn_27_D22D0(command2 + 0x14, 0);
    fn_104_95F0(command2 + 0xC0, command2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag2 = 0;
    fn_104_960C(command2 + 0xDC, eventId(modules), command2 + 0x14, 2, 1,
        constants->zero, &commandFlag2);
    commandId2 = 2;
    commandPair2[0] = command2 + 0xDC;
    commandPair2[1] = command2 + 0xC0;
    Byte* commandRegistry2 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<ZeldaPairRegistry*>(commandRegistry2)->add(commandPair2, &commandId2);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(3, 2);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(3, 1);
    Word commandData3 = reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(3, 0);
    command3 = commands + 0x384;
    fn_27_C7744(command3, commandData3, 2);
    fn_27_D22D0(command3 + 0x14, 0);
    fn_104_95F0(command3 + 0xC0, command3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    commandFlag3 = 0;
    fn_104_960C(command3 + 0xDC, eventId(modules), command3 + 0x14, 3, 1,
        constants->zero, &commandFlag3);
    commandId3 = 2;
    commandPair3[0] = command3 + 0xDC;
    commandPair3[1] = command3 + 0xC0;
    Byte* commandRegistry3 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<ZeldaPairRegistry*>(commandRegistry3)->add(commandPair3, &commandId3);
    command4 = commands + 0x4B0;
    commandFlag4 = 1;
    fn_104_960C(command4, eventId(modules), command4 + 0x50, 4, 1,
        constants->zero, &commandFlag4);
    fn_27_D22D0(command4 + 0x50, 0);
    commandId4 = 4;
    commandPair4[0] = command4;
    commandPair4[1] = lbl_27_bss_8C4;
    Byte* commandRegistry4 = pointer(pointer(modules, 0x8D0), 0x6C);
    reinterpret_cast<ZeldaPairRegistry*>(commandRegistry4)->add(commandPair4, &commandId4);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(5, 2);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(5, 1);
    reinterpret_cast<ZeldaVirtualInterface*>(descriptor)->slot90(5, 0);
    fn_27_1DBA64(article + 0x2000);
    ZeldaFollowingVector vector0, vector1, vector2, vector3, vector4;
    fn_104_121E8(&vector4, constants->followingFirst, constants->followingFirst, constants->followingFirst);
    fn_104_121E8(&vector3, constants->followingSecond, constants->followingSecond, constants->followingSecond);
    fn_104_121E8(&vector2, constants->followingFirst, constants->followingFirst, constants->followingFirst);
    fn_104_121E8(&vector1, constants->followingSecond, constants->followingSecond, constants->followingSecond);
    fn_104_121E8(&vector0, constants->followingSecond, constants->followingSecond, constants->followingSecond);
    following = article + 0x2038;
    fn_104_7858(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    *reinterpret_cast<ZeldaFollowingVector*>(following + 8) = vector0;
    *reinterpret_cast<ZeldaFollowingVector*>(following + 20) = vector1;
    *reinterpret_cast<ZeldaFollowingVector*>(following + 32) = vector2;
    *reinterpret_cast<ZeldaFollowingVector*>(following + 44) = vector3;
    *reinterpret_cast<ZeldaFollowingVector*>(following + 56) = vector4;
    fn_27_1D90FC(article);
    listenerId0 = 1;
    Byte* listeners0 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<ZeldaListenerRegistry*>(listeners0)->add(article + 0x2000, 0, &listenerId0, -1);
    listenerId1 = 1;
    Byte* listeners1 = pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C);
    reinterpret_cast<ZeldaListenerRegistry*>(listeners1)->add(following, 1, &listenerId1, -1);
    word(article, 0x3C) = reinterpret_cast<Word>(lbl_104_data_780C);
    word(article, 0x40) = reinterpret_cast<Word>(lbl_104_data_780C + 0x64);
    word(article, 0x48) = reinterpret_cast<Word>(lbl_104_data_780C + 0x70);
    word(article, 0x54) = reinterpret_cast<Word>(lbl_104_data_780C + 0x84);
    word(article, 0x64) = reinterpret_cast<Word>(lbl_104_data_780C + 0xDC);
    word(article, 0x70) = reinterpret_cast<Word>(lbl_104_data_780C + 0xEC);
    word(article, 0x7C) = reinterpret_cast<Word>(lbl_104_data_780C + 0x100);
    word(article, 0x88) = reinterpret_cast<Word>(lbl_104_data_780C + 0x118);
    word(article, 0x90) = reinterpret_cast<Word>(lbl_104_data_780C + 0x124);
    word(article, 0x207C) = reinterpret_cast<Word>(pointer(parameters, 0x34));
    Byte* parameterData = pointer(article, 0x207C);
    new (article + 0x2080) ZeldaDeinParameters(parameterData);
    paramPair[0] = lbl_104_bss_2BC;
    paramPair[1] = lbl_104_bss_2CC;
    Byte* params = pointer(pointer(pointer(article, 0x60), 0xD8), 0x70);
    reinterpret_cast<ZeldaParamRegistry*>(params)->apply(paramPair, 2);
    fn_27_1D8FC8(article, 0);
    }
};

extern "C" void* fn_104_FF60(Byte* article, int owner, ArticleResource* resource, Byte* parameters) {
    new (article) ZeldaDein(owner, resource, parameters);
    return article;
}
