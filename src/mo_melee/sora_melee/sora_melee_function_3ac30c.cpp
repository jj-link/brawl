#include <new>
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#include <so/so_value_accesser.h>
#include <ac/ac_cmd_interpreter.h>
#pragma force_active on
#pragma use_simple_stdpnew on
#pragma inline_depth(8)
class soModuleAccesserBuildData {
public:
 virtual int fn_27_1DC6F4() const;
 virtual int fn_27_1DC700() const;
 virtual int fn_27_1DC70C() const;
 virtual int fn_27_1DC868() const;
 virtual int fn_27_1DC714() const;
 virtual int fn_27_1DC764() const;
 virtual int fn_27_1DC72C() const;
 virtual int fn_27_1DC720() const;
 virtual int fn_27_1DC774() const;
 virtual int getEffectNodeData() const;
 virtual int fn_27_1DC76C() const;
 virtual int fn_27_1DC788() const;
 virtual int getEffectScreenData() const;
 virtual int getTerritoryParam() const;
 virtual int getTerritoryRect() const;
 virtual int getTargetSearchParam() const;
 virtual int getIkData() const;
 virtual int getModelLayerType() const;
 virtual float getModelScale() const;
 virtual int fn_27_1DC738() const;
 virtual int fn_27_1DC740() const;
 virtual int fn_27_1DC748() const;
 virtual int fn_27_1DC75C() const;
 virtual int fn_27_1DC860() const;
 virtual int getModelExtendNodeTable() const;
 virtual int fn_27_1DC780() const;
 virtual int getPreCheckAnimCmdData() const;
 virtual int fn_27_1DC858() const;
 virtual int fn_27_1DC850() const;
 virtual int fn_27_1DC848() const;
 virtual int getHeapSlotNo() const;
 virtual int getSoundIdExchanger() const;
 virtual float getSlopeAngleLimit() const;
 virtual ~soModuleAccesserBuildData();
 virtual int getAnimCmdData(int,int) const;
};
class Class_1250 {
public:
 virtual int fn_27_13C90(); virtual int fn_27_14068(); virtual int fn_27_140C0();
 virtual int fn_27_1412C(); virtual int fn_27_14134(); virtual int fn_27_14370();
 virtual int fn_27_14A28(); virtual int fn_27_14A30(); virtual int fn_27_14A38();
};
class Class_18ED8 {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
 virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual int slot7(); virtual void slot8();
};
class PairRegistry { public: virtual void slot0(); virtual void add(void*,short*); };
class Registry { public: virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void add(int,void*); };
typedef unsigned char Byte;
typedef unsigned long Word;
static inline Word& word(void* p,int n) { return *(Word*)((Byte*)p+n); }
static inline Byte* pointer(void* p,int n) { return *(Byte**)((Byte*)p+n); }
static inline float& scalar(void* p,int n) { return *(float*)((Byte*)p+n); }
static inline short& half(void* p,int n) { return *(short*)((Byte*)p+n); }
static inline int eventId(Byte* m) {
 return ((Class_1250*)(pointer(pointer(m,0x8D0),0x80)+8))->fn_27_14A30();
}
extern "C" {
extern Byte lbl_27_bss_170[],lbl_27_bss_188[],lbl_27_bss_344[],lbl_27_bss_35C[];
extern Byte lbl_27_bss_384[],lbl_27_bss_398[],lbl_27_bss_3AC[],lbl_27_bss_3BC[];
extern Byte lbl_27_bss_3CC[],lbl_27_bss_3DC[],lbl_27_bss_3F4[],lbl_27_bss_404[];
extern Byte lbl_27_bss_424[],lbl_27_bss_47C[],lbl_27_bss_48C[],lbl_27_bss_4BC[];
extern Byte lbl_27_bss_4E8[],lbl_27_bss_530[],lbl_27_bss_584[],lbl_27_bss_598[];
extern Byte lbl_27_bss_5B0[],lbl_27_bss_5D8[],lbl_27_bss_5EC[],lbl_27_bss_604[];
extern Byte lbl_27_bss_614[],lbl_27_bss_628[],lbl_27_bss_640[],lbl_27_bss_654[],lbl_27_bss_66C[];
extern Byte lbl_27_bss_A48[],lbl_27_bss_D8C[];
extern Byte lbl_27_data_128[],lbl_27_data_15218[],lbl_27_data_20878[],lbl_27_data_2BEE8[];
extern Byte lbl_27_data_46658[],lbl_27_data_466B8[],lbl_27_data_81A0[];
extern Byte lbl_27_data_9E738[],lbl_27_data_9E74C[],lbl_27_data_9EA60[];
extern Byte __RTTI__11soEventUnit[];
extern const float lbl_27_rodata_7F68,lbl_27_rodata_7F6C;
void* __dynamic_cast(void*,long,const void*,const void*,long);
void fn_27_1DC5E8(void*,int,const void*,int,int,int,u8,int,void*,int,int,int,int,int,int,int);
void fn_27_1D7EF0(void*,void*,Word,Word,int,void*,void*,int);
void fn_27_2DA3CC(void*);
void fn_27_1E107C(void*,int,int,unsigned char,void*);
void fn_27_1E10E0(void*,void*,float,int,void*);
void fn_27_2E1E54(void*,void*,int);
void fn_27_2DAC38(void*,void*,void*);
void fn_27_1E1524(void*,int,void*);
void fn_27_1E15A4(void*,void*,int);
void fn_27_57FC8(void*);
void fn_27_561E0(void*,void*,void*,int,int,int,void*);
void fn_27_1E1648(void*,void*);
void fn_27_5AD88(void*,void*,int,int);
void fn_27_A1DA4(void*,void*,int);
void fn_27_1E16CC(void*,short);
void fn_27_1E1774(void*);
void fn_27_3ADD94(void*,void*);
void fn_27_2DB778(void*,void*,int,int,int,int,void*);
void fn_27_5C600(void*,void*);
void fn_27_63B94(void*,void*,int);
void fn_27_C319C(void*,void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*,int);
}
static inline void install(Byte* a,Byte* vt) {
 word(a,0x3C)=(Word)vt;
 word(a,0x40)=(Word)(vt+0x64); word(a,0x48)=(Word)(vt+0x70);
 word(a,0x54)=(Word)(vt+0x84); word(a,0x64)=(Word)(vt+0xDC);
 word(a,0x70)=(Word)(vt+0xEC); word(a,0x7C)=(Word)(vt+0x100);
 word(a,0x88)=(Word)(vt+0x118); word(a,0x90)=(Word)(vt+0x124);
}
struct Entry {
 int a,b; Byte c; int d; float e;
 inline Entry():a(-1),b(0),c(0),d(0),e(lbl_27_rodata_7F6C) {}
};
struct CommandStackHeader {
 void* vt; void* vt2;
 unsigned int flag1:8; unsigned int flag2:8; unsigned int rest:16;
 inline CommandStackHeader():vt(lbl_27_data_15218),vt2(lbl_27_data_15218+0x48),flag1(0),flag2(0) {}
};
struct CommandStack:CommandStackHeader { Entry entries[8]; inline CommandStack() {} };
static inline int observerResult(Byte* i) {
 short unitId=half(i,0x3A);
 soEventManager* mgr=soEventSystem::getInstance()->getManager(half(i,0x38));
 if(mgr->getObserverCapacity(unitId)==0) return 0;
 Class_18ED8* unit=(Class_18ED8*)__dynamic_cast(mgr->getEventUnit(unitId),0,lbl_27_data_128,__RTTI__11soEventUnit,0);
 if(!unit) return 0;
 return unit->slot7();
}
struct Presenter {
 void* vt;
 s16 id;
 s16 unit;
 s32 value;
};
static inline void buildInterp(Byte* interp,Byte* stack,int eid,Byte* reset) {
 s32 r;
 new (interp) acCmdInterpreter((soArrayVector<acCmdInterpreterStackData,8>*)stack,1,0,reset,lbl_27_rodata_7F68);
 s32 event;
 word(interp,0x34)=(Word)lbl_27_data_466B8; half(interp,0x38)=eid; half(interp,0x3A)=5;
 r=0; word(interp,0x3C)=r;
 event=(s16)eid;
 if(event>0 && event>-1) {
 if(soEventSystem::getInstance()->getInstanceManager().isContain(event)!=0) {
 soEventManager* mgr=soEventSystem::getInstance()->getManager(half(interp,0x38));
 if(mgr->getObserverCapacity(half(interp,0x3A))==0) word(interp,0x3C)=r;
 else {
 s16 k=half(interp,0x3A);
 soEventManager* mm=soEventSystem::getInstance()->getManager(half(interp,0x38));
 if(mm->getObserverCapacity(k)==0) r=0;
 else {
 Class_18ED8* u=(Class_18ED8*)__dynamic_cast(mm->getEventUnit(k),0,lbl_27_data_128,__RTTI__11soEventUnit,0);
 if(u==0) r=0; else r=u->slot7();
 }
 word(interp,0x3C)=r;
 }
 }}
 word(interp,0)=(Word)lbl_27_data_81A0; word(interp,0x34)=(Word)(lbl_27_data_81A0+0x20);
 word(interp,0x40)=1; word(interp,0x44)=0; word(interp,0x48)=0; word(interp,0x4C)=0;
}
extern "C" void* fn_27_3AC30C(Byte* article,int owner,void* resource,const int* parameters) {
 Byte* m;
 Byte storage[80];
#define descriptor (storage+16)
 fn_27_1DC5E8(descriptor,0x13,parameters,((Class_1250*)pointer(resource,4))->fn_27_140C0(),((Class_1250*)pointer(resource,4))->fn_27_14134(),((Class_1250*)pointer(resource,4))->fn_27_14370(),*parameters & 0xff,-1,&g_soParamAccesserNull,0,0,0,0,0,0,0);
 fn_27_1D7EF0(article,lbl_27_data_9E738,word(descriptor,4),word(descriptor,8),owner,resource,article+0x8C4,1);
 m = article+0xCC;
 install(article,lbl_27_data_9EA60);
 fn_27_2DA3CC(m);
 new (m+0x7F8) soModuleAccesser((StageObject*)article,
 (soResourceModule*)(m+0x918),(soModelModule*)(m+0xA44),(soMotionModule*)(m+0xBAC),(soPostureModule*)(m+0xD58),
 (soGroundModule*)lbl_27_bss_344,(soSituationModule*)lbl_27_bss_35C,
 m+0xDF4,(soCollisionAttackModule*)lbl_27_bss_384,(soCollisionHitModule*)lbl_27_bss_398,
 (soCollisionShieldModule*)lbl_27_bss_3AC,(soCollisionShieldModule*)lbl_27_bss_3AC,(soCollisionShieldModule*)lbl_27_bss_3AC,
 lbl_27_bss_3BC,(soCollisionSearchModule*)lbl_27_bss_3CC,(soDamageModule*)lbl_27_bss_3DC,
 lbl_27_bss_3F4,lbl_27_bss_404,(soStopModule*)(m+0xE44),lbl_27_bss_424,m+0xE70,
 (soSoundModule*)(m+0xE84),(soLinkModule*)(m+0xFF0),(soVisibilityModule*)(m+0x1044),
 (soControllerModule*)lbl_27_bss_47C,(soCameraModule*)lbl_27_bss_48C,
 (soWorkManageModule*)(m+0x105C),lbl_27_bss_4BC,(soAnimCmdModule*)(m+0x1090),
 (soStatusModule*)lbl_27_bss_4E8,lbl_27_bss_170,lbl_27_bss_188,(soKineticModule*)lbl_27_bss_530,
 (soEventManageModule*)(m+0xB8),m+0x7890,(soEffectModule*)(m+0x7924),
 lbl_27_bss_584,(soAreaModule*)lbl_27_bss_598,lbl_27_bss_5B0,lbl_27_bss_5D8,lbl_27_bss_5EC,lbl_27_bss_604,
 (soShadowModule*)lbl_27_bss_614,(soItemManageModule*)lbl_27_bss_628,(soColorBlendModule*)lbl_27_bss_640,
 lbl_27_bss_654,lbl_27_bss_66C,(soSlowModule*)(m+0x7A68),m+0x7A80,m+0x8D8,
 (soParamCustomizeModule*)(m+0x8F0),m+0x7AC0);
#define b ((soModuleAccesserBuildData*)descriptor)
 new (m+0x8D8) soHeapModuleImpl((Heaps::HeapType)b->fn_27_1DC858(),(Heaps::HeapType)b->fn_27_1DC850(),(Heaps::HeapType)b->fn_27_1DC848(),b->getHeapSlotNo());
 m[0x8F4]=0;
 word(m,0x8F0)=(Word)lbl_27_data_2BEE8;
 scalar(m,0x8F8)=lbl_27_rodata_7F68; scalar(m,0x8FC)=lbl_27_rodata_7F68;
 int data70c=b->fn_27_1DC70C();
 fn_27_1E107C(m+0x900,b->fn_27_1DC6F4(),b->fn_27_1DC700(),data70c,m+0x7F8);
 int model=b->getModelExtendNodeTable();
 float scale=b->getModelScale();
 fn_27_1E10E0(m+0x930,m+0x7F8,scale,model,lbl_27_bss_A48);
 fn_27_2E1E54(m+0xB10,m+0x7F8,b->fn_27_1DC714());
 fn_27_2DAC38(m+0xD1C,m+0x7F8,lbl_27_bss_A48);
 b->fn_27_1DC774(); eventId(m);
 fn_27_1E1524(m+0xDD4,b->fn_27_1DC868(),m+0x7F8);
 new (m+0xE44) soStopModuleImpl((soModuleAccesser*)(m+0x7F8));
 fn_27_1E15A4(m+0xE6C,m+0x7F8,b->fn_27_1DC764());
 Byte* soundStorage;
 int sound=b->getSoundIdExchanger();
 soundStorage=m+0xE78;
 fn_27_57FC8(soundStorage);
 fn_27_561E0(soundStorage+12,m+0x7F8,soundStorage,sound,1,0,lbl_27_bss_A48);
 fn_27_1E1648(m+0xEE0,m+0x7F8);
 fn_27_5AD88(m+0x1044,m+0x7F8,b->fn_27_1DC72C(),1);
 eventId(m); b->fn_27_1DC75C(); b->fn_27_1DC748();
 fn_27_A1DA4(m+0x105C,m+0x7F8,b->fn_27_1DC738());
 fn_27_1E16CC(m+0x1090,(short)eventId(m));
 b->getPreCheckAnimCmdData(); b->fn_27_1DC720();
 fn_27_1E1774(m+0x1138); fn_27_3ADD94(m+0x1194,m+0x7F8);
 fn_27_2DB778(m+0x78CC,m+0x7F8,b->getEffectNodeData(),b->fn_27_1DC76C(),b->fn_27_1DC788(),b->getEffectScreenData(),lbl_27_bss_A48);
 b->fn_27_1DC740(); b->getTerritoryRect(); b->getTerritoryParam();
 b->getTargetSearchParam(); b->getIkData(); b->getSlopeAngleLimit(); b->fn_27_1DC860(); b->fn_27_1DC780();
 fn_27_5C600(m+0x7A68,m+0x7F8); fn_27_63B94(m+0x7A80,m+0x7F8,0); fn_27_C319C(m+0x7AC0,m+0x7F8);
 if(((soNullableInterface*)(m+0x1170))->isNull()==0)
 ((Registry*)pointer(pointer(m,0x8D0),0x64))->add(1,m+0x1170);
 b->getAnimCmdData(0,2); b->getAnimCmdData(0,1); b->getAnimCmdData(0,0);
 b->getAnimCmdData(1,2); b->getAnimCmdData(1,1);
 int commands=b->getAnimCmdData(1,0);
 Byte* extra=m+0x7AE0;
 word(extra,4)=0; word(extra,0)=(Word)lbl_27_data_20878;
 word(extra,8)=commands; word(extra,12)=3;
 if(commands==0) word(extra,12)=0;
 new (extra+0x14) CommandStack;
 word(extra,0xD0)=(Word)extra; word(extra,0xC0)=(Word)lbl_27_data_46658;
 Byte* interp;
 s32 result=0;
 Byte* stack=extra+0x14;
 word(stack,0xC0)=(Word)lbl_27_bss_D8C;
 word(stack,0xC4)=(Word)lbl_27_bss_D8C;
 storage[0]=result;

 s32 id=eventId(m);
 interp=extra+0xDC;
 new (interp) acCmdInterpreter(
     (soArrayVector<acCmdInterpreterStackData,8>*)stack,1,0,storage,lbl_27_rodata_7F68);

 Presenter* presenter=(Presenter*)(interp+0x34);
 presenter->vt=lbl_27_data_466B8;
 presenter->id=id;
 presenter->unit=5;
 presenter->value=result;
 s32 peid=(s16)id;
 if(peid>0 && peid>-1) {
     if(soEventSystem::getInstance()->getInstanceManager().isContain(peid)) {
         if(soEventSystem::getInstance()->getManager(presenter->id)->getObserverCapacity(presenter->unit)==0) {
             presenter->value=result;
         } else {
             soEventManager* mgr;
             s16 uid;
             uid=presenter->unit;
             mgr=soEventSystem::getInstance()->getManager(presenter->id);
             if(mgr->getObserverCapacity(uid)==0) {
                 result=0;
             } else {
                 Class_18ED8* unit=(Class_18ED8*)__dynamic_cast(
                     mgr->getEventUnit(uid),0,lbl_27_data_128,__RTTI__11soEventUnit,0);
                 if(unit==0) result=0;
                 else result=unit->slot7();
             }
             presenter->value=result;
         }
     }
 }
 word(interp,0)=(Word)lbl_27_data_81A0;
 word(interp,0x34)=(Word)(lbl_27_data_81A0+0x20);
 word(interp,0x40)=1;
 word(interp,0x44)=0;
 word(interp,0x48)=0;
 word(interp,0x4C)=0;

 *(s16*)(storage+4)=2;
 word(storage,8)=(Word)(extra+0xDC);
 word(storage,12)=(Word)(extra+0xC0);
 ((PairRegistry*)pointer(pointer(m,0x8D0),0x6C))->add(storage+8,(s16*)(storage+4));
 b->getAnimCmdData(2,2); b->getAnimCmdData(2,1); b->getAnimCmdData(2,0);
 b->getAnimCmdData(3,2); b->getAnimCmdData(3,1); b->getAnimCmdData(3,0);
 b->getAnimCmdData(5,2); b->getAnimCmdData(5,1); b->getAnimCmdData(5,0);
 fn_27_1D90FC(article);
 install(article,lbl_27_data_9E74C);
 scalar(article,0x7CE0)=lbl_27_rodata_7F6C; scalar(article,0x7CE4)=lbl_27_rodata_7F6C;
 fn_27_1D8FC8(article,0);
 return article;
}
