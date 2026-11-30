#include <types.h>
#include <mu/menu.h>
#include <gm/gm_global.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern u8 lbl_1_rodata_D64[5];
extern const f32 lbl_1_rodata_D6C;

void fn_8005033C(void*);
void fn_800515E8();
void fn_80051680();
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);
}

#define BYTE(p, o) (*(u8*)((u8*)(p) + (o)))
#define SBYTE(p, o) (*(s8*)((u8*)(p) + (o)))
#define HALF(p, o) (*(u16*)((u8*)(p) + (o)))
#define WORD(p, o) (*(int*)((u8*)(p) + (o)))
#define FLOAT(p, o) (*(f32*)((u8*)(p) + (o)))
#define GLOBAL_ADV() ((u8*)g_GameGlobal->m_advData)

struct ByteBits {
    u8 upper : 6;
    u8 lower : 2;
};

struct BattleFlags {
    u8 upper : 3;
    u8 count : 3;
    u8 second : 1;
    u8 first : 1;
};

struct MidBits {
    u8 upper : 3;
    u8 middle : 2;
    u8 lower : 3;
};

struct BitThree {
    u8 upper : 4;
    u8 bit : 1;
    u8 lower : 3;
};

struct HighBit {
    u8 bit : 1;
    u8 lower : 7;
};

struct ScenePlayer {
    u8 pad00[0x98];
    u8 kind;
    u8 status;
    u8 index;
    u8 pad9B[2];
    u8 colorFile;
    u8 costume;
    u8 unk9F;
    u8 slot;
    u8 unkA1;
    u8 padA2;
    u8 unkA3;
    u8 padA4[0x0c];
    u8 unkB0;
    u8 padB1[2];
    u8 flagsB3;
    u8 flagsB4;
    u8 padB5[3];
    u16 unkB8;
    u8 padBA[6];
    u16 unkC0;
    u16 unkC2;
    u8 padC4[0x14];
    f32 unkD8;
    f32 unkDC;
};

struct HistoryEntry {
    int value;
    u8 kind;
    u8 padding[3];
};

struct AdventureRoster {
    u8 count;
    u8 position;
    s8 unknown[3];
    u8 kinds[39];
};

static inline void appendKind(AdventureRoster* roster, u8 kind)
{
    roster->kinds[roster->count++] = kind;
}

static inline void appendHistory0(u8 kind, u8* data)
{
    AdventureRoster* roster = (AdventureRoster*)(data + 0x2b4);
    roster->kinds[roster->count++] = kind;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].value = 0;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].kind = kind;
    ++data[0x5fa];
    ++data[0x5fb];
}

static inline void appendHistory1(u8* data, u8 kind)
{
    AdventureRoster* roster = (AdventureRoster*)(data + 0x2b4);
    roster->kinds[roster->count++] = kind;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].value = 0;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].kind = kind;
    ++data[0x5fa];
    ++data[0x5fb];
}

static inline void appendHistory2(u8 kind)
{
    u8* data = GLOBAL_ADV();
    AdventureRoster* roster = (AdventureRoster*)(data + 0x2b4);
    roster->kinds[roster->count++] = kind;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].value = 0;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].kind = kind;
    ++data[0x5fa];
    ++data[0x5fb];
}

static inline void appendHistory3(u8* data, int value, u8 kind)
{
    AdventureRoster* roster = (AdventureRoster*)(data + 0x2b4);
    roster->kinds[roster->count++] = kind;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].value = value;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].kind = kind;
    ++data[0x5fa];
    ++data[0x5fb];
}

static inline void appendHistory4(int value, u8 kind, u8* data)
{
    AdventureRoster* roster = (AdventureRoster*)(data + 0x2b4);
    roster->kinds[roster->count++] = kind;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].value = value;
    ((HistoryEntry*)(data + 0x2e0))[(s8)data[0x5fa]].kind = kind;
    ++data[0x5fa];
    ++data[0x5fb];
}

struct AdventureFlags {
    u8 twoPlayers : 1;
    u8 second : 1;
    u8 singlePlayer : 1;
    u8 lower : 5;
};

struct AdventureFlagsNext {
    u8 upper : 2;
    u8 first : 1;
    u8 second : 1;
    u8 lower : 4;
};

struct FiveBytes {
    u8 value[5];
};

extern "C" void fn_1_2A444(void* self)
{
    u8* battle = (u8*)g_GameGlobal->m_modeMelee;
    u8* adv = GLOBAL_ADV();
    u8* settings = (u8*)g_GameGlobal->m_selCharData;

    fn_8005033C(battle);
    ((ByteBits*)(battle + 8))->upper = 6;
    BattleFlags* flags = (BattleFlags*)(battle + 9);
    flags->upper = 0;
    flags->count = 1;
    flags->second = 0;
    flags->first = 1;
    BYTE(battle, 0x0a) |= 0x82;
    WORD(battle, 0x20) = 0;
    BYTE(battle, 0x13) = 1;
    ((MidBits*)(battle + 0x84))->upper = 0;
    HALF(battle, 0x86) = 0;
    BYTE(battle, 0x88) = 0;
    BYTE(battle, 0x89) = 0;
    BYTE(battle, 0x16) = 0;
    WORD(battle, 0x34) = 0;
    WORD(battle, 0x30) = 0;
    WORD(battle, 0x38) = 0;
    WORD(battle, 0x3c) = 0;
    fn_800515E8();
    fn_80051680();

    ScenePlayer* player = (ScenePlayer*)battle;
    u8* flagsB3 = battle + 0xb3;
    u8* flagsB4 = battle + 0xb4;
    for (int i = 0; i < 7; ++i) {
        player->kind = 0;
        player->status = 3;
        player->unkA3 = 0;
        player->colorFile = 0;
        player->costume = 0;
        ((BitThree*)flagsB3)->bit = 0;
        flagsB3 += 0x5c;
        ((HighBit*)flagsB4)->bit = 0;
        flagsB4 += 0x5c;
        player->unkB8 = 0;
        player->unkA1 = 0;
        player->slot = i;
        player->unkC0 = 12;
        player->unkC2 = 8;
        player->unkD8 = lbl_1_rodata_D6C;
        player->unkDC = lbl_1_rodata_D6C;
        player = (ScenePlayer*)((u8*)player + 0x5c);
    }

    int i;
    u8* data = GLOBAL_ADV();
    BYTE(data, 0x2b4) = 0;
    BYTE(data, 0x2b5) = 0;
    SBYTE(data, 0x2b6) = -1;
    SBYTE(data, 0x2b7) = -1;
    SBYTE(data, 0x2b8) = -1;
    SBYTE(GLOBAL_ADV(), 0x4922) = -1;
    SBYTE(GLOBAL_ADV(), 0x4923) = -1;

    SBYTE(data, 0x2b9) = -1;
    SBYTE(data, 0x2ba) = -1;
    SBYTE(data, 0x2bb) = -1;
    SBYTE(data, 0x2bc) = -1;
    SBYTE(data, 0x2bd) = -1;
    SBYTE(data, 0x2be) = -1;
    SBYTE(data, 0x2bf) = -1;
    SBYTE(data, 0x2c0) = -1;
    SBYTE(data, 0x2c1) = -1;
    SBYTE(data, 0x2c2) = -1;
    SBYTE(data, 0x2c3) = -1;
    SBYTE(data, 0x2c4) = -1;
    SBYTE(data, 0x2c5) = -1;
    SBYTE(data, 0x2c6) = -1;
    SBYTE(data, 0x2c7) = -1;
    SBYTE(data, 0x2c8) = -1;
    SBYTE(data, 0x2c9) = -1;
    SBYTE(data, 0x2ca) = -1;
    SBYTE(data, 0x2cb) = -1;
    SBYTE(data, 0x2cc) = -1;
    SBYTE(data, 0x2cd) = -1;
    SBYTE(data, 0x2ce) = -1;
    SBYTE(data, 0x2cf) = -1;
    SBYTE(data, 0x2d0) = -1;
    SBYTE(data, 0x2d1) = -1;
    SBYTE(data, 0x2d2) = -1;
    SBYTE(data, 0x2d3) = -1;
    SBYTE(data, 0x2d4) = -1;
    SBYTE(data, 0x2d5) = -1;
    SBYTE(data, 0x2d6) = -1;
    SBYTE(data, 0x2d7) = -1;
    SBYTE(data, 0x2d8) = -1;
    SBYTE(data, 0x2d9) = -1;
    SBYTE(data, 0x2da) = -1;
    SBYTE(data, 0x2db) = -1;
    SBYTE(data, 0x2dc) = -1;
    SBYTE(data, 0x2dd) = -1;
    SBYTE(data, 0x2de) = -1;
    SBYTE(data, 0x2df) = -1;
    BYTE(GLOBAL_ADV(), 0x5fa) = 0;
    BYTE(GLOBAL_ADV(), 0x5fb) = 0;

    int offset = 0;
    for (i = 0; i < 96; i += 8) {
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 8);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 16);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 24);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 32);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 40);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 48);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        {
            HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + offset + 56);
            WORD(entry, 0x2e0) = -1;
            BYTE(entry, 0x2e4) = 0xff;
        }
        offset += 64;
    }
    for (int j = 0; j < 3; ++j) {
        HistoryEntry* entry = (HistoryEntry*)(GLOBAL_ADV() + 0x2e0) + i + j;
        entry->value = -1;
        entry->kind = 0xff;
    }

    appendHistory2(battle[0x98]);

    if (settings[0xb9] == 0 && settings[0x115] == 0) {
        appendHistory2(battle[0xf4]);

        int value = settings[0x11b] - 1;
        if (u8* t = GLOBAL_ADV()) {
            BYTE(t, 0x4930) = 0;
            WORD(GLOBAL_ADV(), 0x4934) = value;
        }
        ((AdventureFlags*)(adv + 0x606))->twoPlayers = 1;
    } else {
        if (u8* t = GLOBAL_ADV()) {
            BYTE(t, 0x4930) = 0;
            WORD(GLOBAL_ADV(), 0x4934) = -1;
        }
        ((AdventureFlags*)(adv + 0x606))->twoPlayers = 0;
    }

    adv[0x2b5] = 0;
    ((AdventureFlags*)(adv + 0x606))->second = 0;
    if (((AdventureFlags*)(adv + 0x606))->twoPlayers)
        ((AdventureFlags*)(adv + 0x606))->singlePlayer = 0;
    else
        ((AdventureFlags*)(adv + 0x606))->singlePlayer = 1;

    adv[0x607] |= 0x30;
    WORD(adv, 0x61c) = 0;
    WORD(adv, 0x62c) = 0;
    WORD(adv, 0x628) = 0;
    adv[0x5fa] = 0;
    ((AdventureFlags*)(adv + 0x4924))->twoPlayers = 1;
    ((AdventureFlags*)(adv + 0x4924))->second = 0;
    adv[0x4916] = 0;

    u8 option = (settings[0x2e] >> 5) & 7;
    BYTE(self, 0x11) = option;
    FiveBytes values = *(const FiveBytes*)lbl_1_rodata_D64;
    adv[0x5fd] = values.value[option] - 1;
    memset(adv + 0x630, 0, 0x20);

    WORD(self, 0x20) = 0;
    WORD(self, 0x1c) = 0;
    u8 costume;
    u8* battleSlot;
    int count;
    int n;
    battleSlot = battle;
    count = 0;
    for (n = 0; n < 2; ++n) {
        if (settings[0xb9] == 0) {
            battleSlot[0x99] = 0;
            u8 kind3 = settings[0xb8];
            battleSlot[0x98] = kind3;
            battleSlot[0xa3] = 0;
            costume = settings[0xbd];
            int character = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(kind3);
            int color = character == 0x28
                ? 0
                : getFighterColorFileNo__6muMenuFiii(character, costume);
            battleSlot[0x9d] = color;
            battleSlot[0x9e] = settings[0xbd];
            battleSlot[0xb0] = settings[0xd0];
            battleSlot[0x9f] = settings[0xbf];
            battleSlot[0x9a] = count++;
        } else {
            battleSlot[0x99] = 3;
        }
        settings += 0x5c;
        battleSlot += 0x5c;
    }

    flags->count = count;
    battle[0x151] = 3;
    battle[0x1ad] = 3;
    adv[0x603] = 0;
}
