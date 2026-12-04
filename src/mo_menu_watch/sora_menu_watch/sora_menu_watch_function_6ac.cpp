#pragma force_active on

#include <gf/gf_heap_manager.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <snd/snd_system.h>
#include <types.h>

struct WatchRange {
    unsigned short lo;
    unsigned short hi;
    unsigned short base;
    unsigned char kind;
    unsigned char pad;
};

struct Sub0CC { int w[0x33]; };
extern "C" {
void fn_15_B1C(void* self, void* source);
void fn_15_CA0(void* self, void* entries, int count, void* resFile, int kindOffset);
void fn_15_D98(void* self, int value);
void fn_15_1424(void* self, unsigned int value);
void fn_800B96E8(void* p, unsigned int v);
void fn_800B672C(void* object, Vec3f* out, const char* name);
void fn_800B5854(MuObject* object, s32 animIndex, u32 flags, s32 blend, s32 doFrame);
int fn_80074ECC(sndSystem* sound, int id, float f1, float f2);
void* fn_80154E14(void* p, Heaps::HeapType heap);
void fn_80155E14(void* p);
bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
extern float lbl_15_rodata_4;
extern char lbl_15_data_C[];
extern char lbl_15_rodata_8[];
extern WatchRange lbl_15_rodata_B0[4];
struct WatchState {
    void (*enter)(void*);
    int (*update)(void*);
};
extern const WatchState lbl_15_rodata_138[];
}

extern "C" void fn_15_6AC(void* arg0, void* arg1) {
    char* src = (char*)arg1;
    char* self = (char*)arg0;
    int lo;
    int base;
    int i;
    int k;
    int n;
    WatchRange* ent;
    void* alloc;
    Vec3f position;

    *(int*)(self + 0x40) = *(int*)(src + 0x300);
    *(int*)(self + 0x44) = *(int*)(src + 0x0);
    *(unsigned char*)(self + 0xD59) = *(unsigned char*)(src + 0x30C);
    if (*(int*)(src + 0x0) == 1) {
        fn_15_B1C(self, src);
    }
    *(int*)(self + 0x548) = *(int*)(src + 0x24);
    *(Sub0CC*)(self + 0x54C) = *(Sub0CC*)(src + 0x28);
    if (*(int*)(src + 0x0) == 1) {
        *(int*)(self + 0x618) = *(int*)(src + 0x150);
        *(Sub0CC*)(self + 0x61C) = *(Sub0CC*)(src + 0x154);
    }
    *(int*)(self + 0x250) = *(int*)(src + 0x18);
    *(int*)(self + 0x1A0) = *(int*)(src + 0x1C);
    *(int*)(self + 0x524) = *(int*)(src + 0x8);
    *(int*)(self + 0x53C) = *(int*)(src + 0xC);
    *(int*)(self + 0x544) = *(int*)(src + 0x14);
    *(int*)(self + 0x530) = *(int*)(src + 0x22C);
    *(int*)(self + 0x538) = *(int*)(src + 0x230);
    *(int*)(self + 0x50C) = *(int*)(src + 0x20) / 10;
    *(int*)(self + 0x510) = *(int*)(src + 0x20) % 10;
    fn_800B96E8(self + 0x1A4, 0xF0);
    fn_15_CA0(self, lbl_15_rodata_8, 0xE, *(void**)(src + 0x4), 0);

    ent = lbl_15_rodata_B0;
    alloc = gfHeapManager::getMEMAllocator(Heaps::MenuInstance);
    for (i = 0; i < 4; i++) {
        int difference = reinterpret_cast<const WatchRange*>(ent)->lo;
        difference = ent->hi - difference;
        n = difference;
        if (n <= 0) {
            n = 1;
        }
        base = ent->base;
        lo = ent->lo;
        for (k = 0; k < n; k++) {
            MuObject* model = *(MuObject**)(self + 0x4C + (base + k) * 4);
            nw4r::g3d::ScnMdl* r = nw4r::g3d::ScnMdl::Construct(alloc, 0, ent->kind, model->m_sceneModel);
            *(void**)(self + 0x190 + (lo + k) * 4) = r;
        }
        ent++;
    }

    fn_800B672C(*(void**)(self + 0x10C), &position, lbl_15_data_C);
    *(float*)(self + 0x950) = position.m_x;
    fn_15_D98(self, *(int*)(src + 0x10));

    char* p = self;
    char* q = self + 0x97C;
    char* prev = 0;
    n = 0;
    for (; n < 30; n++) {
        *(int*)(p + 0x97C) = n + 0x11;
        *(char**)(p + 0x998) = prev;
        if (n < 0x1D) {
            *(char**)(p + 0x994) = self + ((n + 1) << 5) + 0x97C;
        } else {
            *(void**)(p + 0x994) = 0;
        }
        prev = q;
        p += 0x20;
        q += 0x20;
    }

    *(char**)(self + 0xD3C) = self + 0x97C;
    *(int*)(self + 0xD40) = 0;
    if (*(unsigned char*)(self + 0xD59) == 0) {
        void* h = operator new(0x3A0, Heaps::MenuResource);
        if (h != 0) {
            h = fn_80154E14(h, Heaps::MenuResource);
        }
        *(void**)(self + 0xD5C) = h;
    }

    if (*(int*)(src + 0x0) == 0) {
        fn_80074ECC(g_sndSystem, 0x1FFD, lbl_15_rodata_4, lbl_15_rodata_4);
        *(int*)(self + 0x4EC) = 2;
        if (*(unsigned char*)(self + 0xD59) != 0) {
            *(int*)(self + 0x4FC) = 0xB4;
        } else {
            fn_80155E14(*(void**)(self + 0xD5C));
        }
    } else {
        *(int*)(self + 0x4EC) = 1;
        *(int*)(self + 0x4F8) = randi(0x258);
    }

    nw4r::g3d::ScnGroup* group = *(nw4r::g3d::ScnGroup**)(self + 0x1A0);
    nw4r::g3d::ScnMdl* mdl = *(nw4r::g3d::ScnMdl**)(self + 0x190);
    group->Insert(group->sceneItemsCount, mdl);

    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(mdl, *(void**)(self + 0x194), lbl_15_data_C);

    group = *(nw4r::g3d::ScnGroup**)(self + 0x1A0);
    group->Insert(group->sceneItemsCount, *(nw4r::g3d::ScnMdl**)(self + 0x19C));

    fn_800B5854(*(MuObject**)(self + 0x74), 1, 0x10, 1, 0);
    fn_15_1424(self, *(unsigned int*)(self + 0x50C));

    if (*(int*)(self + 0x44) == 0) {
        *(int*)(self + 0x504) = 0;
        int valid = *(int*)lbl_15_rodata_138;
        const WatchState* entry = lbl_15_rodata_138;
        if (valid != 0) {
            (entry + *(int*)(self + 0x504))->enter(self);
        }
    } else {
        *(int*)(self + 0x504) = 3;
        if (lbl_15_rodata_138[3].enter != 0) {
            lbl_15_rodata_138[3].enter(self);
        }
    }
}
