#include <gf/gf_application.h>
#include <gf/gf_scene.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <gm/gm_global.h>
#include <revolution/OS.h>
#include <st/loader/st_loader_manager.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern const char lbl_1_data_8AD0[];
extern const float lbl_1_rodata_23E0;

void setNextScene__14gfSceneManagerFv(gfSceneManager*, const char*, int);
void setNextSequence__14gfSceneManagerFv(gfSceneManager*, const char*, int);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);

void fn_1_32F8();
void fn_1_3D2D8();
void fn_1_3D450();
void fn_8005033C(void*);
int fn_80051F10(unsigned char);
int fn_80052DB0();
void fn_80052F90();
void fn_80053004();
void fn_80053440(unsigned int);
void fn_80053704(int, int);
gmItSwitch* fn_80055998(unsigned short);
unsigned char fn_800CB0D8(void*, int);
unsigned char fn_800CB250(void*, int);
unsigned char fn_800CB4AC(void*, int);
int fn_800CB568(void*, int);
unsigned short fn_800CB698(void*, int);
unsigned char fn_800CB768(void*, int);
unsigned char* fn_800CB834(void*);
unsigned short fn_800CB83C(void*, void*, void*);
int fn_800CB8F0(void*, int);
int fn_800CBC4C(void*);
void fn_800CCEC4(void*, int);
void fn_800D3270(void*, int, void*, void*);
void fn_800D88E0(void*, gmItSwitch*, signed char);
unsigned int* fn_800D89DC(void*, unsigned char*);
void fn_8010F960(unsigned short, void*, void*, int);
void fn_80158640();
void fn_801586C0();
}

#define BYTE(p, n) (*(unsigned char*)((char*)(p) + (n)))
#define HALF(p, n) (*(unsigned short*)((char*)(p) + (n)))
#define WORD(p, n) (*(unsigned int*)((char*)(p) + (n)))
#define DOUBLE_WORD(p, n) (*(u64*)((char*)(p) + (n)))
#define FLOAT(p, n) (*(float*)((char*)(p) + (n)))
#define SIGNED_BYTE(p, n) (*(signed char*)((char*)(p) + (n)))

struct MeleeFlags {
    u8 mode : 6;
    u8 reservedMode : 2;
    u8 rule : 3;
    u8 playerCount : 3;
    u8 reservedRule : 2;
};

struct WifiPlayerFlags {
    u8 online : 1;
    u8 local : 1;
    u8 reserved : 6;
};

extern "C" void fn_1_36DCC(char* self) {
    const char* strings = lbl_1_data_8AD0;
    char* result;
    char* data;
    u8 costume;
    char* melee;
    char* player;
    char* playerName;
    char* playerInfo;
    gfSceneManager* manager = gfSceneManager::getInstance();
    float one = lbl_1_rodata_23E0;
    void* wifi;
    int playerCount;
    int repeat;
    int i;
    repeat = 1;

    while (repeat) {
        repeat = 0;
        switch (WORD(self, 8)) {
        default:
        case 0: {
            BYTE(g_gfApplication, 0x110) = 0;
            fn_80052F90();
            char* rule = (char*)g_GameGlobal->m_setRule;
            BYTE(rule, 2) = 0;
            BYTE(rule, 3) = 2;
            BYTE(rule, 5) = 0;
            BYTE(rule, 6) = 10;
            BYTE(rule, 8) = 0;
            BYTE(rule, 9) = 0;
            BYTE(rule, 10) = 0;
            BYTE(rule, 11) = 0;
            BYTE(rule, 12) = 1;
            WORD(self, 0xc) = 1;
            WORD(self, 8) = 14;
            BYTE(self, 0x11) = 13;
            repeat = 1;
            break;
        }
        case 1: {
            fn_1_3D2D8();
            setNextScene__14gfSceneManagerFv(manager, strings + 0x10, 0);
            BYTE(g_GameGlobal->m_selCharData, 8) = 0;
            BYTE(g_GameGlobal->m_selCharData, 4) = 16;
            data = (char*)g_GameGlobal->m_selCharData;
            BYTE(data, 0) = fn_80052DB0() + 1;
            WORD(self, 8) = 2;
            break;
        }
        case 2:
            switch (manager->unk1) {
            default:
            case 0:
                WORD(self, 0xc) = 16;
                break;
            case 2:
                WORD(self, 0xc) = 17;
                break;
            case 1:
                WORD(self, 0xc) = 3;
                break;
            }
            repeat = 1;
            WORD(self, 8) = 14;
            if ((int)WORD(self, 0xc) == 3)
                BYTE(self, 0x11) = 13;
            else
                BYTE(self, 0x11) = 2;
            break;
        case 3:
            setNextScene__14gfSceneManagerFv(manager, strings + 0x24, 1);
            BYTE(g_GameGlobal->m_selCharData, 4) = 16;
            WORD(self, 8) = 4;
            break;
        case 4:
            switch (manager->unk1) {
            default:
            case 0:
                WORD(self, 8) = 16;
                break;
            case 2:
                WORD(self, 8) = 17;
                break;
            case 1:
            case 3:
                WORD(self, 8) = 5;
                break;
            }
            repeat = 1;
            break;
        case 5: {
            char* melee = (char*)g_GameGlobal->m_modeMelee;
            char* selected = (char*)g_GameGlobal->m_selCharData;
            char* record = (char*)g_GameGlobal->getGlobalRecordMenuDatap();
            fn_8005033C(melee);
            ((MeleeFlags*)(melee + 8))->mode = 25;
            HALF(melee, 0x1a) = 0x37;
            ((MeleeFlags*)(melee + 8))->rule = 0;
            WORD(melee, 0x20) = 0;
            BYTE(melee, 0x13) = 0;
            FLOAT(melee, 0x4c) = one;
            WORD(melee, 0x34) = 0;
            WORD(melee, 0x30) = 0;
            WORD(melee, 0x38) = 0;
            WORD(melee, 0x3c) = 0;
            BYTE(melee, 0x16) = 0;

            char* player = melee;
            int loaderOffset;
            int i;
            for (i = 0, loaderOffset = 0; i < 7; ++i, selected += 0x5c,
                     player += 0x5c, loaderOffset += 4) {
                BYTE(player, 0x98) = BYTE(selected, 0xb8);
                BYTE(player, 0x99) = i == 0 ? BYTE(selected, 0xb9) : 3;
                BYTE(player, 0xa3) = BYTE(selected, 0xc3);
                unsigned char costume = BYTE(selected, 0xbd);
                int kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(
                    BYTE(player, 0x98));
                BYTE(player, 0x9d) = kind == 0x28 ? 0 :
                    getFighterColorFileNo__6muMenuFiii(kind, costume);
                BYTE(player, 0x9e) = BYTE(selected, 0xbd);
                BYTE(player, 0xb0) = BYTE(selected, 0xd0);
                BYTE(player, 0x9f) = BYTE(selected, 0xbf);
                BYTE(player, 0x9a) = i;
                SIGNED_BYTE(player, 0x9c) = -1;

                if (BYTE(player, 0x99) == 3) {
                    stLoaderPlayer* loader =
                        *(stLoaderPlayer**)((char*)g_stLoaderManager + loaderOffset);
                    if (loader)
                        BYTE(loader, 0x5d) &= ~4;
                    loader = *(stLoaderPlayer**)((char*)g_stLoaderManager + loaderOffset);
                    if (loader)
                        BYTE(loader, 0x5d) |= 8;
                } else {
                    stLoaderPlayer* loader =
                        *(stLoaderPlayer**)((char*)g_stLoaderManager + loaderOffset);
                    if (loader)
                        BYTE(loader, 0x5d) |= 4;
                    loader = *(stLoaderPlayer**)((char*)g_stLoaderManager + loaderOffset);
                    if (loader)
                        BYTE(loader, 0x5d) &= ~8;
                }
            }

            ((gmGlobalModeMelee*)melee)->m_meleeInitData.m_numPlayers = 4;
            gmItSwitch* allowed = fn_80055998(HALF(melee, 0x1a));
            gmItSwitch items;
            WORD(&items, 8) = WORD(allowed, 8);
            WORD(&items, 12) = WORD(allowed, 12);
            DOUBLE_WORD(&items, 0) = DOUBLE_WORD(allowed, 0) & DOUBLE_WORD(record, 8);
            fn_800D88E0(g_muWifiInterfaceTask, &items, (signed char)BYTE(record, 0));
            fn_8010F960(HALF(melee, 0x1a), melee + 0x1c, melee + 0x5c, 0);
            WORD(self, 8) = 14;
            repeat = 1;
            BYTE(self, 0x11) = 8;
            WORD(self, 0xc) = 6;
            break;
        }
        case 6:
            setNextScene__14gfSceneManagerFv(manager, strings + 0x30, 0);
            WORD(self, 8) = 7;
            break;
        case 7:
            switch (manager->unk1) {
            default:
            case 2:
                WORD(self, 8) = 8;
                break;
            case 3:
                WORD(self, 0xc) = 16;
                break;
            case 4:
                WORD(self, 0xc) = 17;
                break;
            case 5:
                WORD(self, 0xc) = 16;
                break;
            case 6:
                WORD(self, 0xc) = 17;
                break;
            }
            repeat = 1;
            if ((int)WORD(self, 8) != 8) {
                WORD(self, 8) = 14;
                BYTE(self, 0x11) = 2;
            }
            break;
        case 8: {
            wifi = g_muWifiInterfaceTask;
            melee = (char*)g_GameGlobal->m_modeMelee;
            if (!wifi) {
                WORD(self, 8) = 17;
                repeat = 1;
                break;
            }

            fn_8005033C(melee);
            ((MeleeFlags*)(melee + 8))->mode = 24;
            HALF(melee, 0x1a) = fn_800CB83C(wifi, melee + 0x1c, melee + 0x5c);
            ((MeleeFlags*)(melee + 8))->rule = 0;
            WORD(melee, 0x20) = 0x1c20;
            BYTE(melee, 0x13) = 0;
            FLOAT(melee, 0x4c) = one;

            unsigned char itemRate;
            unsigned int* items = fn_800D89DC(g_muWifiInterfaceTask, &itemRate);
            WORD(melee, 0x38) = items[2];
            WORD(melee, 0x3c) = items[3];
            DOUBLE_WORD(melee, 0x30) = DOUBLE_WORD(items, 0);
            BYTE(melee, 0x16) = itemRate;
            ((WifiPlayerFlags*)(melee + 0x62))->local = fn_800CBC4C(g_muWifiInterfaceTask);
            ((WifiPlayerFlags*)(melee + 0x62))->online = 1;

            gmItSwitch* allowed = fn_80055998(HALF(melee, 0x1a));
            WORD(melee, 0x38) &= WORD(allowed, 8);
            WORD(melee, 0x3c) &= WORD(allowed, 12);
            DOUBLE_WORD(melee, 0x30) &= DOUBLE_WORD(allowed, 0);

            unsigned char* info = fn_800CB834(g_muWifiInterfaceTask);
            BYTE(melee, 0x60) = info[0x20];
            BYTE(melee, 0x61) = info[0x21];

            playerCount = 0;
            player = melee;
            playerName = melee + 0xb0;
            playerInfo = melee + 0xa4;
            for (i = 0; i < 7; ++i, player += 0x5c,
                     playerName += 0x5c, playerInfo += 0x5c) {
                if (i < 4) {
                    unsigned char status = fn_800CB0D8(wifi, i);
                    BYTE(player, 0x99) = status;
                    if (status == 5) {
                        OSReport(strings + 0x38, i, status);
                        BYTE(player, 0x99) = 3;
                    } else if (status == 3) {
                        OSReport(strings + 0x38, i, status);
                    } else {
                        int area = fn_800CB8F0(wifi, i);
                        OSReport(strings + 0x58, i, BYTE(player, 0x99), area);
                        BYTE(player, 0x98) = fn_800CB4AC(wifi, i);
                        costume = fn_800CB568(wifi, i);
                        int kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(
                            BYTE(player, 0x98));
                        BYTE(player, 0x9d) = kind == 0x28 ? 0 :
                            getFighterColorFileNo__6muMenuFiii(kind, costume);
                        BYTE(player, 0x9e) = fn_800CB568(wifi, i);
                        HALF(player, 0xbe) = fn_800CB698(wifi, i);
                        BYTE(player, 0x9a) = fn_800CB8F0(wifi, i);
                        BYTE(player, 0xa0) = i;
                        BYTE(player, 0x9f) = fn_800CB250(wifi, i);
                        SIGNED_BYTE(player, 0x9c) = -1;
                        fn_800D3270(wifi, fn_800CB8F0(wifi, i),
                                    playerInfo, playerName);
                        HALF(player, 0xa4) = 0;
                        if (BYTE(player, 0x99) == 1) {
                            BYTE(player, 0xb6) = 0;
                            BYTE(player, 0xb7) = fn_80051F10((u8)fn_800CB768(wifi, i));
                        }
                        ++playerCount;
                    }
                } else {
                    BYTE(player, 0x99) = 3;
                    BYTE(player, 0xa0) = 0;
                }
            }
            ((gmGlobalModeMelee*)melee)->m_meleeInitData.m_numPlayers = playerCount;
            fn_80158640();
            fn_1_32F8();
            fn_1_3D2D8();
            WORD(self, 8) = 14;
            repeat = 1;
            BYTE(self, 0x11) = 0;
            WORD(self, 0xc) = 9;
            break;
        }
        case 9:
            setNextScene__14gfSceneManagerFv(manager, strings + 0x30, 0);
            WORD(self, 8) = 10;
            break;
        case 10:
            switch (manager->unk1) {
            default:
            case 2:
                WORD(self, 8) = 11;
                break;
            case 3:
                WORD(self, 0xc) = 16;
                break;
            case 4:
                WORD(self, 0xc) = 17;
                break;
            case 5:
                WORD(self, 0xc) = 16;
                break;
            case 6:
                WORD(self, 0xc) = 17;
                break;
            }
            repeat = 1;
            if ((int)WORD(self, 8) != 11) {
                WORD(self, 8) = 14;
                BYTE(self, 0x11) = 2;
            }
            break;
        case 11: {
            char* melee = (char*)g_GameGlobal->m_modeMelee;
            result = (char*)g_GameGlobal->m_resultInfo;
            repeat = 1;
            ((MeleeFlags*)(melee + 8))->mode = 32;
            HALF(melee, 0x1a) = 0x28;
            WORD(melee, 0x20) = 0;
            BYTE(melee, 0x16) = 0;
            WORD(self, 8) = 14;
            WORD(self, 0xc) = 12;
            BYTE(self, 0x11) = 3;
            if (((MeleeFlags*)(melee + 8))->rule == 1)
                WORD(result, 8) = BYTE(g_GameGlobal->m_setRule, 4);
            fn_80053704(0, 1);
            fn_80053440(WORD(result, 0x1384) / 60);
            break;
        }
        case 12:
            setNextScene__14gfSceneManagerFv(manager, strings + 0x84, 0);
            WORD(self, 8) = 13;
            break;
        case 13:
            fn_801586C0();
            switch (manager->unk1) {
            case 2:
            default:
                WORD(self, 0xc) = 16;
                WORD(self, 8) = 14;
                BYTE(self, 0x11) = 2;
                break;
            case 1:
                WORD(self, 8) = 14;
                WORD(self, 0xc) = 1;
                BYTE(self, 0x11) = 13;
                break;
            }
            repeat = 1;
            break;
        case 16:
            fn_800CCEC4(g_muWifiInterfaceTask, 0);
            fn_801586C0();
            setNextSequence__14gfSceneManagerFv(manager, strings + 0x90, 0x1c);
            BYTE(g_gfApplication, 0x110) = BYTE(self, 0x10);
            WORD(self, 8) = 18;
            fn_80053004();
            break;
        case 17:
            fn_1_3D450();
            fn_801586C0();
            setNextSequence__14gfSceneManagerFv(manager, strings + 0x90, 0x23);
            BYTE(g_gfApplication, 0x110) = BYTE(self, 0x10);
            WORD(self, 8) = 18;
            fn_80053004();
            break;
        case 14:
            setNextScene__14gfSceneManagerFv(manager, strings + 0x9c,
                                           BYTE(self, 0x11));
            WORD(self, 8) = 15;
            break;
        case 15:
            WORD(self, 8) = WORD(self, 0xc);
            repeat = 1;
            break;
        }
    }
}
