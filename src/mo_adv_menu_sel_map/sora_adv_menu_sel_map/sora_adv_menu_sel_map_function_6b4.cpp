#include <types.h>
#include <mu/mu_msg.h>
#include <gm/gm_global.h>
#include <stdio.h>
#include <string.h>

#pragma force_active on

struct NameKey {
    char name[6];
};

struct MapRodata {
    NameKey key;
    char pad[34];
    float sizes[3];
};

extern "C" {
void fn_31_2928();
void fn_31_292C();
void fn_31_2AF4();
void fn_31_2BD4();
void fn_31_2BDC();
void fn_31_2C30();
void fn_31_2D94();
void fn_31_2D98();
}

#pragma pack(push, 1)
static const struct {
    NameKey key;
    char padding[2];
    void (*const cases[8])();
} pool = {
    { { 0x7f, 0x7e, 0x7d, 0x7c, 0x7b, 0 } },
    { 0, 0 },
    { fn_31_2928, fn_31_292C, fn_31_2AF4, fn_31_2BD4,
      fn_31_2BDC, fn_31_2C30, fn_31_2D94, fn_31_2D98 }
};
#pragma pack(pop)

extern "C" {
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32, HeapType, u32);
void* fn_80015DB4(void*, int, int, int, u16);
void fn_8004D6C4(GameGlobal*, int, char*);
void fn_800B9488(MuMsg*, u32, int);
int getLanguage__10GameGlobalFv(GameGlobal*);

extern MapRodata lbl_31_rodata_0;
extern char lbl_31_data_308[];
extern char lbl_31_data_310[];
extern char lbl_31_data_318[];
extern char lbl_31_data_320[];
}

#define EMPTY_NAME pool.key
#define SIZE_0 0.0625f
#define SIZE_1 (1.0f / 24.0f)
#define SIZE_2 0.05f
#define MSG (*(MuMsg**)(self + 0x1c0))
#define MODEL (*(nw4r::g3d::ScnMdlSimple**)(*(char**)(self + 0x1c8) + 0x10))

extern "C" void fn_31_6B4(char* self) {
    char name[24];

    MSG = create__5MuMsgFUlQ25Heaps8HeapTypeUl(3, (HeapType)0x2a, 0x2b);
    MSG->allocMsgBuf(0x100, 12);
    MSG->setMsgData(fn_80015DB4(*(void**)(self + 0x5d4), 0, 1, 2, (u16)0xfffe));

    MSG->attachScnMdlSimple(1, MODEL, 0, SIZE_0);
    MSG->setAlignMode(1, MuMsg::Align_Center);
    MSG->setFontColor(1, 0xfa, 0xfa, 0xfa, 0xff);

    MSG->attachScnMdlSimple(6, MODEL, 1, SIZE_1);
    fn_800B9488(MSG, 6, 1);
    MSG->setFontColor(6, 0xcf, 0xcf, 0xcf, 0xff);

    MSG->attachScnMdlSimple(2, MODEL, 2, SIZE_1);
    fn_800B9488(MSG, 2, 1);
    MSG->setFontColor(2, 0xff, 0xdc, 0xb7, 0xff);

    MSG->attachScnMdlSimple(4, MODEL, 3, SIZE_2);
    fn_800B9488(MSG, 4, 1);
    MSG->setFontColor(4, 0xff, 0xc9, 0xc9, 0xff);

    MSG->attachScnMdlSimple(5, MODEL, 4, SIZE_2);
    fn_800B9488(MSG, 5, 1);
    MSG->setFontColor(5, 0xc3, 0xdc, 0xff, 0xff);

    if (*(int*)(self + 0x1b4) > 0) {
        fn_8004D6C4(g_GameGlobal, *(int*)(self + 0x1b4) - 1, name);
        char prefix2[28];
        char prefix1[28];
        NameKey empty = EMPTY_NAME;

        if (getLanguage__10GameGlobalFv(g_GameGlobal) == 0) {
            sprintf(prefix1, lbl_31_data_320);
            sprintf(prefix2, lbl_31_data_318);
        } else {
            sprintf(prefix1, lbl_31_data_310);
            sprintf(prefix2, lbl_31_data_308);
        }

        if (strcmp(empty.name, name) == 0) {
            MSG->printIndex(4, 0x22, 0);
        } else {
            strcat(prefix1, name);
            MSG->printf(4, prefix1);
            strcpy(self + 0x4c9, prefix1);
        }
    }

    if (*(int*)(self + 0x1b8) > 0) {
        fn_8004D6C4(g_GameGlobal, *(int*)(self + 0x1b8) - 1, name);
        char prefix2[28];
        char prefix1[28];
        NameKey empty = EMPTY_NAME;

        if (getLanguage__10GameGlobalFv(g_GameGlobal) == 0) {
            sprintf(prefix1, lbl_31_data_320);
            sprintf(prefix2, lbl_31_data_318);
        } else {
            sprintf(prefix1, lbl_31_data_310);
            sprintf(prefix2, lbl_31_data_308);
        }

        if (strcmp(empty.name, name) == 0) {
            MSG->printIndex(5, 0x23, 0);
            self[0x5a] = 1;
        } else {
            strcat(prefix2, name);
            MSG->printf(5, prefix2);
            strcpy(self + 0x549, prefix2);
            self[0x5a] = 1;
        }
    }

    *(void**)(self + 0x5e0) =
        fn_80015DB4(*(void**)(self + 0x5d4), 0, 1, 4, (u16)0xfffe);
}

#undef MODEL
#undef MSG