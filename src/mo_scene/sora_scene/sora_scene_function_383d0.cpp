#include <types.h>
#include <gm/gm_global.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <revolution/OS.h>
#pragma force_active on

extern "C" {
extern const char lbl_1_data_8DA8[];
extern const u8 lbl_1_rodata_23EC[];
extern const float lbl_1_rodata_23F0;

void fn_8005033C(void*);
u8* fn_800CB834(muWifiInterfaceTask*);
int fn_800CB0D8(muWifiInterfaceTask*, int);
int fn_800CB8F0(muWifiInterfaceTask*, int);
int fn_800CB4AC(muWifiInterfaceTask*, int);
u8 fn_800CB568(muWifiInterfaceTask*, int);
int fn_800CB624(muWifiInterfaceTask*, int);
int fn_800CB698(muWifiInterfaceTask*, int);
int fn_800CB768(muWifiInterfaceTask*, int);
int fn_800CB250(muWifiInterfaceTask*, int);
int fn_800CB83C(muWifiInterfaceTask*, void*, void*);
void* fn_800D89DC(muWifiInterfaceTask*, void*);
void* fn_80055998(int);
int fn_800CBC4C(muWifiInterfaceTask*);
int fn_80051F10(int);
void fn_800D3270(muWifiInterfaceTask*, int, void*, void*);
void fn_800D2C50(muWifiInterfaceTask*, int, void*);
int fn_800D81AC(muWifiInterfaceTask*, int, void*);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getCharColorNo__6muMenuFiii(int, int);
int getFighterColorFileNo__6muMenuFiii(int, int);
void fn_1_32F8();
void fn_1_3D2D8();
}

#define BYTE(p, offset) (*(u8*)((u8*)(p) + (offset)))
#define HALF(p, offset) (*(u16*)((u8*)(p) + (offset)))
#define WORD(p, offset) (*(int*)((u8*)(p) + (offset)))
#define DOUBLE_WORD(p, offset) (*(u64*)((u8*)(p) + (offset)))
#define FLOAT(p, offset) (*(float*)((u8*)(p) + (offset)))

#pragma opt_common_subs off
extern "C" int fn_1_383D0()
{
    u8* info;
    const char* reports = lbl_1_data_8DA8;
    gmGlobalModeMelee* melee;
    u8* player;
    u8* nameIndex;
    u8* name;
    u8* playerFlags;
    muWifiInterfaceTask* task = g_muWifiInterfaceTask;
    int count;
    u8 itemRate;
    u8 peer;

    if (task == 0) {
        return 0;
    }

    melee = g_GameGlobal->m_modeMelee;
    fn_8005033C(melee);
    info = fn_800CB834(task);

    struct ModeBits {
        u8 rule : 3;
        u8 rest : 5;
    };
    ((ModeBits*)((u8*)melee + 9))->rule = info[1];
    switch (((ModeBits*)((u8*)melee + 9))->rule) {
    case 0:
    default:
        BYTE(melee, 9) |= 2;
        melee->m_meleeInitData.m_timeLimitFrames = info[2] * 3600;
        break;
    case 1:
        BYTE(melee, 9) |= 2;
        melee->m_meleeInitData.m_timeLimitFrames = info[6] * 3600;
        break;
    case 2:
        BYTE(melee, 9) |= 2;
        melee->m_meleeInitData.m_timeLimitFrames = info[2] * 3600;
        break;
    }

    int timeLimit = melee->m_meleeInitData.m_timeLimitFrames;
    melee->m_meleeInitData.m_0x2_7 = timeLimit != 0;
    float ratio = (float)info[5] / lbl_1_rodata_23F0;
    FLOAT(melee, 0x4C) = ratio;
    gmPlayerInitData* players = melee->m_playersInitData;
    for (int j = 0; j < 4; ++j) {
        players[j].m_damageRatio = FLOAT(melee, 0x4C);
        players[j].m_damageReactionMul = FLOAT(melee, 0x4C);
    }

    melee->m_meleeInitData.m_isTeamAttack = (info[7] & 1) != 0;
    BYTE(melee, 0xB) |= 8;

    switch ((BYTE(melee, 9) >> 5) & 7) {
    case 0:
    default: {
        struct TopBit {
            u8 top : 1;
            u8 rest : 7;
        };
        ((TopBit*)((u8*)melee + 0xC))->top = info[8];
        BYTE(melee, 0xB) |= 4;
        break;
    }
    case 1:
        BYTE(melee, 0xC) |= 0x80;
        BYTE(melee, 0xB) &= ~4;
        break;
    case 2:
        BYTE(melee, 0xC) |= 0x80;
        BYTE(melee, 0xB) |= 4;
        break;
    }

    struct RuleFlag {
        u8 rest : 6;
        u8 flag : 1;
        u8 low : 1;
    };
    ((RuleFlag*)((u8*)melee + 0xB))->flag = info[9] == 0;
    struct SizeFlag {
        u8 value : 6;
        u8 rest : 2;
    };
    ((SizeFlag*)((u8*)melee + 8))->value = 14;
    HALF(melee, 0x1A) = (u16)fn_800CB83C(task, (u8*)melee + 0x1C, (u8*)melee + 0x5C);
    BYTE(melee, 0x13) = info[0];

    void* items = fn_800D89DC(g_muWifiInterfaceTask, &itemRate);
    if (BYTE(melee, 0x13) != 1) {
        WORD(items, 0) &= ~0x4000;
    }
    WORD(melee, 0x38) = WORD(items, 8);
    WORD(melee, 0x3C) = WORD(items, 0xC);
    DOUBLE_WORD(melee, 0x30) = DOUBLE_WORD(items, 0);
    BYTE(melee, 0x16) = itemRate;

    struct InfoFlag {
        u8 active : 1;
        u8 local : 1;
        u8 rest : 6;
    };
    ((InfoFlag*)((u8*)melee + 0x62))->local = fn_800CBC4C(g_muWifiInterfaceTask);
    ((InfoFlag*)((u8*)melee + 0x62))->active = 1;

    void* stageItems = fn_80055998(HALF(melee, 0x1A));
    player = (u8*)melee;
    nameIndex = (u8*)melee + 0xB0;
    name = (u8*)melee + 0xA4;
    playerFlags = (u8*)melee + 0xB4;
    WORD(melee, 0x38) = WORD(melee, 0x38) & WORD(stageItems, 8);
    WORD(melee, 0x3C) = WORD(melee, 0x3C) & WORD(stageItems, 0xC);
    DOUBLE_WORD(melee, 0x30) &= DOUBLE_WORD(stageItems, 0);
    BYTE(melee, 0x60) = info[0x20];
    BYTE(melee, 0x61) = info[0x21];

    count = 0;
    for (int i = 0; i < 7; i++) {
        if (i < 4) {
            u8 state = (u8)fn_800CB0D8(task, i);
            BYTE(player, 0x99) = state;
            if (state == 5) {
                OSReport(reports + 0xB0, i, state);
                BYTE(player, 0x99) = 3;
            } else if (state == 3) {
                OSReport(reports + 0xB0, i, state);
            } else {
                OSReport(reports + 0xD0, i, BYTE(player, 0x99), fn_800CB8F0(task, i));
                BYTE(player, 0x98) = fn_800CB4AC(task, i);
                OSReport(reports + 0xFC, BYTE(player, 0x98), fn_800CB568(task, i));

                if ((unsigned int)BYTE(melee, 0x13) == 1) {
                    int color;
                    u8 team = (u8)fn_800CB624(task, i);
                    color = lbl_1_rodata_23EC[team];
                    int kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(BYTE(player, 0x98));
                    if (kind == 0x28) {
                        color = 0;
                    } else {
                        int result = getCharColorNo__6muMenuFiii(kind, color);
                        color = result & ~(result >> 31);
                    }

                    int fileKind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(BYTE(player, 0x98));
                    int file;
                    if (fileKind == 0x28) {
                        file = 0;
                    } else {
                        file = getFighterColorFileNo__6muMenuFiii(fileKind, color);
                    }
                    BYTE(player, 0x9D) = file;
                    BYTE(player, 0x9E) = color;
                    BYTE(player, 0xA3) = team;
                } else {
                    int color = (u8)fn_800CB568(task, i);
                    int kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(BYTE(player, 0x98));
                    int file;
                    if (kind == 0x28) {
                        file = 0;
                    } else {
                        file = getFighterColorFileNo__6muMenuFiii(kind, color);
                    }
                    BYTE(player, 0x9D) = file;
                    BYTE(player, 0x9E) = fn_800CB568(task, i);
                }

                s16 damage = (s16)fn_800CB698(task, i);
                *(s16*)(player + 0xBE) = damage;
                *(s16*)(player + 0xBA) = damage;
                BYTE(player, 0x9A) = fn_800CB8F0(task, i);
                BYTE(player, 0xA0) = i;
                BYTE(player, 0x9F) = fn_800CB250(task, i);
                *(s8*)(player + 0x9C) = -1;
                if ((unsigned int)((BYTE(melee, 9) >> 5) & 7) == 1) {
                    BYTE(player, 0x9C) = info[3];
                }
                if (BYTE(player, 0x99) == 1) {
                    BYTE(player, 0xB6) = 0;
                    BYTE(player, 0xB7) = fn_80051F10(fn_800CB768(task, i) & 0xFF);
                }
                if (BYTE(player, 0x99) == 0) {
                    fn_800D3270(task, fn_800CB8F0(task, i), name, nameIndex);
                    if (HALF(player, 0xA4) == 0) {
                        int index = fn_800D81AC(task, fn_800CB8F0(task, i), &peer);
                        fn_800D2C50(task, (u8)index, name);
                    }
                }
                if (HALF(player, 0xA4) == 0) {
                    *playerFlags &= ~0x20;
                } else {
                    *playerFlags |= 0x20;
                }
                count++;
            }
        } else {
            BYTE(player, 0x99) = 3;
            BYTE(player, 0xA0) = 0;
        }
        player += 0x5C;
        nameIndex += 0x5C;
        name += 0x5C;
        playerFlags += 0x5C;
    }

    melee->m_meleeInitData.m_numPlayers = count;
    fn_1_32F8();
    fn_1_3D2D8();
    return 1;
}
