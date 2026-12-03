#include <gm/gm_global.h>
#pragma force_active on

struct PlayerInit {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 b9[2];
    u8 bb;
    u16 name[5];
    u16 s16;
    u8 c18;
    u8 c19;
    bool f1a_7 : 1;
    bool f1a_6 : 1;
    bool f1a_5 : 1;
    bool f1a_4 : 1;
    bool f1a_3 : 1;
    bool f1a_2 : 1;
    bool f1a_1 : 1;
    bool f1a_0 : 1;
    u8 c1b;
    u8 c1c;
    u8 c1d;
    u8 c1e;
    u8 c1f;
    u16 s20;
    u16 s22;
    u16 s24;
    u16 s26;
    u16 s28;
    u16 s2a;
    float f2c;
    float f30;
    float f34;
    float f38;
    u8 c3c[4];
    float f40;
    float f44;
    float f48;
    u8 c4c;
    u32 w50[3];
};

struct Melee {
    char _0[0x98];
    PlayerInit players[4];
};

struct ResultEntry {
    char _0[0xe];
    u8 rank;
    u8 second;
    char _10[0x2ac - 0x10];
};

struct Result {
    char _0[0x24];
    ResultEntry entries[4];
};

static inline Melee* getMelee() { return (Melee*)g_GameGlobal->m_modeMelee; }
static inline Result* getResult() { return (Result*)g_GameGlobal->m_resultInfo; }
static inline Melee* getMeleeG(GameGlobal* g) { return (Melee*)g->m_modeMelee; }
static inline Result* getResultG(GameGlobal* g) { return (Result*)g->m_resultInfo; }

extern "C" int fn_1_23FC4() {
    Melee* melee = getMeleeG(g_GameGlobal);
    Result* res = getResultG(g_GameGlobal);
    int mask = 0;
    int best = -1;
    int second = -1;
    int winner = -1;
    int i;

    for (i = 0; i < 4; i++) {
        if (melee->players[i].b1 == 0) {
            mask |= 1 << i;
            if (best == -1 || best > res->entries[i].rank) {
                best = res->entries[i].rank;
            }
            if (second == -1 || second > res->entries[i].rank) {
                second = res->entries[i].second;
            }
        }
    }

    if (mask == 0) {
        return 0;
    }

    int count = 0;
    for (i = 0; i < 4; i++) {
        if (melee->players[i].b1 == 0 && best == res->entries[i].rank) {
            winner = i;
            count++;
        }
    }

    if (count >= 2) {
        for (i = 0; i < 4; i++) {
            if (melee->players[i].b1 == 0 && second == res->entries[i].second) {
                winner = i;
                break;
            }
        }
    }

    PlayerInit* dst = *(PlayerInit**)((u8*)g_GameGlobal + 0xc);
    *dst = melee->players[winner];
    *(int*)((u8*)g_GameGlobal->m_setRule + 0x24) = melee->players[winner].b7 - 1;
    return 1;
}
