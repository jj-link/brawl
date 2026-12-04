#include <gf/gf_file_io_handle.h>
#include <gm/gm_global.h>
#include <types.h>
#pragma force_active on

struct Arg1 {
    u32 pad0;
    int f4;
    u8 f8;
    u8 f9;
    bool fA;
    u8 padB;
    u32 fC;
    s32 f10;
    u8 f14;
    u8 pad15[3];
    char* f18;
};

extern "C" void fn_40_3E58C(char*);
extern "C" void fn_40_3E6A8(char*, const Arg1*);
extern "C" void fn_800B96E8(void*, int);
extern "C" char lbl_40_data_17A88[];

extern "C" void fn_40_3E418(char* self, const Arg1* a, int b, int c) {
    char* base = lbl_40_data_17A88;
    *(int*)(self + 0xc58) = b;
    *(int*)(self + 0xc5c) = c;
    fn_40_3E6A8(self, a);
    int f4 = a->f4;
    *(int*)(self + 0x6fc) = f4;
    self[0xc28] = a->f8;
    self[0xc29] = a->f9;
    *(char**)(self + 0xc3c) = a->f18;
    *(int*)(*(char**)(self + 0xc3c) + 0x50) = 0;
    *reinterpret_cast<bool*>(self + 0xc2a) = a->fA;
    if (*reinterpret_cast<bool*>(self + 0xc2a)) {
        fn_40_3E58C(self);
    }
    fn_800B96E8(self + 0x970, a->fC & 0xff);
    if (a->f10 >= 0) {
        fn_800B96E8(self + 0xac0, a->f10 & 0xff);
    }
    if (a->f14 != 0) {
        self[0xc2b] = 1;
    }
    self[0xc54] = 0;
    ((gfFileIOHandle*)(self + 0xc40))->readRequest(base + 0x10, *(HeapType*)(self + 0xc5c), 0, 0);
    ((gfFileIOHandle*)(self + 0xc44))->readRequest(base + 0x30, *(HeapType*)(self + 0xc5c), 0, 0);
    ((gfFileIOHandle*)(self + 0xc48))->readRequest(base + 0x58, *(HeapType*)(self + 0xc5c), 0, 0);
    ((gfFileIOHandle*)(self + 0xc50))->readRequest(base + 0x7c, *(HeapType*)(self + 0xc5c), 0, 0);
    if (((u8*)self)[0xc2b] != 0) {
        bool widescreen = g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen;
        gfFileIOHandle* h = (gfFileIOHandle*)(self + 0xc4c);
        char* name = base + 0xbc;
        if (!widescreen) {
            name = base + 0x98;
        }
        h->readRequest(name, *(HeapType*)(self + 0xc5c), 0, 0);
    }
}
