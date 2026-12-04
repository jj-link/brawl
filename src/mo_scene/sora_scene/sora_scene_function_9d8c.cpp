#pragma force_active on

#include <types.h>
#include <gf/gf_scene.h>

struct Elt {
    char pad0[8];
    u8 cur;
    u8 next;
    char pad2[0x1E];
};

struct GState {
    Elt elts[32];
    char pad500[8];
    u8 unk508;
};

struct Task {
    char pad0[0x48];
    s32 state48;
    char pad4C[0x31C - 0x4C];
    u32 flags31C;
    char pad320[0x338 - 0x320];
    s32 unk338;
};

struct Scene {
    char pad0[8];
    Task* task;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 entries[5][16][4];
    u8 unk518;
    char pad519[3];
    s32 unk51C;
    s32 list520[31];
    s32 unk59C;
};

struct GameGlobal {
    char pad[0x2C];
    GState* state;
};

extern "C" GameGlobal* g_GameGlobal;
extern "C" u8 lbl_1_data_24A8[3][9][4][16][3];

extern "C" s32 fn_3_22D8(s32);
extern "C" void fn_3_600(s32, u8, u8);
extern "C" void fn_3_1240(s32, s32);
extern "C" void fn_3_14F0(s32);
extern "C" void fn_3_175C(s32, s32);
extern "C" void fn_3_1C14(s32, s32, s32);
extern "C" void fn_3_D7EC(Task*, s32, s32, u32, s32, void*);
extern "C" void fn_1_A730(Scene*, s32);
extern "C" u32 fn_1_A5C0(Scene*, s32*, s32*);
extern "C" s32 fn_1_A438(Scene*, void*, s32, s32);

static inline void setStates(Scene* arg0) {
    char* row;
    u32 flags;
    GState* gs;
    flags = arg0->task->flags31C;
    gs = g_GameGlobal->state;
    row = (char*)arg0 + (arg0->unk10 << 8) + (arg0->unk14 << 4);
    u32 one = 1;
    for (int i = 0; i < 4; i++) {
        if (flags & (one << i)) {
            gs->elts[*(s32*)(row + 0x18 + i * 4)].cur = 2;
        }
    }
}

static inline GState* getState() { return g_GameGlobal->state; }
static inline s32 modeIndex(s32 mode) { mode -= 2; return mode; }

extern "C" s32 fn_1_9D8C(Scene* arg0) {
    char sp8[0xB8];
    u32 tmp;
    GState* gs = getState();

    if (arg0->unk518 == 0) {
        if (fn_3_22D8(arg0->unkC) != 0) {
            arg0->unk518 = 1;
            fn_3_600(arg0->unkC, ((u8*)gs)[1], ((u8*)gs)[4]);
            fn_3_1240(arg0->unkC, 0);
            fn_3_14F0(arg0->unkC);
            switch (arg0->unk51C) {
            case 1:
                fn_1_A730(arg0, 0);
                fn_1_A5C0(arg0, &arg0->unk10, &arg0->unk14);
                break;
            case 2:
                fn_1_A730(arg0, 1);
                break;
            }
        }
        return 0;
    }

    s32 st = arg0->task->state48;
    if (st == 4) {
        arg0->task->state48 = 0;
        st = 4;
    } else if (st == 5) {
        arg0->task->state48 = 0;
        st = 5;
    }

    switch (st) {
    case 1: {
        setStates(arg0);
        fn_3_14F0(arg0->unkC);
        gfSceneManager* mgr = gfSceneManager::getInstance();
        mgr->unk1 = 0;
        mgr->processStep = 2;
        break;
    }
    case 2: {
        u8* p = (u8*)g_GameGlobal->state;
        for (int i = 0; i < 32; i++) {
            p[0x08] = p[0x09];
            p += 0x28;
        }
        gfSceneManager* mgr = gfSceneManager::getInstance();
        mgr->unk1 = 2;
        mgr->processStep = 2;
        break;
    }
    case 3: {
        gfSceneManager* mgr = gfSceneManager::getInstance();
        mgr->unk1 = 3;
        mgr->processStep = 2;
        break;
    }
    case 4: {
        setStates(arg0);
        fn_3_14F0(arg0->unkC);
        tmp = arg0->task->unk338;
        fn_3_175C(arg0->unkC, 1);
        {
            u8* g = (u8*)g_GameGlobal->state;
            s32 mode = modeIndex(g[1]);
            s32 rule = g[4];
            s32 row = arg0->unk10;
            s32 col = arg0->unk14;
            u8 x = lbl_1_data_24A8[mode][rule][row][col][0];
            u8 y = lbl_1_data_24A8[mode][rule][row][col][1];
            u8 z = lbl_1_data_24A8[mode][rule][row][col][2];
            arg0->entries[x][y][z] = arg0->entries[arg0->unk10][arg0->unk14][tmp];
        }
        fn_3_1C14(arg0->unkC, arg0->entries[arg0->unk10][arg0->unk14][tmp], 0x1E);
        arg0->list520[arg0->unk59C] = arg0->entries[arg0->unk10][arg0->unk14][tmp];
        arg0->unk59C = arg0->unk59C + 1;
        tmp = fn_1_A5C0(arg0, &arg0->unk10, &arg0->unk14);
        s32 a438 = fn_1_A438(arg0, sp8, arg0->unk10, arg0->unk14);
        fn_3_D7EC(arg0->task, arg0->unk10, arg0->unk14, tmp, a438, sp8);
        if (tmp == 0xB) {
            gs->unk508 = 1;
        } else {
            gs->unk508 = 0;
        }
        break;
    }
    case 5: {
        setStates(arg0);
        fn_3_14F0(arg0->unkC);
        tmp = arg0->task->unk338;
        fn_3_175C(arg0->unkC, 1);
        fn_3_1C14(arg0->unkC, arg0->entries[arg0->unk10][arg0->unk14][tmp], 0x1E);
        arg0->list520[arg0->unk59C] = arg0->entries[arg0->unk10][arg0->unk14][tmp];
        arg0->unk59C = arg0->unk59C + 1;
        gs->unk508 = 0;
        break;
    }
    }
    return 0;
}
