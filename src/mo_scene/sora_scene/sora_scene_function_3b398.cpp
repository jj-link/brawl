#include <gm/gm_global.h>
#include <types.h>
#pragma force_active on

extern "C" {
char* fn_8004E580(void*);
void fn_80050020(void*);
void fn_800515E8();
void fn_80051680();
gmItSwitch* fn_80056064(u8);
void fn_8004FF3C(void*, int);
void fn_8004D674(void*, int, void*);
s8 fn_8004F324(u8);
void fn_8010F960(u16, void*, void*, int);
extern int lbl_1_data_95A0[][7];
extern const float lbl_1_rodata_2478;
}

#define B(o) (*(u8*)(b + (o)))
#define H(o) (*(u16*)(b + (o)))
#define W(o) (*(int*)(b + (o)))
#define F(o) (*(float*)(b + (o)))

struct AByte {
    s8 a7 : 1;
    u8 rest : 6;
    u8 a0 : 1;
};

struct RuleByte {
    u8 rule : 3;
    u8 players : 3;
    u8 flag1 : 1;
    u8 flag0 : 1;
};

struct ResetData {
    u8 pad0[8];
    u8 mode : 6;
    u8 modeRest : 2;
    u8 rule : 3;
    u8 players : 3;
    u8 flag1 : 1;
    u8 flag0 : 1;
    u8 a7 : 1;
    u8 aRest : 6;
    u8 a0 : 1;
    u8 bTop : 4;
    u8 pause : 1;
    u8 b2 : 1;
    u8 hide : 1;
    u8 b0 : 1;
    u8 score : 1;
    u8 cRest : 7;
    u8 dTop : 2;
    u8 dClear : 3;
    u8 dRest : 3;
    u8 padE[5];
    u8 teams;
    u8 corps;
    u8 pad15[2];
    s8 suicide;
    u8 item;
    u8 pad19;
    u16 stage;
    u8 substage;
    u8 pad1D[3];
    int time;
    u8 pad24[0x24];
    float camera;
    float speed;
    float other;
};

extern "C" void fn_1_3B398(u8* self) {
    gmGlobalModeMelee* melee = g_GameGlobal->m_modeMelee;
    u8* b = (u8*)melee;
    char* record = fn_8004E580(g_GameGlobal);

    fn_80050020(b + 8);

    ResetData* d = (ResetData*)b;
    d->mode = 0;
    RuleByte flags = *(RuleByte*)(b + 9);
    flags.rule = 1;
    d->teams = 0;
    d->speed = lbl_1_rodata_2478;
    d->suicide = -1;
    d->other = lbl_1_rodata_2478;
    flags.flag1 = 1;
    flags.players = 2;
    melee->m_meleeInitData.m_0x2_7 = false;
    d->time = 0;
    *(RuleByte*)(b + 9) = flags;
    d->score = 1;
    d->b2 = 0;
    d->pause = 1;
    melee->m_meleeInitData.m_isTeamAttack = false;
    B(0xb) &= ~2;
    d->dClear = 0;
    d->corps = 0;
    d->item = 0x78;
    d->camera = lbl_1_rodata_2478;

    fn_800515E8();
    fn_80051680();

    {
        int* src = (int*)fn_80056064(self[0x11]);
        *(u64*)(b + 0x30) = *(u64*)src;
        W(0x38) = src[2];
        W(0x3c) = src[3];
    }

    B(0x16) = 2;
    u8* player = b + 0x98;
    fn_8004FF3C(player, 0);

    player[0] = (*(u8**)((u8*)g_GameGlobal + 0xc))[0];
    B(0x99) = (*(u8**)((u8*)g_GameGlobal + 0xc))[1];
    B(0x9f) = (*(u8**)((u8*)g_GameGlobal + 0xc))[7];
    u8 stage = (*(u8**)((u8*)g_GameGlobal + 0xc))[0x18];
    B(0xb0) = stage;
    if (stage != 0x78) {
        fn_8004D674(g_GameGlobal, stage, b + 0xa4);
    }
    if (B(0x99) != 0) {
        player[0] = 0;
        B(0x99) = 0;
        B(0x9f) = 1;
    }

    B(0xa3) = 0;
    B(0x9a) = 0;
    B(0x9c) = 1;
    B(0xa0) = 0;
    H(0xbe) = 0;
    H(0xba) = 0;
    F(0xc8) = lbl_1_rodata_2478;
    F(0xd0) = lbl_1_rodata_2478;
    melee->m_playersInitData[0].m_isMetal = false;
    melee->m_playersInitData[0].m_isSpycloak = false;

    unsigned int count = *((u8*)record + self[0x11] + 8);
    if (count > 4) {
        count = 4;
    }

    u8* player2 = b + 0xf4;
    fn_8004FF3C(player2, 1);
    player2[0] = fn_8004F324(self[0x11]);
    B(0xf5) = 1;
    B(0xff) = 1;
    B(0xfb) = 0;
    B(0xf9) = 0;
    B(0xfa) = 0;
    B(0xf6) = 1;
    B(0xf8) = 1;
    B(0x112) = 0;
    B(0x113) = *(int*)((char*)&lbl_1_data_95A0[self[0x11]][2] + count * 4);
    B(0xfc) = 1;
    H(0x11a) = 0;
    H(0x116) = 0;
    F(0x124) = lbl_1_rodata_2478;
    F(0x12c) = lbl_1_rodata_2478;
    B(0x10c) = 0x78;
    melee->m_playersInitData[1].m_isMetal = false;
    melee->m_playersInitData[1].m_isSpycloak = false;
    H(0x1a) = lbl_1_data_95A0[self[0x11]][0];
    B(0x1c) = 0;
    melee->m_meleeInitData.m_numPlayers = 2;

    int i = 2;
    u8* next = b + 0x150;
    u8* base = b + 0xb8;
    do {
        fn_8004FF3C(next, i);
        ++i;
        base[0x99] = 3;
        next += 0x5c;
        base += 0x5c;
    } while (i < 4);

    fn_8010F960(
        H(0x1a), b + 0x1c, b + 0x5c,
        lbl_1_data_95A0[self[0x11]][1]
    );

    u8* entry = (u8*)record + self[0x11];
    entry[8]++;
    if (entry[8] > 4) {
        entry[8] = 4;
    }
}
