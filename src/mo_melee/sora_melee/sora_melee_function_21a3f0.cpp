#include <types.h>
#include <ai/ai_mgr.h>
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>
#include <gf/gf_task_scheduler.h>
#include <it/it_manager.h>
#include <so/so_external_value_accesser.h>
#pragma force_active on

#define V(n) virtual void slot##n();
class Object_vptr_0 {
public:
    V(0) V(1) virtual long slot2(); virtual int slot3();
    V(4) V(5) V(6) V(7) V(8) virtual float slot9();
    V(10) V(11) V(12) V(13) virtual int slot14(int, int);
    V(15) V(16) V(17) V(18) virtual float slot19(int);
    V(20) V(21) V(22) V(23) V(24) V(25) virtual float slot26(int, int);
};
struct Pad3C { char pad[0x3c]; };
class ItemObject : public Pad3C {
public:
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69)
    V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
    V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89)
    V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
    V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109)
    V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118) V(119)
    V(120) V(121) V(122) V(123) V(124) V(125) V(126) V(127) V(128) V(129)
    V(130) V(131) V(132) V(133) V(134) V(135) V(136) V(137) V(138)
    virtual int slot139(int);
};
#undef V

#define FIELD(t,p,o) (*(t*)((char*)(p)+(o)))
#define I(p,o) FIELD(int,p,o)
#define F(p,o) FIELD(float,p,o)
#define P(p,o) FIELD(void*,p,o)
#define MOD(p,o) FIELD(Object_vptr_0*,p,o)
extern "C" {
extern char lbl_27_data_248[];
extern char lbl_27_data_2D0F0[];
extern char __RTTI__6gfTask[];
void* __dynamic_cast(void*,long,const void*,const void*,long);
void fn_27_1F290C(aiMgr*,int);
void fn_27_1F29D8(aiMgr*,int,int);
void fn_27_1F2A08(aiMgr*,int,int);
ItemObject* fn_27_2A8A00(itManager*,int);
int fn_27_28DC8C(void*);
int fn_27_28CCF0(void*,int);
int fn_27_28F4DC(void*);
Vec3f fn_27_8CA78(void*);
float fn_27_8CAD0(void*);
int setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(aiMgr*,Vec2f*,Vec2f*,int,int,int);
void* fn_27_1F2054();
int fn_27_20B6AC(void*,int,int);
int fn_27_20B63C(void*);
int fn_27_20B668(void*);
float fn_27_21F1BC(void*);
}
static inline soModuleAccesser* access(void* p) {
 return soExternalValueAccesser::getModuleAccesser((StageObject*)p);
}
static inline int owner(soModuleAccesser* a) {
 Object_vptr_0* p=(Object_vptr_0*)MOD(P(a,0xd8),0x18)->slot2();
 return p->slot2();
}
extern "C" void fn_27_21A3F0() {
 u32 taskIndex;
 float pool;
 double conversionBias;
 pool=10.0f;
 pool=30.0f;
 pool=0.0f;
 pool=4.0f;
 pool=15.0f;
 pool=2.0f;
 pool=17.54400062561035f;
 pool=17.0f;
 pool=8.0f;
 pool=20.0f;
 pool=160.0f;
 pool=0.5f;
 conversionBias=4503601774854144.0;
 pool=0.009999999776482582f;
 pool=0.10000000149011612f;
 pool=29.260000228881836f;
 pool=9999979520.0f;
 pool=1.1754943508222875e-38f;
 pool=0.0010000000474974513f;
 pool=0.30000001192092896f;
 pool=0.699999988079071f;
 pool=9.999999747378752e-06f;
 pool=0.125f;
 pool=1.0f;
 pool=99999.8984375f;
 pool=-1.0f;
 pool=5.0f;
 pool=-9999.900390625f;
 pool=-999999.0f;
 pool=99999.0f;
 pool=60.0f;
 pool=25.0f;
 pool=50.0f;
 pool=27.0f;
 pool=100.0f;
 pool=200.0f;
 pool=70.0f;
 pool=40.0f;
 pool=150.0f;
 pool=73.0f;
 pool=45.0f;
 pool=78.0f;
 pool=63.0f;
 pool=140.0f;
 pool=145.0f;
 pool=80.0f;
 pool=18.0f;
 pool=12.0f;
 aiMgr* mgr=g_aiMgr;
 soCollisionAttackModule* hit;
 Vec3f pos,pos2;
 Vec2f lo,hi,allLo,allHi;
 int i;
 ItemObject* item;
 int combined=0;
 int combinedOwner=-1;
 gfTaskScheduler* scheduler;
 scheduler=gfTaskScheduler::getInstance();
 fn_27_1F290C(g_aiMgr,1);
 float extent, wide = 60.0f, margin = 10.0f, upper = 15.0f;
 for(i=0;i<static_cast<const soArrayFixed<BaseItem*>&>(itManager::getInstance()->m_itemArrayList).size();++i) {
  item = fn_27_2A8A00(itManager::getInstance(),i);
  if(!item) continue;
  if(!item) continue;
  if(item->slot139(0)) continue;
  soModuleAccesser* a=access(item);
  int z=-1;
  int kind=I(item,0x8c0);
  soCollisionAttackModule* hit=&a->getCollisionAttackModule();
  switch(kind) {
  case 52: case 67:
   goto explosiveBounds;
  case 54:
   if(hit->isAttack(0,false)==0) break;
   pos=fn_27_8CA78(item);
   lo.m_x=pos.m_x-60.0f; hi.m_x=60.0f+pos.m_x;
   lo.m_y=pos.m_y-60.0f; hi.m_y=60.0f+pos.m_y;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  explosiveBounds:
   if(fn_27_28DC8C(item)) break;
   pos=fn_27_8CA78(item);
   margin = 10.0f;
   upper = 15.0f;
   lo.m_x=pos.m_x; hi.m_x=pos.m_x;
   lo.m_y=pos.m_y; hi.m_y=pos.m_y;
   lo.m_x-=margin; hi.m_x+=margin;
   hi.m_y+=upper; lo.m_y-=5.0f;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,22);
   if(I(item,0x8c0)==52) continue;
   break;
  case 6: case 18: {
   int limit=240;
   if(kind==18) limit=180;
   extent=limit;
   if(fn_27_28CCF0(item,0x1000000b)<0) break;
   if((float)fn_27_28CCF0(item,0x1000000b)<=extent) {
    pos=fn_27_8CA78(item);
    lo.m_x=pos.m_x-25.0f; hi.m_x=25.0f+pos.m_x;
    lo.m_y=pos.m_y-25.0f; hi.m_y=25.0f+pos.m_y;
    z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   }
   break;
  }
  case 143: case 171: case 174:
   pos=fn_27_8CA78(item);
   lo.m_x=pos.m_x-20.0f; hi.m_x=20.0f+pos.m_x;
   if(a->getPostureModule().getLr()>0.0f) hi.m_x+=50.0f;
   else lo.m_x-=50.0f;
   lo.m_y=pos.m_y-20.0f; hi.m_y=20.0f+pos.m_y;
   if(!combined) {
    allLo.m_x=lo.m_x; allHi.m_x=hi.m_x; allLo.m_y=lo.m_y; allHi.m_y=hi.m_y;
    combinedOwner=fn_27_28F4DC(item);
    combined=1; continue;
   }
   if(allLo.m_x>lo.m_x) allLo.m_x=lo.m_x;
   if(allHi.m_x<hi.m_x) allHi.m_x=hi.m_x;
   if(allLo.m_y>lo.m_y) allLo.m_y=lo.m_y;
   if(allHi.m_y<hi.m_y) allHi.m_y=hi.m_y;
   if(combinedOwner>=0 && combinedOwner!=fn_27_28F4DC(item)) combinedOwner=-1;
   continue;
  case 105: case 110: case 113: {
   pos=fn_27_8CA78(item);
   float width=50.0f;
   switch(I(item,0x8c0)) {case 110: width=60.0f; break;}
   lo.m_x=pos.m_x-width; hi.m_x=pos.m_x+width;
   lo.m_y=F(g_aiMgr,0x36c); hi.m_y=50.0f+pos.m_y;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  case 100: case 108: case 115: case 125: case 127: case 132:
  case 137: case 141: case 148: case 150: case 155: case 157:
  case 162: case 164: case 170: case 176: {
   pos=fn_27_8CA78(item);
   lo.m_x=pos.m_x-20.0f; hi.m_x=20.0f+pos.m_x;
   switch(I(item,0x8c0)) {
   case 132: case 162:
    if(a->getPostureModule().getLr()>0.0f) hi.m_x=F(g_aiMgr,0x364);
    else lo.m_x=F(g_aiMgr,0x360);
    break;
   case 176: {
    float shift=27.0f*a->getPostureModule().getLr();
    lo.m_x=(pos.m_x-30.0f)+shift;
    hi.m_x=(30.0f+pos.m_x)+shift;
    break;
   }
   default: {
    float width=100.0f;
    switch(I(item,0x8c0)) {
    case 108: width=200.0f; break;
    case 127: case 137: case 141: width=70.0f; break;
    case 148: case 150: case 155: case 157: case 170: width=50.0f; break;
    }
    if(a->getPostureModule().getLr()>0.0f) hi.m_x+=width;
    else lo.m_x-=width;
    break;
   }
   }
   switch(I(item,0x8c0)) {
   case 115: case 125:
    lo.m_y=pos.m_y-30.0f; hi.m_y=30.0f+pos.m_y; break;
   case 150:
    lo.m_y=F(g_aiMgr,0x36c); hi.m_y=50.0f+pos.m_y; break;
   case 176:
    lo.m_y=pos.m_y-20.0f; hi.m_y=F(g_aiMgr,0x368); break;
   default:
    lo.m_y=pos.m_y-20.0f; hi.m_y=20.0f+pos.m_y; break;
   }
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  case 98: case 103: case 114: case 118: case 128: case 131: case 136: {
   pos=fn_27_8CA78(item);
   float width=50.0f;
   switch(I(item,0x8c0)) {
   case 114: case 131: width=30.0f; break;
   case 118: case 128: width=70.0f; break;
   }
   lo.m_x=pos.m_x-width; hi.m_x=pos.m_x+width;
   lo.m_y=pos.m_y-width; hi.m_y=pos.m_y+width;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  case 106: case 107: case 121: case 123: case 175: {
   pos=fn_27_8CA78(item);
   float width=70.0f, height=20.0f;
   switch(I(item,0x8c0)) {
   case 107: case 175: width=40.0f; break;
   case 106: width=60.0f; height=width; break;
   case 123: height=40.0f; break;
   }
   lo.m_x=pos.m_x-width; hi.m_x=pos.m_x+width;
   hi.m_y=pos.m_y+height; lo.m_y=pos.m_y-10.0f;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  case 102:
   pos=fn_27_8CA78(item);
   lo.m_x=pos.m_x-40.0f; hi.m_x=40.0f+pos.m_x;
   lo.m_y=pos.m_y-40.0f; hi.m_y=150.0f+pos.m_y;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0); break;
  case 122:
   pos=fn_27_8CA78(item);
   lo.m_x=pos.m_x-30.0f; hi.m_x=30.0f+pos.m_x;
   lo.m_y=pos.m_y-30.0f; hi.m_y=30.0f+pos.m_y;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0); break;
  }
  if(z>=0) {
   fn_27_1F2A08(mgr,z,fn_27_28F4DC(item));
   switch(I(item,0x8c0)) {
   case 100: case 108: case 115: case 121: case 123:
   case 125: case 127: case 132: case 162: case 175:
    fn_27_1F29D8(mgr,z,2); break;
   }
  }
 }
 extent=5.0f;
 void* object;
 for(taskIndex=0;;++taskIndex) {
  gfTask* task=scheduler->getTask((gfTask::Category)12,taskIndex);
  if(!task) break;
  if(!task->isAlive()) continue;
  void* weapon=__dynamic_cast(task,0x3c,lbl_27_data_2D0F0,__RTTI__6gfTask,0);
  object = __dynamic_cast(task,0x3c,lbl_27_data_248,__RTTI__6gfTask,0);
  if(!weapon || !object) continue;
  soModuleAccesser* a=access(object);
  int z;
  switch(I(weapon,0xb8)) {
  case 22:
   pos2=fn_27_8CA78(object);
   lo.m_x=pos2.m_x-extent; hi.m_x=pos2.m_x+extent;
   hi.m_y=pos2.m_y+extent; lo.m_y=pos2.m_y-extent;
   setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,22);
   continue;
  case 130: {
   soModelModule* model=&a->getModelModule();
   float scale=fn_27_8CAD0(object);
   pos2=model->getNodeGlobalPosition(2,false);
   float radius=73.0f*scale;
   lo.m_x=(pos2.m_x-radius)-20.0f*scale;
   lo.m_y=pos2.m_y-radius;
   hi.m_x=10.0f*scale+(pos2.m_x+radius);
   hi.m_y=45.0f*scale+(pos2.m_y+radius);
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,26);
   fn_27_1F2A08(mgr,z,owner(a));
   pos2=model->getNodeGlobalPosition(7,false);
   radius=78.0f*scale;
   lo.m_x=(pos2.m_x-radius)-50.0f*scale;
   lo.m_y=pos2.m_y-radius;
   hi.m_x=50.0f*scale+(pos2.m_x+radius);
   hi.m_y=2.0f*scale+(pos2.m_y+radius);
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,26);
   fn_27_1F2A08(mgr,z,owner(a));
   pos2=model->getNodeGlobalPosition(6,false);
   radius=73.0f*scale;
   lo.m_x=(pos2.m_x-radius)-100.0f*scale;
   lo.m_y=pos2.m_y-radius;
   hi.m_x=100.0f*scale+(pos2.m_x+radius);
   hi.m_y=2.0f*scale+(pos2.m_y+radius);
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,26);
   fn_27_1F2A08(mgr,z,owner(a));
   pos2=model->getNodeGlobalPosition(0,false);
   radius=63.0f*scale;
   lo.m_x=(pos2.m_x-radius)-140.0f*scale;
   lo.m_y=pos2.m_y-radius;
   hi.m_x=145.0f*scale+(pos2.m_x+radius);
   hi.m_y=2.0f*scale+(pos2.m_y+radius);
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,26);
   fn_27_1F2A08(mgr,z,owner(a));
   continue;
  }
  case 116: {
   pos2=fn_27_8CA78(object);
   float radius=80.0f*fn_27_8CAD0(object);
   lo.m_x=pos2.m_x-radius; hi.m_x=pos2.m_x+radius;
   lo.m_y=pos2.m_y-radius; hi.m_y=pos2.m_y+radius;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   fn_27_1F29D8(mgr,z,18);
   break;
  }
  case 129: {
   float radius=70.0f*fn_27_8CAD0(object);
   lo.m_x=-radius; hi.m_x=radius;
   lo.m_y=F(g_aiMgr,0x36c); hi.m_y=F(g_aiMgr,0x368);
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  case 51: {
   void* fighter=fn_27_1F2054();
   if(!fighter || I(fighter,0xac)!=32) continue;
   if(I(fighter,0xc8)!=owner(a)) continue;
   pos2=fn_27_8CA78(object);
   lo.m_x=pos2.m_x-20.0f; hi.m_x=20.0f+pos2.m_x;
   if(a->getPostureModule().getLr()>0.0f) hi.m_x+=50.0f;
   else lo.m_x-=50.0f;
   lo.m_y=pos2.m_y-20.0f; hi.m_y=20.0f+pos2.m_y;
   if(!combined) {
    combined=1; allLo.m_x=lo.m_x; allHi.m_x=hi.m_x; allLo.m_y=lo.m_y; allHi.m_y=hi.m_y;
    combinedOwner=I(fighter,0xc8);
    continue;
   }
   if(allLo.m_x>lo.m_x) allLo.m_x=lo.m_x;
   if(allHi.m_x<hi.m_x) allHi.m_x=hi.m_x;
   if(allLo.m_y>lo.m_y) allLo.m_y=lo.m_y;
   if(allHi.m_y<hi.m_y) allHi.m_y=hi.m_y;
   if(combinedOwner>=0 && combinedOwner!=I(fighter,0xc8)) combinedOwner=-1;
   continue;
  }
  default: continue;
  }
  if(z>=0) fn_27_1F2A08(mgr,z,owner(a));
 }
 int z;
 char* fighter=(char*)fn_27_1F2054();
 if(fighter) {
  int kind=I(fighter,0xac);
  z=-1;
  switch(kind) {
  case 2: case 41:
   if(fn_27_20B6AC(fighter,2,-1)) {
    float radius=25.0f*F(fighter,0x68);
    float shift=18.0f*F(fighter,0xa0)*F(fighter,0x68);
    if(F(fighter,0xa0)>0.0f) {
     lo.m_x=shift+(F(fighter,0x74)-radius);
     hi.m_x=shift+(F(fighter,0x74)+2.0f*radius);
    } else {
     lo.m_x=shift+(F(fighter,0x74)-2.0f*radius);
     hi.m_x=shift+(F(fighter,0x74)+radius);
    }
    float h=0.699999988079071f*radius;
    lo.m_y=F(fighter,0x78)-h;
    hi.m_y=F(fighter,0x78)+h;
    z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
    break;
   }
  case 0: case 3: case 9: case 13: case 14: case 17:
  case 22: case 29: case 30: case 31: case 34: {
   int active=0;
   if(fn_27_20B63C(fighter) || fn_27_20B668(fighter)) active=1;
   if(!active) break;
   if(F(fighter,0xa0)>0.0f) {
    float distance=fn_27_21F1BC(fighter);
    lo.m_x=F(fighter,0x74)+(8.0f+distance);
   } else {
    float distance=fn_27_21F1BC(fighter);
    hi.m_x=F(fighter,0x74)-(8.0f+distance);
   }
   switch(I(fighter,0xac)) {
   case 0: case 3: case 13: case 14: case 29: case 30: case 31:
    if(F(fighter,0xa0)>0.0f) hi.m_x=F(g_aiMgr,0x364);
    else lo.m_x=F(g_aiMgr,0x360);
    break;
   default: {
    float width=140.0f*F(fighter,0x68);
    switch(I(fighter,0xac)) {
    case 9: case 22: case 34: width=80.0f*F(fighter,0x68); break;
    }
    bool right=F(fighter,0xa0)>0.0f;
    if(right) hi.m_x=F(fighter+4,0x70)+width;
    if(!right) lo.m_x=F((char*)fighter+4,0x70)-width;
    break;
   }
   }
   switch(I(fighter,0xac)) {
   case 0: case 3:
    lo.m_y=F(fighter,0x78)-20.0f*F(fighter,0x6c);
    hi.m_y=F(fighter,0x78)+20.0f*F(fighter,0x6c); break;
   case 29: case 30: case 31:
    lo.m_y=F(fighter,0x60)-10.0f*F(fighter,0x6c);
    hi.m_y=F(fighter,0x60)+30.0f*F(fighter,0x6c); break;
   default:
    lo.m_y=F(fighter,0x60)-10.0f*F(fighter,0x6c);
    hi.m_y=F(fighter,0x60)+20.0f*F(fighter,0x6c); break;
   }
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  case 1: case 6: case 19: case 44:
   if(!(I(fighter,0x50)&0x800)) break;
   switch(kind) {
   case 1: {
    float radius=60.0f*F(fighter,0x68);
    lo.m_x=F(fighter,0x74)-radius; hi.m_x=F(fighter,0x74)+radius;
    lo.m_y=F(fighter,0x78)-radius; hi.m_y=F(fighter,0x78)+radius;
    break;
   }
   default: {
    float radius=80.0f*F(fighter,0x68);
    lo.m_x=F(fighter,0x74)-radius; hi.m_x=F(fighter,0x74)+radius;
    lo.m_y=F(fighter,0x78)-10.0f*F(fighter,0x6c);
    hi.m_y=F(fighter,0x78)+30.0f*F(fighter,0x6c);
    break;
   }
   }
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  case 18:
   if(!fn_27_20B6AC(fighter,2,-1)) break;
   {
    float radius=60.0f*F(fighter,0x68);
    lo.m_x=F(fighter,0x74)-radius; hi.m_x=F(fighter,0x74)+radius;
    lo.m_y=F(fighter,0x78)-10.0f*F(fighter,0x6c);
    hi.m_y=F(fighter,0x78)+70.0f*F(fighter,0x6c);
    z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   }
   break;
  case 5: case 8: case 12: case 24: {
   float radius=70.0f*F(fighter,0x68);
   switch(kind) {case 24: radius=60.0f*F(fighter,0x68); break;}
   lo.m_x=F(fighter,0x74)-radius; hi.m_x=F(fighter,0x74)+radius;
   lo.m_y=F(fighter,0x78)-radius; hi.m_y=F(fighter,0x78)+radius;
   z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,0);
   break;
  }
  }
  if(z>=0) {
   fn_27_1F2A08(mgr,z,I(fighter,0xc8));
   switch(I(fighter,0xac)) {
   case 6: case 8: case 12: case 18: case 19: case 44:
    fn_27_1F29D8(mgr,z,2); break;
   }
  }
 }
 switch(I(g_aiMgr,0x370)) {
 case 8:
  for(taskIndex=0;;++taskIndex) {
   gfTask* task=scheduler->getTask((gfTask::Category)6,taskIndex);
   if(!task) break;
   if(!task->isAlive()) continue;
   void* object=__dynamic_cast(task,0x3c,lbl_27_data_248,__RTTI__6gfTask,0);
   if(!object) continue;
   hit = &access(object)->getCollisionAttackModule();
   if(!hit->isAttack(0,false)) continue;
   Vec3f pos3=fn_27_8CA78(object);
   if(!(pos3.m_y<F(g_aiMgr,0x368))) continue;
   if(!(pos3.m_y>F(g_aiMgr,0x36c))) continue;
   if(hit->getPower(0,false)<12.0f) {
    lo.m_x=pos3.m_x-15.0f; hi.m_x=15.0f+pos3.m_x;
    lo.m_y=pos3.m_y-30.0f; hi.m_y=30.0f+pos3.m_y;
   } else {
    float radius=5.0f+hit->getSize(0);
    lo.m_x=pos3.m_x-radius; hi.m_x=pos3.m_x+radius;
    lo.m_y=pos3.m_y-45.0f; hi.m_y=pos3.m_y+radius;
   }
   setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&lo,&hi,-1,1,4);
  }
  break;
 case 36:
  for(u32 i=0;;++i) {
   gfTask* task=scheduler->getTask((gfTask::Category)6,i);
   if(!task) break;
   if(!task->isAlive()) continue;
   void* object=__dynamic_cast(task,0x3c,lbl_27_data_248,__RTTI__6gfTask,0);
   if(!object) continue;
   soCollisionAttackModule* hit=&access(object)->getCollisionAttackModule();
   if(hit->isAttack(0,false)) {
    FIELD(u8,g_aiMgr,0x386)=1; break;
   }
  }
  break;
 }
 if(combined) {
  int z=setDangerZone__5aiMgrFP5Vec2fP5Vec2fibb(mgr,&allLo,&allHi,-1,1,0);
  fn_27_1F2A08(mgr,z,combinedOwner);
  fn_27_1F29D8(mgr,z,2);
 }
}
