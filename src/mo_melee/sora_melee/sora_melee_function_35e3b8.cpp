#include <new>
#include <types.h>
#include <so/so_heap_module_impl.h>
#include <so/so_module_accesser.h>
#include <so/stop/so_stop_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on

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

template <>
class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
    char storage[0xB8];
public:
    soInstanceManagerSimpleEntity();
};

template <>
class soEventUnitWithWorkArea<soDamageEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soSituationEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soModelEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCaptureEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> {
    char storage[0x5C];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soItemManageEventObserver, 1> {
    char storage[0x38];
public:
    soEventUnitWithWorkArea(s16, s16);
};

template <>
class soEventUnitWithWorkArea<soMotionEventObserver, 1> {
    char storage[0x38];
public:
    soEventUnitWithWorkArea(s16, s16);
};

struct WorkSimplePrefix {
    char pad[8];
};

class WorkSimpleVTable : public WorkSimplePrefix {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
};

class BuildData {
public:
    virtual int slot0();
    virtual int slot1();
    virtual int slot2();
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
    virtual f32 slot18();
    virtual int slot19();
    virtual int slot20();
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
    virtual int slot32();
};

class Module14VTable {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(void*);
    virtual void v11();
    virtual void v12();
    virtual void v13();
};

class ObjVTable {
public:
    virtual int slot0();
    virtual int slot1();
    virtual int slot2();
    virtual int slot3(int, void*);
    virtual int slot4();
    virtual int slot5();
    virtual int slot6();
    virtual int slot7();
};



extern "C" {
extern char lbl_27_bss_170[], lbl_27_bss_188[], lbl_27_bss_298[];
extern char lbl_27_bss_398[], lbl_27_bss_3AC[], lbl_27_bss_3BC[];
extern char lbl_27_bss_3CC[], lbl_27_bss_3DC[], lbl_27_bss_3F4[];
extern char lbl_27_bss_404[], lbl_27_bss_424[], lbl_27_bss_46C[];
extern char lbl_27_bss_48C[], lbl_27_bss_4BC[], lbl_27_bss_55C[];
extern char lbl_27_bss_584[], lbl_27_bss_598[], lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[], lbl_27_bss_5EC[], lbl_27_bss_604[];
extern char lbl_27_bss_614[], lbl_27_bss_628[], lbl_27_bss_640[];
extern char lbl_27_bss_654[], lbl_27_bss_66C[];
extern char lbl_27_bss_7B94[], lbl_27_bss_7B98[];
extern char lbl_27_bss_7B9C[], lbl_27_bss_7BA0[];
extern char lbl_27_bss_81A0[], lbl_27_bss_81AC[], lbl_27_bss_81B8[];
extern char lbl_27_bss_81C4[], lbl_27_bss_81D0[], lbl_27_bss_81DC[];
extern char lbl_27_bss_8194[];
extern char lbl_27_bss_9BC[], lbl_27_bss_A48[];
extern char lbl_27_bss_D7C[], lbl_27_bss_DBC[];
extern char lbl_27_bss_51F8[], lbl_27_bss_51FC[];
extern char lbl_27_bss_5200[], lbl_27_bss_5204[];
extern char lbl_27_bss_5208[], lbl_27_bss_520C[];
extern char lbl_27_bss_5218[], lbl_27_bss_521C[];
extern char lbl_27_bss_526C[], lbl_27_bss_5270[];
extern const f32 lbl_27_rodata_7A18;
extern char lbl_27_data_2BEE8[], lbl_27_data_465C0[];
extern char lbl_27_data_46568[], lbl_27_data_8E80[];
extern char lbl_27_data_8FFDC[], lbl_27_data_8FFE0[];
extern char lbl_27_data_9E58[];
extern char __vt__19soGeneralWorkSimple[];
extern char __vt__25soControllerModuleLinkRef[];

void __register_global_object(void*, void*, void*);
void fn_27_1A9430(void*, s16, s16);
void fn_27_1AA1F4(void*, s16, s16);
void fn_27_D5878(void*, s16, s16);
void fn_27_1AA878(void*, s16, s16);
void fn_27_CBD88(void*, int, int);
void fn_27_C9630(void*, int, int);
void fn_27_C7470(void*, int, int);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_C94E0(void*);
void fn_27_197C18(void*);
void fn_27_197C48(void*);
void fn_27_197C8C(void*);
void fn_27_C948C(void*);
void fn_27_82A94();
void fn_27_82794();
void fn_27_82A14();
void fn_27_82B14();
void fn_27_82854();
void fn_27_82814();
void fn_27_82C54();
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, int, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_CC060(void*, int, int);
void fn_27_2556C(void*, void*, void*, void*, void*);
void fn_27_3513C(void*, s16, void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, void*, int, int);
void fn_27_687F8(void*, void*, void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, void*, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_58264(void*, s16, void*, void*);
void fn_27_A1DA4(void*, void*, int);
void fn_27_711E4(void*, s16, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, int, int);
void fn_27_CD8C8(void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, int);
void fn_27_1A4038(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_9747C(void*, void*, void*, int, void*, void*, int, void*, int, int, int, void*);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_C319C(void*, void*);



}

struct EventStorageCC {
    char bytes[0xEC];
    EventStorageCC(s16 id) { fn_27_1A9430(this, id, 4); }
};

struct EventStorage1B8 {
    char bytes[0x1AC];
    EventStorage1B8(s16 id) { fn_27_1AA1F4(this, id, 5); }
};

struct EventStorage3C0 {
    char bytes[0x44];
    EventStorage3C0(s16 id) { fn_27_D5878(this, id, 7); }
};

struct EventStorage574 {
    char bytes[0x44];
    EventStorage574(s16 id) { fn_27_1AA878(this, id, 11); }
};

class EventBundle {
    soInstanceManagerSimpleEntity<
        soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > instances;
    soEventManageModuleImpl manager;
    EventStorageCC eventCC;
    EventStorage1B8 event1B8;
    soEventUnitWithWorkArea<soDamageEventObserver, 4> damage;
    EventStorage3C0 event3C0;
    soEventUnitWithWorkArea<soSituationEventObserver, 4> situation;
    soEventUnitWithWorkArea<soCollisionHitEventObserver, 4> hit;
    soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4> attack;
    soEventUnitWithWorkArea<soModelEventObserver, 4> model;
    EventStorage574 event574;
    soEventUnitWithWorkArea<soCaptureEventObserver, 4> capture;
    soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4> shield;
    soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4> reflector;
    soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4> absorber;
    soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4> search;
    soEventUnitWithWorkArea<soItemManageEventObserver, 1> item;
    soEventUnitWithWorkArea<soMotionEventObserver, 1> motion;
public:
    EventBundle()
        : manager(this),
          eventCC(manager.getManageId()),
          event1B8(manager.getManageId()),
          damage(manager.getManageId(), 6),
          event3C0(manager.getManageId()),
          situation(manager.getManageId(), 8),
          hit(manager.getManageId(), 0),
          attack(manager.getManageId(), 1),
          model(manager.getManageId(), 9),
          event574(manager.getManageId()),
          capture(manager.getManageId(), 13),
          shield(manager.getManageId(), 14),
          reflector(manager.getManageId(), 15),
          absorber(manager.getManageId(), 16),
          search(manager.getManageId(), 17),
          item(manager.getManageId(), 12),
          motion(manager.getManageId(), 10) {}
};

struct SimpleWorkFields {
    void* nullableVTable;
    u8 isNull;
    void* workVTable;
    void* ints;
    int intCount;
    void* floats;
    int floatCount;
    void* flags;
    int flagCount;
};

struct TransitionModuleStorage {
    struct Handle {
        void* vtable;
        u8 isNull;
        void* data;
        int id;
    };
    Handle handles[2];
    char module[0x44];

    void init(char* accesser) {
        fn_27_B5048(module, &handles[0], &handles[1], &handles[0], accesser, lbl_27_bss_A48);
    }
};

#define P(off) (s + (off))
#define B(name) reinterpret_cast<void*>(name)

struct MotionModuleStorage {
    char table[0x3C];
    char parameter[0x14];
    char module[0x170];
};
inline void constructMotion(char* target, char* accesser, char* params, void* nodes, char* table) {
    s16 id = static_cast<soEventManager&>(
        reinterpret_cast<soModuleAccesser*>(accesser)->getEventManageModule()).getManageId();
    fn_27_13844(target, accesser, params, lbl_27_bss_D7C, nodes, table,
        lbl_27_bss_9BC, lbl_27_bss_5204, id, 0, lbl_27_bss_DBC);
}

inline void constructMotion(MotionModuleStorage& storage, char* accesser, void* nodes, char* params) {
    constructMotion(storage.module, accesser, params, nodes, storage.table);
}

inline void constructMotion(char (&table)[0x3C], char (&params)[0x14],
                            char (&target)[0x170], char* accesser, void* nodes) {
    constructMotion(target, accesser, params, nodes, table);
}

inline void constructMotion(char* target, char* accesser, void* nodes,
                            MotionModuleStorage& storage) {
    constructMotion(target, accesser, storage.parameter, nodes, storage.table);
}

extern "C" {
void* fn_27_35E3B8(void* self, void* stage, BuildData* data) {
    char* s = static_cast<char*>(self);
    new (s) EventBundle();

    new (P(0x7F8)) soModuleAccesser(
        reinterpret_cast<StageObject*>(stage),
        reinterpret_cast<soResourceModule*>(P(0x918)),
        reinterpret_cast<soModelModule*>(P(0xA44)),
        reinterpret_cast<soMotionModule*>(P(0xB64)),
        reinterpret_cast<soPostureModule*>(P(0xD10)),
        reinterpret_cast<soGroundModule*>(P(0xDD8)),
        reinterpret_cast<soSituationModule*>(P(0xE30)),
        P(0xE8C),
        reinterpret_cast<soCollisionAttackModule*>(P(0xFF4)),
        reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
        lbl_27_bss_3BC,
        reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
        reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),
        lbl_27_bss_3F4,
        lbl_27_bss_404,
        reinterpret_cast<soStopModule*>(P(0x10A0)),
        lbl_27_bss_424,
        P(0x10CC),
        reinterpret_cast<soSoundModule*>(P(0x10E0)),
        reinterpret_cast<soLinkModule*>(P(0x124C)),
        reinterpret_cast<soVisibilityModule*>(lbl_27_bss_46C),
        reinterpret_cast<soControllerModule*>(P(0x12A8)),
        reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),
        reinterpret_cast<soWorkManageModule*>(P(0x12C8)),
        lbl_27_bss_4BC,
        reinterpret_cast<soAnimCmdModule*>(P(0x12FC)),
        reinterpret_cast<soStatusModule*>(P(0x14B8)),
        lbl_27_bss_170,
        lbl_27_bss_188,
        reinterpret_cast<soKineticModule*>(P(0x1568)),
        reinterpret_cast<soEventManageModule*>(P(0xB8)),
        lbl_27_bss_55C,
        reinterpret_cast<soEffectModule*>(P(0x16D4)),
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
        reinterpret_cast<soSlowModule*>(P(0x1818)),
        P(0x1830),
        P(0x8D8),
        reinterpret_cast<soParamCustomizeModule*>(P(0x8F0)),
        P(0x1870));

    new (P(0x8D8)) soHeapModuleImpl(
        static_cast<Heaps::HeapType>(data->slot27()),
        static_cast<Heaps::HeapType>(data->slot28()),
        static_cast<Heaps::HeapType>(data->slot29()), data->slot30());

    *reinterpret_cast<void**>(s + 0x8F0) = lbl_27_data_2BEE8;
    f32 one = lbl_27_rodata_7A18;
    *reinterpret_cast<u8*>(s + 0x8F4) = 0;
    *reinterpret_cast<f32*>(s + 0x8F8) = one;
    *reinterpret_cast<f32*>(s + 0x8FC) = one;

    int res2 = data->slot2();
    int res1 = data->slot1();
    int res0 = data->slot0();
    char* resourceId = P(0x900);
    *reinterpret_cast<void**>(resourceId) = lbl_27_data_465C0;
    *reinterpret_cast<u8*>(resourceId + 4) = 0;
    *reinterpret_cast<void**>(resourceId + 8) = reinterpret_cast<void*>(res0);
    *reinterpret_cast<void**>(resourceId + 12) = reinterpret_cast<void*>(res0);
    *reinterpret_cast<void**>(resourceId + 16) = reinterpret_cast<void*>(res1);
    *reinterpret_cast<s16*>(resourceId + 20) = 0;
    *reinterpret_cast<s16*>(resourceId + 22) = 0;
    new (resourceId + 0x18) soResourceModuleImpl(
        0, reinterpret_cast<soResourceIdAccesser*>(resourceId), static_cast<u8>(res2));

    char* nodeSetUp;
    int modelArg = data->slot24();
    f32 scale = data->slot18();
    nodeSetUp = P(0x930);
    fn_27_CBD88(nodeSetUp, 5, 0);
    if (*reinterpret_cast<s8*>(lbl_27_bss_51F8) == 0) {
        fn_27_197C78(lbl_27_bss_51FC);
        __register_global_object(
            lbl_27_bss_51FC, reinterpret_cast<void*>(fn_27_82A94),
            lbl_27_bss_8194);
        *reinterpret_cast<s8*>(lbl_27_bss_51F8) = 1;
    }

    new (nodeSetUp + 0x114) soModelModuleImpl(
        reinterpret_cast<soModuleAccesser*>(P(0x7F8)),
        reinterpret_cast<soArray<soModelNodeSetUp>*>(nodeSetUp),
        scale, reinterpret_cast<void*>(modelArg),
        reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_27_bss_51FC),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));

    int situation = data->slot4();
    fn_27_C9630(P(0xB14), 1, 0);
    fn_27_C7470(P(0xB50), situation, 3);

    if (*reinterpret_cast<s8*>(lbl_27_bss_5208) == 0) {
        fn_27_197C28(lbl_27_bss_520C);
        __register_global_object(
            lbl_27_bss_520C, reinterpret_cast<void*>(fn_27_82794),
            lbl_27_bss_81AC);
        *reinterpret_cast<s8*>(lbl_27_bss_5208) = 1;
    }
    void* motionNodes = lbl_27_bss_520C;
    if (*reinterpret_cast<s8*>(lbl_27_bss_5200) == 0) {
        fn_27_C94E0(lbl_27_bss_5204);
        __register_global_object(
            lbl_27_bss_5204, reinterpret_cast<void*>(fn_27_82A14),
            lbl_27_bss_81A0);
        *reinterpret_cast<s8*>(lbl_27_bss_5200) = 1;
    }

    char* motionArr = P(0xB14);
    int eventId =
        reinterpret_cast<ObjVTable*>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(motionArr + 0x8D0 - 0xB14) + 0x80) + 8)->slot7();
    fn_27_13844(
        P(0xB64), P(0x7F8), P(0xB50), lbl_27_bss_D7C, motionNodes,
        motionArr, lbl_27_bss_9BC, lbl_27_bss_5204,
        static_cast<s16>(eventId), 0, lbl_27_bss_DBC);

    int taskId =
        reinterpret_cast<ObjVTable*>(*reinterpret_cast<char**>(*reinterpret_cast<char**>(s + 0x8D0) + 4))->slot0();
    char* posture = P(0xCD4);
    fn_27_19FF5C(posture, 1, 0);
    new (posture + 0x3C) soPostureModuleImpl(
        reinterpret_cast<soModuleAccesser*>(P(0x7F8)),
        reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
    reinterpret_cast<soPostureModule*>(posture + 0x3C)->initRot();

    char* groundBuffer;
    int modelData = data->slot8();
    groundBuffer = P(0xD88);
    fn_27_CC060(groundBuffer, 1, 0);
    fn_27_2556C(
        groundBuffer + 0x50, P(0x7F8), groundBuffer,
        reinterpret_cast<void*>(modelData), lbl_27_bss_298);

    int sitId =
        reinterpret_cast<ObjVTable*>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(s + 0x8D0) + 0x80) + 8)->slot7();
    fn_27_3513C(P(0xE30), static_cast<s16>(sitId), P(0x7F8), lbl_27_bss_A48);

    int input = data->slot3();
    TransitionModuleStorage* transition = reinterpret_cast<TransitionModuleStorage*>(P(0xE6C));
    TransitionModuleStorage::Handle& first = transition->handles[0];
    TransitionModuleStorage::Handle& second = transition->handles[1];
    first.isNull = 0;
    first.vtable = lbl_27_data_46568;
    first.data = reinterpret_cast<void*>(input);
    second.data = reinterpret_cast<void*>(input);
    first.id = -1;
    second.isNull = 0;
    second.vtable = lbl_27_data_46568;
    second.id = -1;
    fn_27_B5048(transition->module, &first, &second, &first, P(0x7F8), lbl_27_bss_A48);

    char* attackBuffer;
    int categoryByte;
    int category;
    category =
        static_cast<int>(*reinterpret_cast<u32*>(static_cast<char*>(stage) + 0x28));
    categoryByte = static_cast<int>(
        (*reinterpret_cast<u32*>(static_cast<char*>(stage) + 0x2C) >> 7) & 0xFF);
    attackBuffer = P(0xED0);
    char collisionGroup[0x68];
    char attackPart[0x90];

    new (attackPart) soCollisionAttackPart(soCollision::Category_Fighter, false);
    fn_27_19C940(attackBuffer, 1, attackPart, 0);
    reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
    fn_27_CB6E0(attackBuffer + 0x9C, 1, 0);

    f32 attackDefault = lbl_27_rodata_7A18;
    *reinterpret_cast<f32*>(collisionGroup + 0x24) = attackDefault;
    *reinterpret_cast<f32*>(collisionGroup + 0x28) = attackDefault;
    *reinterpret_cast<f32*>(collisionGroup + 0x2C) = attackDefault;
    *reinterpret_cast<u32*>(collisionGroup + 0x38) &= ~31UL;
    fn_27_C94AC(attackBuffer + 0x120, 0, collisionGroup);

    new (attackBuffer + 0x124) soCollisionAttackModuleImpl(
        reinterpret_cast<soModuleAccesser*>(P(0x7F8)), category,
        static_cast<gfTask::Category>(categoryByte),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(attackBuffer),
        reinterpret_cast<soArray<soCollisionGroup>*>(attackBuffer + 0x9C),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attackBuffer + 0x120),
        reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48), true);

    new (P(0x10A0)) soStopModuleImpl(reinterpret_cast<soModuleAccesser*>(P(0x7F8)));
    int stopData = data->slot5();
    if (*reinterpret_cast<s8*>(lbl_27_bss_5218) == 0) {
        fn_27_197C18(lbl_27_bss_521C);
        __register_global_object(
            lbl_27_bss_521C, reinterpret_cast<void*>(fn_27_82B14),
            lbl_27_bss_81B8);
        *reinterpret_cast<s8*>(lbl_27_bss_5218) = 1;
    }
    fn_27_687F8(
        P(0x10CC), P(0x7F8), lbl_27_bss_521C,
        reinterpret_cast<void*>(stopData));

    char* p10D4;
    int effect = data->slot31();
    p10D4 = P(0x10D4);
    fn_27_57FC8(p10D4);
    fn_27_561E0(
        p10D4 + 0xC, P(0x7F8), p10D4, reinterpret_cast<void*>(effect),
        1, 0, lbl_27_bss_A48);
    char* p113C = P(0x113C);
    fn_27_CBAA0(p113C, 5, 0);
    fn_27_6A244(p113C + 0x110, P(0x7F8), p113C);

    data->slot6();
    int itemId =
        reinterpret_cast<ObjVTable*>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(s + 0x8D0) + 0x80) + 8)->slot7();
    if (*reinterpret_cast<s8*>(lbl_27_bss_7B9C) == 0) {
        fn_27_197C48(lbl_27_bss_7BA0);
        __register_global_object(
            lbl_27_bss_7BA0, reinterpret_cast<void*>(fn_27_82854),
            lbl_27_bss_81D0);
        *reinterpret_cast<s8*>(lbl_27_bss_7B9C) = 1;
    }
    void* linkA = lbl_27_bss_7BA0;
    if (*reinterpret_cast<s8*>(lbl_27_bss_7B94) == 0) {
        fn_27_197C8C(lbl_27_bss_7B98);
        __register_global_object(
            lbl_27_bss_7B98, reinterpret_cast<void*>(fn_27_82814),
            lbl_27_bss_81C4);
        *reinterpret_cast<s8*>(lbl_27_bss_7B94) = 1;
    }
    char* link = P(0x12A8);
    fn_27_58264(
        link, static_cast<s16>(itemId), linkA, lbl_27_bss_7B98);
    int nil = 0;
    *reinterpret_cast<void**>(link) = __vt__25soControllerModuleLinkRef;
    *reinterpret_cast<void**>(link + 4) = __vt__25soControllerModuleLinkRef + 0x110;
    *reinterpret_cast<void**>(link + 0x14) = P(0x7F8);
    *reinterpret_cast<int*>(link + 0x18) = nil;

    data->slot22();
    data->slot21();
    fn_27_A1DA4(P(0x12C8), P(0x7F8), data->slot19());

    int id2 =
        reinterpret_cast<ObjVTable*>(
            *reinterpret_cast<char**>(*reinterpret_cast<char**>(s + 0x8D0) + 0x80) + 8)->slot7();
    char* p12FC = P(0x12FC);
    fn_27_711E4(p12FC, static_cast<s16>(id2), p12FC + 0x24);
    fn_27_1AC390(p12FC + 0x24, 0);

    char* w;
    int val26 = data->slot26();
    int workArg = data->slot7();
    w = P(0x13A0);
    fn_27_C74BC(w, workArg, 3);
    char* wa = w + 0x10;
    SimpleWorkFields* fields = reinterpret_cast<SimpleWorkFields*>(wa + 0x14);
    fields->isNull = nil;
    fields->workVTable = __vt__19soGeneralWorkSimple;
    fields->nullableVTable = __vt__19soGeneralWorkSimple + 8;
    fields->ints = wa;
    fields->intCount = 2;
    fields->floats = wa + 8;
    fields->floatCount = 2;
    fields->flags = wa + 0x10;
    fields->flagCount = 1;
    reinterpret_cast<WorkSimpleVTable*>(fields)->v25();

    char* q = w + 0x48;
    fn_27_CD8C8(q, 0);
    fn_27_1A1E04(q + 0x20, 0);
    *reinterpret_cast<void**>(q + 0x8C) = lbl_27_data_8E80;
    *reinterpret_cast<void**>(q + 0x90) = q;
    *reinterpret_cast<int*>(q + 0x94) = nil;
    *reinterpret_cast<int*>(q + 0x98) = -1;
    *reinterpret_cast<int*>(q + 0x9C) = -1;
    *reinterpret_cast<int*>(q + 0xA0) = nil;
    char temp[0x18];
    fn_27_AB15C(temp, *reinterpret_cast<int*>(q + 0x94) == 0 ? q + 0x20 : 0);
    reinterpret_cast<Module14VTable*>(q)->v10(temp);
    fn_27_AB18C(temp, -1);
    fn_27_1A4038(w + 0xEC, 0);
    *reinterpret_cast<void**>(w + 0x104) = w + 0x108;
    fn_27_1A29F0(w + 0x108, 1, lbl_27_data_8FFDC, 0);
    reinterpret_cast<Module14VTable*>(w + 0x108)->v13();
    fn_27_73930(
        w + 0x118, P(0x7F8), w, w + 0xEC, w + 0x24,
        w + 0xD4, w + 0x104, reinterpret_cast<void*>(val26), 3, 1);
    char* p1568 = P(0x1568);
    fn_27_1DBE08(p1568, P(0x7F8), p1568 + 0x30, p1568 + 0xB0);
    fn_27_1AEB6C(p1568 + 0x30, 0);
    char* w2 = P(0x161C);
    *reinterpret_cast<void**>(p1568 + 0xB0) = lbl_27_data_9E58;
    SimpleWorkFields* fields2 = reinterpret_cast<SimpleWorkFields*>(w2 + 0x38);
    fields2->isNull = 0;
    fields2->workVTable = __vt__19soGeneralWorkSimple;
    fields2->nullableVTable = __vt__19soGeneralWorkSimple + 8;
    fields2->ints = w2;
    fields2->intCount = 7;
    fields2->floats = w2 + 0x1C;
    fields2->floatCount = 6;
    fields2->flags = w2 + 0x34;
    fields2->flagCount = 1;
    reinterpret_cast<WorkSimpleVTable*>(fields2)->v25();

    int slot11;
    int slot12;
    char* statusBuffer;
    int slot9;
    int slot10;
    slot12 = data->slot12();
    slot11 = data->slot11();
    slot10 = data->slot10();
    slot9 = data->slot9();
    statusBuffer = P(0x167C);
    fn_27_CBEC8(statusBuffer, 1, 0);
    fn_27_C9FE4(statusBuffer + 0x3C, 1, 0);
    fn_27_D37BC(statusBuffer + 0x48, 1, lbl_27_data_8FFE0, 0);

    if (*reinterpret_cast<s8*>(lbl_27_bss_526C) == 0) {
        fn_27_C948C(lbl_27_bss_5270);
        __register_global_object(
            lbl_27_bss_5270, reinterpret_cast<void*>(fn_27_82C54),
            lbl_27_bss_81DC);
        *reinterpret_cast<s8*>(lbl_27_bss_526C) = 1;
    }

    fn_27_9747C(
        statusBuffer + 0x58, P(0x7F8), statusBuffer, slot9, statusBuffer + 0x48,
        lbl_27_bss_5270, slot10, lbl_27_bss_A48, slot11, -1, slot12,
        statusBuffer + 0x3C);

    data->slot20();
    data->slot14();
    data->slot13();
    data->slot15();
    data->slot16();
    data->slot32();
    data->slot23();
    data->slot25();

    fn_27_5C600(P(0x1818), P(0x7F8));
    fn_27_63B94(P(0x1830), P(0x7F8), 0);
    fn_27_C319C(P(0x1870), P(0x7F8));
    if (!reinterpret_cast<ObjVTable*>(P(0x1654))->slot0()) {
        reinterpret_cast<ObjVTable*>(*reinterpret_cast<char**>(*reinterpret_cast<char**>(s + 0x8D0) + 0x64))->slot3(1, P(0x1654));
    }
    return self;
}
}
