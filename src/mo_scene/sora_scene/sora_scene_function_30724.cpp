#include <types.h>
#include <gm/gm_global.h>
#include <gm/gm_global_mode_melee.h>
#include <mu/menu.h>
#pragma force_active on

extern "C" void fn_80050020(void*);
extern "C" void fn_8004FF3C(void*, int);
extern "C" void fn_8004D674(void*, int, void*);
extern "C" int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
extern "C" int getFighterColorFileNo__6muMenuFiii(int, int);
extern "C" void* fn_80056064(int);
extern "C" void fn_8010F960(u16, void*, void*, int);
extern "C" void fn_800515E8();
extern "C" void fn_80051680();

extern int lbl_1_bss_1A50;
extern const float lbl_1_rodata_224C;
extern unsigned char lbl_1_rodata_2250[];

struct Colors { u8 bytes[5]; };

struct Pair {
    union {
        bool b;
        int i;
    } first;
    int second;
};

struct Player {
    u8 kind, type, index, pad3, active, color, color2, number;
    u8 index2, flag, padA, flag2;
    u8 name[12];
    u8 nameId;
    u8 rest[0x43];
};

struct KindBits {
    u32 kind : 8;
};

struct Mode {
    u8 pad0[8];
    struct {
        u8 x0 : 6;
        u8 x1 : 2;
    } a;
    struct {
        u8 x0 : 3;
        u8 x1 : 3;
        u8 x2 : 2;
    } b;
    struct {
        u8 x0 : 1;
        u8 x1 : 5;
        u8 x2 : 1;
        u8 x3 : 1;
    } c;
    u8 d, e;
    u8 padD[9];
    u8 mode;
    s8 unk17;
    u8 unk18, pad19;
    u16 stage;
    u8 pad1C[4];
    int unk20;
    u8 pad24[12];
    int items[4];
    u8 pad40[12];
    float f4c, f50;
    u8 pad54[8];
    u8 unk5c[6];
    u8 unk62;
    u8 pad63[0x35];
    Player players[7];
};

extern "C" void fn_1_30724() {
    Colors colors;
    Pair b;
    Pair a;
    Pair c;
    Mode* m = (Mode*)g_GameGlobal->m_modeMelee;
    u8* adv = (u8*)g_GameGlobal->m_advData;
    Player* p;
    Mode* base;
    s8 kind = ((s8*)m)[0x98];
    int i;
    int bss;

    fn_80050020(&m->a);
    m->a.x0 = 0;
    m->b.x0 = 1;
    m->b.x2 = 0;
    m->c.x0 = 0;
    m->c.x2 = 0;
    m->unk20 = 0;
    ((u8*)m)[0x13] = 0;
    m->unk62 |= 0x10;
    m->d &= ~4;
    m->e |= 0x80;
    m->unk18 = 0x78;
    m->f4c = lbl_1_rodata_224C;
    m->unk17 = -1;
    m->f50 = lbl_1_rodata_224C;
    m->b.x1 = 2;

    base = m;
    p = m->players;
    i = 0;
    do {
        fn_8004FF3C(p, i);
        base->players[0].kind = 0;
        base->players[0].type = 3;
        base->players[0].flag2 = 0;
        base->players[0].color = 0;
        base->players[0].color2 = 0;
        base->players[0].flag = 0;
        base->players[0].index2 = i;
        base->players[0].index = i;
        base->players[0].active = 1;
        ++i;
        ++p;
        base = (Mode*)((u8*)base + 0x5c);
    } while (i < 7);

    m->players[0].kind = kind;
    u8 oldColor;
    int color = 0;
    m->players[0].type = 0;
    oldColor = m->players[0].color;
    int character = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii((unsigned short)kind & 255);
    if (character == 0x28) {
        color = 0;
    } else {
        color = getFighterColorFileNo__6muMenuFiii(character, oldColor);
    }
    m->players[0].color = color;
    m->players[0].color2 = color;

    u8 name = adv[0x600];
    m->players[0].nameId = name;
    if (name != 0x78) {
        fn_8004D674(g_GameGlobal, name, m->players[0].name);
    }

    if (g_GameGlobal->m_advData) {
        a.first.i = *(int*)((u8*)g_GameGlobal->m_advData + 0x4928);
        a.second = *(int*)((u8*)g_GameGlobal->m_advData + 0x492c);
    } else {
        b.first.b = false;
        b.second = -1;
        a = b;
    }
    c = a;
    m->players[0].number = c.second + 1;

    int music = 0;
    int* items = 0;
    switch (lbl_1_bss_1A50) {
    case 0:
        m->stage = 9;
        music = 0x2741;
        m->players[1].kind = 0x28;
        items = (int*)fn_80056064(12);
        break;
    case 1:
        m->stage = 20;
        music = 0x276f;
        m->players[1].kind = 0x27;
        items = (int*)fn_80056064(11);
        break;
    case 2:
        m->stage = 19;
        music = 0x2767;
        m->players[1].kind = 0x29;
        items = (int*)fn_80056064(13);
        break;
    }

    m->players[1].type = 1;
    oldColor = m->players[1].color;
    character = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(
        m->players[1].kind
    );
    i = character == 0x28
        ? 0
        : getFighterColorFileNo__6muMenuFiii(character, oldColor);
    m->players[1].color = i;
    m->players[1].color2 = i;
    m->players[1].nameId = 0x78;
    m->players[1].number = 0;

    colors = *(Colors*)lbl_1_rodata_2250;
    bss = lbl_1_bss_1A50 % 3;
    u8 idx = *(bss + adv + 0x608);
    idx %= 5;
    ((u8*)m)[0x112] = 0;
    ((u8*)m)[0x113] = colors.bytes[idx];

    *(u64*)m->items = *(u64*)items;
    m->items[2] = items[2];
    m->items[3] = items[3];
    m->mode = 2;
    fn_8010F960(m->stage, (u8*)m + 0x1c, m->unk5c, music);
    fn_800515E8();
    fn_80051680();
}
