#pragma force_active on
#include <sr/sr_common.h>
extern "C" void* fn_8007E99C(void*);
extern float lbl_37_rodata_0;
extern float lbl_37_rodata_20;

extern "C" void fn_37_CC8(unsigned char* self) {
 self[0x2c] &= ~2;
 void* p=operator new(1, Heaps::MenuInstance);
 if(p) p=fn_8007E99C(p);
 float one, zero;
 zero=0.0f; one=1.0f;
 *(void**)(self+0x78)=p;
 self[0x7c]=0; self[0x7d]=0;
 *(int*)(self+0x80)=0; *(int*)(self+0x84)=0;
 *(int*)(self+0xa8)=0; *(int*)(self+0xac)=0; *(int*)(self+0xb0)=0;
 *(float*)(self+0xb4)=zero; *(float*)(self+0xb8)=one;
 *(int*)(self+0xbc)=0;
 *(float*)(self+0xc4)=zero; self[0xc8]=0;
 *(float*)(self+0xcc)=zero; *(float*)(self+0xd0)=zero; *(float*)(self+0xd4)=zero;
 self[0xd8]=0;
 *(float*)(self+0xdc)=zero; *(float*)(self+0xe0)=zero; *(float*)(self+0xe4)=zero;
 *(float*)(self+0xe8)=zero; *(float*)(self+0xec)=zero; *(float*)(self+0xf0)=zero;
 *(int*)(self+0xf4)=0; *(int*)(self+0xf8)=0;
 *(float*)(self+0xfc)=zero; *(float*)(self+0x100)=zero; *(float*)(self+0x104)=zero;
 self[0x108]=0;
 *(float*)(self+0x10c)=zero; *(float*)(self+0x110)=zero; *(float*)(self+0x114)=zero;
 *(float*)(self+0x118)=zero; *(float*)(self+0x11c)=zero; *(float*)(self+0x120)=zero;
 *(int*)(self+0x124)=0; *(int*)(self+0x128)=0;
 float s1[9]; float s2[9]; *(float*)((char*)s1+0)=zero; *(float*)((char*)s1+4)=zero; *(float*)((char*)s1+8)=zero; *(float*)((char*)s1+12)=zero; *(float*)((char*)s1+16)=zero; *(float*)((char*)s1+20)=zero; *(float*)((char*)s1+24)=zero; *(float*)((char*)s1+28)=zero; *(float*)((char*)s1+32)=zero; *(float*)((char*)s2+0)=zero; *(float*)((char*)s2+4)=zero; *(float*)((char*)s2+8)=zero; *(float*)((char*)s2+12)=zero; *(float*)((char*)s2+16)=zero; *(float*)((char*)s2+20)=zero; *(float*)((char*)s2+24)=zero; *(float*)((char*)s2+28)=zero; *(float*)((char*)s2+32)=zero;
}
