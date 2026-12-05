#include <gm/gm_global.h>

#pragma force_active on

struct Flags {
    unsigned char mode : 6;
    unsigned char unused : 2;
    unsigned char rule : 3;
    unsigned char rest : 5;
};

extern "C" {
void setNextScene__14gfSceneManagerFv(void*, const char*, int);
void setNextSequence__14gfSceneManagerFv(void*, const char*, int);
void fn_1_3D2D8();
int fn_8005541C();
void fn_1_21940(void*, int);
void fn_80053704(int, int);
unsigned int fn_1_21AF0();
void fn_80056E68();

extern char lbl_1_data_6B90[];
extern char* lbl_1_bss_1798;

void fn_1_2159C(char* self) {
    char* str = lbl_1_data_6B90;
    int cont = 1;
    int index;
    int value;

    while (cont) {
        cont = 0;
        switch (*(unsigned int*)(self + 8)) {
        default:
        case 0:
            *(int*)(self + 8) = 3;
            cont = 1;
            break;
        case 1:
            setNextScene__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x1c,
                *(unsigned char*)(self + 0x11));
            *(int*)(self + 8) = 2;
            break;
        case 2:
            cont = 1;
            *(int*)(self + 8) = *(int*)(self + 12);
            break;
        case 3:
            ((char*)g_GameGlobal->m_selCharData)[4] = 0;
            ((char*)g_GameGlobal->m_selCharData)[8] = 2;
            *(int*)(self + 8) = 1;
            cont = 1;
            *(int*)(self + 12) = 4;
            *(unsigned char*)(self + 0x11) = 13;
            break;
        case 4:
            fn_1_3D2D8();
            setNextScene__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x2c, 0);
            *(int*)(self + 8) = 5;
            break;
        case 5:
            if (*(int*)(*(char**)(self + 0x14) + 0x284) != 1)
                *(int*)(self + 8) = 16;
            else
                *(int*)(self + 8) = 6;
            cont = 1;
            break;
        case 6: {
            setNextScene__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x10, 0);
            *(int*)str = *(signed char*)g_GameGlobal->m_modeMelee;
            int result = fn_8005541C();
            GameGlobal& global = *g_GameGlobal;
            index = *(signed char*)global.m_modeMelee;
            value = index == -1 ? 0xf0
                : ((unsigned char*)global.m_selCharData)[index * 0x5c + 0xbf] - 1;
            ((char*)global.m_selCharData)[4] = 0;
            *(int*)(lbl_1_bss_1798 + 0x444) = result;
            char* scene = lbl_1_bss_1798;
            *(int*)(scene + 0x35c) = index;
            *(int*)(scene + 0x360) = value;
            *(int*)(self + 8) = 7;
            break;
        }
        case 7: {
            int result = *(int*)(*(char**)(self + 0x14) + 0x284);
            switch (result) {
            case 0:
                *(int*)(self + 8) = 4;
                *(char*)g_GameGlobal->m_modeMelee = *(int*)str;
                ((char*)g_GameGlobal->m_selCharData)[4] = 0;
                ((char*)g_GameGlobal->m_selCharData)[8] = 2;
                break;
            case 1:
            case 3: {
                int val = 0;
                if (result == 3)
                    val = 0x35;
                fn_1_21940(self, val);
                *(int*)(self + 8) = 8;
                break;
            }
            }
            cont = 1;
            break;
        }
        case 8:
            *(int*)(self + 8) = 1;
            cont = 1;
            *(int*)(self + 12) = 9;
            *(char*)(self + 0x11) = 0;
            break;
        case 9:
            setNextScene__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x40, 0);
            *(int*)(self + 8) = 10;
            break;
        case 10:
            cont = 1;
            *(int*)(self + 8) = 11;
            break;
        case 11: {
            char* p = (char*)g_GameGlobal->m_modeMelee;
            char* result = (char*)g_GameGlobal->m_resultInfo;
            ((Flags*)(p + 8))->mode = 32;
            *(short*)(p + 0x1a) = 0x28;
            *(int*)(p + 0x20) = 0;
            p[0x16] = 0;
            if (((Flags*)(p + 8))->rule == 1)
                *(int*)(result + 8) =
                    ((unsigned char*)g_GameGlobal->m_setRule)[4];
            fn_80053704(0, 0);
            *(int*)(self + 8) = 1;
            cont = 1;
            *(int*)(self + 12) = 12;
            *(char*)(self + 0x11) = 3;
            break;
        }
        case 12:
            setNextScene__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x48, 0);
            *(int*)(self + 8) = 13;
            break;
        case 13:
            cont = 1;
            *(int*)(self + 8) = 14;
            break;
        case 14: {
            unsigned int result = fn_1_21AF0();
            if (result == 1)
                fn_80056E68();
            setNextSequence__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x54, result != 1);
            break;
        }
        case 15:
            *(int*)(self + 8) = 3;
            cont = 1;
            break;
        case 16:
            setNextSequence__14gfSceneManagerFv(
                *(void**)(self + 0x14), str + 0x64, 1);
            lbl_1_bss_1798[0x448] = 1;
            *(int*)(lbl_1_bss_1798 + 0x444) = 0;
            char* scene = lbl_1_bss_1798;
            *(int*)(scene + 0x35c) = -1;
            *(int*)(scene + 0x360) = 0xf0;
            *(int*)(self + 8) = 17;
            break;
        }
    }
}
}
