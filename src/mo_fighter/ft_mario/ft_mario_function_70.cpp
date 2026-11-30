#include <types.h>
#include <new>
#include <ft/ft_fighter_build_data.h>
#include <so/so_module_accesser.h>
#include <so/so_heap_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on

class ObjA {
public:
virtual int s0();
virtual int s1(void*,void*);
virtual int s2();
virtual int s3(int,void*);
virtual int s4();
virtual int s5();
virtual int s6();
virtual int s7();
virtual int s8();
virtual int s9(int);
virtual int s10();
virtual int s11();
virtual int s12();
virtual int s13();
virtual int s14();
virtual int s15();
virtual int s16();
virtual int s17();
virtual int s18();
virtual int s19();
virtual int s20();
virtual int s21();
virtual int s22();
virtual int s23();
virtual int s24();
virtual int s25();
virtual int s26();
virtual int s27();
virtual int s28(void*,int);
virtual int s29();
virtual int s30();
virtual int s31();
virtual int s32();
virtual int s33(void*);
};
class ObjB {
public:
virtual int s0();
virtual int s1();
virtual int s2();
virtual int s3();
virtual int s4();
virtual int s5();
virtual int s6();
virtual int s7(void*,int);
virtual int s8();
virtual int s9();
virtual int s10();
virtual int s11();
virtual int s12();
virtual int s14(int,int,int);
};
class ObjC {
public:
virtual int s0();
virtual int s1(void*);
};
class BuildCalls {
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
virtual float slot18();
virtual int slot19();
virtual u8 slot20();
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
virtual int slot33();
virtual int slot34(int,int);
};
struct InData {
 int a;
 int b;
 float f0;
 float f1;
 float f2;
 float f3;
 unsigned int bit : 1;
 unsigned int rest : 31;
};
extern "C" {
void* __dynamic_cast(void*,long,const void*,const void*,short);
void fn_27_1257EC(void*,int,int,int,void*);
void fn_91_22BC(void*);
void fn_27_14B5F8(void*,void*);
void fn_91_27B0(void*,int,int,u8,void*);
void fn_91_28D0(void*,void*,int,void*);
void fn_91_2A2C(void*,void*,int);
void fn_91_3064(void*,void*,void*);
void fn_91_30D4(void*,void*,int);
void fn_27_3513C(void*,short,void*,void*);
void fn_91_2098(void*,int,void*);
void fn_91_31B0(void*,void*,int,u8,void*);
void fn_91_32F8(void*,void*,int,u8,void*);
void fn_91_3440(void*,void*,int,u8);
void fn_91_35A4(void*,void*,int,u8);
void fn_91_3708(void*,void*,int,u8,void*);
void fn_91_380C(void*,void*,void*);
void fn_27_64C8C(void*,void*,int);
void fn_27_65EE4(void*,void*);
void fn_27_154088(void*,void*);
void fn_27_693F4(void*,void*);
void fn_91_3A5C(void*,void*,int);
void fn_91_3B2C(void*,void*,int,void*);
void fn_91_3C68(void*,void*);
void fn_27_5B248(void*,void*,int,int);
void fn_91_3D84(void*,void*,short);
void fn_91_3ED0(void*,void*,int,int,void*);
void fn_27_A1DA4(void*,void*,int);
void fn_91_3FB0(void*,short);
void fn_91_417C(void*,void*,int,int);
void fn_91_5324(void*,void*);
void fn_91_58E8(void*);
void fn_91_59A8(void*,void*);
void fn_91_8074(void*,void*,int,int,int,int,void*);
void fn_27_14FBD8(void*,void*);
void fn_91_8290(void*,void*,u8,void*);
void fn_91_83C0(void*,void*,int);
void fn_27_ACAC4(void*,void*,int,int,u8);
void fn_27_B62E4(void*,void*,float,int);
void fn_91_854C(void*,void*,int);
void fn_27_BEBB4(void*,void*,int,int);
void fn_27_C20D8(void*,void*,int,int,int);
void fn_27_196664(void*,void*);
void fn_27_5BED0(void*,void*);
void fn_27_14CCEC(void*,void*);
void fn_27_C74BC(void*,int,int);
void fn_27_1A5AA0(void*,int);
void fn_27_D22D0(void*,int);
void* fn_91_8CBC();
void fn_91_8B10(void*,void*,void*,void*);
void fn_91_8B2C(void*,short,void*,int,int,float,signed char*);
void fn_91_8D2C(void*,int,int);
void fn_27_C7744(void*,void*,int);
void fn_27_1A079C(void*,int);
void* fn_91_9450(void*,int);
void fn_91_948C(void*,int,void*);
void fn_27_14E0B8(void*,void*);
void fn_27_1404D4(void*,void*);
void fn_91_1A70(void*,int);
void fn_27_17437C(void*,void*);
void fn_27_126470(void*);
void fn_27_C749C(void*);
void fn_27_195B34(void*,void*,void*);
extern const float lbl_91_rodata_0[3];
extern char lbl_91_data_B88[];
extern char lbl_91_data_6A4[];
extern char lbl_91_data_274C[];
extern char lbl_91_data_27F4[];
extern char lbl_91_data_25C4[];
extern char lbl_91_data_2644[];
extern char lbl_27_data_2F9F8[];
extern char lbl_27_data_2FAA0[];
extern char lbl_27_data_2FB48[];
extern char lbl_27_data_2FBF0[];
extern char lbl_27_data_2FC98[];
extern char lbl_27_data_2FD40[];
extern char lbl_27_data_2FDE8[];
extern char lbl_27_bss_3AC[];
extern char lbl_27_bss_3CC[];
extern char lbl_27_bss_4BC[];
extern char lbl_27_bss_46C0[];
extern char lbl_27_bss_46D8[];
extern char lbl_27_bss_5B0[];
extern char lbl_27_bss_5D8[];
extern char lbl_27_bss_69C[];
extern char lbl_27_bss_A48[];
extern char lbl_27_bss_D8C[];
extern char lbl_27_bss_8C4[];
extern char lbl_27_bss_734C[];
extern char lbl_91_bss_1E4[];
extern char lbl_91_bss_204[];
extern char lbl_91_bss_1F4[];
}
struct WAC {
 WAC(void* acc) { fn_27_ACAC4(this,acc,0,1,0); }
};
struct WB62 {
 WB62(void* acc, const float* f, int x) { fn_27_B62E4(this,acc,*f,x); }
};
struct WBE {
 WBE(void* acc) { fn_27_BEBB4(this,acc,10,1); }
};
struct WC20 {
 WC20(void* acc, int v) { fn_27_C20D8(this,acc,0,8,v); }
};
#define PTR(p,o) (*(void**)((char*)(p)+(o)))
#define INT(p,o) (*(int*)((char*)(p)+(o)))
#define UINT(p,o) (*(u32*)((char*)(p)+(o)))
#define BYTE(p,o) (*(u8*)((char*)(p)+(o)))
#define OBJA(p,o) ((ObjA*)((char*)(p)+(o)))
inline int eventId(char* m) {
 return OBJA(PTR(PTR(m,0xaa8),0x80),8)->s7();
}
#define BC ((BuildCalls*)buildStorage)
#define BUILD_BLOCK(i,off,val,sz,decl) \
 BC->slot34(i,2); BC->slot34(i,1); \
 { decl \
 fn_27_C7744(r=a+(off),(void*)BC->slot34(i,0),sz); fn_27_D22D0(r+0x14,0); fn_91_8B10(r+0xc0,r,lbl_27_bss_D8C,lbl_27_bss_D8C); \
 f##i=0; \
 fn_91_8B2C(r+0xdc,(short)eventId(m),r+0x14,i,1,k[1],&f##i); \
 v##i=val; p##i[0]=r+0xdc; p##i[1]=r+0xc0; \
 OBJA(PTR(PTR(m,0xaa8),0x6c),0)->s1(p##i,&v##i); }

#define BLK(i,off,val,sz) BUILD_BLOCK(i,off,val,sz,char* r;)
#define SHARED_BLK(i,off,val,sz) BUILD_BLOCK(i,off,val,sz,)

template<char* Table> struct ActionListener {
 ActionListener(void* accesser) {
  fn_27_17437C(this,accesser);
  PTR(this,0)=Table;
  PTR(this,4)=Table+0x40;
 }
};
extern "C" void* fn_91_70(char* s, int entry, int heap, int modelHeap, int motionHeap) {
 char* r28;
 const float* k = (const float*)&lbl_91_rodata_0;
  void* v;
 void* constant;
  char* r;
 char* a;
 signed char f10,f9,f8,f7,f6,f5,f4,f3,f2,f1,f0;
 short v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
 void* p10[2]; void* p9[2]; void* p8[2]; void* p7[2]; void* p6[2]; void* p5[2]; void* p4[2]; void* p3[2]; void* p2[2]; void* p1[2]; void* p0[2];
 fn_27_1257EC(s,entry,0,heap,s+0xb64);
 PTR(s,0x3c)=lbl_91_data_B88+0x0;
 PTR(s,0x40)=lbl_91_data_B88+0x64;
 PTR(s,0x48)=lbl_91_data_B88+0x70;
 PTR(s,0x54)=lbl_91_data_B88+0x84;
 PTR(s,0x64)=lbl_91_data_B88+0xdc;
 PTR(s,0x70)=lbl_91_data_B88+0xec;
 PTR(s,0x7c)=lbl_91_data_B88+0xfc;
 PTR(s,0x88)=lbl_91_data_B88+0x110;
 PTR(s,0x94)=lbl_91_data_B88+0x128;
 PTR(s,0xa0)=lbl_91_data_B88+0x140;
 PTR(s,0xac)=lbl_91_data_B88+0x158;
 PTR(s,0xb8)=lbl_91_data_B88+0x16c;
 PTR(s,0xc4)=lbl_91_data_B88+0x180;
 PTR(s,0xd0)=lbl_91_data_B88+0x190;
 PTR(s,0xdc)=lbl_91_data_B88+0x1c4;
 PTR(s,0xe8)=lbl_91_data_B88+0x1d4;
 PTR(s,0xf4)=lbl_91_data_B88+0x1e8;
 PTR(s,0x100)=lbl_91_data_B88+0x254;
 char buildStorage[sizeof(ftFighterBuildData)];
 new (buildStorage) ftFighterBuildData(entry,(ftKind)0,(Heaps::HeapType)heap,(Heaps::HeapType)modelHeap,(Heaps::HeapType)motionHeap,0,(soModuleAccesser*)PTR(s,0x60),-1,s+0x2DBC0,s+0x2DBC8);
 char* r23;
 char* m;
 m=s+0x194;
 fn_91_22BC(m);
 new (m+0x9d0) soModuleAccesser((StageObject*)s,
 (soResourceModule*)(m+0x1168),
 (soModelModule*)(m+0x1374),
 (soMotionModule*)(m+0x1664),
 (soPostureModule*)(m+0x1810),
 (soGroundModule*)(m+0x18d8),
 (soSituationModule*)(m+0x1930),
 (m+0x199c),
 (soCollisionAttackModule*)(m+0x1ffc),
 (soCollisionHitModule*)(m+0x2990),
 (soCollisionShieldModule*)(m+0x2bbc),
 (soCollisionShieldModule*)(m+0x3454),
 (soCollisionShieldModule*)(lbl_27_bss_3AC),
 (m+0x3628),
 (soCollisionSearchModule*)(lbl_27_bss_3CC),
 (soDamageModule*)(m+0x37bc),
 (m+0x38c0),
 (m+0x3924),
 (soStopModule*)(m+0x3958),
 (m+0x397c),
 (m+0x3a30),
 (soSoundModule*)(m+0x3a60),
 (soLinkModule*)(m+0x3c00),
 (soVisibilityModule*)(m+0x3c54),
 (soControllerModule*)(m+0x423c),
 (soCameraModule*)(m+0x43f8),
 (soWorkManageModule*)(m+0x441c),
 (lbl_27_bss_4BC),
 (soAnimCmdModule*)(m+0x4450),
 (soStatusModule*)(m+0x52f8),
 (lbl_27_bss_46C0),
 (lbl_27_bss_46D8),
 (soKineticModule*)(m+0x53a8),
 (soEventManageModule*)(m+0xb8),
 (m+0x2B300),
 (soEffectModule*)(m+0x2B3A8),
 (m+0x2B4E0),
 (soAreaModule*)(m+0x2B520),
 (lbl_27_bss_5B0),
 (lbl_27_bss_5D8),
 (m+0x2B900),
 (m+0x2B948),
 (soShadowModule*)(m+0x2B9C8),
 (soItemManageModule*)(m+0x2BAB4),
 (soColorBlendModule*)(m+0x2BB20),
 (m+0x2BC74),
 (m+0x2BCC0),
 (soSlowModule*)(m+0x2BD28),
 (lbl_27_bss_69C),
 (m+0xab0),
 (soParamCustomizeModule*)(m+0xac8),
 (m+0x2BD64));
 modelHeap = BC->slot30();
 int buildValue = BC->slot29();
 char* command = (char*)BC->slot28();
 new (m+0xab0) soHeapModuleImpl((Heaps::HeapType)BC->slot27(),(Heaps::HeapType)(long)command,(Heaps::HeapType)buildValue,modelHeap);
 fn_27_14B5F8(m+0xac8,m+0x9d0);
 int g2=BC->slot2();
 fn_91_27B0(m+0x115c,BC->slot0(),BC->slot1(),g2,m+0x9d0);
 buildValue=BC->slot24();
 BC->slot18();
 fn_91_28D0(m+0x1180,m+0x9d0,buildValue,lbl_27_bss_A48);
 fn_91_2A2C(m+0x1440,m+0x9d0,BC->slot4());
 fn_91_3064(m+0x17d4,m+0x9d0,lbl_27_bss_A48);
 fn_91_30D4(m+0x1888,m+0x9d0,BC->slot8());
 fn_27_3513C(m+0x1930,eventId(m),m+0x9d0,lbl_27_bss_A48);
 fn_91_2098(m+0x196c,BC->slot3(),m+0x9d0);
 fn_91_31B0(m+0x19e0,m+0x9d0,INT(s,0x28),(u8)(UINT(s,0x2c)>>7),lbl_27_bss_A48);
 fn_91_32F8(m+0x209c,m+0x9d0,INT(s,0x28),(u8)(UINT(s,0x2c)>>7),lbl_27_bss_A48);
 fn_91_3440(m+0x29f8,m+0x9d0,INT(s,0x28),(u8)(UINT(s,0x2c)>>7));
 fn_91_35A4(m+0x2c10,m+0x9d0,INT(s,0x28),(u8)(UINT(s,0x2c)>>7));
 fn_91_3708(m+0x34ac,m+0x9d0,INT(s,0x28),(u8)(UINT(s,0x2c)>>7),lbl_27_bss_A48);
 fn_91_380C(m+0x3710,m+0x9d0,lbl_27_bss_A48);
 fn_27_64C8C(m+0x38c0,m+0x9d0,1);
 fn_27_65EE4(m+0x3924,m+0x9d0);
 fn_27_154088(m+0x3958,m+0x9d0);
 fn_27_693F4(m+0x397c,m+0x9d0);
 fn_91_3A5C(m+0x39b4,m+0x9d0,BC->slot5());
 fn_91_3B2C(m+0x3a4c,m+0x9d0,BC->slot31(),lbl_27_bss_A48);
 fn_91_3C68(m+0x3abc,m+0x9d0);
 fn_27_5B248(m+0x3c54,m+0x9d0,BC->slot6(),2);
 fn_91_3D84(m+0x3c84,m+0x9d0,eventId(m));
 fn_91_3ED0(m+0x43a8,m+0x9d0,BC->slot21(),BC->slot22(),lbl_27_bss_A48);
 fn_27_A1DA4(m+0x441c,m+0x9d0,BC->slot19());
 fn_91_3FB0(m+0x4450,eventId(m));
 fn_91_417C(m+0x4544,m+0x9d0,BC->slot7(),BC->slot26());
 fn_91_5324(m+0x53a8,m+0x9d0);
 fn_91_58E8(m+0x56b0);
 fn_91_59A8(m+0x5894,m+0x9d0);
 fn_91_8074(m+0x2B33C,m+0x9d0,BC->slot9(),BC->slot10(),BC->slot11(),BC->slot12(),lbl_27_bss_A48);
 fn_27_14FBD8(m+0x2B4E0,m+0x9d0);
 fn_91_8290(m+0x2B510,m+0x9d0,BC->slot20(),lbl_27_bss_A48);
 BC->slot14(); BC->slot13(); BC->slot15();
 fn_91_83C0(m+0x2B884,m+0x9d0,BC->slot16());
 BC->slot32();
 new (m+0x2B948) WAC(m+0x9d0);
 new (m+0x2B9C8) WB62(m+0x9d0,k,0);
 fn_91_854C(m+0x2BA10,m+0x9d0,BC->slot23());
 new (m+0x2BB20) WBE(m+0x9d0);
 new (m+0x2BC74) WC20(m+0x9d0,BC->slot25());
 fn_27_196664(m+0x2BCC0,m+0x9d0);
 fn_27_5BED0(m+0x2BD28,m+0x9d0);
 fn_27_14CCEC(m+0x2BD64,m+0x9d0);
 if(OBJA(m,0x5870)->s0()==0)
  OBJA(PTR(PTR(m,0xaa8),0x64),0)->s3(1,m+0x5870);
 fn_27_C74BC(m+0x2BEE4,INT(PTR(buildStorage,0xc),0x18),7);
 a=m+0x2BEF4;
 fn_27_1A5AA0(a,0);
 fn_27_1A5AA0(a+0x470,0);
 fn_27_D22D0(a+0x8e4,0);
 fn_91_8B10(a+0x990,a,a+0x470,fn_91_8CBC());
 f0=0;
 fn_91_8B2C(a+0x9ac,(short)eventId(m),a+0x8e4,0,1,k[1],&f0);
 fn_91_8D2C(a,0,0x119);
 fn_91_8D2C(a+0x470,0,0x119);
 fn_91_8D2C(fn_91_8CBC(),0,0);
 v0=1;
 p0[0]=a+0x9ac;
 p0[1]=a+0x990;
 OBJA(PTR(PTR(m,0xaa8),0x6c),0)->s1(p0,&v0);
 
#define r command
 BLK(1,0x9fc,2,0x1de)
 SHARED_BLK(2,0xb28,0x40,0x1de)
 BLK(3,0xc54,0x40,0x1de)
 BLK(4,0xd80,2,0x1de)
 BLK(5,0xeac,0x20,0x1de)
 BLK(6,0xfd8,0x80,0x1de)
 BLK(7,0x1104,0x80,0x1de)
#undef r

 {
  BC->slot34(8,2); BC->slot34(8,1);
  fn_27_C7744(r23=a+0x1230,(void*)BC->slot34(8,0),0x1de);
  fn_27_D22D0(r23+0x14,0);
  fn_91_8B10(r23+0xc0,r23,lbl_27_bss_D8C,lbl_27_bss_D8C);
  f8=0;
  fn_91_8B2C(r23+0xdc,(short)eventId(m),r23+0x14,8,1,k[1],&f8);
  v8=0x20; p8[0]=r23+0xdc; p8[1]=r23+0xc0;
  OBJA(PTR(PTR(m,0xaa8),0x6c),0)->s1(p8,&v8);
 }
 {
  r = a+0x135c;
  f9=1;
  fn_91_8B2C(r,(short)eventId(m),r+0x50,9,1,k[1],&f9);
  fn_27_1A079C(r+0x50,0);
  v9=4;
  p9[0]=r;
  p9[1]=lbl_27_bss_8C4;
  OBJA(PTR(PTR(m,0xaa8),0x6c),0)->s1(p9,&v9);
 }
 {
  BC->slot34(10,2); BC->slot34(10,1);
  void* script = (void*)BC->slot34(10,0);
  r=a+0x1480;
  fn_27_C7744(r,script,0x29);
  fn_27_D22D0(r+0x14,0);
  fn_91_8B10(r+0xc0,r,lbl_27_bss_D8C,lbl_27_bss_D8C);
  f10=0;
  fn_91_8B2C(r+0xdc,(short)eventId(m),r+0x14,10,1,k[1],&f10);
  v10=0x10; p10[0]=r+0xdc; p10[1]=r+0xc0;
  OBJA(PTR(PTR(m,0xaa8),0x6c),0)->s1(p10,&v10);
 }
 {
  v = (void*)BC->slot34(0,0);
  fn_91_8D2C(fn_91_9450(a,0),(int)v,0x112);
 }
 {
  v=(void*)BC->slot34(0,1);
  fn_91_8D2C(fn_91_9450(a,1),(int)v,0x112);
 }
 fn_91_8D2C(fn_91_9450(a,0),INT(PTR(buildStorage,0xc),0x24),7);
 fn_91_8D2C(fn_91_9450(a,1),INT(PTR(buildStorage,0xc),0x28),7);
 fn_91_948C(a,0,((ftFighterBuildData*)buildStorage)->getAnimCmdDisguiseList(false,0));
 fn_91_948C(a,1,((ftFighterBuildData*)buildStorage)->getAnimCmdDisguiseList(false,1));
 OBJA(PTR(PTR(m,0xaa8),0x70),0)->s33(m+0x2BEE4);
 constant = soValueAccesser::getConstantIndefinite((soModuleAccesser*)(m+0x9d0),0xa805,0);
 void* param=__dynamic_cast(PTR(PTR(m,0xaa8),0x90),0,lbl_91_data_274C,lbl_91_data_27F4,0);
 if(param) fn_27_14E0B8(param,constant);
 OBJA(PTR(PTR(m,0xaa8),0x90),0)->s9((int)constant);
 fn_27_1404D4(s+0x2D634,PTR(s,0x60));
 r23 = s+0x2D670;
 fn_91_1A70(r23,0);
 PTR(r23,0)=lbl_91_data_25C4;
 void* acc=PTR(s,0x60);
 r28 = s+0x2DB28;
 fn_91_1A70(r28,0);
 PTR(r28,0)=lbl_91_data_2644;
 new (r28+0x8) ActionListener<lbl_27_data_2F9F8>(acc);
 new (r28+0x20) ActionListener<lbl_27_data_2FAA0>(acc);
 new (r28+0x34) ActionListener<lbl_27_data_2FB48>(acc);
 new (r28+0x48) ActionListener<lbl_27_data_2FBF0>(acc);
 new (r28+0x5c) ActionListener<lbl_27_data_2FC98>(acc);
 new (r28+0x70) ActionListener<lbl_27_data_2FD40>(acc);
 new (r28+0x84) ActionListener<lbl_27_data_2FDE8>(acc);
 INT(s,0x2DBC0)=(int)soValueAccesser::getConstantIndefinite((soModuleAccesser*)PTR(s,0x60),0xa7f9,0);
 INT(s,0x2DBC4)=1;
 INT(s,0x2DBC8)=(int)soValueAccesser::getConstantIndefinite((soModuleAccesser*)PTR(s,0x60),0xa7fc,0);
 INT(s,0x2DBCC)=1;
 fn_27_126470(s);
 ((ObjC*)(s+0x2D634))->s1(PTR(s,0x60));
 PTR(s,0x3c)=lbl_91_data_6A4+0x0;
 PTR(s,0x40)=lbl_91_data_6A4+0x64;
 PTR(s,0x48)=lbl_91_data_6A4+0x70;
 PTR(s,0x54)=lbl_91_data_6A4+0x84;
 PTR(s,0x64)=lbl_91_data_6A4+0xdc;
 PTR(s,0x70)=lbl_91_data_6A4+0xec;
 PTR(s,0x7c)=lbl_91_data_6A4+0xfc;
 PTR(s,0x88)=lbl_91_data_6A4+0x110;
 PTR(s,0x94)=lbl_91_data_6A4+0x128;
 PTR(s,0xa0)=lbl_91_data_6A4+0x140;
 PTR(s,0xac)=lbl_91_data_6A4+0x158;
 PTR(s,0xb8)=lbl_91_data_6A4+0x16c;
 PTR(s,0xc4)=lbl_91_data_6A4+0x180;
 PTR(s,0xd0)=lbl_91_data_6A4+0x190;
 PTR(s,0xdc)=lbl_91_data_6A4+0x1c4;
 PTR(s,0xe8)=lbl_91_data_6A4+0x1d4;
 PTR(s,0xf4)=lbl_91_data_6A4+0x1e8;
 PTR(s,0x100)=lbl_91_data_6A4+0x254;
 PTR(s,0x2DBD0)=g_ftCommonDataAccesser.getData((ftKind)0);
 BYTE(s,0x2DBD4)=0;
 fn_27_C749C(s+0x2DBD8);
 void* list[7]={0};
 char out[0x20];
 list[0]=lbl_91_bss_1E4;
 list[1]=lbl_91_bss_204;
 list[2]=lbl_27_bss_734C;
 list[6]=lbl_91_bss_1F4;
 OBJA(PTR(PTR(PTR(s,0x60),0xd8),0x70),0)->s28(list,7);
 InData in;
 void* p=PTR(PTR(s+0x30000,-0x2430),0x8c);
 in.a=0;
 in.b=0;
 in.f0=k[2];
 in.f1=k[2];
 in.f2=k[2];
 in.f3=k[2];
 in.bit=0;
 fn_27_195B34(p,out,&in);
 ((ObjB*)PTR(PTR(PTR(s,0x60),0xd8),0x28))->s7(&in,2);
 ((ObjB*)PTR(PTR(PTR(s,0x60),0xd8),0x28))->s14(0,0,2);
 return s;
}
