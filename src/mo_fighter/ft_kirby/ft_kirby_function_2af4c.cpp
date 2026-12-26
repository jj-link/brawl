// Checked at 99.9% match, down from 27 to 16 differing lines.
// The float-pool relocation and motion initialization still differ.

#include <new>
#include <types.h>
#include <so/event/so_event_system.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma always_inline on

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

template<> class soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
    u32 storage[0x2E];
public:
    soInstanceManagerSimpleEntity();
};

template<> class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soModelEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
    u32 storage[23];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
    u32 storage[14];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template<> class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
    u32 storage[14];
public:
    soEventUnitWithWorkArea(s16, s16);
};

typedef soInstanceManagerSimpleEntity<
    soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > ArticleEventInstances;

#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>

class ArticleSetup {
public:
    virtual u32 slot08() = 0;
    virtual u32 slot0C() = 0;
    virtual u32 slot10() = 0;
    virtual u32 slot14() = 0;
    virtual u32 slot18() = 0;
    virtual u32 slot1C() = 0;
    virtual u32 slot20() = 0;
    virtual u32 slot24() = 0;
    virtual u32 slot28() = 0;
    virtual u32 slot2C() = 0;
    virtual u32 slot30() = 0;
    virtual u32 slot34() = 0;
    virtual u32 slot38() = 0;
    virtual u32 slot3C() = 0;
    virtual u32 slot40() = 0;
    virtual u32 slot44() = 0;
    virtual u32 slot48() = 0;
    virtual u32 slot4C() = 0;
    virtual f32 slot50() = 0;
    virtual u32 slot54() = 0;
    virtual u32 slot58() = 0;
    virtual u32 slot5C() = 0;
    virtual u32 slot60() = 0;
    virtual u32 slot64() = 0;
    virtual u32 slot68() = 0;
    virtual u32 slot6C() = 0;
    virtual u32 slot70() = 0;
    virtual u32 slot74() = 0;
    virtual u32 slot78() = 0;
    virtual u32 slot7C() = 0;
    virtual u32 slot80() = 0;
    virtual u32 slot84() = 0;
    virtual u32 slot88() = 0;
    virtual u32 slot8C() = 0;
    virtual u32 slot90(int group, int part) = 0;
};

class InstanceList {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void append(void*);
};

class ArticleWork : public soGeneralWorkAbstract {
public:
    virtual void clearWorkAll() = 0;
};

class AnimCommandRegistry {
public:
    virtual void slot08();
    virtual void add(void**, s16*);
};

class ListenerRegistry {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void add(void*, int, s16*, s16);
};

class WorkRegistry {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void add(int, void*);
};

class StatusRegistry {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void add(void**, int);
};

struct ArticleConstants {
    f32 one;
    f32 negativeOne;
    f32 zero;
};

struct FollowingVector {
    u32 components[3];
};

struct ConstructionStorage {
    s8 commandFlags[5];
    s16 listenerIds[2];
    s16 commandIds[5];
    void* commandPairs[5][2];
    FollowingVector followingVectors[5];
    u32 motionEntry[5];
    u32 statusEntry[5];
    void* statusProcesses[6];
    u32 description[16];
    u32 absoluteAttack[26];
    u32 attackPart[36];
};

extern "C" {
extern char g_soParamAccesserNull[];
extern const ArticleConstants lbl_96_rodata_5A0;
extern char lbl_96_data_E080[], lbl_96_data_E300[], lbl_96_data_E094[];
extern char lbl_96_data_CB48[], lbl_96_data_CD20[], lbl_96_data_CC74[];
extern char lbl_96_data_E08C[], lbl_96_data_E090[], lbl_27_data_13730[];
extern s8 lbl_96_bss_1130, lbl_96_bss_1138, lbl_96_bss_1140;
extern s8 lbl_96_bss_1148, lbl_96_bss_1150, lbl_96_bss_1158;
extern char lbl_96_bss_1134[], lbl_96_bss_113C[], lbl_96_bss_1144[];
extern char lbl_96_bss_114C[], lbl_96_bss_1154[], lbl_96_bss_115C[];
extern char lbl_96_bss_1294[], lbl_96_bss_12A0[], lbl_96_bss_12AC[];
extern char lbl_96_bss_12B8[], lbl_96_bss_12C4[], lbl_96_bss_12D0[], lbl_96_bss_12EC[];
extern char lbl_27_bss_170[], lbl_27_bss_188[], lbl_27_bss_298[];
extern char lbl_27_bss_398[], lbl_27_bss_3AC[], lbl_27_bss_3BC[], lbl_27_bss_3CC[];
extern char lbl_27_bss_3DC[], lbl_27_bss_3F4[], lbl_27_bss_404[], lbl_27_bss_424[];
extern char lbl_27_bss_47C[], lbl_27_bss_48C[], lbl_27_bss_4BC[], lbl_27_bss_55C[];
extern char lbl_27_bss_584[], lbl_27_bss_598[], lbl_27_bss_5B0[], lbl_27_bss_5D8[];
extern char lbl_27_bss_5EC[], lbl_27_bss_604[], lbl_27_bss_614[], lbl_27_bss_628[];
extern char lbl_27_bss_640[], lbl_27_bss_654[], lbl_27_bss_66C[], lbl_27_bss_6E8[];
extern char lbl_27_bss_8C4[], lbl_27_bss_9BC[], lbl_27_bss_A48[], lbl_27_bss_D8C[], lbl_27_bss_DBC[];

void fn_27_1DC5E8(void*, int, void*, u32, u32, u32, u8, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, u32, u32, int, void*, void*, int);
void fn_27_1A9430(void*, s16, s16);
void fn_27_1AA1F4(void*, s16, s16);
void fn_27_D5878(void*, s16, s16);
void fn_27_1AA878(void*, s16, s16);
void fn_96_1FD0(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_197C08(void*);
void fn_27_C94E0(void*);
void fn_27_197C18(void*);
void fn_27_C948C(void*);
void fn_27_82A94(void*, s16);
void fn_27_82794(void*, s16);
void fn_27_82754(void*, s16);
void fn_27_82A14(void*, s16);
void fn_27_82B14(void*, s16);
void fn_27_82C54(void*, s16);
void __register_global_object(void*, void*, void*);
void fn_27_CD8C8(void*, int);
void fn_27_D2A38(void*, int);
void fn_96_3294(void*, void*);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, s16);
void fn_27_C7470(void*, u32, int);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, s16, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, u32, void*);
void fn_27_3513C(void*, s16, void*, void*);
void fn_96_23474(void*, u32);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19CB88(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_96_234CC(void*, s16);
void fn_27_687F8(void*, void*, void*, u32);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, u32, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, u32, int);
void fn_27_A1DA4(void*, void*, u32);
void fn_27_711E4(void*, s16, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, u32, int);
void fn_96_4D6C(void*, void*, int, void*, int, void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_1A4B64(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, u32, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1ACD80(void*, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_9747C(void*, void*, void*, u32, void*, void*, u32, void*, u32, int, u32, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C7744(void*, u32, int);
void fn_27_D22D0(void*, int);
void fn_96_A1E4(void*, void*, void*, void*);
void fn_96_A200(void*, s16, void*, int, int, f32, s8*);
void fn_96_BC54(void*, f32, f32, f32);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

class StatusEventStorage {
    u32 storage[0x3B];
public:
    explicit StatusEventStorage(u32 managerId) { fn_27_1A9430(this, static_cast<s16>(managerId), 4); }
};

class AnimCmdEventStorage {
    u32 storage[0x6B];
public:
    explicit AnimCmdEventStorage(u32 managerId) { fn_27_1AA1F4(this, static_cast<s16>(managerId), 5); }
};

class LinkEventStorage {
    u32 storage[0x11];
public:
    explicit LinkEventStorage(u32 managerId) { fn_27_D5878(this, static_cast<s16>(managerId), 7); }
};

class ArticleEventUnitStorage {
    u32 storage[0x11];
public:
    explicit ArticleEventUnitStorage(u32 managerId) { fn_27_1AA878(this, static_cast<s16>(managerId), 11); }
};

class ArticleEventStorage {
    ArticleEventInstances instances;
    soEventManageModuleImpl manager;
    StatusEventStorage status;
    AnimCmdEventStorage animCmd;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    LinkEventStorage link;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    ArticleEventUnitStorage article;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion;

    u32 managerId() { return reinterpret_cast<ArticleSetup*>(&manager)->slot54(); }

public:
    ArticleEventStorage()
        : instances(), manager(&instances),
          status(managerId()),
          animCmd(managerId()),
          damage(static_cast<s16>(managerId()), 6),
          link(managerId()),
          situation(static_cast<s16>(managerId()), 8),
          hit(static_cast<s16>(managerId()), 0),
          attack(static_cast<s16>(managerId()), 1),
          model(static_cast<s16>(managerId()), 9),
          article(managerId()),
          capture(static_cast<s16>(managerId()), 13),
          shield(static_cast<s16>(managerId()), 14),
          reflector(static_cast<s16>(managerId()), 15),
          absorber(static_cast<s16>(managerId()), 16),
          search(static_cast<s16>(managerId()), 17),
          item(static_cast<s16>(managerId()), 12),
          motion(static_cast<s16>(managerId()), 10) {}
};

inline u8* get_instances(u8* p) { return p + 0x6C; }

inline void appendFirst(u8* storage, u32* entry)
{
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? storage + 0x20 : 0);
        reinterpret_cast<InstanceList*>(storage)->append(entry);
        fn_27_AB18C(entry, -1);
    }
}

static inline u32& word(void* object, int offset)
{
    return *reinterpret_cast<u32*>(static_cast<u8*>(object) + offset);
}

static inline u8* pointer(void* object, int offset)
{
    return *reinterpret_cast<u8**>(static_cast<u8*>(object) + offset);
}

static inline soModuleAccesser* accesser(u8* modules)
{
    return reinterpret_cast<soModuleAccesser*>(modules + 0x7F8);
}

static inline soEventObserverRegistrationDesc* eventDescription()
{
    return reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48);
}

static inline u32 eventId(u8* modules)
{
    u8* eventModule = pointer(pointer(modules, 0x8D0), 0x80);
    return reinterpret_cast<ArticleSetup*>(eventModule + 8)->slot24();
}

static inline void installInterfaces(u8* article, char* table)
{
    word(article, 0x3C) = reinterpret_cast<u32>(table);
    word(article, 0x40) = reinterpret_cast<u32>(table + 0x64);
    word(article, 0x48) = reinterpret_cast<u32>(table + 0x70);
    word(article, 0x54) = reinterpret_cast<u32>(table + 0x84);
    word(article, 0x64) = reinterpret_cast<u32>(table + 0xDC);
    word(article, 0x70) = reinterpret_cast<u32>(table + 0xEC);
    word(article, 0x7C) = reinterpret_cast<u32>(table + 0x100);
    word(article, 0x88) = reinterpret_cast<u32>(table + 0x118);
    word(article, 0x90) = reinterpret_cast<u32>(table + 0x124);
}

static inline void initializeCommand(u8* command, u32 data, u8* modules,
                                     int index, const ArticleConstants* constants,
                                     s8* flag, s16* id, void** pair)
{
    fn_27_C7744(command, data, 6);
    fn_27_D22D0(command + 0x14, 0);
    fn_96_A1E4(command + 0xC0, command, lbl_27_bss_D8C, lbl_27_bss_D8C);
    *flag = 0;
    fn_96_A200(command + 0xDC, static_cast<s16>(eventId(modules)), command + 0x14,
                 index, index != 0, 1.0f, flag);
    *id = index == 0 ? 1 : 2;
    pair[0] = command + 0xDC;
    pair[1] = command + 0xC0;
    reinterpret_cast<AnimCommandRegistry*>(pointer(pointer(modules, 0x8D0), 0x6C))
        ->add(pair, id);
}

static inline void makeDescription(u32* description, void* resource, u32* parameters)
{
    ArticleSetup* provider = reinterpret_cast<ArticleSetup*>(pointer(resource, 4));
    fn_27_1DC5E8(description, 0x91, parameters, provider->slot10(),
                 provider->slot18(), provider->slot1C(),
                 static_cast<u8>(*parameters), -1, g_soParamAccesserNull,
                 0, 0, 0, 0, 0, 0, 0);
}

static inline void initializeArticleMotion(u8* modules, u32 motionResource, u32* entry)
{
    char* motionA;
    char* motionB;
    u8* motion;
    u8* motionInstances;
    int i;
    motion = modules + 0xB10;
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_96_3294(motion + 0x6C, motion);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<InstanceList*>(motion)->append(entry);
        fn_27_AB18C(entry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion0_0(u8* modules, u8* motion, u32 motionResource, u32* entry)
{
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_96_3294(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<InstanceList*>(motion)->append(entry);
        fn_27_AB18C(entry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion0_1(u32* entry, u32 motionResource, u8* motion, u8* modules)
{
    fn_27_CD8C8(motion, 0);
    fn_27_D2A38(motion + 0x20, 0);
    fn_96_3294(motion + 0x6C, motion);
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<InstanceList*>(motion)->append(entry);
        fn_27_AB18C(entry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion1_0(u8* modules, u8* motion, u32 motionResource, u32* entry)
{
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<InstanceList*>(motion)->append(entry);
        fn_27_AB18C(entry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion1_1(u32* entry, u32 motionResource, u8* motion, u8* modules)
{
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? motion + 0x20 : 0);
        reinterpret_cast<InstanceList*>(motion)->append(entry);
        fn_27_AB18C(entry, -1);
    }
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion2_0(u8* modules, u8* motion, u32 motionResource)
{
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion2_1(u32 motionResource, u8* motion, u8* modules)
{
    fn_27_C7470(motion + 0x88, motionResource, 6);
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion3_0(u8* modules, u8* motion)
{
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion3_1(u8* motion, u8* modules)
{
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    char* motionA = lbl_96_bss_114C;
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion4_0(u8* modules, u8* motion, char* motionA)
{
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion4_1(char* motionA, u8* motion, u8* modules)
{
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    char* motionB = lbl_96_bss_1144;
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion5_0(u8* modules, u8* motion, char* motionA, char* motionB)
{
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion5_1(char* motionB, char* motionA, u8* motion, u8* modules)
{
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion6_0(u8* modules, u8* motion, char* motionA, char* motionB)
{
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline void completeMotion6_1(char* motionB, char* motionA, u8* motion, u8* modules)
{
    u8* motionInstances = get_instances(motion);
    fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionInstances,
                motionA, motionB, lbl_27_bss_9BC, lbl_96_bss_113C,
                static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
}

static inline char* getMotion114C()
{
    if (lbl_96_bss_1148 == 0) {
        fn_27_197C28(lbl_96_bss_114C);
        __register_global_object(lbl_96_bss_114C, reinterpret_cast<void*>(fn_27_82794), lbl_96_bss_12B8);
        lbl_96_bss_1148 = 1;
    }
    return lbl_96_bss_114C;
}

static inline char* getMotion1144()
{
    if (lbl_96_bss_1140 == 0) {
        fn_27_197C08(lbl_96_bss_1144);
        __register_global_object(lbl_96_bss_1144, reinterpret_cast<void*>(fn_27_82754), lbl_96_bss_12AC);
        lbl_96_bss_1140 = 1;
    }
    return lbl_96_bss_1144;
}

static inline char* getMotion113C()
{
    if (lbl_96_bss_1138 == 0) {
        fn_27_C94E0(lbl_96_bss_113C);
        __register_global_object(lbl_96_bss_113C, reinterpret_cast<void*>(fn_27_82A14), lbl_96_bss_12A0);
        lbl_96_bss_1138 = 1;
    }
    return lbl_96_bss_113C;
}

class KirbyNabeMotionStorage {
public:
    inline KirbyNabeMotionStorage(u8* modules, u32 motionResource, u32* entry, int& index, char*& motionDescriptors, u8*& motionSequence)
    {
        build(modules, motionResource, entry, index, motionDescriptors, motionSequence);
    }

private:
    inline void build(u8* modules, u32 motionResource, u32* entry, int& index, char*& motionDescriptors, u8*& motionSequence)
    {
        u8* motion = reinterpret_cast<u8*>(this);
        fn_27_CD8C8(motion, 0);
        fn_27_D2A38(motion + 0x20, 0);
        fn_96_3294(motion + 0x6C, motion);
        for (index = 0; index < 1; ++index) {
            fn_27_AB15C(entry, index == 0 ? motion + 0x20 : 0);
            reinterpret_cast<InstanceList*>(motion)->append(entry);
            fn_27_AB18C(entry, -1);
        }
        fn_27_C7470(motion + 0x88, motionResource, 6);
        char* motionNodes = getMotion114C();
        getMotion1144();
        motionDescriptors = lbl_96_bss_1144;
        getMotion113C();
        motionSequence = get_instances(motion);
        fn_27_13844(motion + 0x9C, accesser(modules), motion + 0x88, motionSequence,
                    motionNodes, motionDescriptors, lbl_27_bss_9BC, lbl_96_bss_113C,
                    static_cast<s16>(eventId(modules)), 0, lbl_27_bss_DBC);
    }
};

class KirbyNabeArticle {
public:
    inline KirbyNabeArticle(int owner, void* resource, u32* parameters);
};

inline KirbyNabeArticle::KirbyNabeArticle(int owner, void* resource, u32* parameters)
{
    u8* article = reinterpret_cast<u8*>(this);
    const ArticleConstants* constants = &lbl_96_rodata_5A0;
    ConstructionStorage local;
    fn_27_1DC5E8(local.description, 0x91, parameters,
        reinterpret_cast<ArticleSetup*>(pointer(resource, 4))->slot10(),
        reinterpret_cast<ArticleSetup*>(pointer(resource, 4))->slot18(),
        reinterpret_cast<ArticleSetup*>(pointer(resource, 4))->slot1C(),
        static_cast<u8>(*parameters), -1, g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    char* const& name = static_cast<char*>(lbl_96_data_E080);
    fn_27_1D7EF0(article, name, local.description[1], local.description[2],
                 owner, resource, article + 0x8C4, 1);
    installInterfaces(article, lbl_96_data_E300);

    u8* modules = article + 0xCC;
    new (modules) ArticleEventStorage;

    new (modules + 0x7F8) soModuleAccesser(
        reinterpret_cast<StageObject*>(article),
        reinterpret_cast<soResourceModule*>(modules + 0x918),
        reinterpret_cast<soModelModule*>(modules + 0xA44),
        reinterpret_cast<soMotionModule*>(modules + 0xBAC),
        reinterpret_cast<soPostureModule*>(modules + 0xD58),
        reinterpret_cast<soGroundModule*>(modules + 0xE20),
        reinterpret_cast<soSituationModule*>(modules + 0xE78),
        modules + 0xED4,
        reinterpret_cast<soCollisionAttackModule*>(modules + 0x10CC),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4,
        lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(modules + 0x1178),
        lbl_27_bss_424,
        modules + 0x11A4,
        reinterpret_cast<soSoundModule*>(modules + 0x11B8),
        reinterpret_cast<soLinkModule*>(modules + 0x1324),
        reinterpret_cast<soVisibilityModule*>(modules + 0x1378),
        reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(modules + 0x1390),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(modules + 0x13C4),
        reinterpret_cast<soStatusModule*>(modules + 0x1594),
        lbl_27_bss_170,
        lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(modules + 0x1644),
        reinterpret_cast<soEventManageModule*>(modules + 0xB8),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(modules + 0x17E0),
        lbl_27_bss_584,
        reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
        lbl_27_bss_5B0,
        lbl_27_bss_5D8,
        lbl_27_bss_5EC,
        lbl_27_bss_604,
        reinterpret_cast<soShadowModule*>(lbl_27_bss_614),
        reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
        reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),
        lbl_27_bss_654,
        lbl_27_bss_66C,
        reinterpret_cast<soSlowModule*>(modules + 0x1924),
        modules + 0x193C,
        modules + 0x8D8,
        reinterpret_cast<soParamCustomizeModule*>(modules + 0x8F0),
        lbl_27_bss_6E8);

#define descriptor (reinterpret_cast<ArticleSetup*>(local.description))
    Heaps::HeapType heapA;
    Heaps::HeapType heapB;
    Heaps::HeapType heapC;
    long heapSize;
    heapSize = descriptor->slot80();
    heapC = static_cast<Heaps::HeapType>(descriptor->slot7C());
    heapB = static_cast<Heaps::HeapType>(descriptor->slot78());
    heapA = static_cast<Heaps::HeapType>(descriptor->slot74());
    new (modules + 0x8D8) soHeapModuleImpl(heapA, heapB, heapC, heapSize);

    u8* customization = modules + 0x8F0;
    fn_96_1FD0(customization, 0);
    word(customization, 0) = reinterpret_cast<u32>(lbl_96_data_CB48);
    *reinterpret_cast<f32*>(customization + 8) = 1.0f;
    *reinterpret_cast<f32*>(customization + 12) = 1.0f;

    u32 resourceFlag = descriptor->slot10();
    u32 resourceSet = descriptor->slot0C();
    u32 resourceKind = descriptor->slot08();
    u8* ids = modules + 0x900;
    fn_96_1FD0(ids, 0);
    word(ids, 0) = reinterpret_cast<u32>(lbl_96_data_CD20);
    word(ids, 8) = resourceKind;
    word(ids, 12) = resourceKind;
    word(ids, 16) = resourceSet;
    *reinterpret_cast<s16*>(ids + 20) = 0;
    *reinterpret_cast<s16*>(ids + 22) = 0;
    new (ids + 24) soResourceModuleImpl(0, reinterpret_cast<soResourceIdAccesser*>(ids),
                                        static_cast<u8>(resourceFlag));

    u8* model;
    f32 modelScale;
    u32 modelData;
    modelData = descriptor->slot68();
    modelScale = descriptor->slot50();
    model = modules + 0x930;
    fn_27_CBD88(model, 5, 0);
    if (lbl_96_bss_1130 == 0) {
        fn_27_197C78(lbl_96_bss_1134);
        __register_global_object(lbl_96_bss_1134, reinterpret_cast<void*>(fn_27_82A94), lbl_96_bss_1294);
        lbl_96_bss_1130 = 1;
    }
    new (model + 0x114) soModelModuleImpl(accesser(modules),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(model), modelScale,
        reinterpret_cast<void*>(modelData),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_96_bss_1134), eventDescription());

    u32 motionResource = descriptor->slot18();
    int index;
    char* motionDescriptors;
    u8* motionSequence;
    new (modules + 0xB10) KirbyNabeMotionStorage(modules, motionResource, local.motionEntry, index, motionDescriptors, motionSequence);
    reinterpret_cast<ArticleSetup*>(pointer(pointer(modules, 0x8D0), 4))->slot08();

    u8* posture = modules + 0xD1C;
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(accesser(modules),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture), eventDescription());
    reinterpret_cast<ArticleSetup*>(posture + 0x3C)->slot38();

    u8* ground;
    u32 groundData;
    groundData = descriptor->slot28();
    ground = modules + 0xDD0;
    fn_27_CC060(ground, 1, 0);
    fn_27_2556C(ground + 0x50, accesser(modules), ground, groundData, lbl_27_bss_298);
    fn_27_3513C(modules + 0xE78, static_cast<s16>(eventId(modules)),
                accesser(modules), eventDescription());

    u8* transition;
    u32 transitionData;
    transitionData = descriptor->slot14();
    transition = modules + 0xEB4;
    fn_96_23474(transition, transitionData);
    fn_96_23474(transition + 0x10, transitionData);
    fn_27_B5048(transition + 0x20, transition, transition + 0x10,
                transition, accesser(modules), eventDescription());

    int taskId;
    u8* attack;
    u8 taskCategory;
    taskCategory = static_cast<u8>(word(article, 0x2C) >> 7);
    taskId = word(article, 0x28);
    attack = modules + 0xF18;
    new (local.attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19CB88(attack, 2, local.attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(local.attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attack + 0x12C, 1, 0);
    reinterpret_cast<f32*>(local.absoluteAttack)[9] = 1.0f;
    reinterpret_cast<f32*>(local.absoluteAttack)[10] = 1.0f;
    reinterpret_cast<f32*>(local.absoluteAttack)[11] = 1.0f;
    local.absoluteAttack[14] &= ~31UL;
    fn_27_C94AC(attack + 0x1B0, 0, local.absoluteAttack);
    fn_96_234CC(local.absoluteAttack, -1);
    new (attack + 0x1B4) soCollisionAttackModuleImpl(accesser(modules), taskId,
        static_cast<gfTask::Category>(taskCategory),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
        reinterpret_cast<soArray<soCollisionGroup>*>(attack + 0x12C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack + 0x1B0),
        eventDescription(), true);
    new (modules + 0x1178) soStopModuleImpl(accesser(modules));

    u32 shakeData = descriptor->slot1C();
    if (lbl_96_bss_1150 == 0) {
        fn_27_197C18(lbl_96_bss_1154);
        __register_global_object(lbl_96_bss_1154, reinterpret_cast<void*>(fn_27_82B14), lbl_96_bss_12C4);
        lbl_96_bss_1150 = 1;
    }
    fn_27_687F8(modules + 0x11A4, accesser(modules), lbl_96_bss_1154, shakeData);

    u8* sound;
    u32 soundData;
    soundData = descriptor->slot84();
    sound = modules + 0x11AC;
    fn_27_57FC8(sound);
    fn_27_561E0(sound + 0xC, accesser(modules), sound, soundData, 1, 0, eventDescription());
    u8* link = modules + 0x1214;
    fn_27_CBAA0(link, 5, 0);
    fn_27_6A244(link + 0x110, accesser(modules), link);
    u32 visibilityData = descriptor->slot20();
    fn_27_5AD88(modules + 0x1378, accesser(modules), visibilityData, 1);

    eventId(modules);
    descriptor->slot60();
    descriptor->slot5C();
    u32 workData = descriptor->slot54();
    fn_27_A1DA4(modules + 0x1390, accesser(modules), workData);
    u32 animEvent = eventId(modules);
    u8* animCmd = modules + 0x13C4;
    fn_27_711E4(animCmd, static_cast<s16>(animEvent), animCmd + 0x24);
    fn_27_1AC390(animCmd + 0x24, 0);

    u8* status;
    u32 statusData = descriptor->slot70();
    u32 statusResource = descriptor->slot24();
    status = modules + 0x1468;
    fn_27_C74BC(status, statusResource, 6);
    u8* statusWork = status + 0x10;
    fn_96_4D6C(statusWork + 0x1C, statusWork, 1, statusWork + 4, 2, statusWork + 0xC, 4);
    reinterpret_cast<ArticleWork*>(statusWork + 0x1C)->clearWorkAll();
    int i;
    u8* statusArray = status + 0x50;
    fn_27_CD8C8(statusArray, 0);
    fn_27_1A1E04(statusArray + 0x20, 0);
    fn_96_3294(statusArray + 0x8C, statusArray);
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(local.statusEntry, i == 0 ? statusArray + 0x20 : 0);
        reinterpret_cast<InstanceList*>(statusArray)->append(local.statusEntry);
        fn_27_AB18C(local.statusEntry, -1);
    }
    fn_27_1A4B64(status + 0xF4, 0);
    word(status, 0x118) = reinterpret_cast<u32>(status + 0x11C);
    fn_27_1A29F0(status + 0x11C, 1, lbl_96_data_E08C, 0);
    reinterpret_cast<ArticleSetup*>(status + 0x11C)->slot3C();
    fn_27_73930(status + 0x12C, accesser(modules), status, status + 0xF4,
                status + 0x2C, status + 0xDC, status + 0x118, statusData, 6, 1);

    u8* kinetic = modules + 0x1644;
    fn_27_1DBE08(kinetic, accesser(modules), kinetic + 0x30, kinetic + 0xE0);
    fn_27_1ACD80(kinetic + 0x30, 0);
    word(kinetic, 0xE0) = reinterpret_cast<u32>(lbl_96_data_CC74);
    u8* kineticWork = modules + 0x1728;
    fn_96_4D6C(kineticWork + 0x38, kineticWork, 7, kineticWork + 0x1C, 6, kineticWork + 0x34, 1);
    reinterpret_cast<ArticleWork*>(kineticWork + 0x38)->clearWorkAll();

    u8* commands;
    u8* command1;
    u8* command2;
    u8* command3;
    u8* specialCommand;
    u8* effect;
    u32 effectA;
    u32 effectB;
    u32 effectC;
    u32 effectD;
    effectD = descriptor->slot38();
    effectC = descriptor->slot34();
    effectB = descriptor->slot30();
    effectA = descriptor->slot2C();
    effect = modules + 0x1788;
    fn_27_CBEC8(effect, 1, 0);
    fn_27_C9FE4(effect + 0x3C, 1, 0);
    fn_27_D37BC(effect + 0x48, 1, lbl_96_data_E090, 0);
    if (lbl_96_bss_1158 == 0) {
        fn_27_C948C(lbl_96_bss_115C);
        __register_global_object(lbl_96_bss_115C, reinterpret_cast<void*>(fn_27_82C54), lbl_96_bss_12D0);
        lbl_96_bss_1158 = 1;
    }
    fn_27_9747C(effect + 0x58, accesser(modules), effect, effectA, effect + 0x48,
                lbl_96_bss_115C, effectB, eventDescription(), effectC, -1, effectD, effect + 0x3C);
    descriptor->slot58();
    descriptor->slot40();
    descriptor->slot3C();
    descriptor->slot44();
    descriptor->slot48();
    descriptor->slot88();
    descriptor->slot64();
    descriptor->slot6C();
    fn_27_5C600(modules + 0x1924, accesser(modules));
    fn_27_63B94(modules + 0x193C, accesser(modules), 0);
    if (reinterpret_cast<ArticleSetup*>(modules + 0x1760)->slot08() == 0) {
        reinterpret_cast<WorkRegistry*>(pointer(pointer(modules, 0x8D0), 0x64))
            ->add(1, modules + 0x1760);
    }

    commands = modules + 0x1980;
    descriptor->slot90(0, 2);
    descriptor->slot90(0, 1);
    u32 data0 = descriptor->slot90(0, 0);
    initializeCommand(commands, data0, modules, 0, constants,
                      &local.commandFlags[0], &local.commandIds[0], local.commandPairs[0]);
    descriptor->slot90(1, 2);
    descriptor->slot90(1, 1);
    u32 data1 = descriptor->slot90(1, 0);
    command1 = commands + 0x12C;
    initializeCommand(command1, data1, modules, 1, constants,
                      &local.commandFlags[1], &local.commandIds[1], local.commandPairs[1]);
    descriptor->slot90(2, 2);
    descriptor->slot90(2, 1);
    u32 data2 = descriptor->slot90(2, 0);
    command2 = commands + 0x258;
    initializeCommand(command2, data2, modules, 2, constants,
                      &local.commandFlags[2], &local.commandIds[2], local.commandPairs[2]);
    descriptor->slot90(3, 2);
    descriptor->slot90(3, 1);
    u32 data3 = descriptor->slot90(3, 0);
    command3 = commands + 0x384;
    initializeCommand(command3, data3, modules, 3, constants,
                      &local.commandFlags[3], &local.commandIds[3], local.commandPairs[3]);

    specialCommand = commands + 0x4B0;
    local.commandFlags[4] = 1;
    fn_96_A200(specialCommand, static_cast<s16>(eventId(modules)), specialCommand + 0x50,
                4, 1, 1.0f, &local.commandFlags[4]);
    fn_27_D22D0(specialCommand + 0x50, 0);
    local.commandIds[4] = 4;
    local.commandPairs[4][0] = specialCommand;
    local.commandPairs[4][1] = lbl_27_bss_8C4;
    reinterpret_cast<AnimCommandRegistry*>(pointer(pointer(modules, 0x8D0), 0x6C))
        ->add(local.commandPairs[4], &local.commandIds[4]);

    descriptor->slot90(5, 2);
    descriptor->slot90(5, 1);
    descriptor->slot90(5, 0);

    fn_27_1DBA64(article + 0x1FFC);
    fn_96_BC54(&local.followingVectors[4], -1.0f, -1.0f, -1.0f);
    fn_96_BC54(&local.followingVectors[3], 0.0f, 0.0f, 0.0f);
    fn_96_BC54(&local.followingVectors[2], -1.0f, -1.0f, -1.0f);
    fn_96_BC54(&local.followingVectors[1], 0.0f, 0.0f, 0.0f);
    fn_96_BC54(&local.followingVectors[0], 0.0f, 0.0f, 0.0f);

    u8* following = article + 0x2034;
    fn_96_1FD0(following, 0);
    following[5] |= 0x80;
    following[6] = 0;
    word(following, 0) = reinterpret_cast<u32>(lbl_27_data_13730);
    *reinterpret_cast<FollowingVector*>(following + 0x8) = local.followingVectors[0];
    *reinterpret_cast<FollowingVector*>(following + 0x14) = local.followingVectors[1];
    *reinterpret_cast<FollowingVector*>(following + 0x20) = local.followingVectors[2];
    *reinterpret_cast<FollowingVector*>(following + 0x2C) = local.followingVectors[3];
    *reinterpret_cast<FollowingVector*>(following + 0x38) = local.followingVectors[4];
    fn_27_1D90FC(article);

    local.listenerIds[0] = 1;
    reinterpret_cast<ListenerRegistry*>(pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C))
        ->add(article + 0x1FFC, 0, &local.listenerIds[0], -1);
    local.listenerIds[1] = 1;
    reinterpret_cast<ListenerRegistry*>(pointer(pointer(pointer(article, 0x60), 0xD8), 0x7C))
        ->add(following, 1, &local.listenerIds[1], -1);
    installInterfaces(article, lbl_96_data_E094);

    local.statusProcesses[0] = lbl_96_bss_12EC;
    local.statusProcesses[1] = lbl_96_bss_12EC;
    local.statusProcesses[2] = lbl_96_bss_12EC;
    local.statusProcesses[3] = lbl_96_bss_12EC;
    local.statusProcesses[4] = lbl_96_bss_12EC;
    local.statusProcesses[5] = lbl_96_bss_12EC;
    reinterpret_cast<StatusRegistry*>(pointer(pointer(pointer(article, 0x60), 0xD8), 0x70))
        ->add(local.statusProcesses, 6);
    fn_27_1D8FC8(article, 0);
}

extern "C" void* fn_96_2AF4C(u8* article, int owner, void* resource, u32* parameters)
{
    new (article) KirbyNabeArticle(owner, resource, parameters);
    return article;
}
