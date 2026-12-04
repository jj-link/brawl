#pragma opt_propagation off
#include <string.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

extern "C" {
void fn_8014859C(void*, int);
int fn_800D278C(void*, int);
void fn_800D38EC(void*, int, int);
void fn_800D53D4(void*, int);
}

extern char lbl_8045E7E8[];
extern void* lbl_805A0434;

struct TaskFlags {
    unsigned char pad[0xFC9];
    unsigned char active : 1;
};

extern "C" void fn_80145700(int index, const char* data, unsigned int size)
{
    char* entry;
    int wasEmpty;
    int result;
    char* strings = lbl_8045E7E8;
    netReport(strings + 0x5AC, index);

    unsigned int payloadSize = size - 0x10;
    if (payloadSize != 0x38) {
        netReport(strings + 0x5D0, 0x38, payloadSize);
        return;
    }

    const char* payload = data + 0x10;
    muWifiInterfaceTask* task = g_muWifiInterfaceTask;
    entry = (char*)task + index * 0x218;
    wasEmpty = *(unsigned long long*)(entry + 0x248) == 0;

    memcpy(entry + 0x248, payload, 0x38);
    if (*(unsigned long long*)(entry + 0x248) == 0) {
        netReport(strings + 0x5F8);
    }

    fn_8014859C(lbl_805A0434, index);
    result = fn_800D278C(task, index);
    fn_800D38EC(task, index, ((unsigned int)result >> 31) ^ 1);

    if (result >= 0) {
        netReport(strings + 0x618, index, result);
    }

    if (((TaskFlags*)task)->active) {
        if (wasEmpty) {
            fn_800D53D4(task, index);
        }
    }
}