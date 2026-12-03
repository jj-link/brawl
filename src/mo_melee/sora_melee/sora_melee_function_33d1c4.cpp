#include <types.h>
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
    virtual void slot28(void**, int);
};

struct Build { int data[18]; };
struct Vec { float x, y, z; };
struct Words { int x, y, z; };
struct ShortSlot { short n; short pad; };
struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };

extern "C" {
extern char lbl_27_data_8BCA0[];
extern char lbl_27_data_8BF1C[];
extern char lbl_27_data_8BCB0[];
extern char lbl_27_data_8C188[];
extern char lbl_27_data_13730[];
extern char lbl_27_bss_7E7C[];
extern char lbl_27_bss_7E8C[];
extern char lbl_27_bss_7E9C[];
extern char lbl_27_bss_7EAC[];
extern float lbl_27_rodata_7740;
extern float lbl_27_rodata_7744;

void fn_27_1DC5E8(void*, int, const void*, int, int, int, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void* fn_27_33DEF0(void*, void*, void*);
void fn_27_33F228(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

inline void add_list(void* a, void* b, void* c, void* d, char* self) {
    void* list[4] = {a, b, c, d};
    ((Object_vptr_0*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x70))->slot28(list, 4);
}

inline void* initialize(char* self, int arg1, void* arg2, const int* arg3) {
    Object_vptr_0* heap = *(Object_vptr_0**)((char*)arg2 + 4);
    int t23 = heap->slot5();
    int t22 = heap->slot4();
    int t6 = heap->slot2();
    unsigned char id = *arg3 & 0xff;
    Build build;
    fn_27_1DC5E8(&build, 0x44, arg3, t6, t22, t23, id, -1,
                 self + 0x1b98, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_8BCA0, build.data[1], build.data[2], arg1, arg2,
                 self + 0x580, 1);

    char* part = self + 0xcc;
    *(char**)(self + 0x3c) = lbl_27_data_8BF1C;
    *(char**)(self + 0x40) = lbl_27_data_8BF1C + 0x64;
    *(char**)(self + 0x48) = lbl_27_data_8BF1C + 0x70;
    *(char**)(self + 0x54) = lbl_27_data_8BF1C + 0x84;
    *(char**)(self + 0x64) = lbl_27_data_8BF1C + 0xdc;
    *(char**)(self + 0x70) = lbl_27_data_8BF1C + 0xec;
    *(char**)(self + 0x7c) = lbl_27_data_8BF1C + 0x100;
    *(char**)(self + 0x88) = lbl_27_data_8BF1C + 0x118;
    *(char**)(self + 0x90) = lbl_27_data_8BF1C + 0x124;

    fn_27_33DEF0(part, self, &build);
    fn_27_33F228(part + 0x16f4, part + 0x4b4, &build);
    fn_27_1DBA64(self + 0x1b18);

    Vec v0, v1, v2, v3, v4;
    v4.x = lbl_27_rodata_7740;
    v3.x = lbl_27_rodata_7744;
    v4.y = lbl_27_rodata_7740;
    v4.z = lbl_27_rodata_7740;
    v3.y = lbl_27_rodata_7744;
    v3.z = lbl_27_rodata_7744;
    v2.x = lbl_27_rodata_7740;
    v2.y = lbl_27_rodata_7740;
    v2.z = lbl_27_rodata_7740;
    v1.x = lbl_27_rodata_7744;
    v1.y = lbl_27_rodata_7744;
    v1.z = lbl_27_rodata_7744;
    v0.x = lbl_27_rodata_7744;
    v0.y = lbl_27_rodata_7744;
    v0.z = lbl_27_rodata_7744;

    self[0x1b54] = 0;
    ((FlagByte*)(self + 0x1b55))->flag = 1;
    self[0x1b56] = 0;
    *(char**)(self + 0x1b50) = lbl_27_data_13730;
    *(Words*)(self + 0x1b58) = *(Words*)&v0;
    *(Words*)(self + 0x1b64) = *(Words*)&v1;
    *(Words*)(self + 0x1b70) = *(Words*)&v2;
    *(Words*)(self + 0x1b7c) = *(Words*)&v3;
    *(Words*)(self + 0x1b88) = *(Words*)&v4;
    fn_27_1D90FC(self);

    ShortSlot s1;
    s1.n = 1;
    ((Object_vptr_0*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))
        ->slot3(self + 0x1b18, 0, &s1.n, -1);
    ShortSlot s2;
    s2.n = 1;
    ((Object_vptr_0*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))
        ->slot3(self + 0x1b50, 1, &s2.n, -1);

#define p arg3[13]
    char* m = lbl_27_data_8BCB0;
    *(char**)(self + 0x3c) = m;
    *(char**)(self + 0x40) = m + 0x64;
    *(char**)(self + 0x48) = m + 0x70;
    *(char**)(self + 0x54) = m + 0x84;
    *(char**)(self + 0x64) = m + 0xdc;
    *(char**)(self + 0x70) = m + 0xec;
    *(char**)(self + 0x7c) = m + 0x100;
    *(char**)(self + 0x88) = m + 0x118;
    *(char**)(self + 0x90) = m + 0x124;
    *(int*)(self + 0x1b94) = p;
    self[0x1b9c] = 0;
    *(int*)(self + 0x1ba4) = 0x44;
    *(int*)(self + 0x1ba8) = 0xf9f;
    *(int*)(self + 0x1bac) = 0x5dbf;
    *(int*)(self + 0x1bb0) = 0;
    *(char**)(self + 0x1ba0) = lbl_27_data_8C188;
    *(char**)(self + 0x1b98) = lbl_27_data_8C188 + 8;
    *(int*)(self + 0x1bb4) = p + 8;
    *(int*)(self + 0x1bb8) = p + 12;
    *(int*)(self + 0x1bc0) = p;
    *(int*)(self + 0x1bc4) = p + 4;

    add_list(lbl_27_bss_7E7C, lbl_27_bss_7E8C, lbl_27_bss_7E9C, lbl_27_bss_7EAC, self);

    fn_27_1D8FC8(self, 0);
    return self;
}

extern "C" void* fn_27_33D1C4(char* self, int arg1, void* arg2, const int* arg3) {
    return initialize(self, arg1, arg2, arg3);
}
