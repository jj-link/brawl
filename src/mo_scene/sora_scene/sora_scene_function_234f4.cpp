#include <gf/gf_scene.h>
#include <gm/gm_global.h>
#include <types.h>

#pragma force_active on

struct Flags {
    unsigned char mode : 6;
    unsigned char unused : 2;
    unsigned char rule : 3;
    unsigned char rest : 5;
};

extern "C" {
void setNextScene__14gfSceneManagerFv(gfSceneManager*, const char*, int);
void setNextSequence__14gfSceneManagerFv(gfSceneManager*, const char*, int);
void fn_1_3D2D8();
int fn_8005541C();
void fn_1_23944(void*, int);
void fn_1_23F08(void*);
unsigned int fn_1_23FC4();
void fn_80053704(unsigned char, int);
void fn_80056E68();

extern char lbl_1_data_7060[];
extern char* lbl_1_bss_18B8;
}

extern "C" void fn_1_234F4(char* self, gfSceneManager* mgr) {
    int player;
    GameGlobal* global;
    char* str = lbl_1_data_7060;
    mgr = gfSceneManager::getInstance();
    int cont = 1;

    while (cont) {
        cont = 0;
        switch (*(unsigned int*)(self + 8)) {
        default:
            *(int*)(self + 8) = 0;
        case 0:
            *(int*)(self + 8) = 3;
            cont = 1;
            break;
        case 1:
            setNextScene__14gfSceneManagerFv(mgr, str + 0x1C,
                                             *(unsigned char*)(self + 0x10));
            *(int*)(self + 8) = 2;
            break;
        case 2:
            cont = 1;
            *(int*)(self + 8) = *(int*)(self + 0xC);
            break;
        case 3: {
            unsigned char* rule = (unsigned char*)g_GameGlobal->m_setRule;
            if (rule[0x18] == 2) {
                if (*(unsigned char*)(self + 0x11) == 0) {
                    *(unsigned char*)(self + 0x11) = 1;
                    *(unsigned char*)(self + 0x12) = rule[2];
                    *(unsigned char*)(self + 0x13) = rule[3];
                }
                rule[2] = 0;
                rule[3] = 0;
            }
            ((unsigned char*)g_GameGlobal->m_selCharData)[4] = 2;
            ((unsigned char*)g_GameGlobal->m_selCharData)[8] = 2;
            *(int*)(self + 8) = 1;
            *(int*)(self + 0xC) = 4;
            *(unsigned char*)(self + 0x10) = 13;
            cont = 1;
            break;
        }
        case 4:
            fn_1_3D2D8();
            setNextScene__14gfSceneManagerFv(mgr, str + 0x2C, 0);
            *(int*)(self + 8) = 5;
            break;
        case 5:
            switch (mgr->unk1) {
            case 0:
                *(int*)(self + 8) = 16;
                break;
            case 1:
                *(int*)(self + 8) = 6;
                break;
            }
            cont = 1;
            break;
        case 6: {
            setNextScene__14gfSceneManagerFv(mgr, str + 0x10, 0);
            *(int*)str = *(signed char*)g_GameGlobal->m_modeMelee;
            int value = fn_8005541C();
            player = *(signed char*)(global = g_GameGlobal)->m_modeMelee;
            int character = player == -1 ? 0xF0 : ((unsigned char*)global->m_selCharData)[player * 0x5C + 0xBF] - 1;
            ((unsigned char*)global->m_selCharData)[4] = 2;
            *(int*)(lbl_1_bss_18B8 + 0x444) = value;
            char* scene = lbl_1_bss_18B8;
            *(int*)(scene + 0x35C) = player;
            *(int*)(scene + 0x360) = character;
            *(int*)(self + 8) = 7;
            break;
        }
        case 7: {
            int selection = mgr->unk1;
            switch (selection) {
            case 0:
                *(int*)(self + 8) = 3;
                *(unsigned char*)g_GameGlobal->m_modeMelee = *(int*)str;
                break;
            case 1:
            case 3: {
                int arg = 0;
                if (selection == 3) {
                    arg = 0x35;
                }
                *(int*)(self + 8) = 8;
                fn_1_23944(self, arg);
                break;
            }
            case 2:
                break;
            }
            cont = 1;
            break;
        }
        case 8:
            *(int*)(self + 8) = 1;
            *(int*)(self + 0xC) = 9;
            *(unsigned char*)(self + 0x10) = 0;
            cont = 1;
            break;
        case 9:
            setNextScene__14gfSceneManagerFv(mgr, str + 0x40, 0);
            *(int*)(self + 8) = 10;
            break;
        case 10:
            *(int*)(self + 8) = 11;
            cont = 1;
            break;
        case 11: {
            char* result;
            unsigned char* melee = (unsigned char*)g_GameGlobal->m_modeMelee;
            result = (char*)g_GameGlobal->m_resultInfo;
            ((Flags*)(melee + 8))->mode = 32;
            *(unsigned short*)(melee + 0x1A) = 0x28;
            *(int*)(melee + 0x20) = 0;
            melee[0x16] = 0;
            fn_1_23F08(self);
            if (((Flags*)(melee + 8))->rule == 1) {
                *(int*)(result + 8) =
                    ((unsigned char*)g_GameGlobal->m_setRule)[4];
            }
            fn_80053704(((unsigned char*)g_GameGlobal->m_setRule)[0x18] == 2, 0);
            *(int*)(self + 8) = 1;
            *(int*)(self + 0xC) = 12;
            *(unsigned char*)(self + 0x10) = 3;
            cont = 1;
            break;
        }
        case 12:
            setNextScene__14gfSceneManagerFv(mgr, str + 0x48, 0);
            *(int*)(self + 8) = 13;
            break;
        case 13:
            *(int*)(self + 8) = 1;
            *(int*)(self + 0xC) = 14;
            *(unsigned char*)(self + 0x10) = 13;
            cont = 1;
            break;
        case 14: {
            unsigned int result = fn_1_23FC4();
            if (result == 1) {
                fn_80056E68();
            }
            gfSceneManager* manager = (gfSceneManager*)((char*)&mgr->m_nextScene - 8);
            const char* name = str + 0x54;
            int seq = 3;
            if (result == 1) seq = 2;
            setNextSequence__14gfSceneManagerFv(manager, name, seq);
            if (*(unsigned char*)(self + 0x11)) {
                unsigned char* rule = (unsigned char*)g_GameGlobal->m_setRule;
                rule[2] = *(unsigned char*)(self + 0x12);
                rule[3] = *(unsigned char*)(self + 0x13);
                *(unsigned char*)(self + 0x11) = 0;
            }
            break;
        }
        case 15:
            *(int*)(self + 8) = 3;
            cont = 1;
            break;
        case 16:
            if (*(unsigned char*)(self + 0x11)) {
                unsigned char* rule = (unsigned char*)g_GameGlobal->m_setRule;
                rule[2] = *(unsigned char*)(self + 0x12);
                rule[3] = *(unsigned char*)(self + 0x13);
                *(unsigned char*)(self + 0x11) = 0;
            }
            *(unsigned char*)(lbl_1_bss_18B8 + 0x448) = 1;
            *(int*)(lbl_1_bss_18B8 + 0x444) = 0;
            {
                char* scene = lbl_1_bss_18B8;
                *(int*)(scene + 0x35C) = -1;
                *(int*)(scene + 0x360) = 0xF0;
            }
            setNextSequence__14gfSceneManagerFv(mgr, str + 0x64, 3);
            *(int*)(self + 8) = 17;
            break;
        }
    }
}
