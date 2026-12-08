#include <types.h>
#include <gf/gf_pad_system.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#pragma force_active on
#pragma pool_data on
#pragma opt_lifetimes off
struct Self {
char p0[4]; u32 flags; char p1[0x42-8]; u16 v42;
char p2[0x64c-0x44]; MuObject** m64c; char p3[0x670-0x650]; int s670;
u8 s674; char p4[1]; u16 s676; u16 s678; char p5[2]; int s67c; u32 s680;
char p6[4]; u32 s688; char p7[8]; char* s694; u32 s698[15]; u32 s6d4;
};
extern "C" {
void fn_18_17B0(void*,int,int,float);
void fn_18_18D4(void*,int,int,float);
void fn_2_1B958(void*,int,u16,int);
void fn_800557A8(void);
void fn_80073F84(sndSystem*,int);
void fn_80078CD8(void*,int,u32,u32);
u32 fn_80078D30(void*,int,u32);
void fn_800B330C(void*,void*,int);
void fn_801AAFF0(void*,int);
void fn_801AB014(void*,int);
extern char lbl_2_data_2460[];
extern char lbl_2_data_24D8[];
extern const float lbl_2_rodata_688[];
extern void* lbl_805A01D8;
}
extern "C" int fn_2_1AE4C(Self* self,u32 arg1) {
const float& initialFrame=0.0625f;
u32 var_r30;
int var_r27;
gfPadStatus sp8;
u32 v6d4=self->s6d4;
var_r27=0; var_r30=0;
if((u32)((v6d4 << __cntlzw(v6d4 ^ 4)) >> 31)==1) {
u16 v676=self->s676; var_r27=1; var_r30=1;
if(v676==0) var_r27=0;
if(v6d4<=(u32)(v676+4)) var_r30=0;
}
if(var_r27==0 && var_r30==1) fn_18_17B0(self,0x60,2,0.0f);
if(var_r27==0 && var_r30==1) fn_18_17B0(self,0x60,2,1.0f);
const float& frameFour=4.0f, &frameSix=6.0f;
if((u32)var_r27==1 && var_r30==0) fn_18_17B0(self,0x60,2,2.0f);
const float& frameNine=9.0f, &frameTwentyNine=29.0f;
if((u32)var_r27==1 && var_r30==1) fn_18_17B0(self,0x60,2,3.0f);
u16 r5=self->v42;
u32 key=self->s698[r5];
int var_r3;
if(self->s670==4) {
if(r5<self->s688) var_r3=fn_80078D30(lbl_805A01D8,4,key);
else var_r3=fn_80078D30(lbl_805A01D8,5,key);
} else var_r3=fn_80078D30(lbl_805A01D8,self->s670,key);
if(arg1 & 1) {
if(self->v42!=0) {
g_sndSystem->playSE((SndID)0,-1,0,0,-1);
u16 n=self->v42-1; self->v42=n;
u32 k2=self->s698[n];
u32 r30;
if(self->s670==4) {
if(n<self->s688) r30=fn_80078D30(lbl_805A01D8,4,k2);
else r30=fn_80078D30(lbl_805A01D8,5,k2);
} else r30=fn_80078D30(lbl_805A01D8,self->s670,k2);
u16 r3=self->s678;
if(r3!=0) {
fn_800B330C(self->m64c[r3+0x58],lbl_2_data_2460+0x14,1);
*reinterpret_cast<int*>(&(self->m64c[self->s678+0x58]->unk2[4]))=0;
fn_18_17B0(self,self->s678+0x58,0x11,9.0f);
*reinterpret_cast<int*>(&(self->m64c[self->s678+0x5c]->unk2[4]))=0;
fn_18_17B0(self,self->s678+0x5c,0x12,0.0f);
fn_18_18D4(self,self->s678+0x5c,0x12,0.0f);
int r7=self->s678-1; self->s678=r7;
if(self->s670==4) {
MuObject* t=self->m64c[(u16)r7+0x5d];
int x=reinterpret_cast<const u8*>(t->m_scnMdl)[0xd0]-2;
fn_801AAFF0(t->m_scnMdl,x); fn_801AB014(t->m_scnMdl,x);
MuObject* t2=self->m64c[self->s678+0x5c];
int y=reinterpret_cast<const u8*>(t2->m_scnMdl)[0xd0]+2;
fn_801AAFF0(t2->m_scnMdl,y); fn_801AB014(t2->m_scnMdl,y);
}
fn_800B330C(self->m64c[self->s678+0x58],lbl_2_data_2460+0x3c,1);
fn_800B330C(self->m64c[self->s678+0x5c],lbl_2_data_24D8+0x28,0);
if((u8)r30==100) fn_18_17B0(self,self->s678+0x5c,2,1.0f);
else if((u8)r30==0) fn_18_17B0(self,self->s678+0x5c,2,2.0f);
else fn_18_17B0(self,self->s678+0x5c,2,3.0f);
fn_18_17B0(self,0x60,1,(float)self->s678);
} else {
u16 r0=self->s676-1; self->s676=r0;
fn_2_1B958(self,4,r0,0);
}
}
} else if(arg1 & 2) {
if(self->v42<self->s6d4-1) {
g_sndSystem->playSE((SndID)0,-1,0,0,-1);
u16 n=self->v42+1; self->v42=n;
u32 k2=self->s698[n];
u32 r30;
if(self->s670==4) {
if(n<self->s688) r30=fn_80078D30(lbl_805A01D8,4,k2);
else r30=fn_80078D30(lbl_805A01D8,5,k2);
} else r30=fn_80078D30(lbl_805A01D8,self->s670,k2);
u16 r3=self->s678;
if(r3<3) {
fn_800B330C(self->m64c[r3+0x58],lbl_2_data_2460+0x14,1);
*reinterpret_cast<int*>(&(self->m64c[self->s678+0x58]->unk2[4]))=0;
fn_18_17B0(self,self->s678+0x58,0x11,9.0f);
*reinterpret_cast<int*>(&(self->m64c[self->s678+0x5c]->unk2[4]))=0;
fn_18_17B0(self,self->s678+0x5c,0x12,0.0f);
fn_18_18D4(self,self->s678+0x5c,0x12,0.0f);
int r7=self->s678+1; self->s678=r7;
if(self->s670==4) {
MuObject* t=self->m64c[(u16)r7+0x5b];
int x=reinterpret_cast<const u8*>(t->m_scnMdl)[0xd0]-2;
fn_801AAFF0(t->m_scnMdl,x); fn_801AB014(t->m_scnMdl,x);
MuObject* t2=self->m64c[self->s678+0x5c];
int y=reinterpret_cast<const u8*>(t2->m_scnMdl)[0xd0]+2;
fn_801AAFF0(t2->m_scnMdl,y); fn_801AB014(t2->m_scnMdl,y);
}
fn_800B330C(self->m64c[self->s678+0x58],lbl_2_data_2460+0x3c,1);
fn_800B330C(self->m64c[self->s678+0x5c],lbl_2_data_24D8+0x28,0);
if((u8)r30==100) fn_18_17B0(self,self->s678+0x5c,2,1.0f);
else if((u8)r30==0) fn_18_17B0(self,self->s678+0x5c,2,2.0f);
else fn_18_17B0(self,self->s678+0x5c,2,3.0f);
fn_18_17B0(self,0x60,1,(float)self->s678);
} else {
u16 r0=self->s676+1; self->s676=r0;
fn_2_1B958(self,4,r0,0);
}
}
} else if(self->flags & 1) {
if((u8)var_r3!=0) {
var_r30=var_r3-1;
fn_18_17B0(self,self->s678+0x5c,9,100.0f-(float)(u8)var_r30);
u32 currentKey=self->s698[self->v42];
if(self->s670==4) {
if(self->v42<self->s688) fn_80078CD8(lbl_805A01D8,4,currentKey,(u8)var_r30);
else fn_80078CD8(lbl_805A01D8,5,currentKey,(u8)var_r30);
} else fn_80078CD8(lbl_805A01D8,self->s670,currentKey,(u8)var_r30);
fn_800557A8();
if((u8)var_r30==0) fn_18_17B0(self,self->s678+0x5c,2,2.0f);
else fn_18_17B0(self,self->s678+0x5c,2,3.0f);
if(((u8)var_r30 % 3)==0) g_sndSystem->playSE((SndID)0,-1,0,0,-1);
}
} else if(self->flags & 2) {
if((u8)var_r3<100) {
var_r30=var_r3+1;
fn_18_17B0(self,self->s678+0x5c,9,100.0f-(float)(u8)var_r30);
u32 currentKey=self->s698[self->v42];
if(self->s670==4) {
if(self->v42<self->s688) fn_80078CD8(lbl_805A01D8,4,currentKey,(u8)var_r30);
else fn_80078CD8(lbl_805A01D8,5,currentKey,(u8)var_r30);
} else fn_80078CD8(lbl_805A01D8,self->s670,currentKey,(u8)var_r30);
fn_800557A8();
if((u8)var_r30==100) fn_18_17B0(self,self->s678+0x5c,2,1.0f);
else fn_18_17B0(self,self->s678+0x5c,2,3.0f);
if(((u8)var_r30 % 3)==0) g_sndSystem->playSE((SndID)0,-1,0,0,-1);
}
} else if(arg1 & 0x200) {
if(self->s674!=0) { fn_80073F84(g_sndSystem,0); self->s674=0; }
if(key!=self->s680) {
self->s680=key; g_sndSystem->playBGM(key,0,true); self->s674=1;
} else self->s680=0;
} else if(arg1 & 0x100) {
fn_80073F84(g_sndSystem,0x3c); self->s674=0; self->s680=0;
}
u16 v42b=self->v42;
u32 k=self->s698[v42b];
u32 current=self->s680;
int eq=(k==current);
g_gfPadSystem->getSysPadStatus(*(int*)(self->s694+0x260),&sp8);
self->s67c=sp8.m_controllerType;
float f1=eq?1.0f:0.0f;
switch(self->s67c) {
case 1: f1 += 4.0f; break;
case 2: f1 += 6.0f; break;
case 3: f1 += 2.0f; break;
}
self->m64c[0x60]->setFrameTex(f1);
return 1;
}
