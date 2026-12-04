#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
struct Vec2{float x,y;};
struct Params { float a,b,c,d,e,f,g,h; Params(float n,float z):a(z),b(z),c(z),d(z),e(z),f(z),g(n),h(n) {} };
#define VF(n) virtual void v##n();
struct Mod14{VF(2) VF(3) VF(4) virtual s32 f14();};
struct Mod50{VF(2) VF(3) VF(4) VF(5) VF(6) VF(7) VF(8) VF(9) virtual void f28(s32,s32,s32);};
struct Mod64{VF(2) VF(3) VF(4) VF(5) VF(6) virtual void f1c(s32,u32); VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) virtual void f3c(u32,float); VF(16) VF(17) VF(18) virtual s32 f4c(u32); VF(20) virtual void f54(u32);};
struct Mod7c{VF(2) VF(3) VF(4) VF(5) VF(6) VF(7) virtual void* f20(s32); VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) virtual Vec2 f3c(s16*);};
struct Mod88{VF(2) VF(3) VF(4) VF(5) VF(6) VF(7) VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) VF(15) VF(16) VF(17) VF(18) VF(19) VF(20) VF(21) VF(22) VF(23) VF(24) VF(25) VF(26) VF(27) VF(28) VF(29) VF(30) VF(31) VF(32) VF(33) VF(34) VF(35) VF(36) VF(37) VF(38) VF(39) VF(40) virtual void fa4(s32);};
struct ObjBase{char pad[0x3c];}; struct Obj:ObjBase{VF(2) VF(3) VF(4) VF(5) VF(6) VF(7) VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) VF(15) VF(16) VF(17) VF(18) VF(19) VF(20) VF(21) VF(22) VF(23) VF(24) VF(25) VF(26) VF(27) VF(28) VF(29) VF(30) VF(31) VF(32) VF(33) VF(34) VF(35) VF(36) VF(37) VF(38) VF(39) VF(40) VF(41) virtual s32 fa8();};
struct Modules{char p0[0x14];Mod14*m14;char p18[0x38];Mod50*m50;char p54[16];Mod64*m64;char p68[20];Mod7c*m7c;char p80[8];Mod88*m88;};
struct Access{char pad[8];void*obj;char padC[0xcc];Modules*modules;};
struct Target{VF(1) VF(2) VF(3) VF(4) VF(5) virtual void f1c(s32,Vec2*,Vec3f*,Access*,float);VF(7) VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) virtual void f3c();char p4;u8 flags;char p6[10];Vec2f f10;Vec2f f18;Vec2f f20;Vec2f f28; void s10(const Vec2f& v){f10.m_x=v.m_x;f10.m_y=v.m_y;} void s18(const Vec2f& v){f18.m_x=v.m_x;f18.m_y=v.m_y;} void s20(const Vec2f& v){f20.m_x=v.m_x;f20.m_y=v.m_y;} void s28(const Vec2f& v){f28.m_x=v.m_x;f28.m_y=v.m_y;}};
#undef VF
extern "C"{void fn_27_3C5BC4(void*,Access*);void fn_27_89DAC(s32,Access*);void*__dynamic_cast(void*,long,const void*,const void*,short);extern char lbl_27_data_2E5F8[],lbl_27_data_CDF8[],lbl_27_data_2E430[];extern const float lbl_27_rodata_8080[];}
static inline void setupGroundEnergy(Access* a, const float* rd) {
 short s8; Vec2 q2;
 Target*t=(Target*)__dynamic_cast(a->modules->m7c->f20(3),0,lbl_27_data_2E5F8,lbl_27_data_CDF8,1);
 __dynamic_cast(a->modules->m7c->f20(1),0,lbl_27_data_2E430,lbl_27_data_CDF8,1);
 s8=1;__memcpy(&q2,&a->modules->m7c->f3c(&s8),sizeof(q2));t->f3c();
 t->f1c(0,(Vec2*)&Vec2f(q2.x,rd[1]),&Vec3f(rd[1],rd[1],rd[1]),a,q2.x);
 t->s10(Vec2f(rd[1],rd[1]));t->s18(Vec2f(rd[1],rd[1]));t->s20(Vec2f(rd[1],rd[1]));t->s28(Vec2f(rd[3],rd[3]));t->flags|=0x80;fn_27_89DAC(1,a);
}
static inline void saveKineticSpeed(Access* a, const float* rd) {
 int mC; *(short*)&mC=1;Vec2 q1; __memcpy(&q1,&a->modules->m7c->f3c((short*)&mC),sizeof(q1));
 a->modules->m64->f3c(0x21000004,q1.x);a->modules->m64->f3c(0x21000008,rd[16]*q1.x);
 __dynamic_cast(a->modules->m7c->f20(3),0,lbl_27_data_2E5F8,lbl_27_data_CDF8,1);
}
extern "C" void fn_27_3C49B4(void*self,Access*acc){
 const float*rodata=lbl_27_rodata_8080;
 /*A*/int maskC; *(short*)&maskC=1;Vec2 p1; __memcpy(&p1,&acc->modules->m7c->f3c((short*)&maskC),sizeof(p1)); acc->modules->m64->f3c(0x21000004,p1.x);acc->modules->m64->f3c(0x21000008,rodata[16]*p1.x); __dynamic_cast(acc->modules->m7c->f20(3),0,lbl_27_data_2E5F8,lbl_27_data_CDF8,1);/*AE*/
 if(acc->modules->m14->f14()==0){
 setupGroundEnergy(acc,rodata);if(0){short sp8; Vec2 p2; Target*r29=(Target*)__dynamic_cast(acc->modules->m7c->f20(3),0,lbl_27_data_2E5F8,lbl_27_data_CDF8,1); __dynamic_cast(acc->modules->m7c->f20(1),0,lbl_27_data_2E430,lbl_27_data_CDF8,1); sp8=1;__memcpy(&p2,&acc->modules->m7c->f3c(&sp8),sizeof(p2));r29->f3c(); Vec3f zero(rodata[1],rodata[1],rodata[1]); Vec2f speed(p2.x,rodata[1]); r29->f1c(0,(Vec2*)&speed,&zero,acc,p2.x); r29->s10(Vec2f(rodata[1],rodata[1]));r29->s18(Vec2f(rodata[1],rodata[1]));r29->s20(Vec2f(rodata[1],rodata[1]));r29->s28(Vec2f(rodata[3],rodata[3]));r29->flags|=0x80;fn_27_89DAC(1,acc);}
 }else fn_27_3C5BC4(self,acc);
 acc->modules->m64->f1c(0,0x20000004);fn_27_89DAC(2,acc);fn_27_89DAC(0,acc);
 if(acc->modules->m64->f4c(0x22000013)!=0){acc->modules->m88->fa4(0x23);acc->modules->m64->f54(0x22000013);}
 if(((Obj*)acc->obj)->fa8()==5)acc->modules->m50->f28(0x1b18,1,0);else acc->modules->m50->f28(0x179f,1,0);
 acc->modules->m64->f1c(0,0x20000004);
}
