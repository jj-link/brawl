#include <types.h>
#include <sr/sr_common.h>
#include <ft/ft_common_data_accesser.h>
#include <so/so_value_accesser.h>
#include <so/so_array.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <revolution/OS/OSError.h>
#pragma force_active on
extern "C" void* fn_27_1496F0(void*, int, void*);
extern "C" void fn_27_1DC5E8(void*, int, void*, int, int, int, unsigned char, int,
                             void*, int, int, int, int, int, int, int);
extern "C" void fn_27_1D7EF0(void*, void*, int, int, int, const void*, void*, int);
extern "C" void fn_27_32F6A8(void*, void*, void*);
extern "C" void fn_27_2DBBA8(void*, void*, void*);
extern "C" void fn_27_1DBA64(void*);
extern "C" void fn_27_1D90FC(void*);
extern "C" void fn_27_1D8FC8(void*, int);

extern "C" {
extern char lbl_27_data_13730[];
extern char lbl_27_data_88AF8[];
extern char lbl_27_data_88B04[];
extern char lbl_27_data_88D70[];
extern char lbl_27_data_89050[];
extern const f32 lbl_27_rodata_7658;
extern const f32 lbl_27_rodata_765C;
}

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
};
typedef Object_vptr_0 Resource;

typedef soArray<void*> List;

typedef soModuleAccesser Access;

struct InputData { int unk0; int kind; };
struct BreathInput { InputData* data; Resource* resource; };

struct Common { int kind; char pad[0x30]; int unk34; };

struct Build { int unk0; int a; int b; char rest[0x2c]; double d; };

union V3 {
    struct { f32 x, y, z; };
    s32 w[3];
};

struct Object {
    char pad0[0x3c];
    void* vt0;
    void* vt1;
    char pad44[4];
    void* vt2;
    char pad4c[8];
    void* vt3;
    char pad58[8];
    Access* access;
    void* vt4;
    char pad68[8];
    void* vt5;
    char pad74[8];
    void* vt6;
    char pad80[8];
    void* vt7;
    char pad8c[4];
    void* vt8;
    char pad94[0x38];
    char mods[0x1e34];
    char energy0[0x38];
    void* keVt;
    unsigned char flag0, flag1, flag2, pad160b;
    V3 v0, v1, v2, v3, v4;
    int unk1648;
};

extern "C" void fn_27_330E90(void* unused, int count, Heaps::HeapType heap, int owner,
                             const BreathInput& inputRef, List* list)
{
    char flag;
    void* p;
    Object* obj;
    Resource* res;
    Common* common;
    int i;
    f32 fzero, fneg;

    InputData* data = inputRef.data;
    flag = 0;
    int kind = data->kind;
    common = (Common*)fn_27_1496F0(&g_ftCommonDataAccesser, kind, &flag);
    fneg = lbl_27_rodata_7658;
    fzero = lbl_27_rodata_765C;

    for (i = 0; i < count; i++) {
        obj = (Object*)operator new(0x1f80, heap);
        if (obj) {
            Build build;
            float tbl[15];
            res = inputRef.resource;

            fn_27_1DC5E8(&build, 115, common, res->slot2(), res->slot4(),
                         res->slot5(), (unsigned char)common->kind, -1,
                         &g_soParamAccesserNull, 0, 0, 0, 0, 0, 0, 0);
            fn_27_1D7EF0(obj, lbl_27_data_88AF8, build.a, build.b, owner,
                         &inputRef, (char*)obj + 0x8C4, 1);

            obj->vt0 = lbl_27_data_88D70;
            obj->vt1 = lbl_27_data_88D70 + 0x64;
            obj->vt2 = lbl_27_data_88D70 + 0x70;
            obj->vt3 = lbl_27_data_88D70 + 0x84;
            obj->vt4 = lbl_27_data_88D70 + 0xdc;
            obj->vt5 = lbl_27_data_88D70 + 0xec;
            obj->vt6 = lbl_27_data_88D70 + 0x100;
            obj->vt7 = lbl_27_data_88D70 + 0x118;
            obj->vt8 = lbl_27_data_88D70 + 0x124;

            char* mods = obj->mods;
            fn_27_32F6A8(mods, obj, &build);
            fn_27_2DBBA8(mods + 0x1884, mods + 0x7f8, &build);
            fn_27_1DBA64(obj->energy0);

            obj->flag0 = 0;
            obj->flag1 |= 0x80;
            obj->flag2 = 0;
            obj->keVt = lbl_27_data_13730;

            tbl[0] = fneg;
            tbl[3] = fzero;
            tbl[1] = fneg;
            tbl[2] = fneg;
            tbl[4] = fzero;
            tbl[5] = fzero;
            tbl[6] = fneg;
            tbl[7] = fneg;
            tbl[8] = fneg;
            tbl[9] = fzero;
            tbl[10] = fzero;
            tbl[11] = fzero;
            tbl[12] = fzero;
            tbl[13] = fzero;
            tbl[14] = fzero;
            int* ti = (int*)tbl;
            obj->v0.w[0] = ti[12];
            obj->v0.w[1] = ti[13];
            obj->v0.w[2] = ti[14];
            obj->v1.w[0] = ti[9];
            obj->v1.w[1] = ti[10];
            obj->v1.w[2] = ti[11];
            obj->v2.w[0] = ti[6];
            obj->v2.w[1] = ti[7];
            obj->v2.w[2] = ti[8];
            obj->v3.w[0] = ti[3];
            obj->v3.w[1] = ti[4];
            obj->v3.w[2] = ti[5];
            obj->v4.w[0] = ti[0];
            obj->v4.w[1] = ti[1];
            obj->v4.w[2] = ti[2];

            fn_27_1D90FC(obj);

            struct ShortSlot { short n; short pad; };
            ShortSlot one;
            ShortSlot two;
            one.n = 1;
            reinterpret_cast<Object_vptr_0&>(obj->access->getKineticModule()).slot3(
                obj->energy0, 0, &one.n, -1);
            two.n = 1;
            reinterpret_cast<Object_vptr_0&>(obj->access->getKineticModule()).slot3(
                &obj->keVt, 1, &two.n, -1);

            obj->vt0 = lbl_27_data_88B04;
            obj->vt1 = lbl_27_data_88B04 + 0x64;
            obj->vt2 = lbl_27_data_88B04 + 0x70;
            obj->vt3 = lbl_27_data_88B04 + 0x84;
            obj->vt4 = lbl_27_data_88B04 + 0xdc;
            obj->vt5 = lbl_27_data_88B04 + 0xec;
            obj->vt6 = lbl_27_data_88B04 + 0x100;
            obj->vt7 = lbl_27_data_88B04 + 0x118;
            obj->vt8 = lbl_27_data_88B04 + 0x124;
            obj->unk1648 = common->unk34;
            fn_27_1D8FC8(obj, 0);
        }

        if (obj == 0) {
            OSReport(lbl_27_data_89050);
        } else {
            if (obj)
                obj = (Object*)((char*)obj + 0x88);
            p = obj;
            list->push(p);
        }
    }
}
