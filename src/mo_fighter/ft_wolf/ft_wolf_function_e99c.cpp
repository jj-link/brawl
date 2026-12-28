#include <types.h>
#include <new>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma use_simple_stdpnew on
#pragma force_active on
template<> class soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>,19> > { public: soInstanceManagerSimpleEntity(); private: unsigned long storage[46]; };
#define EVENT(T,N,S) template<> class soEventUnitWithWorkArea<T,N> { public: soEventUnitWithWorkArea(s16,s16); private: unsigned long storage[S]; };
EVENT(soDamageEventObserver,4,23)
EVENT(soSituationEventObserver,4,23)
EVENT(soCollisionHitEventObserver,4,23)
EVENT(soCollisionAttackEventObserver,4,23)
EVENT(soModelEventObserver,4,23)
EVENT(soCaptureEventObserver,4,23)
EVENT(soCollisionShieldEventObserver,4,23)
EVENT(soCollisionReflectorEventObserver,4,23)
EVENT(soCollisionAbsorberEventObserver,4,23)
EVENT(soCollisionSearchEventObserver,4,23)
EVENT(soItemManageEventObserver,1,14)
EVENT(soMotionEventObserver,1,15)
#undef EVENT
class Object_vptr_0 {
public:
 virtual void fn_97_8138(); virtual void slot1(); virtual void slot2();
 virtual void slot3(); virtual void slot4(); virtual void slot5();
 virtual void slot6(); virtual void slot7(); virtual void slot8();
 virtual void slot9(); virtual void slot10(void*);
};
typedef unsigned char Byte;
typedef unsigned long Word;
#define SLOT(N) virtual Word slot##N() = 0;
class FoxVirtualInterface {
public:
 SLOT(08) SLOT(0C) SLOT(10) SLOT(14) SLOT(18) SLOT(1C)
 SLOT(20) SLOT(24) SLOT(28) SLOT(2C) SLOT(30) SLOT(34) SLOT(38) SLOT(3C)
 SLOT(40) SLOT(44) SLOT(48) SLOT(4C)
 virtual float slot50() = 0;
 SLOT(54) SLOT(58) SLOT(5C) SLOT(60) SLOT(64) SLOT(68) SLOT(6C)
 SLOT(70) SLOT(74) SLOT(78) SLOT(7C) SLOT(80) SLOT(84) SLOT(88) SLOT(8C)
 virtual Word slot90(int,int) = 0;
};
class FoxWorkInterface {
 Byte prefix[8];
public:
 SLOT(08) SLOT(0C) SLOT(10) SLOT(14) SLOT(18) SLOT(1C)
 SLOT(20) SLOT(24) SLOT(28) SLOT(2C) SLOT(30) SLOT(34) SLOT(38) SLOT(3C)
 SLOT(40) SLOT(44) SLOT(48) SLOT(4C) SLOT(50) SLOT(54) SLOT(58) SLOT(5C)
 SLOT(60) SLOT(64) SLOT(68) SLOT(6C)
};
class FoxPairRegistry { public: SLOT(08) virtual void add(void*,short*) = 0; };
class FoxArrayRegistry { public: SLOT(08) SLOT(0C) SLOT(10) virtual void add(int,void*) = 0; };
#undef SLOT
struct FoxAbsoluteAttackRecord {
 Word header[9]; float position[3]; Word middle[2];
 unsigned int reserved:27; unsigned int category:5; Word tail[11];
 inline void initialize(float zero) { position[0]=zero; position[1]=zero; position[2]=zero; category=0; }
};
#pragma always_inline on
#pragma inline_depth(8)
static inline Word& word(void* p,int n) { return *reinterpret_cast<Word*>(static_cast<Byte*>(p)+n); }
static inline Byte* pointer(void* p,int n) { return *reinterpret_cast<Byte**>(static_cast<Byte*>(p)+n); }
static inline float& scalar(void* p,int n) { return *reinterpret_cast<float*>(static_cast<Byte*>(p)+n); }
static inline soModuleAccesser* articleAccesser(Byte* m) { return reinterpret_cast<soModuleAccesser*>(m+0x7F8); }
extern "C" {
extern const float lbl_125_rodata_18;
#define DATA(N) extern Byte N[];
DATA(lbl_125_data_7338) DATA(lbl_125_data_75BC) DATA(lbl_125_data_7350) DATA(lbl_125_data_7828)
DATA(lbl_125_data_78D8) DATA(lbl_125_data_7A58) DATA(lbl_125_data_7348) DATA(lbl_125_data_734C)
DATA(lbl_27_bss_344) DATA(lbl_27_bss_398) DATA(lbl_27_bss_3AC) DATA(lbl_27_bss_3BC)
DATA(lbl_27_bss_3CC) DATA(lbl_27_bss_3DC) DATA(lbl_27_bss_3F4) DATA(lbl_27_bss_404)
DATA(lbl_27_bss_424) DATA(lbl_27_bss_47C) DATA(lbl_27_bss_48C) DATA(lbl_27_bss_4BC)
DATA(lbl_27_bss_170) DATA(lbl_27_bss_188) DATA(lbl_27_bss_530) DATA(lbl_27_bss_55C)
DATA(lbl_27_bss_584) DATA(lbl_27_bss_598) DATA(lbl_27_bss_5B0) DATA(lbl_27_bss_5D8)
DATA(lbl_27_bss_5EC) DATA(lbl_27_bss_604) DATA(lbl_27_bss_614) DATA(lbl_27_bss_628)
DATA(lbl_27_bss_640) DATA(lbl_27_bss_654) DATA(lbl_27_bss_66C) DATA(lbl_27_bss_69C)
DATA(lbl_27_bss_A48) DATA(lbl_27_bss_DBC) DATA(lbl_27_bss_9BC) DATA(lbl_27_bss_D8C) DATA(lbl_27_bss_8C4)
DATA(lbl_125_bss_24C) DATA(lbl_125_bss_1E8) DATA(lbl_125_bss_264) DATA(lbl_125_bss_20C)
DATA(lbl_125_bss_25C) DATA(lbl_125_bss_200) DATA(lbl_125_bss_254) DATA(lbl_125_bss_1F4)
DATA(lbl_125_bss_26C) DATA(lbl_125_bss_218) DATA(lbl_125_bss_274) DATA(lbl_125_bss_224)
#undef DATA
extern signed char lbl_125_bss_248,lbl_125_bss_260,lbl_125_bss_258,lbl_125_bss_250,lbl_125_bss_268,lbl_125_bss_270;
void fn_27_1DC5E8(void*,int,void*,Word,Word,Word,unsigned char,int,void*,int,int,int,int,int,int,int);
void fn_27_1D7EF0(void*,void*,Word,Word,int,void*,void*,int);
void fn_27_1A9430(void*,short,short); void fn_27_1AA1F4(void*,short,short);
void fn_27_D5878(void*,short,short); void fn_27_1AA878(void*,short,short);
void fn_125_7F88(void*,int); void fn_27_CBD88(void*,int,int);
void fn_27_197C78(void*); void fn_27_82A94(void*,short);
void __register_global_object(void*,void*,void*);
void fn_27_CD8C8(void*,int); void fn_27_D2A38(void*,int); void fn_125_8648(void*,void*);
void fn_27_AB15C(void*,void*); void fn_27_AB18C(void*,short); void fn_27_C7470(void*,Word,int);
void fn_27_197C28(void*); void fn_27_82794(void*,short); void fn_27_197C08(void*); void fn_27_82754(void*,short);
void fn_27_C94E0(void*); void fn_27_82A14(void*,short);
void fn_27_13844(void*,void*,void*,void*,void*,void*,void*,void*,short,int,void*);
void fn_27_19FF5C(void*,int,int); void fn_27_3513C(void*,short,void*,void*);
void fn_125_10678(void*,Word); void fn_27_B5048(void*,void*,void*,void*,void*,void*);
void fn_27_19C940(void*,int,void*,int); void fn_27_CB6E0(void*,int,int);
void fn_27_C94AC(void*,int,void*); void fn_125_106D0(void*,short);
void fn_27_197C18(void*); void fn_27_82B14(void*,short); void fn_27_687F8(void*,void*,void*,Word);
void fn_27_57FC8(void*); void fn_27_561E0(void*,void*,void*,Word,int,int,void*);
void fn_27_CBAA0(void*,int,int); void fn_27_6A244(void*,void*,void*);
void fn_27_5AD88(void*,void*,Word,int); void fn_27_A1DA4(void*,void*,Word);
void fn_27_711E4(void*,short,void*); void fn_27_1AC390(void*,int);
void fn_27_C74BC(void*,Word,int); void fn_125_9170(void*,void*,int,void*,int,void*,int);
void fn_27_1A1E04(void*,int); void fn_27_1A4038(void*,int); void fn_27_1A29F0(void*,int,void*,int);
void fn_27_73930(void*,void*,void*,void*,void*,void*,void*,Word,int,int);
void fn_27_CBEC8(void*,int,int); void fn_27_C9FE4(void*,int,int); void fn_27_D37BC(void*,int,void*,int);
void fn_27_C948C(void*); void fn_27_82C54(void*,short);
void fn_27_9747C(void*,void*,void*,Word,void*,void*,Word,void*,Word,int,Word,void*);
void fn_27_5C600(void*,void*); void fn_27_C319C(void*,void*);
void fn_27_C7744(void*,Word,int); void fn_27_D22D0(void*,int);
void fn_125_9CA4(void*,void*,void*,void*); void fn_125_9CC0(void*,short,void*,int,int,float,Byte*);
void fn_27_1D90FC(void*); void fn_27_1D8FC8(void*,int);
}
static inline Word eventId(Byte* m) {
 Byte* e=pointer(pointer(m,0x8D0),0x80)+8;
 return reinterpret_cast<FoxVirtualInterface*>(e)->slot24();
}
struct FoxMotionEventStorage { Word storage[59]; inline FoxMotionEventStorage(Word id) { fn_27_1A9430(this,static_cast<short>(id),4); } };
struct FoxStatusEventStorage { Word storage[107]; inline FoxStatusEventStorage(Word id) { fn_27_1AA1F4(this,static_cast<short>(id),5); } };
struct FoxUnknownEventStorage { Word storage[17]; inline FoxUnknownEventStorage(Word id) { fn_27_D5878(this,static_cast<short>(id),7); } };
struct FoxUnknownEventStorage11 { Word storage[17]; inline FoxUnknownEventStorage11(Word id) { fn_27_1AA878(this,static_cast<short>(id),11); } };
struct FoxArticleEventStorage {
 soInstanceManagerSimpleEntity<soEventUnit*,soArrayVector<soInstanceUnit<soEventUnit*>,19> > manager;
 soEventManageModuleImpl events;
 FoxMotionEventStorage motion; FoxStatusEventStorage status;
 soEventUnitWithWorkArea<soDamageEventObserver,4> damage;
 FoxUnknownEventStorage unknown;
 soEventUnitWithWorkArea<soSituationEventObserver,4> situation;
 soEventUnitWithWorkArea<soCollisionHitEventObserver,4> hit;
 soEventUnitWithWorkArea<soCollisionAttackEventObserver,4> attack;
 soEventUnitWithWorkArea<soModelEventObserver,4> model;
 FoxUnknownEventStorage11 unknown11;
 soEventUnitWithWorkArea<soCaptureEventObserver,4> capture;
 soEventUnitWithWorkArea<soCollisionShieldEventObserver,4> shield;
 soEventUnitWithWorkArea<soCollisionReflectorEventObserver,4> reflector;
 soEventUnitWithWorkArea<soCollisionAbsorberEventObserver,4> absorber;
 soEventUnitWithWorkArea<soCollisionSearchEventObserver,4> search;
 soEventUnitWithWorkArea<soItemManageEventObserver,1> item;
 soEventUnitWithWorkArea<soMotionEventObserver,1> motion1;
 inline Word id() { return reinterpret_cast<FoxVirtualInterface*>(&events)->slot54(); }
 inline FoxArticleEventStorage():manager(),events(this),motion(id()),status(id()),damage(id(),6),
 unknown(id()),situation(id(),8),hit(id(),0),attack(id(),1),model(id(),9),unknown11(id()),
 capture(id(),13),shield(id(),14),reflector(id(),15),absorber(id(),16),search(id(),17),item(id(),12),motion1(id(),10) {}
};
static inline void initializeDescriptor(Byte* d,Byte* a,void* r,Byte* p) {
 Byte* ids=pointer(r,4);
 Word c=reinterpret_cast<FoxVirtualInterface*>(ids)->slot1C();
 Word b=reinterpret_cast<FoxVirtualInterface*>(ids)->slot18();
 Word v=reinterpret_cast<FoxVirtualInterface*>(ids)->slot10();
 fn_27_1DC5E8(d,0x28,p,v,b,c,static_cast<unsigned char>(word(p,0)),-1,a+0x1DB4,0,0,0,0,0,0,0);
}
static inline Byte* foxIllusionName() { return lbl_125_data_7338; }
static inline Byte* getMotionInstances(Byte* motion) { return motion+0x6C; }
static inline void initializeMotion(Byte* modules,Byte* descriptor,Word* motionEntry,int& i) {
 Byte* motionA;
 Byte* motionB;
 Byte* motionInstances;
 Word motionResource;
 Byte* motion;
 motionResource=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot18();
 motion=modules+0xB10;
 fn_27_CD8C8(motion,0); fn_27_D2A38(motion+0x20,0); fn_125_8648(motion+0x6C,motion);
 i=0;
 goto checkMotionIndex;
 appendMotionEntry:
 fn_27_AB15C(motionEntry,i==0?motion+0x20:0);
 reinterpret_cast<Object_vptr_0*>(motion)->slot10(motionEntry); fn_27_AB18C(motionEntry,-1);
 ++i;
 checkMotionIndex:
 if (i<1) goto appendMotionEntry;
 fn_27_C7470(motion+0x88,motionResource,3);
 if (lbl_125_bss_260==0) {
 fn_27_197C28(lbl_125_bss_264);
 __register_global_object(lbl_125_bss_264,reinterpret_cast<void*>(fn_27_82794),lbl_125_bss_20C);
 lbl_125_bss_260=1;
 }
 motionA=lbl_125_bss_264;
 if (lbl_125_bss_258==0) {
 fn_27_197C08(lbl_125_bss_25C);
 __register_global_object(lbl_125_bss_25C,reinterpret_cast<void*>(fn_27_82754),lbl_125_bss_200);
 lbl_125_bss_258=1;
 }
 motionB=lbl_125_bss_25C;
 if (lbl_125_bss_250==0) {
 fn_27_C94E0(lbl_125_bss_254);
 __register_global_object(lbl_125_bss_254,reinterpret_cast<void*>(fn_27_82A14),lbl_125_bss_1F4);
 lbl_125_bss_250=1;
 }
 motionInstances=getMotionInstances(motion);
 fn_27_13844(motion+0x9C,articleAccesser(modules),motion+0x88,motionInstances,motionA,motionB,
 lbl_27_bss_9BC,lbl_125_bss_254,eventId(modules),0,lbl_27_bss_DBC);
}
#define MOTION_BODY(D0,D1,D2,D3,D4)  D4 \
 D1 \
 D2 \
 D0 \
 D3 \
 motionResource=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot18(); \
 motion=modules+0xB10; \
 fn_27_CD8C8(motion,0); fn_27_D2A38(motion+0x20,0); fn_125_8648(motion+0x6C,motion); \
 i=0; \
 goto checkMotionIndex; \
 appendMotionEntry: \
 fn_27_AB15C(motionEntry,i==0?motion+0x20:0); \
 reinterpret_cast<Object_vptr_0*>(motion)->slot10(motionEntry); fn_27_AB18C(motionEntry,-1); \
 ++i; \
 checkMotionIndex: \
 if (i<1) goto appendMotionEntry; \
 fn_27_C7470(motion+0x88,motionResource,3); \
 if (lbl_125_bss_260==0) { \
 fn_27_197C28(lbl_125_bss_264); \
 __register_global_object(lbl_125_bss_264,reinterpret_cast<void*>(fn_27_82794),lbl_125_bss_20C); \
 lbl_125_bss_260=1; \
 } \
 motionA=lbl_125_bss_264; \
 if (lbl_125_bss_258==0) { \
 fn_27_197C08(lbl_125_bss_25C); \
 __register_global_object(lbl_125_bss_25C,reinterpret_cast<void*>(fn_27_82754),lbl_125_bss_200); \
 lbl_125_bss_258=1; \
 } \
 motionB=lbl_125_bss_25C; \
 if (lbl_125_bss_250==0) { \
 fn_27_C94E0(lbl_125_bss_254); \
 __register_global_object(lbl_125_bss_254,reinterpret_cast<void*>(fn_27_82A14),lbl_125_bss_1F4); \
 lbl_125_bss_250=1; \
 } \
 motionInstances=getMotionInstances(motion); \
 fn_27_13844(motion+0x9C,articleAccesser(modules),motion+0x88,motionInstances,motionA,motionB, \
 lbl_27_bss_9BC,lbl_125_bss_254,eventId(modules),0,lbl_27_bss_DBC);
static inline void initializeMotion1(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource) {
 MOTION_BODY(,Byte* motionB;,Byte* motionInstances;,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion2(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB) {
 MOTION_BODY(Word motionResource;,,Byte* motionInstances;,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion3(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB) {
 MOTION_BODY(,,Byte* motionInstances;,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion4(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionInstances) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion5(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionInstances) {
 MOTION_BODY(,Byte* motionB;,,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion6(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motionInstances) {
 MOTION_BODY(Word motionResource;,,,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion7(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motionInstances) {
 MOTION_BODY(,,,Byte* motion;,Byte* motionA;)
}
static inline void initializeMotion8(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motion) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,Byte* motionInstances;,,Byte* motionA;)
}
static inline void initializeMotion9(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motion) {
 MOTION_BODY(,Byte* motionB;,Byte* motionInstances;,,Byte* motionA;)
}
static inline void initializeMotion10(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motion) {
 MOTION_BODY(Word motionResource;,,Byte* motionInstances;,,Byte* motionA;)
}
static inline void initializeMotion11(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motion) {
 MOTION_BODY(,,Byte* motionInstances;,,Byte* motionA;)
}
static inline void initializeMotion12(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionInstances,Byte*& motion) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,,,Byte* motionA;)
}
static inline void initializeMotion13(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionInstances,Byte*& motion) {
 MOTION_BODY(,Byte* motionB;,,,Byte* motionA;)
}
static inline void initializeMotion14(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motionInstances,Byte*& motion) {
 MOTION_BODY(Word motionResource;,,,,Byte* motionA;)
}
static inline void initializeMotion15(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motionInstances,Byte*& motion) {
 MOTION_BODY(,,,,Byte* motionA;)
}
static inline void initializeMotion16(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,Byte* motionInstances;,Byte* motion;,)
}
static inline void initializeMotion17(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionA) {
 MOTION_BODY(,Byte* motionB;,Byte* motionInstances;,Byte* motion;,)
}
static inline void initializeMotion18(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,,Byte* motionInstances;,Byte* motion;,)
}
static inline void initializeMotion19(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motionA) {
 MOTION_BODY(,,Byte* motionInstances;,Byte* motion;,)
}
static inline void initializeMotion20(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionInstances,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,,Byte* motion;,)
}
static inline void initializeMotion21(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionInstances,Byte*& motionA) {
 MOTION_BODY(,Byte* motionB;,,Byte* motion;,)
}
static inline void initializeMotion22(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motionInstances,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,,,Byte* motion;,)
}
static inline void initializeMotion23(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motionInstances,Byte*& motionA) {
 MOTION_BODY(,,,Byte* motion;,)
}
static inline void initializeMotion24(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,Byte* motionInstances;,,)
}
static inline void initializeMotion25(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(,Byte* motionB;,Byte* motionInstances;,,)
}
static inline void initializeMotion26(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,,Byte* motionInstances;,,)
}
static inline void initializeMotion27(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(,,Byte* motionInstances;,,)
}
static inline void initializeMotion28(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionInstances,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,Byte* motionB;,,,)
}
static inline void initializeMotion29(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionInstances,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(,Byte* motionB;,,,)
}
static inline void initializeMotion30(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Byte*& motionB,Byte*& motionInstances,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(Word motionResource;,,,,)
}
static inline void initializeMotion31(Byte* modules,Byte* descriptor,Word* motionEntry,int& i,Word& motionResource,Byte*& motionB,Byte*& motionInstances,Byte*& motion,Byte*& motionA) {
 MOTION_BODY(,,,,)
}
#undef MOTION_BODY
class FoxModules { public: inline FoxModules(Byte* article,Byte* descriptor) {
 Byte* command1;
 Byte* command2;
 Byte* command3;
 Byte* command4;
 Byte* modules=reinterpret_cast<Byte*>(this);
 new (modules) FoxArticleEventStorage;
 new (modules+0x7F8) soModuleAccesser(
 reinterpret_cast<StageObject*>(article),
 reinterpret_cast<soResourceModule*>(modules+0x918),
 reinterpret_cast<soModelModule*>(modules+0xA44),
 reinterpret_cast<soMotionModule*>(modules+0xBAC),
 reinterpret_cast<soPostureModule*>(modules+0xD58),
 reinterpret_cast<soGroundModule*>(lbl_27_bss_344),
 reinterpret_cast<soSituationModule*>(modules+0xDD4),
 modules+0xE30,reinterpret_cast<soCollisionAttackModule*>(modules+0xF98),
 reinterpret_cast<soCollisionHitModule*>(lbl_27_bss_398),
 reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
 reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),
 reinterpret_cast<soCollisionShieldModule*>(lbl_27_bss_3AC),lbl_27_bss_3BC,
 reinterpret_cast<soCollisionSearchModule*>(lbl_27_bss_3CC),
 reinterpret_cast<soDamageModule*>(lbl_27_bss_3DC),lbl_27_bss_3F4,lbl_27_bss_404,
 reinterpret_cast<soStopModule*>(modules+0x1044),lbl_27_bss_424,modules+0x1070,
 reinterpret_cast<soSoundModule*>(modules+0x1084),reinterpret_cast<soLinkModule*>(modules+0x11F0),
 reinterpret_cast<soVisibilityModule*>(modules+0x1244),reinterpret_cast<soControllerModule*>(lbl_27_bss_47C),
 reinterpret_cast<soCameraModule*>(lbl_27_bss_48C),reinterpret_cast<soWorkManageModule*>(modules+0x125C),
 lbl_27_bss_4BC,reinterpret_cast<soAnimCmdModule*>(modules+0x1290),reinterpret_cast<soStatusModule*>(modules+0x144C),
 lbl_27_bss_170,lbl_27_bss_188,reinterpret_cast<soKineticModule*>(lbl_27_bss_530),
 reinterpret_cast<soEventManageModule*>(modules+0xB8),lbl_27_bss_55C,
 reinterpret_cast<soEffectModule*>(modules+0x15B4),lbl_27_bss_584,reinterpret_cast<soAreaModule*>(lbl_27_bss_598),
 lbl_27_bss_5B0,lbl_27_bss_5D8,lbl_27_bss_5EC,lbl_27_bss_604,
 reinterpret_cast<soShadowModule*>(lbl_27_bss_614),reinterpret_cast<soItemManageModule*>(lbl_27_bss_628),
 reinterpret_cast<soColorBlendModule*>(lbl_27_bss_640),lbl_27_bss_654,lbl_27_bss_66C,
 reinterpret_cast<soSlowModule*>(modules+0x16F8),lbl_27_bss_69C,modules+0x8D8,
 reinterpret_cast<soParamCustomizeModule*>(modules+0x8F0),modules+0x1714);
 Heaps::HeapType heapB;
 Heaps::HeapType heapC;
 Word heapSize;
 heapSize=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot80();
 heapC=static_cast<Heaps::HeapType>(reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot7C());
 heapB=static_cast<Heaps::HeapType>(reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot78());
 Heaps::HeapType heapA=static_cast<Heaps::HeapType>(reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot74());
 new (modules+0x8D8) soHeapModuleImpl(heapA,heapB,heapC,heapSize);
 Byte* customization=modules+0x8F0;
 fn_125_7F88(customization,0); word(customization,0)=reinterpret_cast<Word>(lbl_125_data_78D8);
 scalar(customization,8)=lbl_125_rodata_18; scalar(customization,12)=lbl_125_rodata_18;
 Word resourceFlag=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot10();
 Word resourceSet=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot0C();
 Word resourceKind=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot08();
 Byte* ids=modules+0x900;
 fn_125_7F88(ids,0); word(ids,0)=reinterpret_cast<Word>(lbl_125_data_7A58);
 word(ids,8)=resourceKind; word(ids,12)=resourceKind; word(ids,16)=resourceSet;
 *reinterpret_cast<short*>(ids+20)=0; *reinterpret_cast<short*>(ids+22)=0;
 new (ids+24) soResourceModuleImpl(0,reinterpret_cast<soResourceIdAccesser*>(ids),static_cast<unsigned char>(resourceFlag));
 Byte* model;
 Word modelData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot68();
 float modelScale=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot50();
 model=modules+0x930;
 fn_27_CBD88(model,5,0);
 if (lbl_125_bss_248==0) {
 fn_27_197C78(lbl_125_bss_24C);
 __register_global_object(lbl_125_bss_24C,reinterpret_cast<void*>(fn_27_82A94),lbl_125_bss_1E8);
 lbl_125_bss_248=1;
 }
 new (model+0x114) soModelModuleImpl(articleAccesser(modules),reinterpret_cast<soArray<soModelNodeSetUp>*>(model),
 modelScale,reinterpret_cast<void*>(modelData),reinterpret_cast<soArray<soModelVirtualNode>*>(lbl_125_bss_24C),
 reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
 Word motionEntry[5],statusEntry[5];
 Word resource;
 Byte* secondary;
 int motionIndex;
 initializeMotion3(modules,descriptor,motionEntry,motionIndex,resource,secondary);
 reinterpret_cast<FoxVirtualInterface*>(pointer(pointer(modules,0x8D0),4))->slot08();
 Byte* posture;
 posture=modules+0xD1C; fn_27_19FF5C(posture,1,0);
 new (posture+0x3C) soPostureModuleImpl(articleAccesser(modules),reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(posture),
 reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48));
 reinterpret_cast<FoxVirtualInterface*>(posture+0x3C)->slot38();
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot28();
 fn_27_3513C(modules+0xDD4,eventId(modules),articleAccesser(modules),lbl_27_bss_A48);
 Byte* transition;
 Word transitionData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot14();
 transition=modules+0xE10;
 fn_125_10678(transition,transitionData); fn_125_10678(transition+0x10,transitionData);
 fn_27_B5048(transition+0x20,transition,transition+0x10,transition,articleAccesser(modules),lbl_27_bss_A48);
 int taskId;
 Byte* attack;
 unsigned char taskCategory=static_cast<unsigned char>(word(article,0x2C)>>7);
 taskId=word(article,0x28); attack=modules+0xE74; Byte attackPart[144];
 new (attackPart) soCollisionAttackPart(static_cast<soCollision::Category>(0),false);
 fn_27_19C940(attack,1,attackPart,0);
 reinterpret_cast<soCollisionAttackPart*>(attackPart)->~soCollisionAttackPart();
 fn_27_CB6E0(attack+0x9C,1,0);
 FoxAbsoluteAttackRecord absolute; absolute.initialize(lbl_125_rodata_18);
 fn_27_C94AC(attack+0x120,0,&absolute); fn_125_106D0(&absolute,-1);
 new (attack+0x124) soCollisionAttackModuleImpl(articleAccesser(modules),taskId,static_cast<gfTask::Category>(taskCategory),
 reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),reinterpret_cast<soArray<soCollisionGroup>*>(attack+0x9C),
 reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(attack+0x120),
 reinterpret_cast<soEventObserverRegistrationDesc*>(lbl_27_bss_A48),true);
 new (modules+0x1044) soStopModuleImpl(articleAccesser(modules));
 Word hitData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot1C();
 if (lbl_125_bss_268==0) {
 fn_27_197C18(lbl_125_bss_26C);
 __register_global_object(lbl_125_bss_26C,reinterpret_cast<void*>(fn_27_82B14),lbl_125_bss_218);
 lbl_125_bss_268=1;
 }
 fn_27_687F8(modules+0x1070,articleAccesser(modules),lbl_125_bss_26C,hitData);
 Byte* sound;
 Word soundData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot84();
 sound=modules+0x1078; fn_27_57FC8(sound);
 fn_27_561E0(sound+12,articleAccesser(modules),sound,soundData,1,0,lbl_27_bss_A48);
 Byte* link=modules+0x10E0; fn_27_CBAA0(link,5,0);
 fn_27_6A244(link+0x110,articleAccesser(modules),link);
 Word visibilityData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot20();
 fn_27_5AD88(modules+0x1244,articleAccesser(modules),visibilityData,1);
 eventId(modules); reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot60();
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot5C();
 Word workData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot54();
 fn_27_A1DA4(modules+0x125C,articleAccesser(modules),workData);
 Word animEvent=eventId(modules); Byte* animCommand=modules+0x1290;
 fn_27_711E4(animCommand,animEvent,animCommand+0x24); fn_27_1AC390(animCommand+0x24,0);
 Byte* status;
 Word statusData=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot70();
 Word statusResource=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot24();
 status=modules+0x1334; fn_27_C74BC(status,statusResource,3);
 Byte* statusWork=status+0x10;
 fn_125_9170(statusWork+0x14,statusWork,2,statusWork+8,2,statusWork+0x10,1);
 reinterpret_cast<FoxWorkInterface*>(statusWork+0x14)->slot6C();
 int i;
 Byte* statusArray=status+0x48;
 fn_27_CD8C8(statusArray,0); fn_27_1A1E04(statusArray+0x20,0); fn_125_8648(statusArray+0x8C,statusArray);
 for (i=0;i<1;++i) {
 fn_27_AB15C(statusEntry,i==0?statusArray+0x20:0);
 reinterpret_cast<Object_vptr_0*>(statusArray)->slot10(statusEntry); fn_27_AB18C(statusEntry,-1);
 }
 fn_27_1A4038(status+0xEC,0); word(status,0x104)=reinterpret_cast<Word>(status+0x108);
 fn_27_1A29F0(status+0x108,1,lbl_125_data_7348,0);
 reinterpret_cast<FoxVirtualInterface*>(status+0x108)->slot3C();
 fn_27_73930(status+0x118,articleAccesser(modules),status,status+0xEC,status+0x24,status+0xD4,status+0x104,statusData,3,1);
 Byte* kineticWork=modules+0x14FC;
 fn_125_9170(kineticWork+0x38,kineticWork,7,kineticWork+0x1C,6,kineticWork+0x34,1);
 reinterpret_cast<FoxWorkInterface*>(kineticWork+0x38)->slot6C();
 Word effectD=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot38();
 Word effectC=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot34();
 Byte* effect;
 Word effectA;
 Word effectB=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot30();
 effectA=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot2C();
 effect=modules+0x155C;
 fn_27_CBEC8(effect,1,0); fn_27_C9FE4(effect+0x3C,1,0); fn_27_D37BC(effect+0x48,1,lbl_125_data_734C,0);
 if (lbl_125_bss_270==0) {
 fn_27_C948C(lbl_125_bss_274);
 __register_global_object(lbl_125_bss_274,reinterpret_cast<void*>(fn_27_82C54),lbl_125_bss_224);
 lbl_125_bss_270=1;
 }
 fn_27_9747C(effect+0x58,articleAccesser(modules),effect,effectA,effect+0x48,lbl_125_bss_274,effectB,
 lbl_27_bss_A48,effectC,-1,effectD,effect+0x3C);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot58(); reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot40();
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot3C(); reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot44();
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot48(); reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot88();
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot64(); reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot6C();
 fn_27_5C600(modules+0x16F8,articleAccesser(modules)); fn_27_C319C(modules+0x1714,articleAccesser(modules));
 if (reinterpret_cast<FoxVirtualInterface*>(modules+0x1534)->slot08()==0) {
 Byte* work=pointer(pointer(modules,0x8D0),0x64);
 reinterpret_cast<FoxArrayRegistry*>(work)->add(1,modules+0x1534);
 }
 Byte commandFlag0,commandFlag1,commandFlag2,commandFlag3,commandFlag4;
 short commandId0,commandId1,commandId2,commandId3,commandId4;
 void* commandPair0[2]; void* commandPair1[2]; void* commandPair2[2]; void* commandPair3[2]; void* commandPair4[2];
 Byte* commands=modules+0x1730;
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(0,2);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(0,1);
 Word commandData0=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(0,0);
 fn_27_C7744(commands,commandData0,3);
 fn_27_D22D0(commands+0x14,0);
 fn_125_9CA4(commands+0xC0,commands,lbl_27_bss_D8C,lbl_27_bss_D8C);
 commandFlag0=0;
 fn_125_9CC0(commands+0xDC,eventId(modules),commands+0x14,0,0,lbl_125_rodata_18,&commandFlag0);
 commandId0=1;
 commandPair0[0]=commands+0xDC;
 commandPair0[1]=commands+0xC0;
 Byte* commandRegistry0=pointer(pointer(modules,0x8D0),0x6C);
 reinterpret_cast<FoxPairRegistry*>(commandRegistry0)->add(commandPair0,&commandId0);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(1,2);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(1,1);
 Word commandData1=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(1,0);
 command1=commands+0x12c;
 fn_27_C7744(command1,commandData1,3);
 fn_27_D22D0(command1+0x14,0);
 fn_125_9CA4(command1+0xC0,command1,lbl_27_bss_D8C,lbl_27_bss_D8C);
 commandFlag1=0;
 fn_125_9CC0(command1+0xDC,eventId(modules),command1+0x14,1,1,lbl_125_rodata_18,&commandFlag1);
 commandId1=2;
 commandPair1[0]=command1+0xDC;
 commandPair1[1]=command1+0xC0;
 Byte* commandRegistry1=pointer(pointer(modules,0x8D0),0x6C);
 reinterpret_cast<FoxPairRegistry*>(commandRegistry1)->add(commandPair1,&commandId1);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(2,2);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(2,1);
 Word commandData2=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(2,0);
 command2=commands+0x258;
 fn_27_C7744(command2,commandData2,3);
 fn_27_D22D0(command2+0x14,0);
 fn_125_9CA4(command2+0xC0,command2,lbl_27_bss_D8C,lbl_27_bss_D8C);
 commandFlag2=0;
 fn_125_9CC0(command2+0xDC,eventId(modules),command2+0x14,2,1,lbl_125_rodata_18,&commandFlag2);
 commandId2=2;
 commandPair2[0]=command2+0xDC;
 commandPair2[1]=command2+0xC0;
 Byte* commandRegistry2=pointer(pointer(modules,0x8D0),0x6C);
 reinterpret_cast<FoxPairRegistry*>(commandRegistry2)->add(commandPair2,&commandId2);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(3,2);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(3,1);
 Word commandData3=reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(3,0);
 command3=commands+0x384;
 fn_27_C7744(command3,commandData3,3);
 fn_27_D22D0(command3+0x14,0);
 fn_125_9CA4(command3+0xC0,command3,lbl_27_bss_D8C,lbl_27_bss_D8C);
 commandFlag3=0;
 fn_125_9CC0(command3+0xDC,eventId(modules),command3+0x14,3,1,lbl_125_rodata_18,&commandFlag3);
 commandId3=2;
 commandPair3[0]=command3+0xDC;
 commandPair3[1]=command3+0xC0;
 Byte* commandRegistry3=pointer(pointer(modules,0x8D0),0x6C);
 reinterpret_cast<FoxPairRegistry*>(commandRegistry3)->add(commandPair3,&commandId3);
 command4=commands+0x4B0; commandFlag4=1;
 fn_125_9CC0(command4,eventId(modules),command4+0x50,4,1,lbl_125_rodata_18,&commandFlag4);
 fn_27_D22D0(command4+0x50,0); commandId4=4;
 commandPair4[0]=command4; commandPair4[1]=lbl_27_bss_8C4;
 Byte* commandRegistry4=pointer(pointer(modules,0x8D0),0x6C);
 reinterpret_cast<FoxPairRegistry*>(commandRegistry4)->add(commandPair4,&commandId4);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(5,2);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(5,1);
 reinterpret_cast<FoxVirtualInterface*>(descriptor)->slot90(5,0);
} };
class FoxIllusionResourceAccess {
public:
 inline FoxIllusionResourceAccess(Word data) {
 Byte* access=reinterpret_cast<Byte*>(this);
 fn_125_7F88(access,0);
 word(access,0xC)=0x28; word(access,0x10)=0xF9F; word(access,0x14)=0x5DBF; word(access,0x18)=0;
 word(access,8)=reinterpret_cast<Word>(lbl_125_data_7828); word(access,0)=reinterpret_cast<Word>(lbl_125_data_7828+8);
 word(access,0x20)=data; word(access,0x24)=data+4;
 }
};
extern "C" Byte* fn_125_E99C(Byte* article,int owner,void* resource,Byte* parameters) {
 Byte descriptor[64];
 initializeDescriptor(descriptor,article,resource,parameters);
 Byte* const& articleName=foxIllusionName();
 fn_27_1D7EF0(article,articleName,word(descriptor,4),word(descriptor,8),owner,resource,article+0x8C4,1);
 word(article,0x3c)=reinterpret_cast<Word>(lbl_125_data_75BC+0x0);
 word(article,0x40)=reinterpret_cast<Word>(lbl_125_data_75BC+0x64);
 word(article,0x48)=reinterpret_cast<Word>(lbl_125_data_75BC+0x70);
 word(article,0x54)=reinterpret_cast<Word>(lbl_125_data_75BC+0x84);
 word(article,0x64)=reinterpret_cast<Word>(lbl_125_data_75BC+0xdc);
 word(article,0x70)=reinterpret_cast<Word>(lbl_125_data_75BC+0xec);
 word(article,0x7c)=reinterpret_cast<Word>(lbl_125_data_75BC+0x100);
 word(article,0x88)=reinterpret_cast<Word>(lbl_125_data_75BC + 0x118);
 word(article,0x90)=reinterpret_cast<Word>(lbl_125_data_75BC+0x124);
 new (article+0xCC) FoxModules(article,descriptor); fn_27_1D90FC(article);
 word(article,0x3c)=reinterpret_cast<Word>(lbl_125_data_7350+0x0);
 word(article,0x40)=reinterpret_cast<Word>(lbl_125_data_7350+0x64);
 word(article,0x48)=reinterpret_cast<Word>(lbl_125_data_7350+0x70);
 word(article,0x54)=reinterpret_cast<Word>(lbl_125_data_7350+0x84);
 word(article,0x64)=reinterpret_cast<Word>(lbl_125_data_7350+0xdc);
 word(article,0x70)=reinterpret_cast<Word>(lbl_125_data_7350+0xec);
 word(article,0x7c)=reinterpret_cast<Word>(lbl_125_data_7350+0x100);
 word(article,0x88)=reinterpret_cast<Word>(lbl_125_data_7350+0x118);
 word(article,0x90)=reinterpret_cast<Word>(lbl_125_data_7350+0x124);
 Word data=word(parameters,0x34); word(article,0x1DB0)=data;
 new (article+0x1DB4) FoxIllusionResourceAccess(word(article,0x1DB0));
 fn_27_1D8FC8(article,word(article,0x1DCC)); return article;
}
