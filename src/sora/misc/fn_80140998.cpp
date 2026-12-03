#include <types.h>
#include <revolution/OS/OSTime.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <string.h>
#pragma force_active on

struct PlayerStatus {
    u8 received;
    u8 acknowledged;
    char pad16[2];
    int type;
    u8 value;
    u8 value2;
    u16 crc;
    int frame;
    u32 tick;
    char pad14[4];
};
struct Node {
    int state;
    int unk4;
    Node* next;
    u8 padC[2];
    u16 sequence;
    u8 pad10[4];
    PlayerStatus player[4];
    u8* data;
};
struct Peer {
    u8 pad[1];
    u8 value;
    u8 pad2[6];
    float elapsed;
    float average;
    u8 pad10[12];
    u16 sequence;
    u8 pad1E[2];
};
struct Manager {
    char pad0[0x54];
    int size;
    char pad58[0x50];
    int state;
    char padAC[4];
    Peer peer[4];
    char pad130[0x64];
    int frame;
    char pad198[0x2bc];
    Node* head;
};
extern Manager* lbl_805A0390;
extern u8 lbl_805A0418[8];
extern u8 lbl_8059E742;
extern char lbl_8059E720[7];
extern char lbl_8059E728[4];
extern char lbl_8045E240[];
extern char lbl_8045E26C[];
extern const float lbl_805A2AC8;
extern const float lbl_805A2AD4;
extern const float lbl_805A2B1C;
extern "C" void fn_8013F9B8(Manager*);

extern "C" int fn_80140998(unsigned char id, int length, unsigned char* packet) {
    int rec;
    Node* entry;
    int bytes;
    int offset32;
    int offset24;
    u32 peerindex;
    u16 sequence;
    unsigned char* data;
    int count;
    int stride;
    if (lbl_805A0390->state == 4) {
        lbl_805A0390->state = 5;
        return length;
    }

    offset32 = id * 32;
    offset24 = id * 24;
    u16 ack = packet[9] + (packet[8] << 8);
    *(u16*)((u8*)lbl_805A0390 + offset32 + 0xcc) = ack;

    Node* node = lbl_805A0390->head;
    while (node) {
        if ((s16)(ack - node->sequence) < 0)
            break;
        *((u8*)node + offset24 + 0x15) = 1;
        node = node->next;
    }

    u32 timestamp = packet[7] + (packet[6] << 8) +
                    ((packet[4] << 24) + (packet[5] << 16));
    if (timestamp) {
        stride = (int)((u8*)lbl_805A0390 + offset32);
        *(f32*)(stride + 0xb8) = (float)(OSGetTick() - timestamp);
        if (lbl_805A2AC8 == *(f32*)(stride + 0xbc))
            *(f32*)(stride + 0xbc) = *(f32*)(stride + 0xb8);
        else
            *(f32*)(stride + 0xbc) = lbl_805A2B1C * *(f32*)(stride + 0xbc) +
                            lbl_805A2AD4 * *(f32*)(stride + 0xb8);
    }

    peerindex = id * 2;
    count = packet[12];
    sequence = packet[11] + (packet[10] << 8);
    bytes = lbl_805A0390->size * *(lbl_805A0418 + peerindex + 1);
    data = packet + 13;
    int step;
    step = bytes + 3;

    while (count > 0) {
        entry = lbl_805A0390->head;
        while (entry) {
            if (entry->sequence == sequence) {
                if ((u32)(entry->state - 3) > 1U)
                    goto invalid;
                goto found;
            }
            entry = entry->next;
        }
    invalid:
        entry = 0;
    found:
        if (entry) {
            PlayerStatus* ps = (PlayerStatus*)((u8*)entry->player + offset24);
            if (ps->received == 0) {
                ps->received = 1;
                ps->frame = lbl_805A0390->frame;
                ps->tick = OSGetTick();
                ps->type = (data[0] >> 6) & 3;

                switch (ps->type) {
                case 0:
                    *((u8*)lbl_805A0390 + offset32 + 0xb1) = data[0] & 0x3f;
                    break;
                case 1:
                    ps->value = data[0] & 0x3f;
                    ps->value2 = data[1];
                    fn_8013F9B8(lbl_805A0390);
                    break;
                case 2: {
                    u16 crc = data[2] + (data[1] << 8);
                    ps->crc = crc;
                    netReport(lbl_8045E240, crc, sequence, id,
                              id == lbl_8059E742 ? lbl_8059E720 : lbl_8059E728);
                    break;
                }
                default:
                    netReport(lbl_8045E26C);
                    break;
                }

                memcpy(entry->data +
                           lbl_805A0390->size * *(lbl_805A0418 + peerindex),
                       data + 3, bytes);
            }
        }

        data += step;
        sequence++;
        count--;
    }

    return data - packet;
}
