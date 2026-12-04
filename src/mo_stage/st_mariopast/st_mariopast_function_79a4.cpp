#pragma force_active on
#pragma use_simple_stdpnew on
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <gr/gr_yakumono.h>
#include <snd/snd_3d_generator.h>
#include <new>
#include <string.h>
extern "C" {
void __ct__10grYakumonoFPCc(void*, const char*);
void* __ct__14snd3DGeneratorFv(void*);
extern char lbl_48_data_20A8[];
extern float lbl_48_rodata_48;
}
extern "C" grYakumono* fn_48_79A4(grYakumono* self, const char* name) {
 char* p=(char*)self;
 Vec3f v;
 ::new (self) grYakumono(name);
 *(int*)(p+0x154)=0;
 *(void**)(p+0x3c)=lbl_48_data_20A8;
 ::new (p+0x1a0) snd3DGenerator;
 *(int*)(p+0x150)=0;
 *(unsigned char*)(p+0x158)=0;
 *(unsigned char*)(p+0x159)=0;
 *(int*)(p+0x15c)=0;
 *(int*)(p+0x160)=0;
 *(int*)(p+0x164)=0;
 *(int*)(p+0x168)=0;
 *(int*)(p+0x16c)=0;
 ((Matrix*)(p+0x170))->setIdentity();
 float v0=0.0f;
 *(int*)(p+0x1a8)=0;
 *(int*)(p+0x1ac)=0;
 *(int*)(p+0x1b0)=0;
 *(int*)(p+0x1b4)=0;
 *(int*)(p+0x1b8)=0;
 *(int*)(p+0x1bc)=0;
 *(int*)(p+0x1c0)=0;
 *(int*)(p+0x1c4)=0;
 Vec3f pos(v0, v0, v0);
 ((snd3DGenerator*)(p+0x1a0))->setPos(&pos);
 *(int*)(p+0x1c8)=0;
 *(int*)(p+0x1cc)=0;
 memset(p+0x1d0,-1,0x28);
 memset(p+0x1f8,-1,0x28);
 return self;
}