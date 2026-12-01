#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void* slot2();
    virtual void slot3(void*, int, short*, int);
    virtual void slot4();
    virtual void* slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28(void*, int);
};
extern "C" {
void fn_27_1DC5E8(void*, int, const void*, void*, int, void*, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, u32, u32, int, void*, void*, int);
void* fn_27_33B394(void*, void*, void*);
void fn_27_2DBBA8(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
extern char lbl_27_data_13730[];
extern char lbl_27_data_8B0E0[];
extern char lbl_27_data_8B0F8[];
extern char lbl_27_data_8B418[];
extern char lbl_27_data_8B758[];
extern char lbl_27_bss_7E04[];
extern float lbl_27_rodata_7708, lbl_27_rodata_770C;
}
struct Vec { float x,y,z; };
struct WordVec { int x,y,z; };
struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };
struct Desc { int a,b,c; char rest[0x34]; double align; };
struct Arg2 { int x; Object_vptr_0* obj; };
#define W(p,o) (*(int*)((char*)(p)+(o)))
#define P(p,o) (*(char**)((char*)(p)+(o)))
#define B(p,o) (*(unsigned char*)((char*)(p)+(o)))
#define V(p,o) (*(WordVec*)((char*)(p)+(o)))

extern "C" void* fn_27_33AD50(char* self, int arg1, Arg2* arg2, const int* arg3) {
 Desc desc;
 void* sp30;
 struct ShortSlot { short value; short pad; } s1, s0;
 void* a;
 Object_vptr_0* obj = arg2->obj;
 a = obj->slot5();
 void* b = obj->slot2();
 unsigned char id = *arg3 & 0xff;
 fn_27_1DC5E8(&desc, 0x2c, arg3, b, 0x1f, a, id, -1, self + 0x1efc, 0,0,0,0,0,0,0);
 fn_27_1D7EF0(self, lbl_27_data_8B0E0, desc.b, desc.c, arg1, arg2, self+0x8c4, 1);
 char* p = self + 0xcc;
 P(self,0x3c)=lbl_27_data_8B418;
 P(self,0x40)=lbl_27_data_8B418+0x64;
 P(self,0x48)=lbl_27_data_8B418+0x70;
 P(self,0x54)=lbl_27_data_8B418+0x84;
 P(self,0x64)=lbl_27_data_8B418+0xdc;
 P(self,0x70)=lbl_27_data_8B418+0xec;
 P(self,0x7c)=lbl_27_data_8B418+0x100;
 P(self,0x88)=lbl_27_data_8B418+0x118;
 P(self,0x90)=lbl_27_data_8B418+0x124;
 fn_27_33B394(p,self,&desc);
 fn_27_2DBBA8(p+0x1800,p+0x7f8,&desc);
 fn_27_1DBA64(self+0x1e7c);
 Vec t4 = {lbl_27_rodata_7708,lbl_27_rodata_7708,lbl_27_rodata_7708};
 Vec t3 = {lbl_27_rodata_770C,lbl_27_rodata_770C,lbl_27_rodata_770C};
 Vec t2 = {lbl_27_rodata_7708,lbl_27_rodata_7708,lbl_27_rodata_7708};
 Vec t1 = {lbl_27_rodata_770C,lbl_27_rodata_770C,lbl_27_rodata_770C};
 Vec t0 = {lbl_27_rodata_770C,lbl_27_rodata_770C,lbl_27_rodata_770C};
 B(self,0x1eb8)=0;
 ((FlagByte*)(self+0x1eb9))->flag = 1;
 B(self,0x1eba)=0;
 P(self,0x1eb4)=lbl_27_data_13730;
 V(self,0x1ebc)=*(WordVec*)&t0;
 V(self,0x1ec8)=*(WordVec*)&t1;
 V(self,0x1ed4)=*(WordVec*)&t2;
 V(self,0x1ee0)=*(WordVec*)&t3;
 V(self,0x1eec)=*(WordVec*)&t4;
 fn_27_1D90FC(self);
 s0.value=1;
 ((Object_vptr_0*)P(P(P(self,0x60),0xd8),0x7c))->slot3(self+0x1e7c,0,&s0.value,-1);
 s1.value=1;
 ((Object_vptr_0*)P(P(P(self,0x60),0xd8),0x7c))->slot3(self+0x1eb4,1,&s1.value,-1);
 P(self,0x3c)=lbl_27_data_8B0F8;
 P(self,0x40)=lbl_27_data_8B0F8+0x64;
 P(self,0x48)=lbl_27_data_8B0F8+0x70;
 P(self,0x54)=lbl_27_data_8B0F8+0x84;
 P(self,0x64)=lbl_27_data_8B0F8+0xdc;
 P(self,0x70)=lbl_27_data_8B0F8+0xec;
 P(self,0x7c)=lbl_27_data_8B0F8+0x100;
 P(self,0x88)=lbl_27_data_8B0F8+0x118;
 P(self,0x90)=lbl_27_data_8B0F8+0x124;
 W(self,0x1ef8)=arg3[13];
 B(self,0x1f00)=0;
 W(self,0x1f08)=0x2c;
 W(self,0x1f0c)=0xf9f;
 W(self,0x1f10)=0x5dbf;
 W(self,0x1f14)=0;
 P(self,0x1f04)=lbl_27_data_8B758;
 P(self,0x1efc)=lbl_27_data_8B758+8;
 W(self,0x1f18)=arg3[13]+4;
 W(self,0x1f1c)=arg3[13]+8;
 W(self,0x1f24)=arg3[13];
 sp30 = lbl_27_bss_7E04;
 ((Object_vptr_0*)P(P(P(self,0x60),0xd8),0x70))->slot28(&sp30,1);
 fn_27_1D8FC8(self,0);
 return self;
}
