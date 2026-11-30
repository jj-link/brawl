#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3(void*, int, void*, int);
    virtual void slot4();
    virtual int slot5();
};

struct FlagByte {
    unsigned char flag : 1;
    unsigned char rest : 7;
};

struct Id {
    short id;
    short pad;
};

extern "C" {
extern char lbl_27_data_13730[];
extern char lbl_27_data_9FCC8[];
extern char lbl_27_data_9FCD8[];
extern char lbl_27_data_9FF44[];
extern char lbl_27_data_A01B0[];
extern const float lbl_27_rodata_7FB0;
extern const float lbl_27_rodata_7FB4;

void fn_27_1DC5E8(void*, int, const void*, int, int, int,
                  unsigned char, int, void*, int, int, int, int, int,
                  int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_3B1768(void*, void*, void*);
void fn_27_334EA0(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

#define W(p, o) (*(int*)((char*)(p) + (o)))

extern "C" void* fn_27_3B1050(char* self, int owner, char* resource,
                               const int* params) {
    Id id1;
    int c;
    int a;
    Object_vptr_0* ids = *(Object_vptr_0**)(resource + 4);
    int descriptor[16];
    c = ids->slot5();
    a = ids->slot2();

    fn_27_1DC5E8(descriptor, 0x88, params, a, 0x1F, c,
                 (unsigned char)*params, -1, self + 0x1F84,
                 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_9FCC8, descriptor[1], descriptor[2],
                 owner, resource, self + 0x8C4, 1);

    W(self, 0x3C) = (int)lbl_27_data_9FF44;
    W(self, 0x40) = (int)(lbl_27_data_9FF44 + 0x64);
    W(self, 0x48) = (int)(lbl_27_data_9FF44 + 0x70);
    W(self, 0x54) = (int)(lbl_27_data_9FF44 + 0x84);
    W(self, 0x64) = (int)(lbl_27_data_9FF44 + 0xDC);
    W(self, 0x70) = (int)(lbl_27_data_9FF44 + 0xEC);
    W(self, 0x7C) = (int)(lbl_27_data_9FF44 + 0x100);
    W(self, 0x88) = (int)(lbl_27_data_9FF44 + 0x118);
    W(self, 0x90) = (int)(lbl_27_data_9FF44 + 0x124);

    char* modules = self + 0xCC;
    fn_27_3B1768(modules, self, descriptor);
    fn_27_334EA0(modules + 0x1888, modules + 0x7F8, descriptor);
    fn_27_1DBA64(self + 0x1F04);

    float tbl[15];
    tbl[12] = lbl_27_rodata_7FB0;
    tbl[9] = lbl_27_rodata_7FB4;
    tbl[13] = lbl_27_rodata_7FB0;
    tbl[14] = lbl_27_rodata_7FB0;
    tbl[10] = lbl_27_rodata_7FB4;
    tbl[11] = lbl_27_rodata_7FB4;
    tbl[6] = lbl_27_rodata_7FB0;
    tbl[7] = lbl_27_rodata_7FB0;
    tbl[8] = lbl_27_rodata_7FB0;
    tbl[3] = lbl_27_rodata_7FB4;
    tbl[4] = lbl_27_rodata_7FB4;
    tbl[5] = lbl_27_rodata_7FB4;
    tbl[0] = lbl_27_rodata_7FB4;
    tbl[1] = lbl_27_rodata_7FB4;
    tbl[2] = lbl_27_rodata_7FB4;
    int* ti = (int*)tbl;

    self[0x1F40] = 0;
    ((FlagByte*)(self + 0x1F41))->flag = 1;
    self[0x1F42] = 0;
    W(self, 0x1F3C) = (int)lbl_27_data_13730;
    W(self, 0x1F44) = ti[0];
    W(self, 0x1F48) = ti[1];
    W(self, 0x1F4C) = ti[2];
    W(self, 0x1F50) = ti[3];
    W(self, 0x1F54) = ti[4];
    W(self, 0x1F58) = ti[5];
    W(self, 0x1F5C) = ti[6];
    W(self, 0x1F60) = ti[7];
    W(self, 0x1F64) = ti[8];
    W(self, 0x1F68) = ti[9];
    W(self, 0x1F6C) = ti[10];
    W(self, 0x1F70) = ti[11];
    W(self, 0x1F74) = ti[12];
    W(self, 0x1F78) = ti[13];
    W(self, 0x1F7C) = ti[14];

    fn_27_1D90FC(self);

    Id id0;
    id0.id = 1;
    (*(Object_vptr_0**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x7C))
        ->slot3(self + 0x1F04, 0, &id0, -1);

    id1.id = 1;
    (*(Object_vptr_0**)(*(char**)(*(char**)(self + 0x60) + 0xD8) + 0x7C))
        ->slot3(self + 0x1F3C, 1, &id1, -1);

    char* b2 = lbl_27_data_9FCD8;
    *(char**)(self + 0x3C) = b2;
    *(char**)(self + 0x40) = b2 + 0x64;
    *(char**)(self + 0x48) = b2 + 0x70;
    *(char**)(self + 0x54) = b2 + 0x84;
    *(char**)(self + 0x64) = b2 + 0xDC;
    *(char**)(self + 0x70) = b2 + 0xEC;
    *(char**)(self + 0x7C) = b2 + 0x100;
    *(char**)(self + 0x88) = b2 + 0x118;
    *(char**)(self + 0x90) = b2 + 0x124;
    *(int*)(self + 0x1F80) = params[13];
    self[0x1F88] = 0;
    *(int*)(self + 0x1F90) = 0x88;
    *(int*)(self + 0x1F94) = 0xF9F;
    *(int*)(self + 0x1F98) = 0x5DBF;
    *(int*)(self + 0x1F9C) = 0;
    *(char**)(self + 0x1F8C) = lbl_27_data_A01B0;
    *(char**)(self + 0x1F84) = lbl_27_data_A01B0 + 8;
    *(int*)(self + 0x1FA0) = params[13];
    *(int*)(self + 0x1FA4) = params[13] + 4;
    *(int*)(self + 0x1FA8) = params[13] + 8;
    *(int*)(self + 0x1FAC) = params[13] + 12;
    *(int*)(self + 0x1FB0) = params[13] + 16;
    *(int*)(self + 0x1FB4) = params[13] + 20;

    fn_27_1D8FC8(self, 0);
    return self;
}
