#pragma force_active on
#include <types.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void* slot2();
    virtual void slot3(void*, int, short*, int);
    virtual void* slot4();
    virtual void* slot5();
};

struct Build { int data[18]; };
struct ShortSlot { short n; short pad; };
struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };

extern "C" {
extern char lbl_27_data_13730[];
extern char lbl_27_data_829D0[];
extern char lbl_27_data_82C4C[];
extern char lbl_27_data_829E0[];
extern char lbl_27_data_82EB8[];
extern float lbl_27_rodata_6588;
extern float lbl_27_rodata_658C;

void fn_27_1DC5E8(void*, int, const void*, void*, void*, void*, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_3086BC(void*, void*, void*);
void fn_27_3097BC(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

#define WORD(p, o) (*(int*)((char*)(p) + (o)))
#define PTR(p, o) (*(char**)((char*)(p) + (o)))
#define BYTE(p, o) (*(unsigned char*)((char*)(p) + (o)))

extern "C" void* fn_27_307E00(char* self, int kind, char* resource, const int* argument) {
    void* second;
    void* third;
    void* first;

    Object_vptr_0* object = (Object_vptr_0*)PTR(resource, 0x4);
    third = object->slot5();
    second = object->slot4();
    first = object->slot2();

    Build build;
    float vals[15];
    ShortSlot another;
    ShortSlot one;
    int* descriptor = build.data;
    unsigned char id = *argument & 0xff;
    fn_27_1DC5E8(descriptor, 0x3C, argument, first, second, third,
                 id, -1, self + 0x1FBC,
                 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_829D0, descriptor[1], descriptor[2],
                 kind, resource, self + 0x8C4, 1);

    char* part = self + 0xCC;
    PTR(self, 0x3C) = lbl_27_data_82C4C;
    PTR(self, 0x40) = lbl_27_data_82C4C + 0x64;
    PTR(self, 0x48) = lbl_27_data_82C4C + 0x70;
    PTR(self, 0x54) = lbl_27_data_82C4C + 0x84;
    PTR(self, 0x64) = lbl_27_data_82C4C + 0xDC;
    PTR(self, 0x70) = lbl_27_data_82C4C + 0xEC;
    PTR(self, 0x7C) = lbl_27_data_82C4C + 0x100;
    PTR(self, 0x88) = lbl_27_data_82C4C + 0x118;
    PTR(self, 0x90) = lbl_27_data_82C4C + 0x124;

    fn_27_3086BC(part, self, descriptor);
    fn_27_3097BC(part + 0x18C0, part + 0x7F8, descriptor);
    fn_27_1DBA64(self + 0x1F3C);

    vals[12] = lbl_27_rodata_6588;
    vals[9] = lbl_27_rodata_658C;
    vals[13] = lbl_27_rodata_6588;
    vals[14] = lbl_27_rodata_6588;
    vals[10] = lbl_27_rodata_658C;
    vals[11] = lbl_27_rodata_658C;
    vals[6] = lbl_27_rodata_6588;
    vals[7] = lbl_27_rodata_6588;
    vals[8] = lbl_27_rodata_6588;
    vals[3] = lbl_27_rodata_658C;
    vals[4] = lbl_27_rodata_658C;
    vals[5] = lbl_27_rodata_658C;
    vals[0] = lbl_27_rodata_658C;
    vals[1] = lbl_27_rodata_658C;
    vals[2] = lbl_27_rodata_658C;
    int* ti = (int*)vals;

    BYTE(self, 0x1F78) = 0;
    ((FlagByte*)(self + 0x1F79))->flag = 1;
    BYTE(self, 0x1F7A) = 0;
    PTR(self, 0x1F74) = lbl_27_data_13730;
    WORD(self, 0x1F7C) = ti[0];
    WORD(self, 0x1F80) = ti[1];
    WORD(self, 0x1F84) = ti[2];
    WORD(self, 0x1F88) = ti[3];
    WORD(self, 0x1F8C) = ti[4];
    WORD(self, 0x1F90) = ti[5];
    WORD(self, 0x1F94) = ti[6];
    WORD(self, 0x1F98) = ti[7];
    WORD(self, 0x1F9C) = ti[8];
    WORD(self, 0x1FA0) = ti[9];
    WORD(self, 0x1FA4) = ti[10];
    WORD(self, 0x1FA8) = ti[11];
    WORD(self, 0x1FAC) = ti[12];
    WORD(self, 0x1FB0) = ti[13];
    WORD(self, 0x1FB4) = ti[14];

    fn_27_1D90FC(self);

    one.n = 1;
    char* module = PTR(PTR(self, 0x60), 0xD8);
    ((Object_vptr_0*)PTR(module, 0x7C))->slot3(self + 0x1F3C, 0, &one.n, -1);
    another.n = 1;
    module = PTR(PTR(self, 0x60), 0xD8);
    ((Object_vptr_0*)PTR(module, 0x7C))->slot3(self + 0x1F74, 1, &another.n, -1);

    argument = (const int*)argument[13];
#define obj ((char*)argument)
    PTR(self, 0x3C) = lbl_27_data_829E0;
    PTR(self, 0x40) = lbl_27_data_829E0 + 0x64;
    PTR(self, 0x48) = lbl_27_data_829E0 + 0x70;
    PTR(self, 0x54) = lbl_27_data_829E0 + 0x84;
    PTR(self, 0x64) = lbl_27_data_829E0 + 0xDC;
    PTR(self, 0x70) = lbl_27_data_829E0 + 0xEC;
    PTR(self, 0x7C) = lbl_27_data_829E0 + 0x100;
    PTR(self, 0x88) = lbl_27_data_829E0 + 0x118;
    PTR(self, 0x90) = lbl_27_data_829E0 + 0x124;
    PTR(self, 0x1FB8) = obj;
    BYTE(self, 0x1FC0) = 0;
    WORD(self, 0x1FC8) = 0x3C;
    WORD(self, 0x1FCC) = 0xF9F;
    WORD(self, 0x1FD0) = 0x5DBF;
    WORD(self, 0x1FD4) = 0;
    PTR(self, 0x1FC4) = lbl_27_data_82EB8;
    PTR(self, 0x1FBC) = lbl_27_data_82EB8 + 8;
    PTR(self, 0x1FD8) = obj + 8;
    PTR(self, 0x1FDC) = obj + 0xC;
    PTR(self, 0x1FE0) = obj + 0x10;
    PTR(self, 0x1FE8) = obj;
    PTR(self, 0x1FEC) = obj + 4;
    fn_27_1D8FC8(self, 0);
    return self;
}
