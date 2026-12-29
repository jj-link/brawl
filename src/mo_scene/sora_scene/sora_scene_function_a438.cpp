#include <types.h>
#include <gm/gm_global.h>
#include <mu/menu.h>
#include <stdio.h>

#pragma force_active on

struct Table {
    u32 v[2][9][4][4];
};

extern "C" const Table lbl_1_rodata_30;

extern "C" int exchangeMuSelchkind2GmCharacterKind__6muMenuFiii(int);
extern "C" int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
extern "C" int getFighterColorFileNo__6muMenuFiii(int, int);
extern "C" void fn_1_379C(int, u32, u32);

struct Output {
    u32 a;
    char name[21];
    u8 b;
    u8 pad1[2];
    u32 c;
    u8 d;
    u8 pad2[3];
    int e;
    u8 f;
    u8 pad3;
    u16 g;
};

#define SELECT_MATCH(idx, mode, slot) idx += mode << 8; idx += slot << 4;

extern "C" u32 fn_1_A438(u32* self, Output* dest, int mode, int slot) {
    Table table = lbl_1_rodata_30;
    u8* data = (u8*)g_GameGlobal->m_tournamentData;
    u8* idx = (u8*)self;
    Output* out;
    u32 count;
    if (mode == 0) {
        count = data[1];
    } else if (data[1] == 2) {
        count = 2;
    } else {
        count = ((Table*)((u8*)&table - 16))->v[data[1] - 3][data[4]][mode][slot];
    }
    int modeOffset = mode << 8;
    mode = slot << 4;
    u8* modeBase = (u8*)self + modeOffset;
    out = dest;
    idx = mode + modeBase;
    u32 i = 0;
    while (i < count) {
        u8* entry = data + *(u32*)(idx + 24) * 40;
        out->a = entry[8];
        sprintf(out->name, (char*)entry + 10);
        out->b = entry[31];
        out->c = entry[34];
        out->d = entry[36];
        int value = *(int*)(entry + 40);
        out->e = value < 0 ? 0 : value;
        out->f = entry[44];
        out->g = *(u16*)(entry + 38);
        u8 kind = exchangeMuSelchkind2GmCharacterKind__6muMenuFiii(entry[34]);
        u8 color = entry[36];
        int sel = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(kind);
        int file;
        if (sel == 40) {
            file = 0;
        } else {
            file = getFighterColorFileNo__6muMenuFiii(sel, color);
        }
        fn_1_379C(i, kind, (u8)file);
        idx += 4;
        out++;
        i++;
    }
    return count;
}
