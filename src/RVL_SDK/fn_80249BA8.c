#include <types.h>

#pragma force_active on

typedef struct Channel {
    u8 active;
    u8 pad1[3];
    u16 cid1;
    u16 cid2;
    u8 pad8[0x1c];
} Channel;

typedef struct Entry {
    u8 active;
    u8 pad1[15];
    Channel channel;
} Entry;

typedef struct Packet {
    u16 event;
    u16 len;
    u16 offset;
    u16 layer;
    u8 data[1];
} Packet;

extern u8 lbl_8052C9B8[0x408];
extern char lbl_80482848[];
extern char lbl_804824D4[];
extern void fn_802319FC(int, const char *, u32);
extern void fn_802319E4(int, const char *);
extern void fn_8022F0E0(Packet *);
extern void fn_8024AA7C(u16);

void fn_80249BA8(u32 cid, Packet *packet)
{
    u8 header;
    u8 i;
    Packet *data = (Packet *)((u8 *)packet + packet->offset);
    Entry *entry;
    Channel *channel;
    int type;
    u8 param;
    u8 flags;

    channel = 0;
    for (i = 0; i < 16; i++) {
        entry = &((Entry *)lbl_8052C9B8)[i];
        if (entry->active && entry->channel.active &&
            (cid == entry->channel.cid1 || cid == entry->channel.cid2)) {
            break;
        }
    }
    if (i != 16) {
        channel = &((Entry *)lbl_8052C9B8)[i].channel;
    }
    if (channel == 0) {
        if (lbl_8052C9B8[0x401] >= 2U) {
            fn_802319FC(0x1E0001, lbl_80482848, cid);
        }
        fn_8022F0E0(packet);
        return;
    }
    header = data->data[0];
    type = (header >> 4) & 15;
    param = header & 15;
    packet->len--;
    packet->offset++;
    flags = header & 3;
    switch (type) {
    case 0:
        (*(void (**)(u8, int, int, void *))(lbl_8052C9B8 + 0x340))(i, 7, param, 0);
        fn_8022F0E0(packet);
        break;
    case 1:
        switch (param) {
        case 5: {
            Entry *entry = &((Entry *)lbl_8052C9B8)[i];
            if (lbl_8052C9B8[0x401] >= 4U) {
                fn_802319E4(0x1E0003, lbl_804824D4);
            }
            if (entry->channel.cid1 || entry->channel.cid2) {
                entry->channel.active = 5;
                if (entry->channel.cid2)
                    fn_8024AA7C(entry->channel.cid2);
                if (entry->channel.cid1)
                    fn_8024AA7C(entry->channel.cid1);
            } else {
                entry->channel.active = 0;
            }
            (*(void (**)(u8, int, int, void *))(lbl_8052C9B8 + 0x340))(i, 8, 0, 0);
            break;
        }
        }
        fn_8022F0E0(packet);
        break;
    case 10:
        (*(void (**)(u8, u8, int, Packet *))(lbl_8052C9B8 + 0x340))(i, cid == ((Entry *)lbl_8052C9B8)[i].channel.cid2 ? 3 : 5, flags, packet);
        break;
    case 11:
        (*(void (**)(u8, u8, int, Packet *))(lbl_8052C9B8 + 0x340))(i, cid == ((Entry *)lbl_8052C9B8)[i].channel.cid2 ? 4 : 6, flags, packet);
        break;
    default:
        fn_8022F0E0(packet);
        break;
    }
}
