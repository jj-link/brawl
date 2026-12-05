#include <types.h>
#include <cstring>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

extern "C" u8 fn_800C8548();
extern char lbl_80457158[];

struct Player {
    u8 type;
    u8 pad1[4];
    u8 team;
    u8 pad6[4];
};

struct Entry {
    char pad[0xE4];
    Player players[4];
    char pad2[0x218 - 0xE4 - 40];
};
struct Parent { char pad[0x70]; Entry entries[5]; };

extern "C" void fn_800C9430(char* self, int arg1) {
    Entry* q;
    char* base = lbl_80457158;
    if (arg1 == 0 || (u8)self[0xFD5] == 4) {
        u8 idx = fn_800C8548();
        if (idx == 0xFF) {
            q = 0;
        } else {
            q = &((Parent*)self)->entries[idx];
        }
        u8 counts[3];
        memset(counts, 0, 3);
        int count = 0;
        bool result = true;
        for (int i = 0; i < 4; i++) {
            if (q->players[i].type != 3) counts[q->players[i].team]++;
        }
        for (int i = 0; i < 3; i++) {
            if (counts[i]) count++;
        }
        if (count < 2) result = false;
        const char* fmt = base + 0x53C;
        const char* s = base + 0x580;
        netReport(fmt, q->players[0].team, q->players[1].team, q->players[2].team, q->players[3].team, result ? base + 0x574 : s);
        if (!result) {
            self[0x1024] = 0;
            for (int i = 0; i < 4; i++) {
                q->players[i].team = 0;
            }
        }
    }
}