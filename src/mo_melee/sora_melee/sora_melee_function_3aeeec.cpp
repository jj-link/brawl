#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_value_accesser.h>
#include <so/collision/so_collision_search_event_presenter.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/so_module_accesser.h>
#include <so/status/so_status_module_impl.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0(s16, int);
    virtual void slot1();
    virtual int slot2();
    virtual void slot3(void*, int, s16*, int);
    virtual int slot4();
    virtual int slot5();
    virtual int slot6();
    virtual short slot7();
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
struct WordVec { int x, y, z; };
struct Arg2 { int pad; Object_vptr_0* heap; };
struct Build { int data[18]; };
struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; };
struct ShortSlot { short n; short pad; };
struct KineticEnergyFields {
    char* table;
    unsigned char kind;
    FlagByte flag;
    unsigned char group;
    float x, y, z, w;
};

extern "C" {
extern char lbl_27_data_13730[], lbl_27_data_458C0[], lbl_27_data_7270[], lbl_27_data_9F730[], lbl_27_data_9F748[], lbl_27_data_9F9D0[], lbl_27_data_9FC40[];
extern float lbl_27_rodata_7F78, lbl_27_rodata_7F7C;
void fn_27_1DC5E8(void*, int, const void*, int, int, int, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, int, int, int, void*, void*, int);
void fn_27_3AF638(void*, void*, void*);
void fn_27_34A3E0(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

extern "C" void* fn_27_3AEEEC(char* self, int arg1, Arg2* arg2, const int* arg3) {
    Build build;
    Vec3f vE, vD, vC, vB, vA;
    void* process;
    ShortSlot o;
    ShortSlot m;
    ShortSlot n;
    int t21;
    int t22;

    Object_vptr_0* r23 = arg2->heap;
    t22 = r23->slot5();
    t21 = r23->slot4();
    int t6 = r23->slot2();
    unsigned char id = *arg3 & 0xff;
    fn_27_1DC5E8(&build, 0x14, arg3, t6, t21, t22, id, -1,
                 &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_9F730, build.data[1], build.data[2], arg1, arg2,
                 self + 0x8c4, 1);

    char* sub = self + 0xcc;
    *(char**)(self + 0x3c) = lbl_27_data_9F9D0;
    *(char**)(self + 0x40) = lbl_27_data_9F9D0 + 0x64;
    *(char**)(self + 0x48) = lbl_27_data_9F9D0 + 0x70;
    *(char**)(self + 0x54) = lbl_27_data_9F9D0 + 0x84;
    *(char**)(self + 0x64) = lbl_27_data_9F9D0 + 0xdc;
    *(char**)(self + 0x70) = lbl_27_data_9F9D0 + 0xec;
    *(char**)(self + 0x7c) = lbl_27_data_9F9D0 + 0x100;
    *(char**)(self + 0x88) = lbl_27_data_9F9D0 + 0x118;
    *(char**)(self + 0x90) = lbl_27_data_9F9D0 + 0x124;
    fn_27_3AF638(sub, self, &build);
    fn_27_34A3E0(sub + 0x1af8, sub + 0x7f8, &build);
    fn_27_1DBA64(self + 0x2174);

    vE.m_x = lbl_27_rodata_7F78;
    vE.m_y = lbl_27_rodata_7F78;
    vE.m_z = lbl_27_rodata_7F78;
    vD.m_x = lbl_27_rodata_7F7C;
    vD.m_y = lbl_27_rodata_7F7C;
    vD.m_z = lbl_27_rodata_7F7C;
    vC.m_x = lbl_27_rodata_7F78;
    vC.m_y = lbl_27_rodata_7F78;
    vC.m_z = lbl_27_rodata_7F78;
    vB.m_x = lbl_27_rodata_7F7C;
    vB.m_y = lbl_27_rodata_7F7C;
    vB.m_z = lbl_27_rodata_7F7C;
    vA.m_x = lbl_27_rodata_7F7C;
    vA.m_y = lbl_27_rodata_7F7C;
    vA.m_z = lbl_27_rodata_7F7C;

    self[0x21b0] = 0;
    ((FlagByte*)(self + 0x21b1))->flag = 1;
    self[0x21b2] = 0;
    *(char**)(self + 0x21ac) = lbl_27_data_13730;
    *(WordVec*)(self + 0x21b4) = *(WordVec*)&vA;
    *(WordVec*)(self + 0x21c0) = *(WordVec*)&vB;
    *(WordVec*)(self + 0x21cc) = *(WordVec*)&vC;
    *(WordVec*)(self + 0x21d8) = *(WordVec*)&vD;
    *(WordVec*)(self + 0x21e4) = *(WordVec*)&vE;
    fn_27_1D90FC(self);

    n.n = 1;
    ((Object_vptr_0*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))
        ->slot3(self + 0x2174, 0, &n.n, -1);
    m.n = 1;
    ((Object_vptr_0*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))
        ->slot3(self + 0x21ac, 1, &m.n, -1);

    char* x80 = *(char**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x80);
    short v = ((Object_vptr_0*)(x80 + 8))->slot7();
    soCollisionSearchEventObserver* observer = (soCollisionSearchEventObserver*)(self + 0x21f0);
    observer->m_manageID = -1;
    observer->m_unitID = 0x11;
    observer->m_sendID = -1;
    *(char**)observer = lbl_27_data_7270;
    observer->addObserver(v, -1);

    float z = lbl_27_rodata_7F7C;
    char* e = lbl_27_data_9F748;
    char* r9p = *(char**)((char*)arg3 + 0x34);
    *(char**)(self + 0x3c) = e;
    *(char**)(self + 0x40) = e + 0x64;
    *(char**)(self + 0x48) = e + 0x70;
    *(char**)(self + 0x54) = e + 0x84;
    *(char**)(self + 0x64) = e + 0xdc;
    *(char**)(self + 0x70) = e + 0xec;
    *(char**)(self + 0x7c) = e + 0x100;
    *(char**)(self + 0x88) = e + 0x118;
    *(char**)(self + 0x90) = e + 0x124;
    *(char**)(self + 0x21f0) = e + 0x26c;
    *(char**)(self + 0x21fc) = (char*)arg3[13];
    *(char**)(self + 0x2200) = lbl_27_data_9FC40;
    *(char**)(self + 0x2204) = (char*)arg3[13];
    *(float*)(self + 0x2208) = z;
    *(float*)(self + 0x220c) = z;
    *(float*)(self + 0x2210) = z;
    *(float*)(self + 0x2214) = z;

    KineticEnergyFields* energy = (KineticEnergyFields*)(self + 0x2218);
    float f0n = -*(float*)((char*)arg3[13] + 0x18);
    float f2 = *(float*)((char*)arg3[13] + 0x1c);
    energy->kind = 0;
    energy->flag.flag = 1;
    energy->group = 0;
    energy->table = lbl_27_data_458C0;
    energy->x = z;
    energy->y = f0n;
    energy->z = f2;
    energy->w = z;

    o.n = 1;
    ((Object_vptr_0*)*(void**)(*(char**)(*(char**)(self + 0x60) + 0xd8) + 0x7c))
        ->slot3(energy, 2, &o.n, -1);
    process = self + 0x2200;
    (*(soModuleAccesser**)(self + 0x60))->getStatusModule().addRangeUniqProc((soStatusUniqProcess*)&process, 1);
    fn_27_1D8FC8(self, 0);
    return self;
}
