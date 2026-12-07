#include <gm/gm_global.h>
#pragma force_active on
struct PInit {
    unsigned char a0, a1, a2, a3, a4, a5, a6, a7, a8;
    unsigned char a9[2];
    unsigned char ab;
    unsigned short name[5];
    unsigned short n16;
    unsigned char b18, b19;
    bool f1a_7 : 1;
    bool f1a_6 : 1;
    bool f1a_5 : 1;
    bool f1a_4 : 1;
    bool f1a_3 : 1;
    bool f1a_2 : 1;
    bool f1a_1 : 1;
    bool f1a_0 : 1;
    unsigned char b1b, b1c, b1d, b1e, b1f;
    unsigned short s20, s22, s24, s26, s28, s2a;
    float f2c, f30, f34, f38;
    unsigned char b3c[4];
    float f40, f44, f48;
    unsigned char b4c;
    unsigned long i50[3];
};

extern "C" { extern int lbl_1_bss_1A60; }
struct Melee { char data[0x98]; PInit players[4]; };
struct ResultEntry { char data[0xe]; unsigned char rank, second; char pad[0x29c]; };
struct Results { char data[0x24]; ResultEntry entries[4]; };
static inline Melee *getMode(GameGlobal *game) { return (Melee *)game->m_modeMelee; }
static inline Results *getResults(GameGlobal *game) { return (Results *)game->m_resultInfo; }
static inline void copyPlayer(PInit *dst, const PInit *src) { *dst = *src; }
static inline void updateRule(int value) { *(int *)((char *)g_GameGlobal->m_setRule + 0x24) = value; }
static inline void applyPlayer(PInit *dst, const PInit *src) {
    *dst = *src;
    *(int *)((char *)g_GameGlobal->m_setRule + 0x24) = src->a7 - 1;
}
extern "C" void fn_1_33EDC() {
    int mode = lbl_1_bss_1A60;
    GameGlobal *global = g_GameGlobal;
    Melee *base = getMode(global);
    Results *stats = getResults(global);
    int index = 0;
    if (mode == 2) {
        int best = -1;
        int second = -1;
        index = -1;
#pragma unroll 2
        for (int i = 0; i < 2; i++) {
            if (base->players[i].a1 == 0) {
                if (best == -1 || best > stats->entries[i].rank)
                    best = stats->entries[i].rank;
                if (second == -1 || second > stats->entries[i].rank)
                    second = stats->entries[i].second;
            }
        }
        int count = 0;
#pragma unroll 4
        for (int i = 0; i < 4; i++) {
            if (base->players[i].a1 == 0 && best == stats->entries[i].rank) {
                index = i;
                count++;
            }
        }
        if (count >= 2) {
            if (base->players[0].a1 == 0 && second == stats->entries[0].second) index = 0;
            else if (base->players[1].a1 == 0 && second == stats->entries[1].second) index = 1;
            else if (base->players[2].a1 == 0 && second == stats->entries[2].second) index = 2;
            else if (base->players[3].a1 == 0 && second == stats->entries[3].second) index = 3;
        }
    }
    PInit *dst = *(PInit **)((char *)global + 0xc);
    *dst = base->players[index];
    *(int *)((char *)g_GameGlobal->m_setRule + 0x24) = base->players[index].a7 - 1;
}
