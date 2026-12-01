#include <new>
#include <string.h>
#include <st/st_melee.h>
#include <mt/mt_matrix.h>
#pragma force_active on
extern "C" {
extern const char lbl_61_data_0[];
extern char lbl_61_data_790[];
extern const float lbl_61_rodata_0;
void __ct__7stMeleeFPCcQ26Stages11srStageKind(void*, const char*, int);
}
struct Record { int word; float x, y, z; unsigned char mode, active; };

extern "C" void* fn_61_A4(void* this_ptr) {
char* p = (char*)this_ptr;
__ct__7stMeleeFPCcQ26Stages11srStageKind(this_ptr,lbl_61_data_0,0x16);
*(const char**)(p+0x3C)=lbl_61_data_790;
*(float*)(p+0x1D8)=lbl_61_rodata_0;
*(float*)(p+0x1DC)=lbl_61_rodata_0;
*(unsigned char*)(p+0x1E0)=7;
*(unsigned char*)(p+0x1E1)=7;
*(unsigned char*)(p+0x1E2)=8;
for(unsigned char i=0;i<0x28;++i) ((Matrix*)(p+i*0x30+0x1E4))->setIdentity();
memset(p+0x964,0,0x18);
*(unsigned char*)(p+0x97C)=0;
*(unsigned char*)(p+0x97D)=0;
*(float*)(p+0x980)=lbl_61_rodata_0;
*(unsigned char*)(p+0x984)=8;
*(unsigned char*)(p+0x985)=5;
for(unsigned char i=0;i<30;++i) {
Record& record=((Record*)(p+0x988))[(unsigned char)i];
record.word=0;
record.x=lbl_61_rodata_0;
record.y=lbl_61_rodata_0;
record.z=lbl_61_rodata_0;
record.mode=8;
record.active=0;
}
*(unsigned char*)(p+0xBE0)=8;
*(unsigned char*)(p+0xBE1)=0;
((stCollisionWork*)(p+0xBE4))->initialize();
*(unsigned char*)(p+0xBF2)=0;
*(unsigned short*)(p+0xBF0)=2;
*(int*)(p+0xBF4)=0;
return this_ptr;
}