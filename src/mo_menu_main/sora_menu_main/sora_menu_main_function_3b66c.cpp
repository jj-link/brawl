#pragma force_active on
#include <types.h>
#include <mu/mu_msg.h>
#include <stdio.h>
#include <string.h>

extern "C" {
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, void**);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);
extern const char lbl_2_data_4D38[];
extern const char lbl_2_data_4F68[];
}

struct Buffer {
    char pad[4];
    char data[64];
    unsigned long pos;

    void append(const void* src, unsigned long len) {
        char* dst = data + pos;
        unsigned long old = pos;
        memcpy(dst, src, len);
        pos = old + len;
    }
};

struct MessageData {
    const char* data;
    unsigned long size;
};

extern "C" void fn_2_3B66C(void* self) {
    unsigned long result = 0;
    unsigned long menuIndex = *(unsigned long*)((char*)self + 0x1B0);
    unsigned long selected = *(unsigned long*)((char*)self + 0x1C0);
    unsigned long recordIndex =
        *(unsigned long*)((char*)self + (menuIndex + selected * 6) * 4 + 0x1C8);
    const char* record = lbl_2_data_4D38 + recordIndex * 0x14;
    Buffer buffer;
    char joinText[64];
    char timeText[32];
    MessageData data4;
    MessageData data5;

    switch (*(int*)(record + 4)) {
    case 0: result = 0; break;
    case 1: result = 1; break;
    case 2: result = 2; break;
    case 3: result = 3; break;
    }

    (*(MuMsg**)((char*)self + 0x2E8))->printIndex(0, result, 0);
    (*(MuMsg**)((char*)self + 0x2E8))->printIndex(
        1, *(unsigned long*)record, 0);
    sprintf(timeText, lbl_2_data_4F68,
            *(int*)(record + 8) / 60, *(int*)(record + 8) % 60);

    buffer.pos = 0;
    data5.data = getMsgData__5MuMsgFUlPPv(
        *(MuMsg**)((char*)self + 0x2E8), 5, (void**)&data5.size);
    data4.data = getMsgData__5MuMsgFUlPPv(
        *(MuMsg**)((char*)self + 0x2E8), 4, (void**)&data4.size);
    buffer.append(data4.data, data4.size);

    joinText[0] = 0;
    strcat(joinText, timeText);
    unsigned long length = strlen(joinText);
    buffer.append(joinText, length);
    buffer.append(data5.data, data5.size);

    fn_800B92D8(*(MuMsg**)((char*)self + 0x2E8), 2, buffer.data, buffer.pos);
}
