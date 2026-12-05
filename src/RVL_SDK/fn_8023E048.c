#include <types.h>
#pragma force_active on

typedef struct {
    u16 a, b, c, d;
    u8 e;
} Data;

typedef struct {
    char pad[30];
    u16 value;
    u8 kind, change;
} Entry;

typedef struct {
    u16 handle;
    u8 pad[0x11a];
} Link;

typedef struct {
    u8 pad[0x34];
    Link links[4];
    u8 unknown[0x28];
    Entry entries[4];
    u8 clients[0x10];
    u8 pendingLink;
    u8 pendingClient;
} Manager;

extern Manager lbl_80529CF8;
extern u8 fn_8023DEE8(unsigned int, void *, void *, Data *);
extern void *fn_8022EFF8(unsigned int);
extern void fn_8022F0E0(void *);
extern int fn_80245A40(void *, u16);
extern int fn_80245B78(void *, u16);
extern int fn_802458C0(void *, int, int, unsigned int);
extern int fn_80245974(void *, int, int, int, int, int);
extern int fn_80245AC4(void *, int, int, unsigned int);

int fn_8023E048(u8 a, u8 b, void *c)
{
    Data data;
    u8 result;
    u8 change = 0;
    Entry *entry = &lbl_80529CF8.entries[b];
    void *packet;

    data.e = result = fn_8023DEE8(a, entry, c, &data);
    if (entry->kind == result) {
        if (result == 0 ||
            (data.a >= entry->value && data.b <= entry->value)) {
            return 13;
        }
        change = 1;
    }

    entry->change = change;
    if (result != 0 && entry->kind != 0) {
        entry->change = 1;
    }

    packet = fn_8022EFF8(2);
    if (packet == 0) {
        return 3;
    }

    if (entry->change == 1) {
        data.e = 0;
    }

    lbl_80529CF8.pendingLink = b;
    lbl_80529CF8.pendingClient = a;

    switch (data.e) {
    case 0:
        switch (entry->kind) {
        case 2:
            fn_80245A40(packet, lbl_80529CF8.links[b].handle);
            break;
        case 3:
            fn_80245B78(packet, lbl_80529CF8.links[b].handle);
            break;
        default:
            lbl_80529CF8.pendingLink = 4;
            break;
        }
        break;
    case 1:
        fn_802458C0(packet, lbl_80529CF8.links[b].handle,
                    data.a, data.b);
        break;
    case 2:
        fn_80245974(packet, lbl_80529CF8.links[b].handle,
                    data.a, data.b, data.c, data.d);
        break;
    case 3:
        fn_80245AC4(packet, lbl_80529CF8.links[b].handle,
                    data.a, data.b);
        break;
    default:
        lbl_80529CF8.pendingLink = 4;
        break;
    }

    if (lbl_80529CF8.pendingLink == 4) {
        fn_8022F0E0(packet);
    }

    return 1;
}
