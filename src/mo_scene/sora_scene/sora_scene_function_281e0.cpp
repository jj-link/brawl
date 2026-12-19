#include <types.h>
#include <gm/gm_global.h>
#include <gm/gm_global_corps.h>
#include <gm/gm_global_mode_melee.h>
#include <gm/gm_result_info.h>
#include <gm/gm_sel_char_data.h>
#include <mt/mt_prng.h>
#include <revolution/OS/OSError.h>

#pragma force_active on

struct Bits3 {
    u8 field : 3;
    u8 rest : 5;
};

struct AllStarScene {
    u8 unknown00[0x14];
    s32 state;
    s32 playerCount;
    s32 difficulty;
    s32 unknown20;
    s32 unknown24;
    bool active;
};

struct AllStarDifficultyData {
    s8 cpuRank;
    u8 unknown01;
    u16 attackReactionPercent;
    u16 damageReactionPercent;
    u8 cpuType;
    u8 costumeId;
    s8 stockCount;
    u8 unknown09[5];
};

struct AllStarOpponentData {
    s8 kind;
    u8 unknown01[3];
    f32 scale;
    u8 unknown08[2];
    AllStarDifficultyData difficulty[5];
};

struct AllStarStageData {
    u8 unknown00[0x14];
    AllStarOpponentData opponents[5];
};

extern "C" {
void fn_8005033C(void*);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);
int fn_1_3D12C(int);
int fn_1_3D1D8(int, int, int);
int fn_8004F294(unsigned int);

extern const f32 lbl_1_rodata_C00;
extern char lbl_1_data_792C[];
extern u8 lbl_1_bss_1998[];
}

struct Bits2 {
    u8 field : 2;
};

struct AllStarFighter {
    u8 kind;
    u8 costume;
    s8 stock;
    u8 cpuType;
    s8 cpuRank;
    u8 pad[3];
    f32 att;
    f32 dmg;
    f32 scale;
};

static inline void setActivePlayer(u8* player, u8* selection, s32 i) {
    player[0x99] = 0;
    u8 pkind = selection[0xB8];
    player[0x98] = pkind;
    player[0xA3] = 0;
    u8 costume = selection[0xBD];
    s32 menuKind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(pkind);
    player[0x9D] = menuKind == 0x28 ? 0 :
        getFighterColorFileNo__6muMenuFiii(menuKind, costume);
    player[0x9E] = selection[0xBD];
    player[0xB0] = selection[0xD0];
    player[0x9F] = selection[0xBF];
    player[0x9A] = (u8)i;
    player[0x9C] = 1;
}

extern "C" void fn_1_281E0(AllStarScene* self) {
    gmGlobalModeMelee* melee;
    gmGlobalCorps* corps;
    s32 stageOffset;
    u8* selection;
    AllStarFighter* fighter;
    u8* player;
    u8* opponent;
    u8* difficulty;
    s32 i;
    AllStarStageData* entry;
    s32 fighterCount;
    s32 stage;
    s32 count;
    int kind;

    melee = g_GameGlobal->m_modeMelee;
    selection = (u8*)g_GameGlobal->m_selCharData;

    fn_8005033C(melee);
    self->state = 0;
    player = (u8*)melee;
    i = 0;
    self->difficulty = (selection[0x2E] >> 5) & 7;
    self->unknown20 = 0;
    self->unknown24 = 0;
    self->active = true;
    ((Bits3*)((u8*)melee + 9))->field = 1;
    melee->m_meleeInitData.m_timeLimitFrames = 0;
    ((Bits3*)((u8*)melee + 0xE))->field = self->difficulty;
    melee->m_meleeInitData.m_scoreDisplay = 0;
    melee->m_meleeInitData.m_0x3_2 = 0;
    self->playerCount = 0;

    do {
        player[0x98] = 0x3E;
        player[0x99] = 3;
        player[0x9A] = (u8)i;
        if (i < 2 && selection[0xB9] == 0) {
            setActivePlayer(player, selection, i);
            self->playerCount++;
        }
        i++;
        player += 0x5C;
        selection += 0x5C;
    } while (i < 4);

    melee->m_meleeInitData.m_numPlayers = self->playerCount;
    corps = g_GameGlobal->m_corps;
    corps->_0 = (u8)melee->m_meleeInitData.m_numPlayers;
    corps->_1 = 2;
    corps->_2[0] = 1;
    ((Bits2*)&corps->_2[1])->field = 0;
    corps->_2[2] = 0;
    *(s16*)&corps->_2[4] = 0;
    corps->_2[0x18] = 0;
    corps->_3[0] = self->playerCount == 1 ? 7 : 0x1F;

    fighter = (AllStarFighter*)corps->m_playersInitData;
    fighterCount = 0;
    stage = 0;
    stageOffset = 0;
    do {
        s32 slots[5];
        entry = *(AllStarStageData**)(lbl_1_bss_1998 + self->playerCount * 0x4C + stageOffset - 0x4C);
        slots[1] = -1;
        slots[2] = -1;
        slots[3] = -1;
        slots[4] = -1;
        for (count = 0; count < 5; ++count) {
            slots[count] = count;
            if (entry->opponents[count].kind == 0x3E) {
                break;
            }
        }

        while (count > 0) {
            s32 index = randi(count);
            s32 chosen = slots[index];
            for (; index < count; ++index) {
                if (index < count - 1) {
                    slots[index] = slots[index + 1];
                }
            }

            s32 difficultyIndex = self->difficulty;
            opponent = (u8*)entry + chosen * 0x50;
            kind = fn_1_3D12C(*(s8*)(opponent + 0x14));
            difficulty = opponent + difficultyIndex * 14;
            int costume = fn_1_3D1D8(kind, difficulty[0x25], -1);
            fighter->kind = kind;
            fighter->costume = (u8)costume;
            fighter->stock = difficulty[0x26];
            fighter->cpuType = difficulty[0x24];
            fighter->cpuRank = difficulty[0x1E];
            fighter->pad[0] = 0;
            fighter->att = (f32)*(u16*)(difficulty + 0x20) / lbl_1_rodata_C00;
            fighter->dmg = (f32)*(u16*)(difficulty + 0x22) / lbl_1_rodata_C00;
            fighter->scale = *(f32*)(opponent + 0x18);

            const char* name = (const char*)fn_8004F294(fighter->kind);
            OSReport(lbl_1_data_792C, fighterCount, fighter->stock,
                     fighter->kind, fighter->att,
                     fighter->dmg, name);
            fighter++;
            fighterCount++;
            count--;
        }
        stageOffset += 4;
        stage++;
    } while (stage < 0x13);

    corps->m_numFightersToBeat = (s8)fighterCount;
    u8* result = (u8*)g_GameGlobal->m_resultInfo;
    *(s32*)(result + 0x258) = 0;
    *(s32*)(result + 0x260) = 0;
    *(s32*)(result + 0x25C) = 0;
    *(s32*)(result + 0x1368) = 0;
    result[0x136C] = 0;
    *(s32*)(result + 0x1370) = 0;
    melee->m_meleeInitData.m_numPlayers = 4;
}
