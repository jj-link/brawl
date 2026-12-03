#include <types.h>
#include <so/so_value_accesser.h>
#include <math.h>
#pragma force_active on

struct ArgData { int type; s32 data; };
struct Arg {
 const ArgData* p; u8 null;
 Arg():p(0),null(0){}
 Arg(const ArgData* q):p(q),null(0){}
 int type() const { return null==1 ? -1 : p->type; }
 u32 value() const { return null==1 ? 0 : p->data; }
 bool boolean() const { return null==1 ? false : p->data!=0; }
 float real() const { return null==1 ? 0.0f : (float)(int)p->data / 60000.0f; }
};
struct List {
 virtual void v0(); virtual void v1();
 virtual const ArgData* at(int) const;
 virtual int v3(); virtual bool end() const;
 virtual void v5(); virtual void next();
 char data[12];
 Arg get(int n) const { return Arg(at(n)); }
};
inline void advance(List* p) { p->next(); }
inline bool atEnd(const List* p) { return p->end(); }
inline float radians(double x) { float f=(float)x; return 0.01745329238474369f * f; }
struct Cmd {
 virtual void v0(); virtual s8 group(); virtual s8 type(); virtual void v3(); virtual void v4();
 virtual List args(); virtual bool get(Arg*,int);
};
struct Vec2 { float x,y; };
struct Params { short type; float a,b,c,d,e; int unused; int flag; };
class Storage { public: virtual void v0(); virtual void* get(int); };
class Facing { public:
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual float get();
};
class Object_vptr_0 {
public:
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void slot3();
 virtual void slot4();
 virtual void slot5();
 virtual void slot6();
 virtual void slot7();
 virtual void slot8();
 virtual void slot9();
 virtual void slot10(bool);
 virtual void slot11();
 virtual void slot12(int,bool,int);
 virtual void slot13();
 virtual void slot14();
 virtual void slot15();
 virtual void slot16();
 virtual void slot17();
 virtual void slot18();
 virtual void slot19();
 virtual void slot20(int,bool);
 virtual void slot21();
 virtual void slot22();
 virtual void slot23();
 virtual void slot24();
 virtual void slot25();
 virtual void slot26();
 virtual void slot27();
 virtual void slot28();
 virtual void slot29();
 virtual void slot30(int);
 virtual void slot31(int,int,Params*);
 virtual void slot32();
 virtual void slot33();
 virtual void slot34();
 virtual void slot35();
 virtual void slot36();
 virtual void slot37();
 virtual void slot38();
 virtual void slot39();
 virtual void slot40();
 virtual void slot41();
 virtual void slot42();
 virtual void slot43();
 virtual void slot44();
 virtual void slot45();
 virtual void slot46();
 virtual void slot47();
 virtual void slot48();
 virtual void slot49();
 virtual void slot50();
 virtual bool slot51(s8);
 char pad[0x2c]; Storage* storage; char pad34[12]; int base;
};
extern "C" void fn_27_A765C(void*, const Vec2*, const Vec2*);
extern "C" void fn_27_A76E8(void*, const Vec2*, float);
extern "C" void fn_8003DC64(Vec2*, float, Vec2*);
extern "C" bool fn_27_A4F60(Object_vptr_0* self, Cmd* cmd, soModuleAccesser* acc) {
 const float prefix[3] = { 0.5f, 127.0f, -128.0f };
 if (!self->slot51(cmd->group())) return false;
 if (cmd->type() <= -1 || cmd->type() >= 9) return false;
 int type=cmd->type();
 switch(type) {
 case 0: case 1: {
  Arg a;
  if (!cmd->get(&a,0)) return true;
  int id;
  if (a.type()==0) id=a.value();
  else if (a.type()==5) id=soValueAccesser::getValueInt(acc,a.value(),0);
  else return true;
  if (type==0) {
   Arg b; int value=-1;
   if (cmd->get(&b,1)==true && b.type()==0) value=b.value();
   self->slot12(id,true,value);
  } else self->slot12(id,false,-1);
  return true;
 }
 case 2: case 3: case 7: case 8: {
  List it=cmd->args();
  Arg a=it.get(0);
  int id;
  if (a.type()==0) id=a.value();
  else if (a.type()==5) id=soValueAccesser::getValueInt(acc,a.value(),0);
  else return true;
  advance(&it);
  Arg b=it.get(0);
  int index;
  if (type==2 || type==3) {
   if (b.type()==0) index=b.value();
   else if (b.type()==5) index=soValueAccesser::getValueInt(acc,b.value(),0);
   else return true;
   advance(&it);
   b=it.get(0);
  } else index=id+self->base;
  float slope0,slope1,slope2,level;
  float a0=0.0f,a1=0.0f,a2=0.0f,a3=0.0f,a4=0.0f;
  int flag=0;
  short kind=12;
  Facing* facing=*(Facing**)((char*)*(void**)((char*)acc+0xd8)+0xc);
  float lr=facing->get();
  if (type==2 || type==7 || type==8) {
   if (b.type()==1) a0=b.real(); else a0=soValueAccesser::getValueFloat(acc,b.value(),0);
   advance(&it); Arg c=it.get(0);
   if (type==8) {
    if (c.type()==1) a4=c.real(); else a4=soValueAccesser::getValueFloat(acc,c.value(),0);
    a1=361.0f;
   } else {
    if (c.type()==1) a1=c.real(); else a1=soValueAccesser::getValueFloat(acc,c.value(),0);
   }
   advance(&it); Arg d=it.get(0);
   if (d.type()==1) a2=d.real(); else a2=soValueAccesser::getValueFloat(acc,d.value(),0);
   advance(&it); Arg e=it.get(0);
   if (e.type()==1) a3=e.real(); else a3=soValueAccesser::getValueFloat(acc,e.value(),0);
   advance(&it); Arg f=it.get(0);
   if (type==7 || type==8) {
    kind=13;
    void* obj=self->storage->get(index);
    short t=*(u8*)((char*)obj+0x1c);
    Vec2 x,y;
    switch (t) { case 0: {
     x.x=f.real();
     advance(&it); x.y=it.get(0).real();
     advance(&it); y.x=it.get(0).real();
     advance(&it); y.y=it.get(0).real();
     advance(&it); if (!atEnd(&it)) flag=it.get(0).value();
     x.x*=lr; y.x*=lr;
     fn_27_A765C(self->storage->get(index),&x,&y);
     break;
    } case 1: {
     x.x=f.real();
     advance(&it); x.y=it.get(0).real();
     advance(&it); float radius=it.get(0).real();
     advance(&it); if (!atEnd(&it)) flag=it.get(0).value();
     x.x*=lr;
     fn_27_A76E8(self->storage->get(index),&x,radius);
     break;
    }}
   }
  } else if (type==3) {
   List other=cmd->args();
   if (b.type()==1) a0=b.real(); else if (b.type()==5) a0=soValueAccesser::getValueFloat(acc,b.value(),0); else return true;
   advance(&it); { Arg v=it.get(0); if (v.type()==1) slope0=v.real(); else if (v.type()==5) slope0=soValueAccesser::getValueFloat(acc,v.value(),0); else return true; }
   advance(&it); { Arg v=it.get(0); if (v.type()==1) a1=v.real(); else if (v.type()==5) a1=soValueAccesser::getValueFloat(acc,v.value(),0); else return true; }
   advance(&it); { Arg v=it.get(0); if (v.type()==1) a2=v.real(); else if (v.type()==5) a2=soValueAccesser::getValueFloat(acc,v.value(),0); else return true; }
   advance(&it); { Arg v=it.get(0); if (v.type()==1) slope1=v.real(); else if (v.type()==5) slope1=soValueAccesser::getValueFloat(acc,v.value(),0); else return true; }
   advance(&it); { Arg v=it.get(0); if (v.type()==1) a3=v.real(); else if (v.type()==5) a3=soValueAccesser::getValueFloat(acc,v.value(),0); else return true; }
   advance(&it); { Arg v=it.get(0); if (v.type()==1) slope2=v.real(); else if (v.type()==5) slope2=soValueAccesser::getValueFloat(acc,v.value(),0); else return true; }
   advance(&it); { Arg v=it.get(0); if (v.type()==1) level=v.real(); else if (v.type()==5) level=(float)soValueAccesser::getValueInt(acc,v.value(),0); else return true; }
   if (slope0!=0.0f) a0+=slope0*level;
   if (a0<=0.0f) return true;
   if (slope1!=0.0f) a2+=slope1*level;
   if (a2<=0.0f) return true;
   if (slope2!=0.0f) a3+=slope2*level;
   if (a3<=0.0f) return true;
  }
  Params p;
  p.type=kind; p.a=a0; p.b=a1; p.c=a2; p.d=a3; p.e=a4; p.flag=flag;
  Vec2 dir; dir.x=a0; dir.y=0.0f;
  { float k=0.01745329238474369f; fn_8003DC64(&dir,k*(float)(double)a1,&dir); }
  dir.x*=lr==-1.0f ? -1.0f : 1.0f;
  p.b=57.295780181884766f*(float)atan2(dir.y,dir.x);
  self->slot31(id,index,&p);
  return true;
 }
 case 4: {
  List it=cmd->args(); int value;
  if (it.get(0).type()==0) value=it.get(0).value();
  else if (it.get(0).type()==5) value=soValueAccesser::getValueInt(acc,it.get(0).value(),0);
  else return true;
  self->slot30(value); return true;
 }
 case 5: {
  Arg a; cmd->get(&a,0);
  if (a.type()!=3) return true;
  self->slot10(a.boolean()); return true;
 }
 case 6: {
  Arg a; if (!cmd->get(&a,0)) return true;
  int id;
  if (a.type()==0) id=a.value();
  else if (a.type()==5) id=soValueAccesser::getValueInt(acc,a.value(),0);
  else return true;
  Arg b; cmd->get(&b,1);
  self->slot20(id,b.boolean()); return true;
 }
 }
 return false;
}
