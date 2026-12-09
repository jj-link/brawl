#include <gf/gf_heap_manager.h>
#include <mu/mu_object.h>
#include <sr/sr_common.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>

#pragma force_active on
#define KDECL
#define KV i

extern "C" {
void* fn_6_85EC(void*);
void fn_6_8AC0(void*, void*, int, void*, int, int);
void fn_6_8BBC(void*, void*, int, int);
void* fn_8014E478(void*, int);
void fn_8014CE60(void*, void*);
void fn_800B96E8(void*, int);
void fn_800B5854(void*, int, int, int, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern char lbl_6_rodata_5E0[];
extern unsigned char lbl_6_rodata_600[];
extern char lbl_6_data_668[];
extern char lbl_6_data_670[];
extern float lbl_6_rodata_5D8;
}

static inline char* AllocateViewer() {
    char* obj = (char*)operator new(0x78C, Heaps::MenuInstance);
    if (obj) {
        obj = (char*)fn_6_85EC(obj);
    }
    return obj;
}

extern "C" void* fn_6_83BC(void* arg0, void* arg1, void* arg2, void* arg3,
                           int arg4, void* arg5, int arg6) {
    void* heap;
    unsigned char* table;
    int count;
    int j;
    int i;
    char* obj;

    obj = (char*)operator new(0x78C, Heaps::MenuInstance);
    if (obj) {
        obj = (char*)fn_6_85EC(obj);
    }

    *(void**)(obj + 0x70) = arg5;
    *(int*)(obj + 0x754) = arg4;
    *(int*)(obj + 0x758) = arg6;
    *(void**)(obj + 0x75C) = arg0;
    *(void**)(obj + 0x78) = arg3;

    fn_6_8AC0(obj, lbl_6_rodata_5E0, 4, arg1, arg6, 0x2B);

    table = lbl_6_rodata_600;
    heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2B);
    i = 0;
    while (i < 2) {
        count = table[1] - table[0];
        if (count <= 0) {
            count = 1;
        }
        j = 0;
        while (j < count) {
            void* model = *(void**)(obj + 0x40 + (table[2] + j) * 4);
            void* scene = nw4r::g3d::ScnMdl::Construct(
                heap, 0, table[3], *(void**)((char*)model + 0x10));
            *(void**)(obj + 0x68 + (table[0] + j) * 4) = scene;
            ++j;
        }
        ++i;
        table += 4;
    }

    fn_6_8BBC(obj, arg2, 0x2A, 0x2B);

    void* manager = operator new(0x98, Heaps::MenuInstance);
    if (manager != 0) {
        manager = fn_8014E478(manager, 0x2B);
    }
    *(void**)(obj + 0x730) = manager;
    fn_8014CE60(manager, obj + 0x734);
    fn_800B96E8(obj + 0x7C, 0xF0);

    void* scene1 = *(void**)(obj + 0x6C);
    void* scene0 = *(void**)(obj + 0x68);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(scene0, scene1, lbl_6_data_668);

    char buf[8];
    char* p = obj;
    for (KDECL KV = 0; KV < 7; KV++) {
        sprintf(buf, lbl_6_data_670, KV);
        void* m = *(void**)((char*)*(void**)(p + 0x48) + 0x10);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(scene1, m, buf);
        p += 4;
    }

    void* model64 = *(void**)((char*)*(void**)(obj + 0x64) + 0x10);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(scene0, model64, lbl_6_data_668);
    fn_800B5854(*(void**)(obj + 0x64), 1, 3, 0, 0);

    MuObject* model = *(MuObject**)(obj + 0x64);
    model->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_6_rodata_5D8);

    *(int*)(obj + 0x124) = 0;
    return obj;
}
