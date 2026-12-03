#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual int slot4();
    virtual int slot5();
};

class Class_18ED8 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(void*, int, short*, int);
    virtual void slot4();
    virtual void slot5();
};

struct Arg2 { int pad; Object_vptr_0* heap; };
struct Build { int data[16]; };
struct ShortSlot { short n; short pad; };
struct Vec { float x,y,z; };
struct WordVec { int x,y,z; };
struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };
#define V(p,o) (*(WordVec*)((char*)(p)+(o)))

extern "C" {
extern char lbl_27_data_13730[], lbl_27_data_89554[], lbl_27_data_892D8[], lbl_27_data_892E8[], lbl_27_data_89EA8[];
extern float lbl_27_rodata_76B8, lbl_27_rodata_76BC;
void fn_27_1DC5E8(void*, int, const void*, int, int, int, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_333E78(void*, void*, void*);
void fn_27_334EA0(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

extern "C" void* fn_27_332B74(char* self, int arg1, Arg2* arg2, const int* arg3) {
    Build build;
    ShortSlot m;
    ShortSlot n;
    Object_vptr_0* obj = arg2->heap;
    int b;
    int a;
    int c;
    a = obj->slot5();
    b = obj->slot4();
    c = obj->slot2();
    unsigned char id = *arg3 & 0xff;
    fn_27_1DC5E8(&build, 0x5d, arg3, c, b, a, id, -1,
                 self + 0xdcc0, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_892D8, build.data[1], build.data[2], arg1, arg2, self + 0x8c4, 1);
    char* sub = self + 0xcc;
    *(char**)(self + 0x3c) = lbl_27_data_89554;
    *(char**)(self + 0x40) = lbl_27_data_89554 + 0x64;
    *(char**)(self + 0x48) = lbl_27_data_89554 + 0x70;
    *(char**)(self + 0x54) = lbl_27_data_89554 + 0x84;
    *(char**)(self + 0x64) = lbl_27_data_89554 + 0xdc;
    *(char**)(self + 0x70) = lbl_27_data_89554 + 0xec;
    *(char**)(self + 0x7c) = lbl_27_data_89554 + 0x100;
    *(char**)(self + 0x88) = lbl_27_data_89554 + 0x118;
    *(char**)(self + 0x90) = lbl_27_data_89554 + 0x124;
    fn_27_333E78(sub, self, &build);
    fn_27_334EA0(sub + 0xd5c4, sub + 0x7f8, &build);
    fn_27_1DBA64(self + 0xdc40);

    Vec t4 = {lbl_27_rodata_76B8,lbl_27_rodata_76B8,lbl_27_rodata_76B8};
    Vec t3 = {lbl_27_rodata_76BC,lbl_27_rodata_76BC,lbl_27_rodata_76BC};
    Vec t2 = {lbl_27_rodata_76B8,lbl_27_rodata_76B8,lbl_27_rodata_76B8};
    Vec t1 = {lbl_27_rodata_76BC,lbl_27_rodata_76BC,lbl_27_rodata_76BC};
    Vec t0 = {lbl_27_rodata_76BC,lbl_27_rodata_76BC,lbl_27_rodata_76BC};
    self[0xdc7c] = 0;
    ((FlagByte*)(self+0xdc7d))->flag = 1;
    self[0xdc7e] = 0;
    *(char**)(self + 0xdc78) = lbl_27_data_13730;
    V(self,0xdc80)=*(WordVec*)&t0;
    V(self,0xdc8c)=*(WordVec*)&t1;
    V(self,0xdc98)=*(WordVec*)&t2;
    V(self,0xdca4)=*(WordVec*)&t3;
    V(self,0xdcb0)=*(WordVec*)&t4;
    fn_27_1D90FC(self);

    n.n = 1;
    ((Class_18ED8*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))->slot3(self + 0xdc40, 0, &n.n, -1);
    m.n = 1;
    ((Class_18ED8*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))->slot3(self + 0xdc78, 1, &m.n, -1);

    float fz = lbl_27_rodata_76BC;
    *(char**)(self + 0x3c) = lbl_27_data_892E8;
    *(char**)(self + 0x40) = lbl_27_data_892E8 + 0x64;
    *(char**)(self + 0x48) = lbl_27_data_892E8 + 0x70;
    *(char**)(self + 0x54) = lbl_27_data_892E8 + 0x84;
    *(char**)(self + 0x64) = lbl_27_data_892E8 + 0xdc;
    *(char**)(self + 0x70) = lbl_27_data_892E8 + 0xec;
    *(char**)(self + 0x7c) = lbl_27_data_892E8 + 0x100;
    *(char**)(self + 0x88) = lbl_27_data_892E8 + 0x118;
    *(char**)(self + 0x90) = lbl_27_data_892E8 + 0x124;
    *(int*)(self + 0xdcbc) = arg3[13];
    self[0xdcc4] = 0;
    *(int*)(self + 0xdccc) = 0x5d;
    *(int*)(self + 0xdcd0) = 0xf9f;
    *(int*)(self + 0xdcd4) = 0x5dbf;
    *(int*)(self + 0xdcd8) = 0;
    *(char**)(self + 0xdcc8) = lbl_27_data_89EA8;
    *(char**)(self + 0xdcc0) = lbl_27_data_89EA8 + 8;
    *(int*)(self + 0xdcdc) = arg3[13] + 4;
    *(int*)(self + 0xdce0) = arg3[13] + 8;
    *(int*)(self + 0xdce8) = arg3[13];
    *(float*)(self + 0xdcf4) = fz;
    fn_27_1D8FC8(self, 0);
    return self;
}
