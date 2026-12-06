#include <types.h>
#include <gf/gf_scene.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern void* g_GameGlobal;
extern unsigned char lbl_8042B858[];
void fn_80053C34();
void fn_800555D8(void*, void*);
void fn_800534B8();
int exchangeGmCharacterKindToMuCharKind__6muMenuFiii(int);
void* fn_8004E5D8(void*, int);
u8* fn_8004E7B8(void*, int);
u32* fn_8004E61C(void*);
u32* fn_8004E628(void*);
u32* fn_8004E634(void*);
u32* fn_8004E778(void*);
u32* fn_8004E784(void*);
u32* fn_8004E76C(void*);
void fn_80055058(void*);
void fn_800551C8(void*);
void fn_80053078(int, int, int, int);
}

#define U8(p,o) (*(u8*)((u8*)(p)+(o)))
#define U16(p,o) (*(u16*)((u8*)(p)+(o)))
#define U32(p,o) (*(u32*)((u8*)(p)+(o)))
#define PTR(p,o) (*(u8**)((u8*)(p)+(o)))
#define SAT(p, n, max) { s32 over = 0; if ((n) > (max) || *(p) > (u32)((max) - (n))) over = 1; u32 value; if (over) value = (max); else value = *(p) + (n); *(p) = value; }
#define SAT_LAST(p, n, max) { over = 0; if ((n) > (max) || *(p) > (u32)((max) - (n))) over = 1; u32 value; if (over) value = (max); else value = *(p) + (n); *(p) = value; }

extern "C" void fn_80053704(s32 arg0, s32 arg1) {
    u16 amount;
    int i;
    u32 seconds;
    u32 count;
    u32 stringBase = (u32)lbl_8042B858;
    u8* results;
    u8* game;
    u8* updatePlayer;
    game = PTR(g_GameGlobal, 0x18);
    results = PTR(g_GameGlobal, 8);
    u8 mode = U8(game, 0x1378);
    if (mode != 9 && mode != 10) {
        fn_80053C34();
        if (arg1 == 0) fn_800555D8(game, results);
    }
    s32 any = 0;
    if (U8(results, 0x99) == 0) any = 1;
    if (U8(results, 0xf5) == 0) any = 1;
    if (U8(results, 0x151) == 0) any = 1;
    if (U8(results, 0x1ad) == 0) any = 1;
    if (any) {
        fn_800534B8();
        if (arg1 == 0) {
            if (mode != 9 && mode != 10) {
                u8* player = results;
                for (s32 i = 0; i < 4; ++i, player += 0x5c) {
                    if (U8(player, 0x99) == 0) {
                        int kind = U8(player, 0x98);
                        if (mode != 9 && mode != 10) {
                            u8* record = (u8*)fn_8004E5D8(g_GameGlobal, exchangeGmCharacterKindToMuCharKind__6muMenuFiii(kind));
                            u32 count = U16(record, 0x98);
                            if (count < 0xffff) U16(record, 0x98) = count + 1;
                        }
                    }
                }
                u8* record = fn_8004E7B8(g_GameGlobal, U16(game, 0xc));
                u8 count = *record;
                u32 value = 0xff;
                if (count <= 0xfeU) value = count + 1;
                *record = value;
                gfSceneManager* mgr = gfSceneManager::getInstance();
                if (strcmp((char*)(stringBase + 0xc38), mgr->m_currentSequence->m_sequenceName) == 0) {
                    fn_80055058(game);
                    fn_800551C8(game);
                }
            }
            u32* record = fn_8004E61C(g_GameGlobal);
            count = 0;
            if (U8(game, 0x25) == 0) count = 1;
            if (U8(game, 0x2d1) == 0) count++;
            if (U8(game, 0x57d) == 0) count++;
            if (U8(game, 0x829) == 0) count++;
            SAT(record, count, 0x05f5e0ffU);
            seconds = U32(game, 0x1384) / 60;
            record = fn_8004E628(g_GameGlobal);
            SAT(record, seconds, 0x157529ffU);
            record = fn_8004E634(g_GameGlobal);
            s32 over = 1;
            u32 total = seconds * count;
            if (total <= 0x157529ffU && *record <= (u32)(0x157529ffU - total)) over = 0;
            u32 value;
            if (over) value = 0x157529ffU;
            else value = *record + total;
            *record = value;
        }
        fn_80053078((U8(results, 9) >> 5) & 7, mode, arg0, arg1);
    }
    gfSceneManager* mgr2 = gfSceneManager::getInstance();
    if (strcmp((char*)(stringBase + 0xc44), mgr2->m_currentSequence->m_sequenceName) != 0) {
        gfSceneManager* mgr3 = gfSceneManager::getInstance();
        if (strcmp((char*)(stringBase + 0xc50), mgr3->m_currentSequence->m_sequenceName) != 0) {
            s32 over;
            u8* player = PTR(g_GameGlobal, 0x18);
            u8* stats = PTR(g_GameGlobal, 0x10);
            for (i = 0; i < 4; player += 0x2ac, stats += 4, ++i) {
                if (U8(player, 0x25) == 0) {
                    amount = U32(player, 0x34);
                    over = 1;
                    u16 count = U16(stats, 0xc);
                    if ((s32)count <= 0xffff - amount) over = 0;
                    u16 value = 0xffff;
                    if (over == 0) value = count + amount;
                    U16(stats, 0xc) = value;
                }
            }
        }
    }
    if (mode != 9 && mode != 10) {
        gfSceneManager* mgr4 = gfSceneManager::getInstance();
        if (strcmp((char*)(stringBase + 0xc38), mgr4->m_currentSequence->m_sequenceName) == 0) {
        updatePlayer = PTR(g_GameGlobal, 0x18);
        for (count = 0; (s32)count < 4; ++count, updatePlayer += 0x2ac) {
            if (U8(updatePlayer, 0x25) == 0) {
                arg1 = (s32)fn_8004E778(g_GameGlobal);
                arg0 = (s32)fn_8004E784(g_GameGlobal);
                u32* a = (u32*)arg1;
                u32* b = (u32*)arg0;
                u32* c = fn_8004E76C(g_GameGlobal);
                s32 over;
                u32 n = U32(updatePlayer, 0x34);
                SAT_LAST(a, n, 0x05f5e0ffU);
                u16 n2 = U16(updatePlayer, 0x3c);
                SAT_LAST(b, n2, 0x05f5e0ffU);
                u32 n3 = U32(updatePlayer, 0x1f4);
                SAT_LAST(c, n3, 0x05f5e0ffU);
            }
        }
        }
    }
}
