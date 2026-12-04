#include <types.h>
#include <gf/gf_scene.h>
#include <gm/gm_global.h>

#pragma force_active on

// The CodeWarrior check reached 99.8%. Preset lookup registers and
// floating-point conversion constant relocations still differ.

struct SubData {
    u8 c5c;
    u8 pad1;
    u16 c5e;
    u16 c60;
    u8 c62;
    u8 c63;
    u8 c64;
    u8 pad9;
    u16 c66;
    u16 c68;
};

struct PlayerData {
    u8 kind;
    u8 type;
    u8 pad2[2];
    f32 f54;
    u8 c58;
    u8 c59;
    u8 c5a;
    u8 padb;
    SubData sub[3];
    u8 pad36[2];
};

struct Entry {
    int type;
    int pad4;
    u8 c8;
    u8 pad9[3];
    int cc;
    u8 b10x : 1;
    u8 b10y : 1;
    u8 b10z : 1;
    u8 b10r : 5;
    u8 pad11[3];
    f32 f14;
    u8 b18 : 1;
    u8 b18r : 7;
    u8 c19;
    u8 b1a : 1;
    u8 b1ar : 7;
    u8 c1b;
    u8 pad1c[2];
    u16 c1e;
    u8 c20;
    u8 b21 : 3;
    u8 b21r : 5;
    u8 pad22[0x16];
    f32 f38;
    f32 f3c;
    u8 b40 : 1;
    u8 b40r : 7;
    u8 pad41[3];
    int c44;
    s16 c48;
    s16 c4a;
    u8 pad4c[4];
    PlayerData players[4];
};

struct Flags3 {
    u8 pad : 3;
    u8 f10 : 1;
    u8 pad2 : 1;
    u8 f04 : 1;
    u8 pad3 : 2;
};

struct Flags4 {
    u8 f80 : 1;
    u8 pad : 1;
    u8 f20 : 1;
    u8 pad2 : 5;
};

struct Player {
    u8 kind;
    u8 type;
    u8 pad9a[2];
    u8 c9c;
    u8 c9d;
    u8 c9e;
    u8 c9f;
    s8 ca0;
    u8 pada1[2];
    u8 ca3;
    u8 data[0xc];
    u8 cb0;
    u8 padb1;
    u8 cb2;
    Flags3 b3;
    Flags4 b4;
    u8 padb5;
    u8 cb6;
    u8 cb7;
    u8 padb8[2];
    u16 cba;
    u16 cbc;
    u8 padbe[0xe];
    f32 fcc;
    f32 fd0;
    u8 padd4[4];
    f32 fd8;
    u8 paddc[0x18];
};

struct ItemCopy {
    u64 ab;
    int c, d;
};

struct Mode {
    u8 pad0[8];
    u8 b8 : 6;
    u8 b8r : 2;
    u8 b9a : 3;
    u8 b9b : 3;
    u8 b9c : 1;
    u8 b9d : 1;
    u8 baTop : 1;
    u8 baMid : 6;
    u8 baLow : 1;
    u8 bbp : 2;
    u8 bb20 : 1;
    u8 bbp2 : 2;
    u8 bb04 : 1;
    u8 bb02 : 1;
    u8 bbp3 : 1;
    u8 bc80 : 1;
    u8 bcr : 7;
    u8 padd;
    u8 be : 3;
    u8 ber : 5;
    u8 bfp : 6;
    u8 bf02 : 1;
    u8 bfp2 : 1;
    u8 c10;
    u8 pad11[2];
    u8 c13;
    u8 c14;
    u8 pad15;
    u8 c16;
    s8 c17;
    u8 pad18[2];
    u16 c1a;
    u8 c1c;
    u8 pad1d[3];
    int c20;
    u8 pad24[0xc];
    ItemCopy item;
    u8 pad40[8];
    f32 f48;
    f32 f4c;
    f32 f50;
    u8 pad54[8];
    u8 data5c[0x24];
    s16 c80;
    s16 c82;
    u8 pad84[0x14];
    Player p[4];
};

struct SelEntry {
    u8 kind;
    u8 x;
};

struct Sel {
    int pad[2];
    SelEntry p[4];
};

struct Scene {
    u8 pad[0x364];
    int c364;
    int count;
    int c36c[2];
    int c374[2];
    int c37c;
    int pad380;
    Sel sel;
};

struct QEntry {
    u8 kind;
    u8 c1;
    u8 c2;
    u8 c3;
    u8 c4;
    u8 c5;
    u8 pad6[2];
    f32 f8;
    f32 fc;
    f32 f10;
};

struct Info {
    u8 c0;
    u8 c1;
    u8 c2;
    u8 c3;
    u8 c4;
    u8 b5 : 2;
    u8 b5r : 6;
    u8 c6;
    u8 pad7;
    u16 c8;
    u8 pada[0x12];
    u8 c1c;
    u8 c1d;
    u8 c1e;
    u8 pad1f[5];
    QEntry q[1];
};

struct Self {
    u8 pad[0x1c];
    int c1c;
    int c20;
};

struct BssTable {
    int count;
    Entry* t1[41];
    Entry* t2[41];
};

extern "C" {
extern BssTable lbl_1_bss_1A60;
extern signed char lbl_1_data_8000[];
extern signed char lbl_1_data_8034[];
extern const float lbl_1_rodata_22D8;

void fn_8005033C(void*);
ItemCopy* fn_80055EF4(int, int);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);
int fn_1_3D12C(u8);
void fn_1_3D2D8();
void fn_8004D674(GameGlobal*, int, void*);
void fn_8010F960(u16, void*, void*, int);

unsigned int fn_1_331DC(Self* self) {
    BssTable* const bss = &lbl_1_bss_1A60;
    Mode* mode;
    Info* info;
    Sel* selection2;
    Entry* preset;
    Mode* playerMode2;
    Flags4* flags42;
    QEntry* q;
    unsigned int result;
    Scene* scene;
    Entry* e;
    u8 cnt;
    int n;
    int i2;
    int r14;

    mode = reinterpret_cast<Mode*>(g_GameGlobal->m_modeMelee);
    result = 0;
    r14 = 0;
    fn_8005033C(mode);
    mode->b8 = 7;
    mode->p[0].ca0 = -1;
    mode->p[1].ca0 = -1;
    mode->p[2].ca0 = -1;
    mode->p[3].ca0 = -1;
    scene = static_cast<Scene*>(static_cast<void*>(gfSceneManager::getInstance()->m_prevScene));
    self->c1c = scene->c37c;
    self->c20 = scene->c364;
    bss->count = scene->count;
    Sel sel = scene->sel;
    u8 v;
    if (bss->count == 1) {
        v = self->c1c;
    } else {
        v = self->c1c + 0x80;
    }
    mode->c10 = v;
    if (bss->count == 1) {
        Entry** table = bss->t1;
        const signed char* map = lbl_1_data_8000;
        map += self->c1c;
        table += *map;
        e = *table;
    } else {
        Entry** table = bss->t2;
        const signed char* map = lbl_1_data_8034;
        map += self->c1c;
        table += *map;
        e = *table;
    }

    switch (e->type) {
    case 0:
    case 1:
    case 2:
        mode->b9a = e->c8;
        mode->c20 = e->cc * 60;
        mode->b9c = e->b10x;
        mode->b9d = e->b10y;
        mode->baTop = e->b10z;
        mode->f4c = e->f14;
        mode->bb02 = e->b18;
        mode->c13 = e->c19;
        mode->baLow = e->b1a;
        mode->c17 = -1;
        mode->c1a = e->c1e;
        mode->c1c = e->c20;
        mode->b9b = e->b21;
        mode->f50 = e->f38;
        mode->f48 = e->f3c;
        mode->bf02 = e->b40;
        mode->be = self->c20;
        r14 = e->c44;
        mode->c80 = e->c48;
        mode->c82 = e->c4a;
        switch (mode->b9a) {
        case 0:
        default:
            mode->bc80 = 0;
            break;
        case 1:
            mode->bc80 = 1;
            break;
        case 2:
            mode->bc80 = 1;
            break;
        }
        mode->bb04 = 0;
        mode->c16 = e->c1b;
        mode->item = *fn_80055EF4(self->c1c, bss->count);
        switch (e->type) {
        case 0: {
            mode->c14 = 0;
            mode->b9b = 0;
            Sel* selection = &sel;
            Mode* playerMode = mode;
            Flags3* flags3 = &mode->p[0].b3;
            Flags4* flags4 = &mode->p[0].b4;
            int i = 0;
            do {
                int kind = selection->p[0].kind;
                u8 color = e->players[0].sub[self->c20].c63;
                int ch = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(kind);
                int file;
                if (ch == 0x28) {
                    file = 0;
                } else {
                    file = getFighterColorFileNo__6muMenuFiii(ch, color);
                }
                playerMode->p[0].kind = kind;
                flags3->f10 = e->players[0].type == 1;
                flags3->f04 = e->players[0].type == 2;
                playerMode->p[0].fd8 = e->players[0].f54;
                playerMode->p[0].ca3 = e->players[0].c58;
                playerMode->p[0].cb2 = e->players[0].c59;
                playerMode->p[0].ca0 = e->players[0].c5a;
                playerMode->p[0].cb7 = e->players[0].sub[self->c20].c5c;
                playerMode->p[0].fcc = e->players[0].sub[self->c20].c5e / lbl_1_rodata_22D8;
                playerMode->p[0].fd0 = e->players[0].sub[self->c20].c60 / lbl_1_rodata_22D8;
                playerMode->p[0].cb6 = e->players[0].sub[self->c20].c62;
                playerMode->p[0].c9d = file;
                playerMode->p[0].c9e = color;
                playerMode->p[0].c9c = e->players[0].sub[self->c20].c64;
                u16 t = e->players[0].sub[self->c20].c66;
                playerMode->p[0].cbc = t;
                playerMode->p[0].cba = e->players[0].sub[self->c20].c68;
                if (t != 0) {
                    flags4->f80 = 1;
                    mode->bb20 = 1;
                }
                if (i < bss->count) {
                    playerMode->p[0].type = 0;
                    bool random = playerMode->p[0].kind == 0x3e;
                    mode->b9b++;
                    result = random;
                } else if (playerMode->p[0].kind == 0x3e) {
                    playerMode->p[0].type = 3;
                } else {
                    playerMode->p[0].type = 1;
                    mode->b9b++;
                }
                ++i;
                selection = (Sel*)((char*)selection + 2);
                e = (Entry*)((char*)e + 0x38);
                playerMode = (Mode*)((char*)playerMode + 0x5c);
                flags3 = (Flags3*)((char*)flags3 + 0x5c);
                flags4 = (Flags4*)((char*)flags4 + 0x5c);
            } while (i < 4);
            break;
        }
        case 1:
        case 2: {
            mode->c14 = 4;
            info = reinterpret_cast<Info*>(g_GameGlobal->m_corps);
            info->c0 = bss->count;
            info->c2 = 2;
            info->c4 = 1;
            info->b5 = 0;
            info->c6 = 0;
            info->c8 = 0;
            info->c1c = 0;
            info->c1e = 0;
            cnt = 0;
            switch (e->type) {
            case 1:
                n = 9;
                break;
            case 2:
                n = 0x26;
                break;
            }
            preset = e;
            playerMode2 = mode;
            selection2 = &sel;
            flags42 = &mode->p[0].b4;
            q = info->q;
            i2 = 0;
            for (; i2 < n; i2++) {
                int kind;
                if (i2 < e->b21) {
                    kind = selection2->p[0].kind;
                } else {
                    kind = fn_1_3D12C(preset->players[0].kind);
                }
                if (i2 < bss->count) {
                    u8 color = preset->players[0].sub[self->c20].c63;
                    int ch = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(kind);
                    int file;
                    if (ch == 0x28) {
                        file = 0;
                    } else {
                        file = getFighterColorFileNo__6muMenuFiii(ch, color);
                    }
                    playerMode2->p[0].kind = kind;
                    playerMode2->p[0].type = 0;
                    playerMode2->p[0].fd8 = preset->players[0].f54;
                    playerMode2->p[0].ca3 = preset->players[0].c58;
                    playerMode2->p[0].cb2 = preset->players[0].c59;
                    playerMode2->p[0].ca0 = preset->players[0].c5a;
                    playerMode2->p[0].cb7 = preset->players[0].sub[self->c20].c5c;
                    playerMode2->p[0].fcc = preset->players[0].sub[self->c20].c5e / lbl_1_rodata_22D8;
                    playerMode2->p[0].fd0 = preset->players[0].sub[self->c20].c60 / lbl_1_rodata_22D8;
                    playerMode2->p[0].cb6 = preset->players[0].sub[self->c20].c62;
                    playerMode2->p[0].c9d = file;
                    playerMode2->p[0].c9e = color;
                    playerMode2->p[0].c9c = preset->players[0].sub[self->c20].c64;
                    u16 t = preset->players[0].sub[self->c20].c66;
                    playerMode2->p[0].cbc = t;
                    playerMode2->p[0].cba = preset->players[0].sub[self->c20].c68;
                    if (t != 0) {
                        flags42->f80 = 1;
                        mode->bb20 = 1;
                    }
                    result = playerMode2->p[0].kind == 0x3e;
                } else if (kind != 0x3e) {
                    q->kind = kind;
                    cnt++;
                    q->f10 = preset->players[0].f54;
                    q->c1 = preset->players[0].sub[self->c20].c63;
                    q->c2 = preset->players[0].sub[self->c20].c64;
                    q->c3 = preset->players[0].sub[self->c20].c62;
                    q->c4 = preset->players[0].sub[self->c20].c5c;
                    q->f8 = preset->players[0].sub[self->c20].c5e / lbl_1_rodata_22D8;
                    q->fc = preset->players[0].sub[self->c20].c60 / lbl_1_rodata_22D8;
                    q->c5 = 0;
                    q++;
                }
                selection2 = (Sel*)((char*)selection2 + 2);
                preset = (Entry*)((char*)preset + 0x38);
                playerMode2 = (Mode*)((char*)playerMode2 + 0x5c);
                flags42 = (Flags4*)((char*)flags42 + 0x5c);
            }
            info->c1 = cnt;
            info->c3 = cnt;
            info->c1d = cnt;
            break;
        }
        }
        break;
    }

    char* dst = (char*)mode;
    char* src = reinterpret_cast<char*>(g_GameGlobal->m_selCharData);
    char* data = (char*)mode + 0xa4;
    for (int i = 0; i < bss->count; scene = (Scene*)((char*)scene + 4), dst += 0x5c, src += 0x5c, data += 0x5c, ++i) {
        int a = scene->c36c[0];
        a++;
        dst[0x9f] = a;
        src[0xbf] = a;
        int selected = scene->c374[0];
        int stage = selected == -1 ? 0x78 : selected;
        dst[0xb0] = stage;
        src[0xd0] = stage;
        if ((u8)dst[0xb0] != 0x78) {
            fn_8004D674(g_GameGlobal, (u8)dst[0xb0], data);
        }
    }

    fn_1_3D2D8();
    for (int i = 0; i < 4; i++) {
        if (mode->c13 == 1 && mode->p[i].type == 1 && !mode->p[i].ca3) {
            mode->p[i].b4.f20 = 1;
        } else {
            mode->p[i].b4.f20 = 0;
        }
    }
    fn_8010F960(mode->c1a, &mode->c1c, mode->data5c, r14);
    return result;
}
}
