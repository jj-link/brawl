#pragma force_active on

#include <types.h>
#include <gm/gm_global.h>
#include <st/st_common_gimmick.h>
#include <it/it_manager.h>

extern "C" {
unsigned int fn_27_23AC10(void*);
void fn_27_23AC24(void*);
stCommonGimmick* fn_27_221A24(int);
void fn_27_2A8C88(itManager*, void*, int);
void fn_27_2AB6BC(itManager*, void*, int);
}

extern f32 lbl_27_rodata_3A28;
extern void* lbl_8049DEC8;



struct Obj40 {
    char p0[0x1A];
    u16 unk1A;
};

struct Obj0C8 {
    char p0[0xA0];
    s32 unkA0;
};

struct Self {
    char p0[0x40];
    Obj40* p40;
    char p44[0x5C];
    s32 pA0;
    s32 pA4;
    char pA8[0x1C];
    stCommonGimmick* c4;
    Obj0C8* c8;
};

extern "C" void fn_27_23FB1C(Self* self) {
    if (fn_27_23AC10(self) != 1 && self->c4 == 0) {
        f32 one = lbl_27_rodata_3A28;
        *(f32*)((char*)g_GameGlobal->m_stageData + 4) = one;
        *(f32*)((char*)g_GameGlobal->m_stageData + 8) = one;

        stCommonGimmick* c = fn_27_221A24(self->p40->unk1A);
        self->c4 = c;

        if (self->c8 != 0) {
            c->m_commonFileData = (gfArchive*)self->c8->unkA0;
        }

        self->c4->unk1AC = true;
        self->c4->m_fileData = (gfArchive*)self->pA4;
        self->c4->m_secondaryFileData = (gfArchive*)self->pA0;
        self->c4->setupItemSheet();
        self->c4->createObj();
        *(u8*)((char*)self->c4 + 0x198) = 0;
        fn_27_23AC24(self);

        if (lbl_8049DEC8 != 0) {
            ((u8*)lbl_8049DEC8)[0x5C] = 1;
        }

        itGenSheetKind sheet;
        sheet.m_stageKind = static_cast<srStageKind>(0xFF);
        sheet.m_levelId = 0;
        u16 stage = self->p40->unk1A;

        if (stage != Stages::Adventure) {
            itGenSheetKind selected = {static_cast<srStageKind>(stage)};
            selected.m_levelId = 0;
            sheet = selected;
        } else {
            union StageSheet {
                srStageKind kind;
                itGenSheetKind key;
                StageSheet(srStageKind value) : kind(value) {}
            };
            StageSheet selected(Stages::Adventure);
            selected.key.m_levelId = *(s32*)((char*)g_GameGlobal->m_advData + 0x620);
            sheet = selected.key;
        }

        itGenSheetKind key1 = sheet;
        fn_27_2A8C88(itManager::getInstance(), &key1, 0);

        itGenSheetKind key2 = sheet;
        fn_27_2AB6BC(itManager::getInstance(), &key2, 0);
    }
}
