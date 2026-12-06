#pragma force_active on
#include <types.h>
struct Vec4 { float x,y,z,w; } __attribute__((aligned(16)));
struct State {
 char pad0[4]; u16 count; char pad6[2]; u16 flags; u16 axis;
 char padc[4]; float value10; char pad14[4]; float value18;
 char pad1c[4]; float value20,value24;
};
struct Entry { float value; char pad4[11]; u8 flags; float value10; };
extern float lbl_805A3E10,lbl_805A3E14,lbl_805A3E18,lbl_805A3E1C;
extern float lbl_805A3E20,lbl_805A3E24,lbl_805A3E28,lbl_805A3E2C;
extern "C" {
u8* fn_80294374(State*);
Entry* fn_80294380(State*);
void fn_80294398(Vec4*);
void fn_802943B0(void*,void*,void*,void*,void*,int);
void* fn_802943D4(void*,void*);
void fn_802943DC(void*,void*,float);
u8* fn_802943E0(void*);
void fn_802943E4(void*,void*,void*,void*,void*,float);
void fn_80294740(Vec4*,void*);
void fn_80294764(Vec4*,void*,void*);
void fn_802947A8(Vec4*,void*,void*);
void* fn_802947F0(void*);
void* fn_802947F4(void*);
int fn_802947FC(void*);
float fn_80294804(void*,void*,int*,float,float);
float fn_80294878(void*);
void fn_80294880(void*,float,float);
void fn_8029488C(void*,void*,void*,void*);
void fn_80294910();
void fn_80294914(void*);
float fn_80294924(void*,void*,void*,float,float);
void fn_80294C28(void*,float);
float fn_80294C3C(void*);
float fn_80294C58(void*,void*);
void fn_80294C80(void*);
void fn_80294D1C(void*,float);
void* fn_80294D50(void*,int);
void* fn_80294D5C();
void fn_80294D68(void*,void*);
void fn_80294DAC(void*,void*,int,float,float);
void fn_80294DD4(void*,void*,void*,void*,float);
void fn_80295068(void*,float);
void fn_8029507C(void*,float,float);
void fn_80295088(void*,float);
float fn_80295098(void*);
void fn_80295104();
u8* fn_80295108(void*);
void* fn_80295110(void*);
void* fn_80295118(void*);
void* fn_80295120(void*);
float fn_80295128(void*);
void* fn_80295130(void*);
void fn_80295138(void*,void*);
void fn_80295140(void*,void*);
float* fn_800966A4(void*,int);
}
extern "C" void fn_80293CBC(State* self,u8* config,u8* output) {
 u8* cursor;
 float limit;
 float special;
 float zero2;
 int scratch=0;
 u8* points=fn_80294374(self);
 unsigned int count=self->count;
 Entry* entries=fn_80294380(self);
 Vec4 sum,normal;
 fn_80294398(&sum);
 fn_80294398(&normal);
 float total=lbl_805A3E10;
 float inverse=lbl_805A3E14/(float)(int)count;
 void* end;
 u8* buffer=fn_80295108(output+8);
 void* a=fn_80295110(config+0x28);
 void* b=fn_80295110(config+0x2c);
 void* pair=fn_80295120(output);
 pair=fn_802943D4(fn_80295120(output+4),pair);
 end=fn_80295118(config+0x4c);
 fn_802943B0(buffer,fn_80295118(config+0x48),end,pair,entries,0x14);
 cursor=buffer+0x18;
 float initial=fn_80295128(config+8);
 fn_802943DC(a,b,initial);
 u8* item=fn_802943E0(fn_80295130(output));
 special=lbl_805A3E18;
 u8* point=points;
 int totalCount=0;
 int remaining=count-1;
 Entry* entry=entries;
 while(remaining>=0) {
  float scale=fn_80295128(config+0x20);
  void* p1=fn_802947F4(point);
  void* p0=fn_802947F0(point);
  fn_802943E4(a,b,p0,p1,item,scale);
  totalCount+=fn_802947FC((u8*)entry+8);
  total+=entry->value;
  float factor=fn_80295128(config+0xc);
  float current=fn_80294878(point);
  float angle=-fn_80294804(point,entry,&scratch,current,factor);
  fn_80294880(item,angle,fn_80295128(config+0x1c));
  p1=fn_802947F4(point);
  p0=fn_802947F0(point);
  fn_8029488C(p0,p1,&sum,&normal);
  if(!(entry->flags&2)) {
   fn_80294910(); fn_80294914(cursor);
   cursor+=4; item+=0x30;
  } else {
   u8* previous=cursor-4;
   float f=fn_80295128(config+0x20);
   float v=fn_80294924(a,b,item-0x30,f,special);
   fn_80294C28(previous,v);
   cursor=previous+8; item+=0x30;
  }
  entry=(Entry*)((u8*)entry+0x14);
  point+=0x20; --remaining;
 }
 fn_80295138(output,item);
 float threshold;
 float zero;
 float amount=inverse*(total*(lbl_805A3E1C*(float)totalCount));
 if(amount>lbl_805A3E10) {
  float square=inverse*inverse;
  float length=fn_80294C3C(&normal);
  float scaledLength=length*square;
  if(scaledLength>lbl_805A3E20) {
   fn_80294740(&normal,fn_802947F4(points));
  } else if(length>lbl_805A3E24) {
   fn_80294C80(&normal);
  } else {
   fn_80294740(&normal,fn_802947F4(points));
   if(fn_80294C58(&normal,&normal)<lbl_805A3E28) {
    amount=lbl_805A3E10; fn_80294398(&normal);
    float one=lbl_805A3E14;
    *fn_800966A4(&normal,1)=one;
   }
  }
  threshold=lbl_805A3E24;
  zero=lbl_805A3E10;
  float component;
  Vec4 axis,tangent,absolute;
  for(;;) {
   void* axes=fn_80294D5C();
   fn_80294740(&axis,fn_80294D50(axes,self->axis));
   fn_802947A8(&tangent,&axis,&normal);
   if(fn_80294C58(&tangent,&tangent)>threshold) {
    fn_80294C80(&tangent); break;
   }
   fn_80294D68(&absolute,&normal);
   float component=*fn_800966A4(&absolute,1);
   if(*fn_800966A4(&absolute,0)<component) {
    component=*fn_800966A4(&absolute,2);
    self->axis=*fn_800966A4(&absolute,0)<component?0:2;
   } else {
    component=*fn_800966A4(&absolute,2);
    self->axis=*fn_800966A4(&absolute,1)<component?1:2;
   }
   self->value10=zero; self->value18=zero;
  }
  fn_802947A8(&axis,&normal,&tangent);
  fn_80294D1C(&sum,inverse);
  u8* result=fn_802943E0(fn_80295130(output));
  float scale=fn_80295128(config+0x20);
  fn_802943E4(a,b,&sum,&axis,result,scale);
  {
   float angle=self->value10;
   fn_80294880(result,angle,fn_80295128(config+0x24));
  }
  fn_80294910();
  scale=fn_80295128(config+0x20);
  fn_802943E4(a,b,&sum,&tangent,result+0x30,scale);
  {
   float angle=self->value18;
   fn_80294880(result+0x30,angle,fn_80295128(config+0x24));
  }
  result+=0x60;
  u8* record=cursor;
  scale=fn_80295128(config+0x20);
  float width=fn_80294924(a,b,result-0x60,scale,lbl_805A3E14);
  fn_80294DAC(cursor,(u8*)self+0xc,8,amount*fn_80295128(config+0x18),width);
  cursor+=0x18;
  if((int)count>1) {
   zero2=lbl_805A3E10;
   limit=lbl_805A3E2C;
   for(;;) {
    if(!(self->flags&4)) {
     scale=fn_80295128(config+0x20);
     fn_80294DD4(a,b,&normal,result,scale);
     float value24=self->value24;
     float reciprocal=lbl_805A3E14/value24;
     fn_80295068(record,value24);
     cursor=record+0x1c;
     float f=fn_80295128(config+0x24);
     fn_8029507C(result,self->value20,f);
     fn_80295088(result,reciprocal);
     result+=0x20; break;
    }
    self->value24=zero2;
    u8* point2=points;
    int n=count-1;
    while(n>=0) {
     Vec4 delta;
     fn_80294764(&delta,fn_802947F0(point2),&sum);
     self->value24+=fn_80295098(&delta);
     point2+=0x20; --n;
    }
    self->value24*=inverse;
    if(self->value24<limit) break;
    self->flags&=~4;
   }
  }
  fn_80295138(output,result);
 }
 fn_80295140(output+8,cursor);
 fn_80295104();
}
