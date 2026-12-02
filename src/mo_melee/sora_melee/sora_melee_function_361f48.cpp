#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3(void*, int, short*, int);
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
    virtual void slot28(void*, int);
};

extern "C" {
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1DBA64(void*);
void fn_27_1DC5E8(void*, int, const void*, int, int, int, unsigned char, int,
                  void*, int, int, int, int, int, int, int);
void fn_27_32BD84(void*, void*, void*);
void fn_27_3626C8(void*, void*, void*);
extern char lbl_27_bss_823C[];
extern char lbl_27_bss_824C[];
extern char lbl_27_data_13730[];
extern char lbl_27_data_458C0[];
extern char lbl_27_data_90988[];
extern char lbl_27_data_90998[];
extern char lbl_27_data_90C04[];
extern char lbl_27_data_90E70[];
}

struct F15 { float v[15]; };

extern "C" void* fn_27_361F48(void* arg0, int arg1, void* arg2, const int* arg3) {
    struct ShortSlot { short value; short padding; };
    struct Pair { void* p; int z; };
    ShortSlot sp30;
    ShortSlot sp2c;
    ShortSlot sp28;
    struct Buff { Pair arr[2]; int params[16]; } buf;
    float tbl[15];

    char* self = (char*)arg0;
    int t23;
    int t24;
    Object_vptr_0* obj = *(Object_vptr_0**)((char*)arg2 + 4);
    t24 = obj->slot5();
    t23 = obj->slot4();
    int t6 = obj->slot2();

    fn_27_1DC5E8(buf.params, 0x4d, arg3, t6, t23, t24,
                 *arg3 & 0xff, -1, self + 0x1fe8,
                 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_90988, buf.params[1], buf.params[2],
                 arg1, arg2, self + 0x8c4, 1);

    char* modules = self + 0xcc;
    char* p = lbl_27_data_90C04;
    *(void**)(self + 0x3c) = p;
    *(void**)(self + 0x40) = p + 0x64;
    *(void**)(self + 0x48) = p + 0x70;
    *(void**)(self + 0x54) = p + 0x84;
    *(void**)(self + 0x64) = p + 0xdc;
    *(void**)(self + 0x70) = p + 0xec;
    *(void**)(self + 0x7c) = p + 0x100;
    *(void**)(self + 0x88) = p + 0x118;
    *(void**)(self + 0x90) = p + 0x124;
    fn_27_3626C8(modules, self, buf.params);
    fn_27_32BD84(modules + 0x18ec, modules + 0x7f8, buf.params);
    fn_27_1DBA64(self + 0x1f68);

    tbl[12] = -1.0f;
    tbl[9] = 0.0f;
    tbl[13] = -1.0f;
    tbl[14] = -1.0f;
    tbl[10] = 0.0f;
    tbl[11] = 0.0f;
    tbl[6] = -1.0f;
    tbl[7] = -1.0f;
    tbl[8] = -1.0f;
    tbl[3] = 0.0f;
    tbl[4] = 0.0f;
    tbl[5] = 0.0f;
    tbl[0] = 0.0f;
    tbl[1] = 0.0f;
    tbl[2] = 0.0f;
    struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };
    self[0x1fa4] = 0;
    ((FlagByte*)(self + 0x1fa5))->flag = 1;
    self[0x1fa6] = 0;
    *(void**)(self + 0x1fa0) = lbl_27_data_13730;
    *(F15*)(self + 0x1fa8) = *(F15*)tbl;
    fn_27_1D90FC(self);

    sp28.value = 1;
    Object_vptr_0* o = *(Object_vptr_0**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c);
    o->slot3(self + 0x1f68, 0, &sp28.value, -1);
    sp2c.value = 1;
    o = *(Object_vptr_0**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c);
    o->slot3(self + 0x1fa0, 1, &sp2c.value, -1);

    char* q = lbl_27_data_90998;
    *(void**)(self + 0x3c) = q;
    *(void**)(self + 0x40) = q + 0x64;
    *(void**)(self + 0x48) = q + 0x70;
    *(void**)(self + 0x54) = q + 0x84;
    *(void**)(self + 0x64) = q + 0xdc;
    *(void**)(self + 0x70) = q + 0xec;
    *(void**)(self + 0x7c) = q + 0x100;
    *(void**)(self + 0x88) = q + 0x118;
    *(void**)(self + 0x90) = q + 0x124;
    *(char**)(self + 0x1fe4) = *(char**)(arg3 + 0xd);
    char* r22 = *(char**)(self + 0x1fe4);
    self[0x1fec] = 0;
    *(int*)(self + 0x1ff4) = 0x4d;
    *(int*)(self + 0x1ff8) = 0xf9f;
    *(int*)(self + 0x1ffc) = 0x5dbf;
    *(int*)(self + 0x2000) = 0;
    *(void**)(self + 0x1ff0) = lbl_27_data_90E70;
    *(void**)(self + 0x1fe8) = lbl_27_data_90E70 + 8;
    *(char**)(self + 0x2004) = r22;
    *(char**)(self + 0x2008) = r22 + 4;
    *(char**)(self + 0x200c) = r22 + 8;
    *(char**)(self + 0x2010) = r22 + 0xc;
    *(char**)(self + 0x2014) = r22 + 0x10;
    *(char**)(self + 0x2018) = r22 + 0x14;
    *(char**)(self + 0x201c) = r22 + 0x18;
    *(char**)(self + 0x2020) = r22 + 0x1c;
    *(char**)(self + 0x2024) = r22 + 0x20;
    *(char**)(self + 0x2028) = r22 + 0x24;
    *(char**)(self + 0x202c) = r22 + 0x28;
    *(char**)(self + 0x2030) = r22 + 0x2c;
    self[0x2044] = 0;
    ((FlagByte*)(self + 0x2045))->flag = 1;
    self[0x2046] = 0;
    *(void**)(self + 0x2040) = lbl_27_data_458C0;
    *(float*)(self + 0x2048) = 0.0f;
    *(float*)(self + 0x204c) = 0.0f;
    *(float*)(self + 0x2050) = -1.0f;

    buf.arr[0].z = 0;
    buf.arr[1].z = 0;
    buf.arr[0].p = lbl_27_bss_823C;
    buf.arr[1].p = lbl_27_bss_824C;
    o = *(Object_vptr_0**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x70);
    o->slot28(buf.arr, 4);

    sp30.value = 1;
    o = *(Object_vptr_0**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c);
    o->slot3(self + 0x2040, 2, &sp30.value, -1);
    fn_27_1D8FC8(self, 0);
    return arg0;
}
