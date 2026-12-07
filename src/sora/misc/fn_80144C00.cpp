#include <types.h>
#include <nt/nt_send.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern "C" {
int __cntlzw(unsigned int);
extern char lbl_8045E7E8[];
bool fn_800DA0BC(void*);
void fn_80145B98(s32, s32);
void fn_8014B130(s32);
void fn_800C8F68(const char*, ...);
}

struct Entry {
    u8 data[0x38C];
};

struct QueueIndex {
    u8 pad[0x14];
    s32 start;
    s32 end;
    Entry entries[4];
};

inline u32 emptySend() {
    return (unsigned int)__cntlzw(
        *(s32*)((u8*)g_NtSend + 0x3C) -
        *(s32*)((u8*)g_NtSend + 0x38)) >> 5;
}

extern "C" void fn_80144C00(s32 arg0, u8 arg1) {
    char* strs = lbl_8045E7E8;
    s32 temp = arg0 + arg1 * 0xE50;
    u8* blk = (u8*)(temp + 0x44);
    u32 t0 = OSGetTick();

loop_1:
    s32 start;
    s32 end;
    end = ((QueueIndex*)blk)->end;
    start = *(s32*)(blk + 0x14);
    u8* e = start == end ? 0 : (u8*)(((s32)blk + start * 0x38C) + 0x1C);

    if (e == 0) {
        if (emptySend() && fn_800DA0BC(g_muWifiInterfaceTask) &&
            (u32)(t0 - *(u32*)(blk + 0xE4C)) >= OS_MSEC_TO_TICKS(0x1388)) {
            fn_80145B98(arg0, arg1);
        }
        return;
    }

    s32 st = *(s32*)e;
    if (st == 3) {
        if (start != end)
            ((QueueIndex*)blk)->start = (((QueueIndex*)blk)->start + 1) % 4;
        goto loop_1;
    }

    u8* p = e + 6;
    if (st == 1) {
        *(s32*)e = 2;
        blk[1] = 0;
        *(u32*)(p + 0xC) = t0;
        *(u32*)(blk + 0xC) = t0;
        *(u32*)(blk + 0xE4C) = t0;
        g_NtSend->pushback(arg1, p, *(u16*)(p + 6));
        return;
    }

    u32 r26 = *(u32*)(p + 0xC);
    u32 now = OSGetTick();
    if ((u32)(now - r26) >= OS_MSEC_TO_TICKS(0x50)) {
        if ((u32)(t0 - *(u32*)(blk + 0xC)) > OS_SEC_TO_TICKS(0x78)) {
            netReport(strs + 0x98, arg1, 0x78);
            netReport(strs + 0xC0, 0x78, arg1);
            fn_800C8F68(strs + 0xEC, arg1);
            fn_8014B130(9);
            return;
        }

        u8 c = blk[1];
        if ((s8)c < 0xFF) {
            blk[1] = c + 1;
        }
        *(u32*)(p + 0xC) = t0;
        *(u32*)(blk + 0xE4C) = t0;
        g_NtSend->pushback(arg1, p, *(u16*)(p + 6));
    }
}
