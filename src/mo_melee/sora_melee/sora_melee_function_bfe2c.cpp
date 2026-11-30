#include <nw4r/g3d/g3d_scnmdl.h>
#include <so/so_value_accesser.h>
#pragma force_active on
extern const double lbl_27_rodata_EA0;
extern float lbl_27_rodata_E98;
extern float lbl_27_rodata_E9C;
struct Value { int tag; int value; };
struct Ref {
 const Value* p; bool flag;
 Ref(const Value* q):p(q),flag(false){}
 unsigned long get() const { return flag==1?0:p->value; }
 int type() const { return flag==1?-1:p->tag; }
 float real() const { return flag==1?lbl_27_rodata_E98:(float)p->value/lbl_27_rodata_E9C; }
};
inline int getValue(Ref ref) { return ref.get(); }
inline float getFloat(Ref ref) { return ref.real(); }
struct Args {
 Args() {}
 Args(const Args& x) { for(int i=0;i<3;++i) data[i]=x.data[i]; }
 virtual void slot0(); virtual void slot1(); virtual const Value* at(int);
 virtual void slot3(); virtual void slot4(); virtual void slot5(); virtual void next();
 int data[3];
};
inline Ref getArg(Args& args) { return Ref(args.at(0)); }
inline void advance(Args& args) { args.next(); }
struct Class_90D8_base { char pad[0x8]; };
class Class_90D8:public Class_90D8_base {
public:
 virtual void fn_27_7B274(); virtual void fn_27_7AC18();
 virtual void fn_27_7AC28(); virtual void fn_27_7AB50();
 virtual void fn_27_7B2EC(); virtual void fn_27_7AB10();
 virtual void fn_27_7AD2C(); virtual void fn_27_7AEDC();
 virtual void fn_27_7B22C(); virtual void fn_27_7AC38();
 virtual void fn_27_7ADE8(); virtual void fn_27_7AF98();
 virtual void fn_27_7B0B0(); virtual nw4r::g3d::ScnMdl* fn_27_7ABD8();
};
struct Modules { char pad[4]; Class_90D8* model; };
struct Access { char pad[0xd8]; Modules* modules; };
typedef GXColor Color;
class Object_vptr_0 {
public:
 virtual void slot0(); virtual signed char slot1(); virtual signed char slot2();
 virtual void slot3(); virtual void slot4(); virtual Args slot5();
 virtual void slot6(bool); virtual void slot7(const Color*,bool);
 virtual void slot8(const Color*,float,bool); virtual void slot9(bool);
 virtual void slot10(const Color*,float,float,bool,bool);
 virtual void slot11(const Color*,bool);
 virtual void slot12(const Color*,float,bool);
 virtual void slot13(float,float,bool); virtual void slot14(bool);
 virtual void slot15(int,bool);
 virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
 virtual unsigned char slot20();
 virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24();
 virtual void slot25(); virtual void slot26(); virtual void slot27(); virtual void slot28();
 virtual void slot29(); virtual void slot30(); virtual void slot31(); virtual void slot32();
 virtual void slot33(); virtual void slot34(); virtual int slot35(signed char);
 char pad4[0x28]; Access* access; char pad30[0x110]; int current;
};
extern "C" {
 void* fn_801B006C(nw4r::g3d::ScnMdl::CopiedMatAccess*,int);
 void fn_80191140(void*,unsigned char);
 unsigned long fn_8018F394(void*);
}
struct MaterialAccess {
 nw4r::g3d::ScnMdl::CopiedMatAccess access; int padding;
 MaterialAccess(nw4r::g3d::ScnMdl* model,unsigned long id):access(model,id){}
};
extern "C" int fn_27_BFE2C(Object_vptr_0* self,Object_vptr_0* cmd,void*,int id) {
 if(!self->slot35(cmd->slot1())) return 0;
 if(cmd->slot2()<=-1 || cmd->slot2()>=13) return 0;
 bool flag=true;
 if(id==self->current) flag=false;
 switch(cmd->slot2()) {
 case 0:self->slot6(flag);return 1;
 case 1:{
  Args args=cmd->slot5(); Color color;
  color.r=getValue(getArg(args));advance(args);
  color.g=getValue(getArg(args));advance(args);
  color.b=getValue(getArg(args));advance(args);
  color.a=getValue(getArg(args));
  self->slot7(&color,flag);return 1;
 }
 case 2:{
  Args args=cmd->slot5();
  long time=getValue(getArg(args));advance(args);
  Color color;
  color.r=getValue(getArg(args));advance(args);
  color.g=getValue(getArg(args));advance(args);
  color.b=getValue(getArg(args));advance(args);
  color.a=getValue(getArg(args));
  self->slot8(&color,(float)time,flag);return 1;
 }
 case 3:self->slot9(flag);return 1;
 case 4:case 5:{
  Args args=cmd->slot5(); Color color;
  color.r=getValue(getArg(args));advance(args);
  color.g=getValue(getArg(args));advance(args);
  color.b=getValue(getArg(args));advance(args);
  color.a=getValue(getArg(args));advance(args);
  float a=getFloat(getArg(args));advance(args);
  float b=getFloat(getArg(args));
  self->slot10(&color,b,a,cmd->slot2()==5,flag);return 1;
 }
 case 6:{
  Args args=cmd->slot5(); Color color;
  color.r=getValue(getArg(args));advance(args);
  color.g=getValue(getArg(args));advance(args);
  color.b=getValue(getArg(args));advance(args);
  color.a=getValue(getArg(args));
  self->slot11(&color,flag);return 1;
 }
 case 7:{
  Args args=cmd->slot5();
  int time=getValue(getArg(args));advance(args);
  Color color;
  color.r=getValue(getArg(args));advance(args);
  color.g=getValue(getArg(args));advance(args);
  color.b=getValue(getArg(args));advance(args);
  color.a=getValue(getArg(args));
  self->slot12(&color,(float)time,flag);return 1;
 }
 case 8:{
  Args args=cmd->slot5();
  float a=getFloat(getArg(args));advance(args);
  float b=getFloat(getArg(args));
  self->slot13(b,a,false);return 1;
 }
 case 9:self->slot14(flag);return 1;
 case 10:{
  Args args=cmd->slot5();self->slot15(getValue(getArg(args)),flag);return 1;
 }
 case 11:{
  Args args=cmd->slot5(); Ref arg=getArg(args);unsigned char value;
  if(arg.type()==5)
   value=soValueAccesser::getValueInt((soModuleAccesser*)self->access,arg.get(),0);
  else value=arg.get();
  nw4r::g3d::ScnMdl* model=self->access->modules->model->fn_27_7ABD8();
  void* data;
  unsigned long i=0;
  nw4r::g3d::ResMdl resource=model->m_resMdl;
  for(;i<fn_8018F394(&resource);++i) {
   MaterialAccess material(model,i);
   data=fn_801B006C(&material.access,0);
   fn_80191140(&data,value);
  }
  return 1;
 }
 case 12:{
  unsigned char value=self->slot20();
  nw4r::g3d::ScnMdl* model=self->access->modules->model->fn_27_7ABD8();
  void* data2;
  unsigned long i=0;
  nw4r::g3d::ResMdl resource2=model->m_resMdl;
  for(;i<fn_8018F394(&resource2);++i) {
   MaterialAccess material(model,i);
   data2=fn_801B006C(&material.access,0);
   fn_80191140(&data2,value);
  }
  return 1;
 }
 }
 return 0;
}
