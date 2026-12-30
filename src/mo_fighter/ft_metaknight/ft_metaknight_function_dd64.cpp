#pragma use_simple_stdpnew on
#include <types.h>
#include <new>
#include <so/so_heap_module_impl.h>
#include <so/resource/so_resource_module_impl.h>
#include <so/model/so_model_module_impl.h>
#include <so/posture/so_posture_module_impl.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/stop/so_stop_module_impl.h>
#include <so/so_module_accesser.h>
#include <so/event/so_event_system.h>
#include <so/event/so_event_manage_module_impl.h>
#pragma force_active on

class soDamageEventObserver;
class soSituationEventObserver;
class soCollisionHitEventObserver;
class soCollisionAttackEventObserver;
class soCaptureEventObserver;
class soCollisionShieldEventObserver;
class soCollisionReflectorEventObserver;
class soCollisionAbsorberEventObserver;
class soCollisionSearchEventObserver;
class soItemManageEventObserver;
class soMotionEventObserver;

typedef soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > EvInstMgr;

template <>
class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> > {
    unsigned char storage[0xB8];
public:
    soInstanceManagerSimpleEntity();
};

#define DEF_EU(OBS, N) \
template <> \
class soEventUnitWithWorkArea<OBS, N> { \
    unsigned char storage[0x2C + 12 * N]; \
public: \
    soEventUnitWithWorkArea(short, short); \
};
DEF_EU(soDamageEventObserver, 4)
DEF_EU(soSituationEventObserver, 4)
DEF_EU(soCollisionHitEventObserver, 4)
DEF_EU(soCollisionAttackEventObserver, 4)
DEF_EU(soCaptureEventObserver, 4)
DEF_EU(soCollisionShieldEventObserver, 4)
DEF_EU(soCollisionReflectorEventObserver, 4)
DEF_EU(soCollisionAbsorberEventObserver, 4)
DEF_EU(soCollisionSearchEventObserver, 4)
DEF_EU(soItemManageEventObserver, 1)
DEF_EU(soMotionEventObserver, 1)

class VObj {
public:
    virtual void* m1();
    virtual void* m2();
    virtual void* m3();
    virtual void* m4();
    virtual void* m5();
    virtual void* m6();
    virtual void* m7();
    virtual void* m8();
    virtual void* m9();
    virtual void* m10();
    virtual void* m11();
    virtual void* m12();
    virtual void* m13();
    virtual void* m14();
    virtual void* m15();
    virtual void* m16();
    virtual void* m17();
    virtual void* m18();
    virtual float m19();
    virtual void* m20();
    virtual void* m21();
    virtual void* m22();
    virtual void* m23();
    virtual void* m24();
    virtual void* m25();
    virtual void* m26();
    virtual void* m27();
    virtual void* m28();
    virtual void* m29();
    virtual void* m30();
    virtual void* m31();
    virtual void* m32();
    virtual void* m33();
    virtual void* m34();
    virtual void* m35(int, int);
    u32 w1;
    u32 w2;
};



class Ctl {
public:
    virtual void c1();
    virtual void c2(void*, void*);
    virtual void c3();
    virtual void m4(int, void*);
};

class Ctl2 {
public:
    virtual void x1();
    virtual void x2();
    virtual void x3();
    virtual void n4(void*, int, void*, short);
};

class Object_vptr_0 {
public:
    virtual void fn_111_5F38();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(void*);
};

extern "C" {
extern const struct MantleConstants {
    float one;
    float shadowScale;
    float negativeOne;
    float zero;
} lbl_111_rodata_48;
extern char lbl_111_data_5FD8[];
extern char lbl_111_data_5FEC[];
extern char lbl_111_data_5FF0[];
extern char lbl_111_data_5FF4[];
extern char lbl_111_data_6260[];
extern char lbl_111_data_64CC[];
extern char lbl_111_data_6580[];
extern char lbl_111_data_66AC[];
extern char lbl_111_data_6758[];
extern char lbl_27_data_8E80[];
extern char lbl_27_data_13730[];
extern signed char lbl_111_bss_234;
extern signed char lbl_111_bss_23C;
extern signed char lbl_111_bss_244;
extern signed char lbl_111_bss_24C;
extern signed char lbl_111_bss_254;
extern char lbl_111_bss_238[];
extern char lbl_111_bss_240[];
extern char lbl_111_bss_248[];
extern char lbl_111_bss_250[];
extern char lbl_111_bss_258[];
extern char lbl_111_bss_1E0[];
extern char lbl_111_bss_1EC[];
extern char lbl_111_bss_1F8[];
extern char lbl_111_bss_204[];
extern char lbl_111_bss_210[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_D7C[];
extern char lbl_27_bss_DBC[];
extern char lbl_27_bss_9BC[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_bss_344[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_3AC[];
extern char lbl_27_bss_3BC[];
extern char lbl_27_bss_3CC[];
extern char lbl_27_bss_3DC[];
extern char lbl_27_bss_3F4[];
extern char lbl_27_bss_404[];
extern char lbl_27_bss_424[];
extern char lbl_27_bss_47C[];
extern char lbl_27_bss_48C[];
extern char lbl_27_bss_4BC[];
extern char lbl_27_bss_170[];
extern char lbl_27_bss_188[];
extern char lbl_27_bss_55C[];
extern char lbl_27_bss_584[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[];
extern char lbl_27_bss_5EC[];
extern char lbl_27_bss_604[];
extern char lbl_27_bss_628[];
extern char lbl_27_bss_654[];
extern char lbl_27_bss_66C[];
extern char lbl_27_bss_6E8[];

void fn_27_1DC5E8(void*, int, void*, void*, void*, void*, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, unsigned int, unsigned int, int, void*, void*, int);
void fn_27_1A9544(void*, short, short);
void fn_27_1AA308(void*, short, short);
void fn_27_D5878(void*, short, short);
void fn_27_1A8F7C(void*, short, short);
void fn_27_1AA878(void*, short, short);
void fn_111_5E60(void*, int);
void fn_27_CBD88(void*, int, int);
void fn_27_C9630(void*, int, int);
void fn_27_C7470(void*, void*, int);
void fn_27_197C78(void*);
void fn_27_197C28(void*);
void fn_27_197C18(void*);
void fn_27_C94E0(void*);
void fn_27_C948C(void*);
void fn_27_82A94(void*);
void fn_27_82794(void*);
void fn_27_82A14(void*);
void fn_27_82B14(void*);
void fn_27_82C54(void*);
void __register_global_object(void*, void*, void*);
void fn_27_13844(void*, void*, void*, void*, void*, void*, void*, void*, short, int, void*);
void fn_27_19FF5C(void*, int, int);
void fn_27_3513C(void*, short, void*, void*);
void fn_111_10A3C(void*, void*);
void fn_27_B5048(void*, void*, void*, void*, void*, void*);
void fn_27_19C940(void*, int, void*, int);
void fn_27_CB6E0(void*, int, int);
void fn_27_C94AC(void*, int, void*);
void fn_111_10A94(void*, short);
void fn_27_CBEC8(void*, int, int);
void fn_27_C9FE4(void*, int, int);
void fn_27_D37BC(void*, int, void*, int);
void fn_27_9747C(void*, void*, void*, void*, void*, void*, void*, void*, int, int, void*, void*);
void fn_27_B62E4(void*, void*, float, int);
void fn_27_BEBB4(void*, void*, int, int);
void fn_27_5C600(void*, void*);
void fn_27_63B94(void*, void*, int);
void fn_27_687F8(void*, void*, void*, void*);
void fn_27_57FC8(void*);
void fn_27_561E0(void*, void*, void*, void*, int, int, void*);
void fn_27_CBAA0(void*, int, int);
void fn_27_6A244(void*, void*, void*);
void fn_27_5AD88(void*, void*, void*, int);
void fn_27_A1DA4(void*, void*, void*);
void fn_27_711E4(void*, short, void*);
void fn_27_1AC390(void*, int);
void fn_27_C74BC(void*, void*, int);
void fn_111_7048(void*, void*, int, void*, int, void*, int);
void fn_27_CD8C8(void*, int);
void fn_27_1A1E04(void*, int);
void fn_27_AB15C(void*, void*);
void fn_27_AB18C(void*, short);
void fn_27_1A2CEC(void*, int);
void fn_27_1A29F0(void*, int, void*, int);
void fn_27_73930(void*, void*, void*, void*, void*, void*, void*, void*, int, int);
void fn_27_1DBE08(void*, void*, void*, void*);
void fn_27_1AEB6C(void*, int);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, unsigned char);
void fn_111_78F8(void*, void*, void*, void*);
void fn_111_7914(void*, short, void*, int, int, float, void*);
void fn_27_C7744(void*, void*, int);
void fn_27_D22D0(void*, int);
void fn_111_CB38(void*, float, float, float);
}

struct Pad8 { u32 pa; u32 pb; };
class VObj8 : public Pad8 {
public:
    virtual void* m1();
    virtual void* m2();
    virtual void* m3();
    virtual void* m4();
    virtual void* m5();
    virtual void* m6();
    virtual void* m7();
    virtual void* m8();
    virtual void* m9();
    virtual void* m10();
    virtual void* m11();
    virtual void* m12();
    virtual void* m13();
    virtual void* m14();
    virtual void* m15();
    virtual void* m16();
    virtual void* m17();
    virtual void* m18();
    virtual void* m19();
    virtual void* m20();
    virtual void* m21();
    virtual void* m22();
    virtual void* m23();
    virtual void* m24();
    virtual void* m25();
    virtual void* m26();
};
struct V3 { float x, y, z; };
struct VectorWords { unsigned int components[3]; };
inline char* getMantleName() { return lbl_111_data_5FD8; }
struct I4 { int v; };
union PLU { void* p[2]; double d; };
inline char* get_b38(char* p) { return p + 0xb38; }
inline unsigned int getParameterData(unsigned int* parameters) { return parameters[13]; }

static inline void initializeStatusWorkForArticle(char* p1310, char* ent) {
    char* p1358 = p1310 + 0x48;
    fn_27_CD8C8(p1358, 0);
    fn_27_1A1E04(p1358 + 0x20, 0);
    *(void**)(p1358 + 0x8c) = lbl_27_data_8E80;
    *(void**)(p1358 + 0x90) = p1358;
    *(int*)(p1358 + 0x94) = 0;
    I4 dd = { 0 };
    *(int*)(p1358 + 0x98) = -1;
    *(int*)(p1358 + 0x9c) = -1;
    *(I4*)(p1358 + 0xa0) = dd;
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(ent, i == 0 ? p1358 + 0x20 : 0);
        ((Object_vptr_0*)p1358)->slot10(ent);
        fn_27_AB18C(ent, -1);
    }
}

extern "C" {
char* fn_111_DD64(char* self, int arg2, char* arg3, unsigned int* arg4)
{
    const MantleConstants* const constants = &lbl_111_rodata_48;
    char* s = (char*)self;
    char* a3 = (char*)arg3;
    char* o2030;
    char* q1;
    char* st;
    short capacity;
    char* p2078;
    unsigned int* a4;
    a4 = (unsigned int*)arg4;

    char part[0x98];
    char tmp190[0x68];
    char accBuf[0x40];
    char ent[0x14];
    V3 vv5, vv4, vv3, vv2, vv1;
    PLU pl4u;
    PLU pl3u;
    PLU pl2u;
    PLU pl1u;
    PLU pl0u;
#define pl4 pl4u.p
#define pl3 pl3u.p
#define pl2 pl2u.p
#define pl1 pl1u.p
#define pl0 pl0u.p
    short sv4, sv3, sv2, sv1, sv0, sv8, sv6;
    unsigned char f4, f3, f2, f1, f0;
#define acc ((VObj*)accBuf)
    VObj* o = *(VObj**)(a3 + 4);
    fn_27_1DC5E8(acc, 0x6f, a4, o->m3(), o->m5(), o->m6(), (unsigned char)*a4, -1, s + 0x2078, 0, 0, 0, 0, 0, 0, 0);
    char* const& name = getMantleName();
    fn_27_1D7EF0(self, name, acc->w1, acc->w2, arg2, arg3, self + 0x8e8, 1);

    *(void**)(s + 0x3c) = lbl_111_data_6260;
    *(void**)(s + 0x40) = lbl_111_data_6260 + 0x64;
    *(void**)(s + 0x48) = lbl_111_data_6260 + 0x70;
    *(void**)(s + 0x54) = lbl_111_data_6260 + 0x84;
    *(void**)(s + 0x64) = lbl_111_data_6260 + 0xdc;
    *(void**)(s + 0x70) = lbl_111_data_6260 + 0xec;
    *(void**)(s + 0x7c) = lbl_111_data_6260 + 0x100;
    *(void**)(s + 0x88) = lbl_111_data_6260 + 0x118;
    *(void**)(s + 0x90) = lbl_111_data_6260 + 0x124;

    st = s + 0xcc;
    new (st) EvInstMgr();
    new (st + 0xb8) soEventManageModuleImpl(st);
#define em ((soEventManageModuleImpl*)(st + 0xb8))
    fn_27_1A9544(st + 0xcc, em->getManageId(), 4);
    fn_27_1AA308(st + 0x1c4, em->getManageId(), 5);
    new (st + 0x37c) soEventUnitWithWorkArea<soDamageEventObserver, 4>(em->getManageId(), 6);
    fn_27_D5878(st + 0x3d8, em->getManageId(), 7);
    new (st + 0x41c) soEventUnitWithWorkArea<soSituationEventObserver, 4>(em->getManageId(), 8);
    new (st + 0x478) soEventUnitWithWorkArea<soCollisionHitEventObserver, 4>(em->getManageId(), 0);
    new (st + 0x4d4) soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4>(em->getManageId(), 1);
    fn_27_1A8F7C(st + 0x530, em->getManageId(), 9);
    fn_27_1AA878(st + 0x598, em->getManageId(), 0xb);
    new (st + 0x5dc) soEventUnitWithWorkArea<soCaptureEventObserver, 4>(em->getManageId(), 0xd);
    new (st + 0x638) soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4>(em->getManageId(), 0xe);
    new (st + 0x694) soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4>(em->getManageId(), 0xf);
    new (st + 0x6f0) soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4>(em->getManageId(), 0x10);
    new (st + 0x74c) soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4>(em->getManageId(), 0x11);
    new (st + 0x7a8) soEventUnitWithWorkArea<soItemManageEventObserver, 1>(em->getManageId(), 0xc);
    new (st + 0x7e0) soEventUnitWithWorkArea<soMotionEventObserver, 1>(em->getManageId(), 0xa);

    new (st + 0x81c) soModuleAccesser(
        (StageObject*)s, (soResourceModule*)(st + 0x93c), (soModelModule*)(st + 0xa68),
        (soMotionModule*)(st + 0xb88), (soPostureModule*)(st + 0xd34),
        (soGroundModule*)lbl_27_bss_344, (soSituationModule*)(st + 0xdb0),
        st + 0xe0c, (soCollisionAttackModule*)(st + 0xf74),
        (soCollisionHitModule*)lbl_27_bss_398, (soCollisionShieldModule*)lbl_27_bss_3AC,
        (soCollisionShieldModule*)lbl_27_bss_3AC, (soCollisionShieldModule*)lbl_27_bss_3AC,
        lbl_27_bss_3BC, (soCollisionSearchModule*)lbl_27_bss_3CC,
        (soDamageModule*)lbl_27_bss_3DC, lbl_27_bss_3F4, lbl_27_bss_404,
        (soStopModule*)(st + 0x1020), lbl_27_bss_424, st + 0x104c,
        (soSoundModule*)(st + 0x1060), (soLinkModule*)(st + 0x11cc),
        (soVisibilityModule*)(st + 0x1220), (soControllerModule*)lbl_27_bss_47C,
        (soCameraModule*)lbl_27_bss_48C, (soWorkManageModule*)(st + 0x1238),
        lbl_27_bss_4BC, (soAnimCmdModule*)(st + 0x126c), (soStatusModule*)(st + 0x1420),
        lbl_27_bss_170, lbl_27_bss_188, (soKineticModule*)(st + 0x14d0),
        (soEventManageModule*)(st + 0xb8), lbl_27_bss_55C, (soEffectModule*)(st + 0x163c),
        lbl_27_bss_584, (soAreaModule*)lbl_27_bss_598, lbl_27_bss_5B0,
        lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604, (soShadowModule*)(st + 0x177c),
        (soItemManageModule*)lbl_27_bss_628, (soColorBlendModule*)(st + 0x17c8),
        lbl_27_bss_654, lbl_27_bss_66C, (soSlowModule*)(st + 0x1920),
        st + 0x1938, st + 0x8fc, (soParamCustomizeModule*)(st + 0x914), lbl_27_bss_6E8);

    void* p20 = acc->m31();
    void* p21 = acc->m30();
    void* p22 = acc->m29();
    void* p4 = acc->m28();
    new (st + 0x8fc) soHeapModuleImpl((Heaps::HeapType)(long)p4, (Heaps::HeapType)(long)p22, (Heaps::HeapType)(long)p21, (long)p20);

    char* rid = st + 0x914;
    fn_111_5E60(rid, 0);
    *(void**)rid = lbl_111_data_6580;
    *(float*)(rid + 8) = constants->one;
    *(float*)(rid + 0xc) = constants->one;

    void* r31 = acc->m3();
    void* r30 = acc->m2();
    void* r26b = acc->m1();

    char* p924 = st + 0x924;
    fn_111_5E60(p924, 0);
    *(void**)p924 = lbl_111_data_6758;
    *(void**)(p924 + 8) = r26b;
    *(void**)(p924 + 0xc) = r26b;
    *(void**)(p924 + 0x10) = r30;
    *(short*)(p924 + 0x14) = 0;
    *(short*)(p924 + 0x16) = 0;
    new (p924 + 0x18) soResourceModuleImpl(0, (soResourceIdAccesser*)p924, (unsigned char)(unsigned int)r31);

    void* p25 = acc->m25();
    float f31 = acc->m19();

    char* p954 = st + 0x954;
    fn_27_CBD88(p954, 5, 0);
    if (lbl_111_bss_234 == 0) {
        fn_27_197C78(lbl_111_bss_238);
        __register_global_object(lbl_111_bss_238, (void*)fn_27_82A94, lbl_111_bss_1E0);
        lbl_111_bss_234 = 1;
    }
    new (p954 + 0x114) soModelModuleImpl((soModuleAccesser*)(st + 0x81c), (soArray<soModelNodeSetUp>*)p954, f31, p25, (soArray<soModelVirtualNode>*)lbl_111_bss_238, (soEventObserverRegistrationDesc*)lbl_27_bss_A48);

    void* p5 = acc->m5();
    fn_27_C9630(st + 0xb38, 1, 0);
    fn_27_C7470(st + 0xb74, p5, 0x17);
    if (lbl_111_bss_244 == 0) {
        fn_27_197C28(lbl_111_bss_248);
        __register_global_object(lbl_111_bss_248, (void*)fn_27_82794, lbl_111_bss_1F8);
        lbl_111_bss_244 = 1;
    }
    char* p248 = lbl_111_bss_248;
    if (lbl_111_bss_23C == 0) {
        fn_27_C94E0(lbl_111_bss_240);
        __register_global_object(lbl_111_bss_240, (void*)fn_27_82A14, lbl_111_bss_1EC);
        lbl_111_bss_23C = 1;
    }

    p954 = get_b38(st);
    char* const& p21b = p954;
    char* motionEvents = *(char**)(*(char**)(st + 0x8f4) + 0x80);
    short v1 = ((soEventManager*)(motionEvents + 8))->getManageId();
    fn_27_13844(st + 0xb88, st + 0x81c, st + 0xb74, lbl_27_bss_D7C, p248, p21b,
                lbl_27_bss_9BC, lbl_111_bss_240, (short)v1, 0, lbl_27_bss_DBC);

    VObj* xo = *(VObj**)(*(char**)(st + 0x8f4) + 4);
    xo->m1();

    char* pcf8 = st + 0xcf8;
    fn_27_19FF5C(pcf8, 1, 0);
    new (pcf8 + 0x3c) soPostureModuleImpl((soModuleAccesser*)(st + 0x81c), (soArray<soInterpolation<Vec3f> >*)pcf8, (soEventObserverRegistrationDesc*)lbl_27_bss_A48);
    ((VObj*)(pcf8 + 0x3c))->m13();

    acc->m9();
    char* situationEvents = *(char**)(*(char**)(st + 0x8f4) + 0x80);
    short v2 = ((soEventManager*)(situationEvents + 8))->getManageId();
    fn_27_3513C(st + 0xdb0, (short)v2, st + 0x81c, lbl_27_bss_A48);

    void* p14 = acc->m4();
    char* rd = st + 0xdec;
    fn_111_10A3C(rd, p14);
    fn_111_10A3C(rd + 0x10, p14);
    fn_27_B5048(rd + 0x20, rd, rd + 0x10, rd, st + 0x81c, lbl_27_bss_A48);

    struct MantleModuleConstructor {
        static inline void initialize(char* st, char* s, char* accBuf, const MantleConstants* constants,
                                      char* part, char* tmp190, char* ent) {
    unsigned int r22v;
    char* arr;
    unsigned int bits;
    unsigned int w2c = *(unsigned int*)(s + 0x2c);
    bits = (w2c >> 7) & 0xff;
    r22v = *(unsigned int*)(s + 0x28);
    arr = st + 0xe50;
    new (part) soCollisionAttackPart(static_cast<soCollision::Category>(0), false);
    fn_27_19C940(arr, 1, part, 0);
    reinterpret_cast<soCollisionAttackPart*>(part)->~soCollisionAttackPart();
    fn_27_CB6E0(arr + 0x9c, 1, 0);

    float* vec = (float*)(tmp190 + 0x24);
    vec[0] = constants->one;
    vec[1] = constants->one;
    vec[2] = constants->one;
    *(u32*)(tmp190 + 0x38) &= ~31;
    fn_27_C94AC(arr + 0x120, 0, tmp190);
    fn_111_10A94(tmp190, -1);

    new (arr + 0x124) soCollisionAttackModuleImpl((soModuleAccesser*)(st + 0x81c), r22v, (gfTask::Category)(unsigned char)bits, (soArray<soCollisionAttackPart>*)arr, (soArray<soCollisionGroup>*)(arr + 0x9c), (soArray<soCollisionAttackAbsolute>*)(arr + 0x120), (soEventObserverRegistrationDesc*)lbl_27_bss_A48, true);

    new (st + 0x1020) soStopModuleImpl((soModuleAccesser*)(st + 0x81c));
    void* r20m6 = acc->m6();
    if (lbl_111_bss_24C == 0) {
        fn_27_197C18(lbl_111_bss_250);
        __register_global_object(lbl_111_bss_250, (void*)fn_27_82B14, lbl_111_bss_204);
        lbl_111_bss_24C = 1;
    }
    fn_27_687F8(st + 0x104c, st + 0x81c, lbl_111_bss_250, r20m6);

    char* r21b;
    void* r32 = acc->m32();
    r21b = st + 0x1054;
    fn_27_57FC8(r21b);
    fn_27_561E0(r21b + 0xc, st + 0x81c, r21b, r32, 1, 0, lbl_27_bss_A48);

    char* p10bc = st + 0x10bc;
    fn_27_CBAA0(p10bc, 5, 0);
    fn_27_6A244(p10bc + 0x110, st + 0x81c, p10bc);

    void* r5m7 = acc->m7();
    fn_27_5AD88(st + 0x1220, st + 0x81c, r5m7, 1);
    char* visibilityEvents = *(char**)(*(char**)(st + 0x8f4) + 0x80);
    ((soEventManager*)(visibilityEvents + 8))->getManageId();

    acc->m23();
    acc->m22();
    void* r5m20 = acc->m20();
    fn_27_A1DA4(st + 0x1238, st + 0x81c, r5m20);

    char* animCmdEvents = *(char**)(*(char**)(st + 0x8f4) + 0x80);
    short v3 = ((soEventManager*)(animCmdEvents + 8))->getManageId();
    char* p126c = st + 0x126c;
    fn_27_711E4(p126c, (short)v3, p126c + 0x24);
    fn_27_1AC390(p126c + 0x24, 0);

    char* p1310;
    void* r22m27 = acc->m27();
    void* r4m8 = acc->m8();
    p1310 = st + 0x1310;
    fn_27_C74BC(p1310, r4m8, 1);
    char* p1320 = p1310 + 0x10;
    fn_111_7048(p1320 + 0x14, p1320, 2, p1320 + 8, 2, p1320 + 0x10, 1);
    ((VObj8*)(p1320 + 0x14))->m26();

    int i;
    char* p1358 = p1310 + 0x48;
    fn_27_CD8C8(p1358, 0);
    fn_27_1A1E04(p1358 + 0x20, 0);
    *(void**)(p1358 + 0x8c) = lbl_27_data_8E80;
    *(void**)(p1358 + 0x90) = p1358;
    *(int*)(p1358 + 0x94) = 0;
    I4 dd = { 0 };
    *(int*)(p1358 + 0x98) = -1;
    *(int*)(p1358 + 0x9c) = -1;
    *(I4*)(p1358 + 0xa0) = dd;
    for (i = 0; i < 1; ++i) {
        fn_27_AB15C(ent, i == 0 ? p1358 + 0x20 : 0);
        ((Object_vptr_0*)p1358)->slot10(ent);
        fn_27_AB18C(ent, -1);
    }

    fn_27_1A2CEC(p1310 + 0xec, 0);
    *(void**)(p1310 + 0xfc) = p1310 + 0x100;
    fn_27_1A29F0(p1310 + 0x100, 1, lbl_111_data_5FEC, 0);
    ((VObj*)(p1310 + 0x100))->m14();
    fn_27_73930(p1310 + 0x110, st + 0x81c, p1310, p1310 + 0xec, p1310 + 0x24, p1310 + 0xd4,
                p1310 + 0xfc, r22m27, 1, 1);

    char* p14d0 = st + 0x14d0;
    fn_27_1DBE08(p14d0, st + 0x81c, p14d0 + 0x30, p14d0 + 0xb0);
    fn_27_1AEB6C(p14d0 + 0x30, 0);
    *(void**)(p14d0 + 0xb0) = lbl_111_data_66AC;

    char* p1584 = st + 0x1584;
    fn_111_7048(p1584 + 0x38, p1584, 7, p1584 + 0x1c, 6, p1584 + 0x34, 1);
    ((VObj8*)(p1584 + 0x38))->m26();
    char* p15e4;
    void* r21m10;
    void* r22m11;
    void* r30m13 = acc->m13();
    void* r29m12 = acc->m12();
    r22m11 = acc->m11();
    r21m10 = acc->m10();

    p15e4 = st + 0x15e4;
    fn_27_CBEC8(p15e4, 1, 0);
    fn_27_C9FE4(p15e4 + 0x3c, 1, 0);
    fn_27_D37BC(p15e4 + 0x48, 1, lbl_111_data_5FF0, 0);
    if (lbl_111_bss_254 == 0) {
        fn_27_C948C(lbl_111_bss_258);
        __register_global_object(lbl_111_bss_258, (void*)fn_27_82C54, lbl_111_bss_210);
        lbl_111_bss_254 = 1;
    }
    fn_27_9747C(p15e4 + 0x58, st + 0x81c, p15e4, r21m10, p15e4 + 0x48, lbl_111_bss_258, r22m11,
                lbl_27_bss_A48, (int)r29m12, -1, r30m13, p15e4 + 0x3c);
    acc->m21();
    acc->m15();
    acc->m14();
    acc->m16();
    acc->m17();
    acc->m33();
    fn_27_B62E4(st + 0x177c, st + 0x81c, constants->shadowScale, 0);
    acc->m24();
    fn_27_BEBB4(st + 0x17c8, st + 0x81c, -1, 0);
    acc->m26();
    fn_27_5C600(st + 0x1920, st + 0x81c);
    fn_27_63B94(st + 0x1938, st + 0x81c, 0);

    if (((VObj*)(st + 0x15bc))->m1() == 0) {
        Ctl* c6 = *(Ctl**)(*(char**)(st + 0x8f4) + 0x64);
        c6->m4(1, st + 0x15bc);
    }

        }
    };
    MantleModuleConstructor::initialize(st, s, accBuf, constants, part, tmp190, ent);
    q1 = st + 0x197c;
    acc->m35(0, 2);
    acc->m35(0, 1);
    void* r4a = acc->m35(0, 0);
    fn_27_C7744(q1, r4a, 1);
    fn_27_D22D0(q1 + 0x14, 0);
    fn_111_78F8(q1 + 0xc0, q1, lbl_27_bss_D8C, lbl_27_bss_D8C);
    f0 = 0;
    short v4 = ((soEventManager*)(*(char**)(*(char**)(st + 0x8f4) + 0x80) + 8))->getManageId();
    fn_111_7914(q1 + 0xdc, (short)v4, q1 + 0x14, 0, 0, constants->one, &f0);
    sv0 = 1;
    pl0[0] = q1 + 0xdc;
    pl0[1] = q1 + 0xc0;
    (*(Ctl**)(*(char**)(st + 0x8f4) + 0x6c))->c2(pl0, &sv0);

    acc->m35(1, 2);
    acc->m35(1, 1);
    void* r4b = acc->m35(1, 0);
    char* q2 = q1 + 0x12c;
    fn_27_C7744(q2, r4b, 0x17);
    fn_27_D22D0(q2 + 0x14, 0);
    fn_111_78F8(q2 + 0xc0, q2, lbl_27_bss_D8C, lbl_27_bss_D8C);
    f1 = 0;
    short v5 = ((soEventManager*)(*(char**)(*(char**)(st + 0x8f4) + 0x80) + 8))->getManageId();
    fn_111_7914(q2 + 0xdc, (short)v5, q2 + 0x14, 1, 1, constants->one, &f1);
    sv1 = 2;
    pl1[0] = q2 + 0xdc;
    pl1[1] = q2 + 0xc0;
    (*(Ctl**)(*(char**)(st + 0x8f4) + 0x6c))->c2(pl1, &sv1);

    acc->m35(2, 2);
    acc->m35(2, 1);
    void* r4c = acc->m35(2, 0);
    char* q3 = q1 + 0x258;
    fn_27_C7744(q3, r4c, 0x17);
    fn_27_D22D0(q3 + 0x14, 0);
    fn_111_78F8(q3 + 0xc0, q3, lbl_27_bss_D8C, lbl_27_bss_D8C);
    f2 = 0;
    short v6 = ((soEventManager*)(*(char**)(*(char**)(st + 0x8f4) + 0x80) + 8))->getManageId();
    fn_111_7914(q3 + 0xdc, (short)v6, q3 + 0x14, 2, 1, constants->one, &f2);
    sv2 = 2;
    pl2[0] = q3 + 0xdc;
    pl2[1] = q3 + 0xc0;
    (*(Ctl**)(*(char**)(st + 0x8f4) + 0x6c))->c2(pl2, &sv2);

    acc->m35(3, 2);
    acc->m35(3, 1);
    void* r4d = acc->m35(3, 0);
    char* q4 = q1 + 0x384;
    fn_27_C7744(q4, r4d, 0x17);
    fn_27_D22D0(q4 + 0x14, 0);
    fn_111_78F8(q4 + 0xc0, q4, lbl_27_bss_D8C, lbl_27_bss_D8C);
    f3 = 0;
    short v7 = ((soEventManager*)(*(char**)(*(char**)(st + 0x8f4) + 0x80) + 8))->getManageId();
    fn_111_7914(q4 + 0xdc, (short)v7, q4 + 0x14, 3, 1, constants->one, &f3);
    sv3 = 2;
    pl3[0] = q4 + 0xdc;
    pl3[1] = q4 + 0xc0;
    (*(Ctl**)(*(char**)(st + 0x8f4) + 0x6c))->c2(pl3, &sv3);

    char* q5 = q1 + 0x4b0;
    f4 = 1;
    short v8 = ((soEventManager*)(*(char**)(*(char**)(st + 0x8f4) + 0x80) + 8))->getManageId();
    fn_111_7914(q5, (short)v8, q5 + 0x50, 4, 1, constants->one, &f4);
    fn_27_D22D0(q5 + 0x50, 0);
    sv4 = 4;
    pl4[0] = q5;
    pl4[1] = lbl_27_bss_8C4;
    (*(Ctl**)(*(char**)(st + 0x8f4) + 0x6c))->c2(pl4, &sv4);
    acc->m35(5, 2);
    acc->m35(5, 1);
    acc->m35(5, 0);

    fn_27_1DBA64(s + 0x1ff8);

    fn_111_CB38(&vv5, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_111_CB38(&vv4, constants->zero, constants->zero, constants->zero);
    fn_111_CB38(&vv3, constants->negativeOne, constants->negativeOne, constants->negativeOne);
    fn_111_CB38(&vv2, constants->zero, constants->zero, constants->zero);
    fn_111_CB38(&vv1, constants->zero, constants->zero, constants->zero);

    o2030 = s + 0x2030;
    fn_111_5E60(o2030, 0);
    o2030[5] = o2030[5] | 0x80;
    o2030[6] = 0;
    *(void**)o2030 = lbl_27_data_13730;
    *(VectorWords*)(o2030 + 8) = *(const VectorWords*)&vv1;
    *(VectorWords*)(o2030 + 20) = *(const VectorWords*)&vv2;
    *(VectorWords*)(o2030 + 32) = *(const VectorWords*)&vv3;
    *(VectorWords*)(o2030 + 44) = *(const VectorWords*)&vv4;
    *(VectorWords*)(o2030 + 56) = *(const VectorWords*)&vv5;

    fn_27_1D90FC(s);
    capacity = -1;
    sv6 = 1;
    Ctl2* cm = *(Ctl2**)(*(char**)(*(char**)(s + 0x60) + 0xd8) + 0x7c);
    cm->n4(s + 0x1ff8, 0, &sv6, capacity);
    sv8 = 1;
    (*(Ctl2**)(*(char**)(*(char**)(s + 0x60) + 0xd8) + 0x7c))->n4(o2030, 1, &sv8, capacity);

    *(void**)(s + 0x3c) = lbl_111_data_5FF4;
    *(void**)(s + 0x40) = lbl_111_data_5FF4 + 0x64;
    *(void**)(s + 0x48) = lbl_111_data_5FF4 + 0x70;
    *(void**)(s + 0x54) = lbl_111_data_5FF4 + 0x84;
    *(void**)(s + 0x64) = lbl_111_data_5FF4 + 0xdc;
    *(void**)(s + 0x70) = lbl_111_data_5FF4 + 0xec;
    *(void**)(s + 0x7c) = lbl_111_data_5FF4 + 0x100;
    *(void**)(s + 0x88) = lbl_111_data_5FF4 + 0x118;
    *(void**)(s + 0x90) = lbl_111_data_5FF4 + 0x124;

    const unsigned int& value = getParameterData(a4);
    *(unsigned int*)(s + 0x2074) = value;
    p2078 = s + 0x2078;
    fn_111_5E60(p2078, 0);
    *(int*)(p2078 + 0x0c) = 0x6f;
    *(int*)(p2078 + 0x10) = 0xf9f;
    *(int*)(p2078 + 0x14) = 0x5dbf;
    *(int*)(p2078 + 0x18) = 0;
    *(void**)(p2078 + 8) = lbl_111_data_64CC;
    *(void**)(p2078 + 0) = lbl_111_data_64CC + 8;
    *(unsigned int*)(p2078 + 0x1c) = value;
    fn_27_1D8FC8(s, 0);

    return self;
}
}
#undef em
#undef acc
