#pragma force_active on
#pragma fp_contract on
struct Entry { float x0, x1, x2, x3, x4, x5, x6, x7; char pad[16]; };
struct Obj { Entry* end; char pad[0x301C]; float field3020, field3024, field3028; float field302C; float scale; char pad3034[4]; unsigned short field3038, field303A, field303C; char pad303E[2]; unsigned char field3040, field3041, field3042, field3043; };
extern "C" void fn_802C1110(int, int, int, int, Obj*);
extern "C" void fn_802C216C(int arg0, int arg1, int arg2, int arg3, Obj* obj) {
 Entry* cur=obj->end; float oldScale=obj->scale;
 fn_802C1110(arg0,arg2,arg1,arg3,obj);
 float local[4] __attribute__((aligned(16)));
 while(cur<obj->end) {
  float t=cur->x7; local[0]=t; local[1]=t; local[2]=t; local[3]=t;
  cur->x0=cur->x4*t+cur->x0; cur->x1=cur->x5*t+cur->x1; cur->x2=cur->x6*t+cur->x2; cur->x3=cur->x7*t+cur->x3;
  cur->x4=-cur->x4; cur->x5=-cur->x5; cur->x6=-cur->x6; ++cur;
 }
 if(oldScale!=obj->scale) {
  float d;
  float b;
  float a;
  int t4;
  int t5;
  unsigned char t6;
  b=-obj->field3024;
  t6=obj->field3042;
  t5=obj->field3043;
  obj->field3043=t6;
  a=-obj->field3020;
  t6=obj->field3040;
  t4=obj->field3041;
  d=obj->field302C;
  obj->field302C=d;
  d=-obj->field3028;
  obj->field3020=a;
  obj->field3024=b;
  unsigned short t7=obj->field3038;
  obj->field3028=d;
  int index=(signed char)t4+(signed char)t6;
  --index;
  unsigned short* p=&obj->field3038 + index;
  obj->field3042=t5;
  obj->field3040=t4;
  obj->field3041=t6;
  obj->field3038=*p;
  *p=t7;
  if(((signed char)obj->field3040&(signed char)obj->field3041)==2) {
   t7=obj->field303A; obj->field303A=obj->field303C; obj->field303C=t7;
  }
 }
}