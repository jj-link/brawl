#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <string.h>
#pragma force_active on

extern "C" void fn_800D1F0C(void*, int, void*);
extern "C" void fn_800D1FAC(void*, int, void*);
extern "C" void fn_8006BCA8(char*, const void*);
extern "C" u64 fn_800D2120(void*, int);
extern "C" int fn_800D21D0(void*, int);
extern "C" u8 fn_800D2128(void*, int);
extern "C" int fn_800D20E4(void*, int);

struct Entry {
    u8 id;
    u8 flag;
    char pad[2];
    int status;
    u8 field;
    char name[21];
    char message[82];
    int value;
    char pad2[4];
    u32 high;
    u32 low;
};

struct FriendList {
    char pad[0x40];
    u8 disabled;
    char pad2[0x277];
    Entry entries[68];
    char pad3[8];
    int count;
};

extern "C" void fn_14_F80(FriendList* self) {
    u8 field;
    struct RefreshedEntry {
        u8 value;
        char* item;
        u8 id;
        u8 flag;
        u32 high;
        u32 low;
    } state;
    Entry* out;
    u8 i;
    muWifiInterfaceTask* task;
    struct {
        char rawName[12];
        char name[24];
        char rawMessage[44];
        char message[88];
    } buffers;
    if (!self->disabled) {
        i = 0;
        task = g_muWifiInterfaceTask;
        for (; (u8)i < self->count; i++) {
            state.high = 0;
            state.low = 0;
            state.value = 0;
            state.item = 0;
            state.id = 0;
            state.flag = 0;
            state.item = (char*)self + (((u8)i) << 7);
            state.id = *((u8*)state.item + 0x2b8);
            fn_800D1F0C(task, state.id, buffers.rawName);
            fn_8006BCA8(buffers.name, buffers.rawName);
            fn_800D1FAC(task, state.id, buffers.rawMessage);
            fn_8006BCA8(buffers.message, buffers.rawMessage);
            state.flag = *((u8*)state.item + 0x2b9);
            if (*((int*)((char*)state.item + 0x2bc)) == 0) {
                u64 number = fn_800D2120(task, state.id);
                state.low = (u32)number;
                state.high = (u32)(number >> 32);
            } else {
                state.high = *(u32*)(state.item + 0x330);
                state.low = *(u32*)(state.item + 0x334);
            }
            state.value = fn_800D21D0(task, state.id);
            field = fn_800D2128(task, state.id);
            int status = fn_800D20E4(task, state.id);
            self->entries[(u8)i].flag = state.flag;
            self->entries[(u8)i].status = status;
            self->entries[(u8)i].field = field;
            strcpy(self->entries[(u8)i].name, buffers.name);
            strcpy(self->entries[(u8)i].message, buffers.message);
            self->entries[(u8)i].value = state.value;
            self->entries[(u8)i].id = state.id;
            self->entries[(u8)i].low = state.low;
            self->entries[(u8)i].high = state.high;
        }
    }
}
