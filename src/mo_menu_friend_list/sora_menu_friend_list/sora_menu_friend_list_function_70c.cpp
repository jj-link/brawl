#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <string.h>
#pragma force_active on

struct LblT {
    u8 pad0[0x52];
    u8 ids[0x33B6];
    s32 count;
};
extern LblT* lbl_805A0434;

extern "C" {
void fn_8014792C(void* p);
void fn_8006BCA8(void* dst, const void* src);
void* fn_800D1F0C(muWifiInterfaceTask* self, s32 idx, void* dst);
void* fn_800D1FAC(muWifiInterfaceTask* self, s32 idx, void* dst);
s32 fn_800D20E4(muWifiInterfaceTask* self, s32 idx);
u64 fn_800D2120(muWifiInterfaceTask* self, s32 idx);
u8 fn_800D21D0(muWifiInterfaceTask* self, s32 idx);
s8 fn_800D2128(muWifiInterfaceTask* self, s32 idx);
s8 fn_800D204C(muWifiInterfaceTask* self, s32 idx);
}

struct Entry {
    u8 idx;
    s8 a;
    u8 pad1[2];
    s32 b;
    s8 c;
    char name[21];
    char name2[82];
    s32 d;
    u8 pad3[4];
    u32 hi;
    u32 lo;
};


struct EntryAccess {
    u8 pad[0x2B8];
    Entry entry;
};

struct Menu {
    u8 pad[0x2B8];
    Entry entries[68];
    u8 pad2[8];
    s32 count;
};

extern "C" void fn_14_70C(Menu* arg0)
{
    muWifiInterfaceTask* task = g_muWifiInterfaceTask;
    char sp8[12];
    char sp14[21];
    char sp2C[44];
    char sp58[82];
    struct { u32 idx; s32 r23; } state;
    s32 i;
    s8 r28;
    s32 r3v;
    u64 v;
    s8 t;

    fn_8014792C(lbl_805A0434);
    arg0->count = lbl_805A0434->count;
    for (i = 0; i < arg0->count; i++) {
        state.r23 = 0;
        state.idx = (u8)(lbl_805A0434->ids[i] - 1);
        fn_800D1F0C(task, state.idx, sp8);
        fn_8006BCA8(sp14, sp8);
        fn_800D1FAC(task, state.idx, sp2C);
        fn_8006BCA8(sp58, sp2C);
        r3v = fn_800D20E4(task, state.idx);
        if (r3v == 0) {
            v = fn_800D2120(task, state.idx);
        } else {
            v = 0;
        }
        state.r23 = fn_800D21D0(task, state.idx);
        r28 = fn_800D2128(task, state.idx);
        t = fn_800D204C(task, state.idx);
        arg0->entries[i & 0xFF].a = t;
        arg0->entries[i & 0xFF].b = r3v;
        arg0->entries[i & 0xFF].c = r28;
        strcpy(arg0->entries[i & 0xFF].name, sp14);
        strcpy(arg0->entries[i & 0xFF].name2, sp58);
        arg0->entries[i & 0xFF].d = state.r23;
        arg0->entries[i & 0xFF].idx = state.idx;
        arg0->entries[i & 0xFF].lo = (u32)v;
        arg0->entries[i & 0xFF].hi = (u32)(v >> 32);
    }
}
