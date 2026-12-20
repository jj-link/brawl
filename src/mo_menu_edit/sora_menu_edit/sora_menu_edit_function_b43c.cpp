#include <types.h>
#include <mu/mu_msg.h>
#include <gm/gm_global.h>
#include <gf/gf_3d_scene.h>
#include <snd/snd_system.h>
#include <revolution/OS/OSTime.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern const char lbl_5_data_4EC[];
extern const char lbl_5_data_2D4[], lbl_5_data_2DC[], lbl_5_data_2E0[];

void fn_801E1D80(s64, OSCalendarTime*);
s32 fn_8006C220(u8*, u8*);
void fn_800B92D8(MuMsg*, u32, char*, u32);
void fn_800B5854(MuObject*, int, int, int, int);
}

#define POOL_WORD(value) (void)value##.0f
#define POOL_WORDS(a, b, c, d, e, f, g) \
    POOL_WORD(a); POOL_WORD(b); POOL_WORD(c); POOL_WORD(d); \
    POOL_WORD(e); POOL_WORD(f); POOL_WORD(g)

extern "C" void fn_5_B43C(char* self) {
    char buf[32];
    OSCalendarTime cal;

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
    (*(MuMsg**)(self + 0xC4648))->printIndex(2, 3, 0);

    if (strlen(self + 0xC45AA) == 0) {
        fn_801E1D80(OSGetTime(), &cal);
        sprintf(buf, lbl_5_data_4EC, cal.year, cal.month + 1, cal.mday,
                cal.hour, cal.min, cal.sec);
        fn_8006C220(reinterpret_cast<u8*>(self + 0xC45AA), reinterpret_cast<u8*>(buf));
    }

    fn_800B92D8(*(MuMsg**)(self + 0xC464C), 0, self + 0xC45AA,
                strlen(self + 0xC45AA));

    if (strlen(self + 0xC45EB) != 0) {
        fn_800B92D8(*(MuMsg**)(self + 0xC464C), 1, self + 0xC45EB,
                    strlen(self + 0xC45EB));
    }

    fn_800B5854(*(MuObject**)(self + 0x7D654), 0, 0x11, 1, 0);
    fn_800B5854(*(MuObject**)(self + 0x7D654), 0, 2, 0, 0);

    if (g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen) {
        (*(MuObject**)(self + 0x7D654))->setFrameVisible(frameOne.value);
    } else {
        (*(MuObject**)(self + 0x7D654))->setFrameVisible(frameZero.value);
    }

    fn_800B5854(*(MuObject**)(self + 0x7D658), 0, 0x10, 1, 0);
    fn_800B5854(*(MuObject**)(self + 0x7D658), 1, 7, 0, 0);

    MuObject* obj = *(MuObject**)(self + 0x7D658);
    s32 node = *(s32*)(self + 0xC4644);
    obj->setFrameNode(frameOne.value + (float)node);

    float f;
    switch (*(int*)(self + 0xC465C)) {
    case 0:
        f = frameZero.value;
        break;
    case 1:
        f = frameThree.value;
        break;
    case 2:
        f = frameTwo.value;
        break;
    case 3:
        f = frameOne.value;
        break;
    default:
        f = frameZero.value;
        break;
    }

    (*(MuObject**)(self + 0x7D658))->setFrameTex(f);

    (*(MuMsg**)(self + 0xC4648))->printIndex(
        0, *(unsigned long*)(*(char**)(self + 0x108) + 4),
        *(void**)(self + 0xC4650));
    (*(MuMsg**)(self + 0xC4648))->printIndex(
        1, *(unsigned long*)(*(char**)(self + 0x108) + 0x10),
        *(void**)(self + 0xC4654));

    unsigned int bgm = g_sndSystem->getBGMId();
    if (bgm == **(unsigned int**)(self + 0x108)) {
        (*(MuObject**)(self + 0x7D658))->setFrameVisible(frameOne.value);
    } else {
        (*(MuObject**)(self + 0x7D658))->setFrameVisible(frameZero.value);
    }

    g_gfSceneRoot->add(
        gfSceneRoot::Layer_Info,
        *(nw4r::g3d::ScnMdl**)(self + 0x7D68C));
}
