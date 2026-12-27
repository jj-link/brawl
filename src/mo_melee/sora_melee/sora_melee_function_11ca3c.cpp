#include <types.h>
#include <gf/gf_heap_manager.h>
#include <ft/ft_slot_manager.h>
#include <revolution/OS/OSError.h>
#include <so/so_array.h>
#pragma force_active on

struct SlotLoadOrder;
struct SlotLoadOrderKirby;

extern "C" {
s32 fn_27_1219B4(ftSlotManager*, s32, s32);
void* fn_800259C0(void* heap, u32 size);
void fn_800262FC(void* p1, u32 p2, u32 p3);
void fn_80024458(s32, s32);
extern char lbl_27_data_28778[];
}

inline void initEntries(char* self, s32 arg1, u8 arg4, s32* arg5) {
    u8 i;
    u8 count;
    u32 fill = 0xFFFF;
    count = arg4;
    for (i = 0; i < count; i++) {
        char* e = self + i * 0x54;
        *(s32*)(e + 0x8) = arg5[i];
        *(s32*)(e + 0x10) = fill;
        *(s32*)(e + 0x14) = fill;
        *(s32*)(e + 0x18) = fill;
        *(s32*)(e + 0x1C) = fill;
        *(s32*)(e + 0x20) = fill;
        *(s32*)(e + 0x24) = fill;
        *(s32*)(e + 0x28) = fill;
        *(s32*)(e + 0x2C) = fill;
        *(s32*)(e + 0x30) = fill;
        *(s32*)(e + 0x34) = fill;
        *(s32*)(e + 0x38) = fill;
        *(s32*)(e + 0x3C) = fill;
        *(s32*)(e + 0x40) = fill;
        *(s32*)(e + 0x44) = fill;
        *(s32*)(e + 0x48) = fill;
        *(s32*)(e + 0x4C) = fill;
        *(s32*)(e + 0x50) = fill;
        *(s32*)(e + 0x54) = fill;
        *(u16*)(e + 0x58) = 0;

        bool inRange = (arg1 >= 0x2E && arg1 <= 0x31);
        if (inRange) {
            *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x11);
        } else {
            s32 v = arg5[i];
            if (v == 0x31) {
                *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x31);
            } else if (v == 0x15) {
                *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x4);
            } else if (v == 0x30) {
                *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x19);
            } else if (v == 0xB) {
                *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x88);
            } else if (v == 0x1C) {
                *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x10);
            } else if (arg1 == 0x1E || arg1 == 0x20 || arg1 == 0x22) {
                *(u16*)(e + 0x58) = (u16)(*(u16*)(e + 0x58) | 0x40);
            }
        }
    }
}

inline void initBuffers(char* self) {
    for (u8 k = 0; k < 3; k++) {
        char* r31 = self + k * 0x14;
        void* heap = gfHeapManager::getHeap((Heaps::HeapType)*(s32*)(self + 0x168));
        void* buf = fn_800259C0(heap, 0x99000);
        *(void**)(r31 + 0x49C) = buf;
        fn_800262FC(buf, *(s32*)(self + 0x168), 0);
        fn_80024458(*(s32*)(r31 + 0x490), *(s32*)(r31 + 0x49C));
    }
}

#pragma optimize_for_size on
inline void initOthers(char* self) {
    u8 j = 0;
#pragma unroll 2
    for (u8 n = 0; n < 8; ++n) {
        char* p = self + (u8)j++ * 0x30;
        ((s32*)p)[204] = -1;
        *((u8*)p + (828)) = 0;
        ((s32*)p)[205] = 0;
        ((s32*)p)[206] = -1;
#pragma unroll 4
        for (int i = 0; i < 4; ++i) {
            ((s32*)p)[196 + 2 * i] = 0xFFFF;
            ((s32*)p)[197 + 2 * i] = -1;
        }
    }
}

#pragma optimize_for_size off
#pragma opt_unroll_loops off
extern "C" void fn_27_11CA3C(void* arg0, s32 arg1, u8 arg2, s8 arg3, u8 arg4, s32* arg5) {
    char* self = (char*)arg0;
    *(u8*)(self + 0x15D) = 0;
    *(u8*)(self + 0x15E) = 1;
    *(u8*)(self + 0x159) = 0;
    *(s32*)(self + 0x4) = 0;
    *(u8*)(self + 0x158) = arg4;
    *(s32*)(self + 0x160) = arg1;
    *(u8*)(self + 0x15B) = arg2;
    *(s8*)(self + 0x15A) = arg3;
    *(u8*)(self + 0x15F) = 0;
    *(u8*)(self + 0x15C) = 0;

    reinterpret_cast<soArray<SlotLoadOrder>*>(self + 0x178)->clear();
    reinterpret_cast<soArray<SlotLoadOrderKirby>*>(self + 0x204)->clear();

    initEntries(self, arg1, arg4, arg5);
    initOthers(self);

    s32* t19_5 = (s32*)(self + 0x49C);
    *t19_5 = 0;
    *(s32*)(self + 0x498) = 0x3E;
    *(s32*)(self + 0x494) = -1;
    *(s32*)(self + 0x4A0) = -1;
    *(s32*)(self + 0x4B0) = 0;
    *(s32*)(self + 0x4AC) = 0x3E;
    *(s32*)(self + 0x4A8) = -1;
    *(s32*)(self + 0x4B4) = -1;
    *(s32*)(self + 0x4C4) = 0;
    *(s32*)(self + 0x4C0) = 0x3E;
    *(s32*)(self + 0x4BC) = -1;
    *(s32*)(self + 0x4C8) = -1;
    *(s32*)(self + 0x4D0) = 0;

    if (arg1 == 6) {
        initBuffers(self);
    } else if (arg1 == 0x1D || arg1 == 0x1F || arg1 == 0x21) {
        void* heap = gfHeapManager::getHeap((Heaps::HeapType)*(s32*)(self + 0x168));
        void* buf = fn_800259C0(heap, 0x19000);
        *(void**)(self + 0x4D0) = buf;
        fn_800262FC(buf, *(s32*)(self + 0x168), 0);
        fn_80024458(*(s32*)(self + 0x4CC), *(s32*)(self + 0x4D0));
    }

    *(s32*)(self + 0x170) = fn_27_1219B4(g_ftSlotManager, arg1, -1);
    *(s32*)(self + 0x16C) = *(s32*)(self + 0x168);
    OSReport(lbl_27_data_28778, *(s32*)(self + 0x174), *(u8*)(self + 0x15B), *(s32*)(self + 0x160));
}
