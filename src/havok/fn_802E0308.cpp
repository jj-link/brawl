#include <types.h>
#pragma force_active on
extern "C" {
extern const f32 lbl_805A4310;
extern u8* fn_802E6FD0(void*, void**, u32, u32, u8*, u8*, f32*);
struct Obj { void* unk0; u8 pad4[8]; u8* unkC; u8 pad10[4]; f32* unk14; u8 pad18[0x34]; u8* unk4C; };
struct Item { u8 pad[0x1B0]; u32 unk1B0; };
inline void init(Obj* self, u8* q, u8 one) {
   f32 zero=lbl_805A4310;
   f32 loc[4] __attribute__((aligned(16)));
   f32* f=(f32*)q;
   q[0]=one; q[1]=one;
   f[15]=zero; f[14]=zero; f[13]=zero; f[12]=zero;
   f[7]=zero; f[6]=zero; f[5]=zero; f[4]=zero;
   f[11]=zero; f[10]=zero; f[9]=zero; f[8]=zero;
   f[19]=zero; f[18]=zero; f[17]=zero; f[16]=zero;
   f[20]=zero; f[21]=zero; f[22]=zero; f[23]=zero;
   f[24]=zero; f[25]=zero; f[26]=zero; f[27]=zero;
   f[28]=zero; f[29]=zero; f[30]=zero; f[31]=zero;
   self->unk4C=q+0x80;
   f32* t=self->unk14;
   loc[3]=zero;
   t[7]=zero; t[6]=zero; t[5]=zero; t[4]=zero;
   t[3]=zero; t[2]=zero; t[1]=zero;
   loc[2]=zero; loc[1]=zero; loc[0]=zero;
   t[0]=zero;
}
void fn_802E0308(Obj* self, Item* const* args, u32 count) {
 if (count != 0) {
  u8* q=self->unk4C;
  if (q==self->unkC) {
   init(self,q,1);
  }
  for (u32 i=0;i<count;i++) {
   Item* item;
   u8* base;
   u8* current;
   current=self->unk4C;
   item=(Item*)args[i];
   item->unk1B0=(i<<7)+(current-self->unkC);
  }
  u8* old=self->unk4C;
  f32* target=(f32*)((u8*)self->unk14+(((u32)((Item*)args[0])->unk1B0>>2)&0x3FFFFFE0));
  self->unk4C=fn_802E6FD0(self->unk0,(void**)args,count,0xA0,self->unkC,old,self->unk14);
  {
   f32* src=(f32*)old;
   f32* dst=target;
   for (u32 i=0;i<count;i++) {
    dst[0]=src[16]; dst[1]=src[17]; dst[2]=src[18]; dst[3]=src[19];
    dst[4]=src[20]; dst[5]=src[21]; dst[6]=src[22]; dst[7]=src[23];
    src[19]=lbl_805A4310; src[18]=lbl_805A4310; src[17]=lbl_805A4310; src[16]=lbl_805A4310;
    src[23]=lbl_805A4310; src[22]=lbl_805A4310; src[21]=lbl_805A4310; src[20]=lbl_805A4310;
    dst+=8; src+=32;
   }
  }
  *self->unk4C=2;
 }
}
}
