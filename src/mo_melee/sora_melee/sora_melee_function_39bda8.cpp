#pragma force_active on
#include <types.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3(void*, int, u16*, int);
    virtual int slot4();
    virtual int slot5();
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
    virtual void slot28(void**, int);
};

struct ShortSlot {
    u16 value;
    u16 pad;
};

struct FlagByte {
    unsigned char flag : 1;
    unsigned char rest : 7;
};

extern "C" {
extern u8 lbl_27_data_9B880[];
extern u8 lbl_27_data_9B890[];
extern u8 lbl_27_data_9BAFC[];
extern u8 lbl_27_data_9BD68[];
extern u8 lbl_27_data_13730[];
extern u8 lbl_27_bss_89E4[];
extern u8 lbl_27_bss_89F4[];
extern u8 lbl_27_bss_8A04[];
extern f32 lbl_27_rodata_7E10;
extern f32 lbl_27_rodata_7E14;

void fn_27_1DC5E8(void*, int, const void*, int, int, int, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_39C5B0(void*, void*, void*);
void fn_27_39D438(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

extern "C" void* fn_27_39BDA8(char* self, int owner, void* resource, const int* parameters)
{
    int motion;
    int shake;
    Object_vptr_0* build;
    build = *(Object_vptr_0**)((char*)resource + 4);
    shake = build->slot5();
    motion = build->slot4();
    int group = build->slot2();

    struct {
        void* entries[3];
        int desc[16];
    } buffers;
    union {
        float f[15];
        int i[15];
    } tbl;
    ShortSlot second;
    ShortSlot first;

    fn_27_1DC5E8(buffers.desc, 0x63, parameters, group, motion, shake,
                 (unsigned char)(*parameters & 0xff), -1,
                 self + 0x1FE0, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_9B880, buffers.desc[1], buffers.desc[2],
                 owner, resource, self + 0x8C4, 1);

    char* modules = self + 0xCC;
    *(void**)(self + 0x3C) = lbl_27_data_9BAFC;
    *(void**)(self + 0x40) = lbl_27_data_9BAFC + 0x64;
    *(void**)(self + 0x48) = lbl_27_data_9BAFC + 0x70;
    *(void**)(self + 0x54) = lbl_27_data_9BAFC + 0x84;
    *(void**)(self + 0x64) = lbl_27_data_9BAFC + 0xDC;
    *(void**)(self + 0x70) = lbl_27_data_9BAFC + 0xEC;
    *(void**)(self + 0x7C) = lbl_27_data_9BAFC + 0x100;
    *(void**)(self + 0x88) = lbl_27_data_9BAFC + 0x118;
    *(void**)(self + 0x90) = lbl_27_data_9BAFC + 0x124;
    fn_27_39C5B0(modules, self, buffers.desc);
    fn_27_39D438(modules + 0x18E4, modules + 0x7F8, buffers.desc);
    fn_27_1DBA64(self + 0x1F60);

    tbl.f[12] = lbl_27_rodata_7E10;
    tbl.f[9] = lbl_27_rodata_7E14;
    tbl.f[13] = lbl_27_rodata_7E10;
    tbl.f[14] = lbl_27_rodata_7E10;
    tbl.f[10] = lbl_27_rodata_7E14;
    tbl.f[11] = lbl_27_rodata_7E14;
    tbl.f[6] = lbl_27_rodata_7E10;
    tbl.f[7] = lbl_27_rodata_7E10;
    tbl.f[8] = lbl_27_rodata_7E10;
    tbl.f[3] = lbl_27_rodata_7E14;
    tbl.f[4] = lbl_27_rodata_7E14;
    tbl.f[5] = lbl_27_rodata_7E14;
    tbl.f[0] = lbl_27_rodata_7E14;
    tbl.f[1] = lbl_27_rodata_7E14;
    tbl.f[2] = lbl_27_rodata_7E14;

    *(unsigned char*)(self + 0x1F9C) = 0;
    ((FlagByte*)(self + 0x1F9D))->flag = 1;
    *(unsigned char*)(self + 0x1F9E) = 0;
    *(void**)(self + 0x1F98) = lbl_27_data_13730;
    *(int*)(self + 0x1FA0) = tbl.i[0];
    *(int*)(self + 0x1FA4) = tbl.i[1];
    *(int*)(self + 0x1FA8) = tbl.i[2];
    *(int*)(self + 0x1FAC) = tbl.i[3];
    *(int*)(self + 0x1FB0) = tbl.i[4];
    *(int*)(self + 0x1FB4) = tbl.i[5];
    *(int*)(self + 0x1FB8) = tbl.i[6];
    *(int*)(self + 0x1FBC) = tbl.i[7];
    *(int*)(self + 0x1FC0) = tbl.i[8];
    *(int*)(self + 0x1FC4) = tbl.i[9];
    *(int*)(self + 0x1FC8) = tbl.i[10];
    *(int*)(self + 0x1FCC) = tbl.i[11];
    *(int*)(self + 0x1FD0) = tbl.i[12];
    *(int*)(self + 0x1FD4) = tbl.i[13];
    *(int*)(self + 0x1FD8) = tbl.i[14];
    fn_27_1D90FC(self);

    first.value = 1;
    Object_vptr_0* o1 = *(Object_vptr_0**)(
        *(char**)(*(char**)(self + 0x60) + 0xD8) + 0x7C);
    o1->slot3(self + 0x1F60, 0, &first.value, -1);

    second.value = 1;
    o1 = *(Object_vptr_0**)(
        *(char**)(*(char**)(self + 0x60) + 0xD8) + 0x7C);
    o1->slot3(self + 0x1F98, 1, &second.value, -1);

    char* accesser = *(char**)(self + 0x60);
    char* data = (char*)parameters[13];
    *(void**)(self + 0x3C) = lbl_27_data_9B890;
    *(void**)(self + 0x40) = lbl_27_data_9B890 + 0x64;
    *(void**)(self + 0x48) = lbl_27_data_9B890 + 0x70;
    *(void**)(self + 0x54) = lbl_27_data_9B890 + 0x84;
    *(void**)(self + 0x64) = lbl_27_data_9B890 + 0xDC;
    *(void**)(self + 0x70) = lbl_27_data_9B890 + 0xEC;
    *(void**)(self + 0x7C) = lbl_27_data_9B890 + 0x100;
    *(void**)(self + 0x88) = lbl_27_data_9B890 + 0x118;
    *(void**)(self + 0x90) = lbl_27_data_9B890 + 0x124;
    *(char**)(self + 0x1FDC) = ((char*)parameters[13]);
    *(unsigned char*)(self + 0x1FE4) = 0;
    *(int*)(self + 0x1FEC) = 0x63;
    *(int*)(self + 0x1FF0) = 0xF9F;
    *(int*)(self + 0x1FF4) = 0x5DBF;
    *(int*)(self + 0x1FF8) = 0;
    *(void**)(self + 0x1FE8) = lbl_27_data_9BD68;
    *(void**)(self + 0x1FE0) = lbl_27_data_9BD68 + 8;
    *(char**)(self + 0x1FFC) = ((char*)parameters[13]) + 4;
    *(char**)(self + 0x2000) = ((char*)parameters[13]) + 8;
    *(char**)(self + 0x2004) = ((char*)parameters[13]) + 0xC;
    *(char**)(self + 0x2008) = ((char*)parameters[13]) + 0x14;
    *(char**)(self + 0x200C) = ((char*)parameters[13]) + 0x18;
    *(char**)(self + 0x2010) = ((char*)parameters[13]) + 0x1C;
    *(char**)(self + 0x2014) = ((char*)parameters[13]) + 0x20;
    *(char**)(self + 0x2018) = ((char*)parameters[13]) + 0x24;
    *(char**)(self + 0x201C) = ((char*)parameters[13]) + 0x28;
    *(char**)(self + 0x2020) = ((char*)parameters[13]) + 0x2C;
    *(char**)(self + 0x2024) = ((char*)parameters[13]) + 0x30;
    *(char**)(self + 0x2028) = ((char*)parameters[13]) + 0x34;
    *(char**)(self + 0x202C) = ((char*)parameters[13]) + 0x38;
    *(char**)(self + 0x2030) = ((char*)parameters[13]) + 0x3C;
    *(char**)(self + 0x2034) = ((char*)parameters[13]) + 0x40;
    *(char**)(self + 0x2038) = ((char*)parameters[13]) + 0x44;
    *(char**)(self + 0x2040) = ((char*)parameters[13]);
    *(char**)(self + 0x2044) = ((char*)parameters[13]) + 0x10;

    buffers.entries[0] = lbl_27_bss_89E4;
    buffers.entries[1] = lbl_27_bss_89F4;
    buffers.entries[2] = lbl_27_bss_8A04;
    Object_vptr_0* o2 = *(Object_vptr_0**)(*(char**)(accesser + 0xD8) + 0x70);
    o2->slot28(buffers.entries, 3);

    fn_27_1D8FC8(self, 0);
    return self;
}
