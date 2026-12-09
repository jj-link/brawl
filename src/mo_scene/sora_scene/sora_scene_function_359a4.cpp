#include <types.h>
#include <gm/gm_global.h>

#pragma force_active on

struct ModeFlags {
    u8 gameMode : 6;
    u8 : 2;
    union {
        u8 ruleFlags;
        struct {
            u8 gameRule : 3;
            u8 numPlayers : 3;
            u8 : 1;
            u8 lowBit : 1;
        };
    };
};

struct Bit8 {
    u8 top : 1;
    u8 rest : 7;
};

extern "C" {
void fn_8005033C(void*);
gmItSwitch* fn_80056184();
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);
void fn_1_3D378();
void fn_8010F960(u16, void*, void*, int);
}

extern "C" void fn_1_359A4(void* self) {
    gmGlobalModeMelee* mode = g_GameGlobal->m_modeMelee;
    gmGlobalModeMelee* cursor;
    gmGlobalCorps* corps = g_GameGlobal->m_corps;
    u8* input = (u8*)g_GameGlobal->m_selCharData;
    fn_8005033C(mode);

    int setting;
    u8* flag1;
    u8* flag2;
    int type;
    int count;
    int music;
    count = 0;
    type = input[2];
    setting = 0;

    if (input[0xB9] == 0) count = 1;
    if (input[0x115] == 0) count++;
    if (input[0x171] == 0) count++;
    if (input[0x1CD] == 0) count++;
    if (input[0x229] == 0) count++;
    if (input[0x285] == 0) count++;
    if (input[0x2E1] == 0) count++;

    switch (type) {
    case 0:
        ((u8*)mode)[0x14] = 5;
        setting = 10;
        music = 0x27ED;
        mode->m_meleeInitData.m_timeLimitFrames = 0;
        mode->m_meleeInitData.m_0x2_7 = 1;
        mode->m_meleeInitData.m_0x2_1 = 1;
        ((ModeFlags*)((u8*)mode + 8))->ruleFlags |= 1;
        mode->m_meleeInitData.m_0x3_2 = 0;
        mode->m_meleeInitData.m_scoreDisplay = 0;
        mode->m_meleeInitData.m_0x4_0 = 0;
        break;
    case 1:
        ((u8*)mode)[0x14] = 6;
        setting = 100;
        music = 0x27EE;
        mode->m_meleeInitData.m_timeLimitFrames = 0;
        mode->m_meleeInitData.m_0x2_7 = 1;
        mode->m_meleeInitData.m_0x2_1 = 1;
        ((ModeFlags*)((u8*)mode + 8))->ruleFlags |= 1;
        mode->m_meleeInitData.m_0x3_2 = 0;
        mode->m_meleeInitData.m_scoreDisplay = 0;
        mode->m_meleeInitData.m_0x4_0 = 0;
        break;
    case 2:
        ((u8*)mode)[0x14] = 7;
        music = 0x26FC;
        mode->m_meleeInitData.m_timeLimitFrames = 0x2A30;
        mode->m_meleeInitData.m_0x2_7 = 1;
        mode->m_meleeInitData.m_0x2_1 = 0;
        ((ModeFlags*)((u8*)mode + 8))->lowBit = 0;
        mode->m_meleeInitData.m_0x3_2 = 0;
        mode->m_meleeInitData.m_scoreDisplay = 0;
        mode->m_meleeInitData.m_0x4_0 = 0;
        break;
    case 3:
        ((u8*)mode)[0x14] = 8;
        music = 0x27EE;
        mode->m_meleeInitData.m_timeLimitFrames = 0xD2F0;
        mode->m_meleeInitData.m_0x2_7 = 1;
        mode->m_meleeInitData.m_0x2_1 = 0;
        ((ModeFlags*)((u8*)mode + 8))->lowBit = 0;
        mode->m_meleeInitData.m_0x3_2 = 0;
        mode->m_meleeInitData.m_scoreDisplay = 0;
        mode->m_meleeInitData.m_0x4_0 = 0;
        break;
    case 4:
        ((u8*)mode)[0x14] = 9;
        music = 0x26FC;
        mode->m_meleeInitData.m_timeLimitFrames = 0;
        mode->m_meleeInitData.m_0x2_7 = 0;
        mode->m_meleeInitData.m_0x2_1 = 0;
        ((ModeFlags*)((u8*)mode + 8))->lowBit = 0;
        mode->m_meleeInitData.m_0x3_2 = 0;
        mode->m_meleeInitData.m_scoreDisplay = 0;
        mode->m_meleeInitData.m_0x4_0 = 0;
        break;
    case 5:
        ((u8*)mode)[0x14] = 10;
        music = 0x2709;
        mode->m_meleeInitData.m_timeLimitFrames = 0;
        mode->m_meleeInitData.m_0x2_7 = 0;
        mode->m_meleeInitData.m_0x2_1 = 0;
        ((ModeFlags*)((u8*)mode + 8))->lowBit = 0;
        mode->m_meleeInitData.m_0x3_2 = 0;
        mode->m_meleeInitData.m_scoreDisplay = 0;
        mode->m_meleeInitData.m_0x4_0 = 0;
        break;
    }

    ((ModeFlags*)((u8*)mode + 8))->gameMode = 10;
    ((ModeFlags*)((u8*)mode + 8))->gameRule = 1;
    mode->m_meleeInitData.m_isTeams = count != 1;
    ((ModeFlags*)((u8*)mode + 8))->numPlayers = count;
    *(u16*)((u8*)mode + 0x1A) = 1;
    corps->_0 = count;
    corps->m_numFightersToBeat = 0;
    corps->_1 = 5;
    corps->m_numFightersInCurrentStage = setting;
    corps->_2[0] = 2;
    corps->_2[1] = ((u8)corps->_2[1] & ~0x80) | 0x40;

    const gmItSwitch* items = fn_80056184();
    gmItSwitch* itemFlags = &mode->m_meleeInitData.m_itSwitch;
    u64 mask = *(const u64*)&items->m_item;
    ((u32*)itemFlags)[1] = (u32)mask;
    ((u32*)itemFlags)[0] = (u32)(mask >> 32);
    ((u32*)itemFlags)[2] = ((const u32*)items)[2];
    ((u32*)itemFlags)[3] = ((const u32*)items)[3];
    ((u8*)mode)[0x16] = 2;
    if (type == 5) {
        *(u64*)&itemFlags->m_item = 0;
        ((u32*)itemFlags)[2] = 0;
        ((u32*)itemFlags)[3] = 0;
        ((u8*)mode)[0x16] = 0;
    }

    flag1 = (u8*)&mode->m_playersInitData[0] + 0x1B;
    cursor = mode;
    flag2 = (u8*)&mode->m_playersInitData[0] + 0x1C;
    for (int i = 0; i < 7; i++, cursor = (gmGlobalModeMelee*)((u8*)cursor + sizeof(gmPlayerInitData)),
         input += sizeof(gmPlayerInitData),
         flag1 += sizeof(gmPlayerInitData),
         flag2 += sizeof(gmPlayerInitData)) {
        cursor->m_playersInitData[0].m_playerId = i;
        if (i < count && input[0xB9] == 0) {
            int character = input[0xB8];
            *(u8*)&cursor->m_playersInitData[0] = character;
            cursor->m_playersInitData[0].m_state = input[0xB9];
            int color = input[0xBD];
            int kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(character);
            int file = kind == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(kind, color);
            cursor->m_playersInitData[0].m_colorFileNo = file;
            cursor->m_playersInitData[0].m_colorNo = input[0xBD];
            cursor->m_playersInitData[0].m_nameIndex = input[0xD0];
            cursor->m_playersInitData[0].m_controllerNo = input[0xBF];
            cursor->m_playersInitData[0].m_playerId = i;
            cursor->m_playersInitData[0].m_stockCount = 1;
            cursor->m_playersInitData[0].m_teamNo = 0;
            ((Bit8*)flag1)->top = 0;
            *flag2 |= 0x20;
        } else {
            cursor->m_playersInitData[0].m_state = 3;
            cursor->m_playersInitData[0].m_stockCount = 0;
            *flag1 |= 0x80;
        }
    }

    if (((u8*)self)[0x18] != 0) {
        ((u8*)self)[0x18] = 0;
        fn_1_3D378();
    }
    fn_8010F960(*(u16*)((u8*)mode + 0x1A), (u8*)mode + 0x1C, (u8*)mode + 0x5C, music);
}
