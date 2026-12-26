#include <types.h>
#include <revolution/MTX/mtx.h>
#include <so/so_module_accesser.h>
#pragma force_active on

struct Vec3Block { Vec v[5]; };
struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };
struct ShortSlot { short n; short pad; };

class ObjR {
public:
    virtual void s0();
    virtual void s1();
    virtual void* s2();
    virtual void* s3();
    virtual void* s4();
    virtual void* s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
};

class ObjA {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(void*, int, void*, int);
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int, void*);
};

extern "C" {
void fn_27_1DC5E8(void*, int, const void*, void*, void*, void*, unsigned char, int,
                  void*, int, int, void*, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_1D8FC8(void*, int);
void fn_27_1D90FC(void*);
void fn_27_1DBA64(void*);
void* fn_27_30C434(void*, void*, void*);
void fn_27_30D278(void*, void*, void*);
extern char lbl_27_bss_8B4[];
extern char lbl_27_data_13730[];
extern char lbl_27_data_20878[];
extern char lbl_27_data_3AC18[];
extern char lbl_27_data_46658[];
extern char lbl_27_data_83010[];
extern char lbl_27_data_8301C[];
extern char lbl_27_data_83330[];
extern char lbl_27_data_83668[];
extern float lbl_27_rodata_65B0;
extern float lbl_27_rodata_65B4;
}

#define CH(off) (*(char**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + (off)))

static inline void initNode(char* n) {
    *(int*)(n + 4) = 0;
    *(char**)(n + 0) = lbl_27_data_20878;
    *(int*)(n + 8) = 0;
    *(int*)(n + 0xC) = 0;
    *(char**)(n + 0x10) = lbl_27_data_46658;
    *(char**)(n + 0x20) = n;
    *(char**)(n + 0x24) = lbl_27_bss_8B4;
    *(char**)(n + 0x28) = lbl_27_bss_8B4;
}

inline void* construct(void* arg2, const int* arg3, int arg1, void* arg0) {
    char* self = (char*)arg0;
    void* a2 = arg2;
    Vec3Block block;
    int buf[16];
    ShortSlot s28;
    ShortSlot s2c;

    void* o19 = *(void**)((char*)a2 + 4);
    int r18 = (int)((ObjR*)o19)->s5();
    int r17 = (int)((ObjR*)o19)->s4();
    int t10 = (int)((ObjR*)o19)->s2();

    unsigned char tag = *arg3 & 0xff;
    fn_27_1DC5E8(buf, 0x96, arg3, (void*)t10, (void*)r17, (void*)r18,
                 tag, -1,
                 self + 0x2018, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_83010, buf[1], buf[2], arg1, a2, self + 0x8C4, 1);

    char* r17p = self + 0xCC;
    *(char**)(self + 0x3c) = lbl_27_data_83330;
    *(char**)(self + 0x40) = lbl_27_data_83330 + 0x64;
    *(char**)(self + 0x48) = lbl_27_data_83330 + 0x70;
    *(char**)(self + 0x54) = lbl_27_data_83330 + 0x84;
    *(char**)(self + 0x64) = lbl_27_data_83330 + 0xDC;
    *(char**)(self + 0x70) = lbl_27_data_83330 + 0xEC;
    *(char**)(self + 0x7c) = lbl_27_data_83330 + 0x100;
    *(char**)(self + 0x88) = lbl_27_data_83330 + 0x118;
    *(char**)(self + 0x90) = lbl_27_data_83330 + 0x124;
    fn_27_30C434(r17p, self, buf);
    fn_27_30D278(r17p + 0x191C, r17p + 0x7F8, buf);
    fn_27_1DBA64(self + 0x1F98);

    float n = lbl_27_rodata_65B0;
    block.v[3].x = lbl_27_rodata_65B4;
    block.v[4].x = n;
    block.v[4].y = n;
    block.v[4].z = n;
    block.v[3].y = lbl_27_rodata_65B4;
    block.v[3].z = lbl_27_rodata_65B4;
    block.v[2].x = n;
    block.v[2].y = n;
    block.v[2].z = n;
    block.v[1].x = lbl_27_rodata_65B4;
    block.v[1].y = lbl_27_rodata_65B4;
    block.v[1].z = lbl_27_rodata_65B4;
    block.v[0].x = lbl_27_rodata_65B4;
    block.v[0].y = lbl_27_rodata_65B4;
    block.v[0].z = lbl_27_rodata_65B4;

    *(unsigned char*)(self + 0x1FD4) = 0;
    ((FlagByte*)(self + 0x1FD5))->flag = 1;
    *(unsigned char*)(self + 0x1FD6) = 0;
    *(char**)(self + 0x1FD0) = lbl_27_data_13730;
    *(Vec3Block*)(self + 0x1FD8) = block;
    fn_27_1D90FC(self);

    s28.n = 1;
    ((ObjA*)CH(0x7c))->s3(self + 0x1F98, 0, &s28.n, -1);
    s2c.n = 1;
    ((ObjA*)CH(0x7c))->s3(self + 0x1FD0, 1, &s2c.n, -1);

    char* n3; char* n2; char* n1;
    char* A = lbl_27_data_8301C;
    char* B = lbl_27_data_83668;
    char* F = lbl_27_data_3AC18;

    *(char**)(self + 0x3c) = A;
    struct Address { u32 value; };
    Address first = { (u32)(A + 0x64) }, second = { (u32)(A + 0x70) };
    *(Address*)(self + 0x48) = second;
    *(Address*)(self + 0x40) = first;
    *(char**)(self + 0x54) = A + 0x84;
    *(char**)(self + 0x64) = A + 0xDC;
    *(char**)(self + 0x70) = A + 0xEC;
    *(char**)(self + 0x7c) = A + 0x100;
    *(char**)(self + 0x88) = A + 0x118;
    *(char**)(self + 0x90) = A + 0x124;
    *(int*)(self + 0x2014) = arg3[29];
    *(unsigned char*)(self + 0x201C) = 0;
    *(int*)(self + 0x2024) = 0x96;
    *(int*)(self + 0x2028) = 0xF9F;
    *(int*)(self + 0x202C) = 0x5DBF;
    *(int*)(self + 0x2030) = 0;
    *(char**)(self + 0x2020) = B;
    *(char**)(self + 0x2018) = B + 8;
    *(int*)(self + 0x2034) = arg3[29];
    *(const int**)(self + 0x2044) = arg3;
    n2 = self + 0x2074; n3 = self + 0x20A0; n1 = self + 0x2048;
    char* nodeArg = self + 0x2058;
    *(int*)(n1 + 4) = 0;
    *(char**)(n1 + 0) = lbl_27_data_20878;
    *(int*)(n1 + 8) = 0;
    *(int*)(n1 + 0xC) = 0;
    *(char**)(nodeArg) = lbl_27_data_46658;
    *(char**)(n1 + 0x20) = n1;
    *(char**)(n1 + 0x24) = lbl_27_bss_8B4;
    *(char**)(n1 + 0x28) = lbl_27_bss_8B4;
    initNode(n2); initNode(n3);
    *(int*)(self + 0x20D0) = 0;
    *(char**)(self + 0x20CC) = F;
    *(int*)(self + 0x20D4) = 0;
    *(int*)(self + 0x20D8) = 0;

    ((ObjA*)CH(0x6c))->s15(1, nodeArg);
    ((ObjA*)CH(0x6c))->s15(2, self + 0x2084);
    ((ObjA*)CH(0x6c))->s15(3, self + 0x20B0);
    (*(soModuleAccesser**)(self + 0x60))->m_enumerationStart->m_visibilityModule->setStatusDefault(0, 0, true);
    (*(soModuleAccesser**)(self + 0x60))->m_enumerationStart->m_visibilityModule->setDefaultAll();
    (*(soModuleAccesser**)(self + 0x60))->m_enumerationStart->m_workManageModule->setInt(0, 0x10000006);
    fn_27_1D8FC8(self, 0);
    return arg0;
}
extern "C" void* fn_27_30BB88(void* arg0, int arg1, void* arg2, const int* arg3) {
    return construct(arg2, arg3, arg1, arg0);
}
