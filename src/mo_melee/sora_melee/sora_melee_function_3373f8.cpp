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

struct Arg2 {
    int pad;
    Object_vptr_0* heap;
};

extern "C" {
void fn_27_1DC5E8(void*, int, const void*, int, int, int, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_3378E0(void*, void*, void*);
void fn_27_2DBBA8(void*, void*, void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);

extern char lbl_27_data_8A280[];
extern char lbl_27_data_8A294[];
extern char lbl_27_data_8A500[];
extern char lbl_27_data_8A76C[];
}

extern "C" void* fn_27_3373F8(char* self, int arg1, Arg2* arg2, const int* arg3) {
    int out[16];
    int t26;
    int t27;
    Object_vptr_0* obj = arg2->heap;
    t27 = obj->slot5();
    t26 = obj->slot4();
    int t3 = obj->slot2();

    fn_27_1DC5E8(out, 0x5e, arg3, t3, t26, t27,
                 (unsigned char)(*arg3 & 0xff), -1,
                 self + 0x1f10, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_8A280, out[1], out[2],
                 arg1, arg2, self + 0x8c4, 1);

    char* modules = self + 0xcc;
    char* p = lbl_27_data_8A500;
    *(char**)(self + 0x3c) = p;
    *(char**)(self + 0x40) = p + 0x64;
    *(char**)(self + 0x48) = p + 0x70;
    *(char**)(self + 0x54) = p + 0x84;
    *(char**)(self + 0x64) = p + 0xdc;
    *(char**)(self + 0x70) = p + 0xec;
    *(char**)(self + 0x7c) = p + 0x100;
    *(char**)(self + 0x88) = p + 0x118;
    *(char**)(self + 0x90) = p + 0x124;
    fn_27_3378E0(modules, self, out);
    fn_27_2DBBA8(modules + 0x188c, modules + 0x7f8, out);
    fn_27_1D90FC(self);

    p = lbl_27_data_8A294;
    *(char**)(self + 0x3c) = p;
    *(char**)(self + 0x40) = p + 0x64;
    *(char**)(self + 0x48) = p + 0x70;
    *(char**)(self + 0x54) = p + 0x84;
    *(char**)(self + 0x64) = p + 0xdc;
    *(char**)(self + 0x70) = p + 0xec;
    *(char**)(self + 0x7c) = p + 0x100;
    *(char**)(self + 0x88) = p + 0x118;
    *(char**)(self + 0x90) = p + 0x124;
    *(int*)(self + 0x1f0c) = arg3[13];
    *(unsigned char*)(self + 0x1f14) = 0;
    *(int*)(self + 0x1f1c) = 0x5e;
    *(int*)(self + 0x1f20) = 0xf9f;
    *(int*)(self + 0x1f24) = 0x5dbf;
    *(int*)(self + 0x1f28) = 0;
    char* q = lbl_27_data_8A76C;
    *(char**)(self + 0x1f18) = q;
    *(char**)(self + 0x1f10) = q + 8;
    *(int*)(self + 0x1f2c) = arg3[13];
    *(int*)(self + 0x1f30) = arg3[13] + 4;
    *(int*)(self + 0x1f34) = arg3[13] + 8;
    *(int*)(self + 0x1f38) = arg3[13] + 12;
    fn_27_1D8FC8(self, 0);
    return self;
}
