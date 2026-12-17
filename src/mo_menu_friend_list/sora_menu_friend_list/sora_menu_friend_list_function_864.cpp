#include <ms/ms_message.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern void* lbl_805A0434;

s32 fn_80147784(void*, u64, s32);
void fn_800D353C(void*);
u8* fn_800D26D0(void*, int, u8*);
char* strcpy(char*, const char*);
}

struct Entry {
    u8 index;
    u8 flag;
    u8 pad[2];
    u32 value;
    u8 flag2;
    char name[21];
    char text[82];
    u32 extra;
    u32 pad2;
    u64 id;
};

struct State {
    u8 prefix[0x2b8];
    Entry entries[68];
    u8 gap[8];
    u32 count;
};

extern "C" void fn_14_864(
    State* state, u64 id, const char* name, u32 value, u8 flag,
    u32 flag2, const char* text, u32 extra
) {
    u32 result;
    muWifiInterfaceTask* task;
    u8 index;

    if (!state->prefix[0x40]) {
        task = g_muWifiInterfaceTask;
        result = fn_80147784(lbl_805A0434, id, 0);
        fn_800D353C(task);
        index = result;
        wchar_t buffer[10];
        Message::utf8to16(buffer, name);
        fn_800D26D0(task, result, (u8*)buffer);
    } else {
        index = state->count;
    }

    u32 offset = (u8)state->count * sizeof(Entry);

    *(((u8*)((u8*)state + 0x2b9 + offset))) = flag;
    *(((u32*)((u8*)state + 0x2bc + offset))) = value;
    *(((u8*)((u8*)state + 0x2c0 + offset))) = flag2;
    strcpy(&*(((char*)((u8*)state + 0x2c1 + offset))), name);
    strcpy(&*(((char*)((u8*)state + 0x2d6 + offset))), text);
    *(((u32*)((u8*)state + 0x328 + offset))) = extra;
    *(((u8*)((u8*)state + 0x2b8 + offset))) = index;
    *(((u64*)((u8*)state + 0x330 + offset))) = id;
    ++state->count;
}
