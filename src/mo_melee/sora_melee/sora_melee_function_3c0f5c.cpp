#include <mt/mt_vector.h>
#pragma force_active on
#define D1(p) virtual void p##0();
#define D2(p) D1(p) virtual void p##1();
#define D3(p) D2(p) virtual void p##2();
#define D4(p) D3(p) virtual void p##3();
#define D5(p) D4(p) virtual void p##4();
#define D6(p) D5(p) virtual void p##5();
#define D8(p) D6(p) virtual void p##6(); virtual void p##7();
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct Flag { short v; Flag(short x):v(x) {} };
class Kinetic {
public:
 D6(a) virtual void* get(int);
 D6(b) virtual Vec2f speed(Flag);
};
class Status {
public:
 D6(a) D6(b) D6(c) D6(d) D6(e) D2(f)
 virtual int get(int);
};
class Work {
public:
 D5(a) virtual void setInt(int,int);
 D6(b) virtual float getFloat(int); virtual void setFloat(int,float);
};
class Posture {
public:
 D6(a) D3(b) virtual float get(); virtual void set(float);
 D8(c) virtual void update();
};
class Other {
public:
 D6(a) D6(b) D6(c) D6(d) D6(e) D6(f) D6(g) D6(h) D6(i) D1(j)
 virtual void call(int,int,int,int);
};
class Energy {
public:
 D5(a) virtual void reset(int,Vec2f*,Vec3f*,void*);
 D6(b) virtual void update();
 char pad[12]; Vec2f a,b,c,d;
};
struct Model {
 char pad[8];
 D6(a) D6(b) D6(c) D6(d) D1(e)
 virtual Vec3f get(int);
 D3(f) virtual void set(int,const Vec3f&);
};
struct Fighter {
 char pad[0x3c];
 V10(0) V10(1) V10(2) V10(3)
 virtual int kind(); V(41) V(42) virtual void refresh();
 V(44) V(45) V(46) V(47) V(48) V(49)
 V10(5) V10(6) V10(7) V10(8) V10(9)
 V10(10) V10(11) V10(12) V10(13) V10(14) V10(15) V10(16) V10(17)
 V(180) V(181) V(182) V(183) V(184)
 virtual void* get185();
};
struct Modules {
 char p0[4]; Model* model; char p8[4]; Posture* posture;
 char p10[0x4c]; Other* other; char p60[4]; Work* work;
 char p68[8]; Status* status; char p74[8]; Kinetic* kinetic;
};
struct Accesser { char p0[8]; Fighter* fighter; char pc[0xcc]; Modules* modules; };
extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
float fn_27_192278(void*, unsigned long);
void fn_27_1D6434(int,int,int,void*,void*);
void fn_27_89DAC(int,void*);
extern char lbl_27_data_2E5F8[], lbl_27_data_2E430[], lbl_27_data_CDF8[];
extern char lbl_27_data_69C0[], lbl_27_data_248[];
extern const float lbl_27_rodata_8080[];
}
static inline void clearEnergy(Energy* e, const float* K) {
 e->a=Vec2f(K[1],K[1]); e->b=Vec2f(K[1],K[1]);
 e->c=Vec2f(K[1],K[1]); e->d=Vec2f(K[3],K[3]);
 e->update();
}
static inline void resetAir(Energy* stop, Accesser* acc, const float* K) {
 Flag flag(1);
 Vec2f speed;
 Vec2f::copy(speed,acc->modules->kinetic->speed(flag));
 stop->reset(0,&Vec2f(speed.m_x,K[1]),&Vec3f(K[1],K[1],K[1]),acc);
 stop->a=Vec2f(K[1],K[1]); stop->b=Vec2f(K[1],K[1]);
 stop->c=Vec2f(K[1],K[1]); stop->d=Vec2f(K[3],K[3]);
 stop->update();
}
static inline void modelUpdate(Accesser* acc, int n, const float* K) {
 Vec3f v=acc->modules->model->get(n);
 if (K[3]==acc->modules->posture->get()) v.m_y=K[4];
 else v.m_y=K[1];
 acc->modules->model->set(n,v);
}
extern "C" void fn_27_3C0F5C(void* self, Accesser* acc) {
 int n;
 const float* K = lbl_27_rodata_8080;
 int r28v, r29v;
 Energy* stop;
 Energy* e = (Energy*)__dynamic_cast(acc->modules->kinetic->get(3),0,lbl_27_data_2E5F8,lbl_27_data_CDF8,1);
 if (acc->fighter->kind() == 5) { r28v=0x189; r29v=0x188; }
 else { r28v=0x11b; r29v=0x11a; }
 if (r28v == acc->modules->status->get(0)) {
  float f=acc->modules->work->getFloat(0x21000009);
  if (K[1] != f) {
   acc->modules->work->setFloat(0x2100000a,f);
   acc->modules->posture->set(f);
   acc->modules->posture->update();
   acc->fighter->refresh();
   acc->modules->work->setFloat(0x21000009,K[1]);
   acc->modules->work->setInt(0,0x20000003);
  }
  stop=(Energy*)__dynamic_cast(acc->modules->kinetic->get(3),0,lbl_27_data_2E5F8,lbl_27_data_CDF8,1);
  __dynamic_cast(acc->modules->kinetic->get(1),0,lbl_27_data_2E430,lbl_27_data_CDF8,1);
  resetAir(stop,acc,K);
  ((unsigned char*)stop)[5] |= 0x80;
  fn_27_89DAC(1,acc);
  Fighter* fighter=(Fighter*)__dynamic_cast(acc->fighter,0x3c,lbl_27_data_69C0,lbl_27_data_248,1);
  fn_27_1D6434(2,0x13,1,fighter->get185(),acc);
 } else {
  float f;
  if (r29v == acc->modules->status->get(0)) {
   Work* work=acc->modules->work;
   work->setFloat(0x21000008,fn_27_192278(acc,0xfa2));
   work=acc->modules->work;
   float a=work->getFloat(0x2100000a);
   f=work->getFloat(0x21000007);
   f*=a;
   acc->modules->other->call(0x17,0,1,-1);
  } else {
   Work* work=acc->modules->work;
   float a=fn_27_192278(acc,0xfbd);
   f=work->getFloat(0x2100000a)*(fn_27_192278(acc,0xfbf)*(work->getFloat(0x21000005)-a));
  }
  e->reset(0,&Vec2f(f,K[1]),&Vec3f(K[1],K[1],K[1]),acc);
  {float z=K[1]; e->a=Vec2f(z,z); e->b=Vec2f(z,z); e->c=Vec2f(z,z); e->d=Vec2f(K[3],K[3]);}
  e->update();
  ((unsigned char*)e)[5] |= 0x80;
  fn_27_89DAC(1,acc);
 }
 if (acc->fighter->kind()==5) n=0x197;
 else n=4;
 modelUpdate(acc,n,K);
 fn_27_89DAC(2,acc);
 fn_27_89DAC(0,acc);
}