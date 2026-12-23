#include <types.h>
#include <string.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <gf/gf_3d_scene.h>
#include <gm/gm_global.h>
#include <ms/ms_message.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <snd/snd_system.h>

#pragma force_active on

#define F(T, off) (*(T*)(self + (off)))

struct BgmItem {
    int id;
    u32 titleIndex;
    u32 _08[2];
    u32 descriptionIndex;
    u32 _14[7];
};

struct BgmDb {
    char _00[0x194];
    BgmItem* items;
    u32 itemCount;
    u32 counts[24];
    u32 entries[24][50];

    u32 getCount(u32 category) {
        if (category >= 24) return 0;
        return counts[category];
    }

    BgmItem* getItem(u32 index) {
        if (index >= itemCount) return 0;
        return &items[index];
    }
};

extern "C" {
int fn_80052DB0();
void fn_5_11924(void*, gfPadStatus*, int);
void fn_800B7AA4(MuObject*, unsigned int, float);
void fn_80073F84(void*, int);
void fn_800B5854(void*, int, int, int, int);
int fn_16_44C(void*, int, void*, void*, void*, void*, int, int, int, int, int);
void fn_16_5A8(void*, void*, void*, int);
int fn_800F18C4(void*, void*, int, void*, int, void*, void*, int, int, int);
void fn_80152E38(void*, void*, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern BgmDb* lbl_805A01D8;
extern char lbl_5_data_470[];
extern char lbl_5_data_478[];
extern const char lbl_5_data_2D4[], lbl_5_data_2DC[], lbl_5_data_2E0[];
}

#define SELECT(SUB)                                                               \
    {                                                                             \
        F(BgmItem*, 0x108) = lbl_805A01D8->getItem(                               \
            lbl_805A01D8->entries[F(u32, 0xC463C)][SUB]);                         \
        F(MuMsg*, 0xC4648)->printIndex(                                           \
            0, F(BgmItem*, 0x108)->titleIndex, F(void*, 0xC4650));               \
        F(MuMsg*, 0xC4648)->printIndex(                                           \
            1, F(BgmItem*, 0x108)->descriptionIndex, F(void*, 0xC4654));         \
        u32 bgm = g_sndSystem->getBGMId();                                        \
        if (bgm == F(BgmItem*, 0x108)->id)                                        \
            F(MuObject*, 0x7D658)->setFrameVisible(frameOne.value);                         \
        else                                                                      \
            F(MuObject*, 0x7D658)->setFrameVisible(frameZero.value);                         \
    }

extern "C" void fn_5_B71C(char* self) {
    struct FrameConstant {
        float value;
    };
    static const int initialFrames[3] = {2, 2, 2};
    static const FrameConstant frameZero = {0.0f};
    static const FrameConstant frameEighty = {80.0f};
    static const FrameConstant frameMinusOne = {-1.0f};
    static const FrameConstant frameFour = {4.0f};
    static const FrameConstant frameTwo = {2.0f};
    static const FrameConstant frameOne = {1.0f};
    static const FrameConstant quarter = {0.25f};
    static const FrameConstant twentieth = {0.05f};
    static const FrameConstant frameThirtySix = {36.5f};
    static const FrameConstant frameNine = {9.0f};
    static const char* const messageNames[] = {lbl_5_data_2D4, lbl_5_data_2DC, lbl_5_data_2E0};
    static const int menuValues[] = {
        0, 12, 30, 33, 34, 40, 41, 42, 43, 10, 11, 26,
        13, 14, 15, 16, 17, 19, 18, 20, 21, 24, 34, 18,
        22, 17, 22, 22, 23, 23, 23, 23, 21, 26, 21, 21,
        21, 21, 21, 19, 24, 25, 19, 20, 19, 26, 16, 1,
        39, 0, 10, 0, 19, 21, 2, 64, 1, 9, 10, 11,
        12, 13, 14, 15, 16, 17, 18, 2, 0, 1, 0, 9,
        3, 3, 4, 4, 5, 5
    };
    static const char* const resourceNames[] = {lbl_5_data_2D4, lbl_5_data_2DC, lbl_5_data_2E0};
    static const FrameConstant frameMinusTwo = {-2.0f};
    static const FrameConstant frameThree = {3.0f};
    static const FrameConstant frameTwentyTwo = {22.0f};
    static const FrameConstant half = {0.5f};
    static const FrameConstant sixteenth = {0.0625f};
    static const FrameConstant frameThirtyOne = {31.0f};
    static const FrameConstant fifth = {0.2f};

    char* stageData;
    gfPadStatus sp;
    float frame;
    MuObject* obj;

    g_gfPadSystem->getSysPadStatus(fn_80052DB0(), &sp);
    obj = F(MuObject*, 0x7D658);
    if (sp.m_error != 0) {
        frame = frameMinusOne.value;
    } else {
        switch (sp.m_controllerType) {
        case 0: frame = frameZero.value; break;
        case 1: frame = frameTwo.value; break;
        case 2: frame = frameThree.value; break;
        case 3: frame = frameOne.value; break;
        default: frame = frameFour.value; break;
        }
    }
    if (frame >= frameZero.value) fn_800B7AA4(obj, 4, frame);

    g_gfPadSystem->getSysPadStatus(0xF0, &sp);
    fn_5_11924(self, &sp, 1);

    if (sp.m_buttonsPressedThisFrame2.bits & 4) {
        F(int, 0xC4644) = (F(int, 0xC4644) + 1) % 5;
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        F(MuObject*, 0x7D658)->setFrameNode(frameOne.value + (float)F(int, 0xC4644));
        return;
    } else if (sp.m_buttonsPressedThisFrame2.bits & 8) {
        int selection = F(int, 0xC4644);
        if (selection == 0) F(int, 0xC4644) = 4;
        else F(int, 0xC4644) = selection - 1;
        F(MuObject*, 0x7D658)->setFrameNode(frameOne.value + (float)F(int, 0xC4644));
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        return;
    } else if (sp.m_buttonsPressedThisFrame2.bits & 1) {
        switch (F(int, 0xC4644)) {
        case 2:
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            do {
                if (F(u32, 0xC463C) == 0) F(u32, 0xC463C) = 0x14;
                else F(u32, 0xC463C) = F(u32, 0xC463C) - 1;
            } while (lbl_805A01D8->getCount(F(u32, 0xC463C)) == 0);
            F(u32, 0xC4640) = 0;
            SELECT(0)
            return;

        case 3:
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            if (F(u32, 0xC4640) == 0) {
                do {
                    if (F(u32, 0xC463C) == 0) F(u32, 0xC463C) = 0x15;
                    else F(u32, 0xC463C) = F(u32, 0xC463C) - 1;
                } while (lbl_805A01D8->getCount(F(u32, 0xC463C)) == 0);
                F(u32, 0xC4640) = lbl_805A01D8->getCount(F(u32, 0xC463C)) - 1;
            } else {
                F(u32, 0xC4640) = F(u32, 0xC4640) - 1;
            }
            SELECT(F(u32, 0xC4640))
            return;
        }
    } else if (sp.m_buttonsPressedThisFrame2.bits & 2) {
        switch (F(int, 0xC4644)) {
        case 2:
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            do {
                F(u32, 0xC463C) = (F(u32, 0xC463C) + 1) % 21;
            } while (lbl_805A01D8->getCount(F(u32, 0xC463C)) == 0);
            F(u32, 0xC4640) = 0;
            SELECT(0)
            return;

        case 3: {
            u32 count = lbl_805A01D8->getCount(F(u32, 0xC463C));
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            F(u32, 0xC4640) = F(u32, 0xC4640) + 1;
            if (F(u32, 0xC4640) >= count) {
                do {
                    F(u32, 0xC463C) = (F(u32, 0xC463C) + 1) % 21;
                } while (lbl_805A01D8->getCount(F(u32, 0xC463C)) == 0);
                F(u32, 0xC4640) = 0;
            }
            SELECT(F(u32, 0xC4640))
            return;
        }
        }
    } else {
#define PRESSED (sp.m_buttonsPressedThisFrame.bits)
        if ((PRESSED & 0x1000) && F(int, 0xC4644) < 4) {
            F(int, 0xC4644) = 4;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            F(MuObject*, 0x7D658)->setFrameNode(frameOne.value + (float)F(int, 0xC4644));
            return;
        } else if ((PRESSED & 0x1000) || (PRESSED & 0x100)) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            switch (F(int, 0xC4644)) {
            case 0:
                F(int, 0x40) = 0xE;
                memcpy(self + 0xC46F5, self + 0xC45AA, 0x41);
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    F(void*, 0x7D68C), *(void**)((char*)F(void*, 0x7D65C) + 0xC),
                    lbl_5_data_470);
                fn_800B5854(F(void*, 0x7D654), 1, 0x11, 1, 0);
                F(MuMsg*, 0xC4648)->setFontColor(2, 0x40, 0x40, 0x40, 0xFF);
                F(MuMsg*, 0xC4648)->printIndex(2, 3, 0);
                fn_16_44C(self + 0xC4660, 0, F(void*, 0x7D68C), F(void*, 0x7D660),
                          self + 0x7D664, F(void*, 0x7D678), 0, 0, 0, 0, 0);
                F(int, 0xC46F0) = fn_80052DB0();
                F(MuObject*, 0x7D660)->setFrameVisible(frameTwo.value);
                fn_16_5A8(self + 0xC4660, self + 0xC45AA, self + 0xC46F5, 0x10);
                return;

            case 1:
                F(int, 0x40) = 0xF;
                memcpy(self + 0xC46F5, self + 0xC45EB, 0x51);
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    F(void*, 0x7D68C), *(void**)((char*)F(void*, 0x7D65C) + 0xC),
                    lbl_5_data_478);
                fn_800B5854(F(void*, 0x7D654), 3, 0x11, 1, 0);
                F(MuMsg*, 0xC4648)->setFontColor(2, 0x40, 0x40, 0x40, 0xFF);
                F(MuMsg*, 0xC4648)->printIndex(2, 3, 0);
                fn_16_44C(self + 0xC4660, 0, F(void*, 0x7D68C), F(void*, 0x7D660),
                          self + 0x7D664, F(void*, 0x7D678), 0, 0, 0, 0, 1);
                F(MuObject*, 0x7D660)->setFrameVisible(frameOne.value);
                fn_16_5A8(self + 0xC4660, self + 0xC45EB, self + 0xC46F5, 0x14);
                return;

            case 2:
                F(int, 0xC4644) = 3;
                F(MuObject*, 0x7D658)->setFrameNode(frameOne.value + (float)F(int, 0xC4644));
                return;

            case 3: {
                u32 id = F(BgmItem*, 0x108)->id;
                if (F(u8, 0xC46F4) != 0) {
                    int bgm = g_sndSystem->getBGMId();
                    fn_80073F84(g_sndSystem, 0);
                    g_sndSystem->playBGM(0x270F, 0, true);
                    if ((u32)bgm == id) {
                        F(u8, 0xC46F4) = 0;
                        F(MuObject*, 0x7D658)->setFrameVisible(frameZero.value);
                        return;
                    }
                    fn_80073F84(g_sndSystem, 0);
                    g_sndSystem->playBGM(id, 0, true);
                    F(MuObject*, 0x7D658)->setFrameVisible(frameOne.value);
                    return;
                }
                fn_80073F84(g_sndSystem, 0);
                g_sndSystem->playBGM(id, 0, true);
                F(u8, 0xC46F4) = 1;
                F(MuObject*, 0x7D658)->setFrameVisible(frameOne.value);
                return;
            }

            case 4:
                F(int, 0x40) = 0x10;
                stageData = (char*)g_GameGlobal->m_stageEditData;
                *(short*)(stageData + 0x18) = (short)F(BgmItem*, 0x108)->id;
                Message::utf8to16((wchar_t*)(stageData + 0x1C), self + 0xC45AA);
                Message::utf8to16((wchar_t*)(stageData + 0x2470), self + 0xC45EB);
                memcpy((char*)*(void**)((char*)F(void*, 0xC4750) + 0xC) + 0xA,
                       stageData + 0x2470, 0x28);
                fn_80152E38(F(void*, 0xC4750), stageData, 0x2470);
                F(int, 0xC4748) = fn_800F18C4(
                    self + 0x7D698, self + 0x7D6A0, F(int, 0xC4658),
                    F(void*, 0xC474C), 0x1E, F(void*, 0xC4750),
                    F(void*, 0xC4754), 0x2A, 0x2B, 0xFF);
                g_gfSceneRoot->add(gfSceneRoot::Layer_Info,
                                   F(nw4r::g3d::ScnMdl*, 0xC474C));
                return;
            }
        } else if (PRESSED & 0x200) {
            F(int, 0x40) = 0xA;
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            if (F(u8, 0xC46F4) != 0) {
                fn_80073F84(g_sndSystem, 0);
                g_sndSystem->playBGM(0x270F, 0, true);
                F(u8, 0xC46F4) = 0;
            }

            gfSceneRoot* root = g_gfSceneRoot;
            (*(nw4r::g3d::ScnGroup**)((char*)root + 0x450))->Remove(
                F(nw4r::g3d::ScnObj*, 0x7D68C));
            root->add(gfSceneRoot::Layer_Chara, F(MuObject*, 0x7D650)->m_scnMdl);
            root->add(gfSceneRoot::Layer_Chara, F(nw4r::g3d::ScnMdl*, 0x7D688));
            root->add(gfSceneRoot::Layer_Info, F(nw4r::g3d::ScnMdl*, 0x7D67C));
            root->add(gfSceneRoot::Layer_Info, F(nw4r::g3d::ScnMdl*, 0x7D684));
            for (u32 i = 0; i != 4; ++i) {
                MuObject* object = *(MuObject**)(self + i * sizeof(MuObject*) + 0x7D568);
                root->add(gfSceneRoot::Layer_Info, object->m_scnMdl);
            }
            *(short*)((char*)g_GameGlobal->m_stageEditData + 0x18) =
                (short)F(BgmItem*, 0x108)->id;
        }
#undef PRESSED
    }
}

#undef SELECT
#undef F
