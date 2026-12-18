#include <types.h>
#include <gf/gf_scene.h>
#include <gf/gf_application.h>
#include <gm/gm_global.h>
#pragma force_active on

#define g_GameGlobal ((char*)g_GameGlobal)
#define g_gfApplication ((char*)g_gfApplication)

extern "C" {
void setNextScene__14gfSceneManagerFv(gfSceneManager* mgr, const char* name, int arg);
void setNextSequence__14gfSceneManagerFv(gfSceneManager* mgr, const char* name, int arg);
void fn_1_3D2D8();
void fn_1_359A4(char* self);
void fn_1_35E34();
int fn_80052DB0();
void fn_800532F0(u32 a, u32 b);
char* fn_8004E5F8(void* p);
u32* fn_8004E580(void* p);
extern u8 lbl_1_bss_1B68;
extern char lbl_1_data_87B0[];
}

inline u32 updateFlag() {
    if (*(u8*)(*(char**)(g_GameGlobal + 0x10) + 2) == 1 && !(*fn_8004E580(g_GameGlobal) & 0x400)) {
        *fn_8004E580(g_GameGlobal) |= 0x200;
        return 1;
    }
    return 0;
}

struct PInit {
    unsigned char a, b, c, d; signed char e, f, g, h, i;
    char j[2]; signed char k; wchar_t name[5]; unsigned short l; unsigned char m; char n;
    bool :1; bool :1; bool :1; bool :1; bool :1; bool :1; bool :1; bool o:1;
    bool :1; bool :1; bool :1; bool p:1; bool :1; bool q:1; bool :1; bool :1;
    bool r:1; bool :1; bool :1; bool s:1; bool t:1; bool u:1; bool v:1; bool w:1;
    char x; unsigned char y, z; unsigned short aa, ab, ac, ad, ae, af;
    float ag, ah, ai, aj; char ak[4]; float al, am, an; unsigned char ao; int ap[3];
};

inline void fixPlayers() {
    u8 c3 = 3;
    u8 c3e = 0x3e;
    char* p = *(char**)(g_GameGlobal + 8);
    for (int i = 0; i < 7; ++i) {
        if (*(u8*)(p + 0x99 + i * 0x5c) == 1) {
            *(u8*)(p + 0x99 + i * 0x5c) = c3;
            *(u8*)(p + 0x98 + i * 0x5c) = c3e;
        }
    }
}

class PrizeSequenceTarget : public gfSceneManager {
public:
    void submitPrizeSequence(const char* name, int seq) {
        setNextSequence__14gfSceneManagerFv(this, name, seq);
    }
    void choosePrizeSequence(const char* name, int seq) {
        if (lbl_1_bss_1B68 == 1) {
            seq = 0xb;
        }
        setNextSequence__14gfSceneManagerFv(this, name, seq);
    }
};

inline void callSequence(gfSceneManager& mgr, const char* name, int arg) {
    setNextSequence__14gfSceneManagerFv(&mgr, name, arg);
}

inline void callSequence(gfSceneManager& mgr, const char* name, int defaultArg, u8 prizeFlag) {
    if (prizeFlag == 1) {
        defaultArg = 0xb;
    }
    setNextSequence__14gfSceneManagerFv(&mgr, name, defaultArg);
}

extern "C" void fn_1_35330(char* self) {
    const char* str = lbl_1_data_87B0;
    char* r18;
    gfSceneManager* mgr = gfSceneManager::getInstance();
    int cont = 1;
    while (cont) {
        cont = 0;
        switch (*(u32*)(self + 8)) {
        default:
            *(int*)(self + 8) = 0;
            cont = 1;
            break;
        case 0:
            *(int*)(self + 8) = 3;
            cont = 1;
            break;
        case 1:
            setNextScene__14gfSceneManagerFv(mgr, str + 0xc, *(u8*)(self + 0x10));
            *(int*)(self + 8) = 2;
            break;
        case 2:
            cont = 1;
            *(int*)(self + 8) = *(int*)(self + 0xc);
            break;
        case 3:
            *(int*)(self + 8) = 1;
            cont = 1;
            *(int*)(self + 0xc) = 4;
            *(u8*)(self + 0x10) = 0xd;
            break;
        case 4: {
            fn_1_3D2D8();
            *(u8*)(g_gfApplication + 0x110) = 0;
            setNextScene__14gfSceneManagerFv(mgr, str + 0x1c, 0);
            *(u8*)(*(char**)(g_GameGlobal + 0x10) + 8) = 1;
            *(u8*)(*(char**)(g_GameGlobal + 0x10) + 4) = 9;
            r18 = *(char**)(g_GameGlobal + 0x10);
            *(u8*)r18 = (u8)(fn_80052DB0() + 1);
            *(int*)(self + 0x1c) = fn_80052DB0();
            *(int*)(self + 8) = 5;
            break;
        }
        case 5: {
            int s = mgr->unk1;
            switch (s) {
            case 0:
                *(int*)(self + 8) = 0xb;
                break;
            case 1:
                *(int*)(self + 8) = 6;
                break;
            }
            cont = 1;
            break;
        }
        case 6:
            fn_1_359A4(self);
            *(int*)(self + 8) = 1;
            cont = 1;
            *(int*)(self + 0xc) = 7;
            *(u8*)(self + 0x10) = 9;
            break;
        case 7:
            *(u8*)(g_gfApplication + 0x110) = *(u8*)(self + 0x11);
            setNextScene__14gfSceneManagerFv(mgr, str + 0x30, 0);
            *(int*)(self + 8) = 8;
            break;
        case 8: {
            fn_1_35E34();
            fixPlayers();
            fn_800532F0(*(u32*)(*(char**)(g_GameGlobal + 0x18) + 0x1384) / 60,
                        (*(u8*)(*(char**)(g_GameGlobal + 8) + 9) >> 2) & 7);
            u32 var_r5 = 0;
            u8 r6 = *(u8*)(*(char**)(g_GameGlobal + 0x10) + 2);
            switch (r6) {
            case 4:
            case 5:
                break;
            case 0:
            case 1:
                if (*(u8*)(*(char**)(g_GameGlobal + 0x18) + 0x1378) == 5) var_r5 = 1;
                break;
            case 2:
            case 3:
                if (*(u8*)(*(char**)(g_GameGlobal + 0x18) + 0x1378) == 1) var_r5 = 1;
                break;
            }
            if (var_r5 == 1) {
                if (r6 == 1 && !(*(u32*)(fn_8004E5F8(g_GameGlobal) + 0x14) & 0x10)) {
                    char* q = fn_8004E5F8(g_GameGlobal);
                    *(u32*)(q + 0x14) |= 0x10;
                }
                if (*(u8*)(*(char**)(g_GameGlobal + 0x10) + 2) == 3 &&
                    !(*(u32*)(fn_8004E5F8(g_GameGlobal) + 0x14) & 0x40)) {
                    char* q = fn_8004E5F8(g_GameGlobal);
                    *(u32*)(q + 0x14) |= 0x40;
                }
                if (updateFlag() == 1) {
                    lbl_1_bss_1B68 = 1;
                }
            }
            *(u8*)(g_gfApplication + 0x110) = 0;
            switch (mgr->unk1) {
            case 2:
                *(u8*)(self + 0x18) = 1;
                *(int*)(self + 8) = 6;
                break;
            case 3:
            default:
                *(int*)(self + 8) = 9;
                break;
            }
            cont = 1;
            break;
        }
        case 9: {
            if (lbl_1_bss_1B68 == 1) {
                char* dst = *(char**)(g_GameGlobal + 0xc);
                char* src = *(char**)(g_GameGlobal + 8) +
                            *(u8*)(*(char**)(g_GameGlobal + 0x18) + 0x1f) * 0x5c;
                *(PInit*)dst = *(PInit*)(src + 0x98);
                *(int*)(*(char**)(g_GameGlobal + 0x1c) + 0x24) = *(u8*)(src + 0x9f) - 1;
            }
            enum { ePrize = 0xb, eNormal = 0xc };
            setNextSequence__14gfSceneManagerFv(mgr, str + 0x38, lbl_1_bss_1B68 == 1 ? ePrize : eNormal);
            break;
        }
        case 10:
            cont = 1;
            *(int*)(*(char**)(g_GameGlobal + 0x1c) + 0x24) = *(int*)(self + 0x1c);
            *(int*)(self + 8) = 3;
            break;
        case 11: {
            *(u8*)(g_gfApplication + 0x110) = *(u8*)(self + 0x11);
            int r5 = 0;
            int v = *(u8*)(*(char**)(g_GameGlobal + 0x10) + 2);
            switch (v) {
            case 0:
                r5 = 0x24;
                break;
            case 1:
                r5 = 0x25;
                break;
            case 2:
                r5 = 0x26;
                break;
            case 3:
                r5 = 0x27;
                break;
            case 4:
                r5 = 0x28;
                break;
            case 5:
                r5 = 0x29;
                break;
            }
            setNextSequence__14gfSceneManagerFv(mgr, str + 0x48, r5);
            *(int*)(self + 8) = 0xc;
            break;
        }
        }
    }
}
