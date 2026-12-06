// The checker reports remaining register allocation and conversion constant relocation differences.
#include <gf/gf_pad_status.h>
#include <gf/gf_pad_system.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <snd/snd_system.h>
#include <types.h>

#pragma force_active on

extern "C" {
void fn_800BA364(void* menuControl, u32 direction);
int fn_9_22D8(void* menu, char* text, int hasRecord, unsigned int frames, int page, int useTime);
void fn_800B92D8(MuMsg* message, u32 index, char* text, u32 length);
extern const float lbl_9_rodata_94;
}

struct EventRecord {
    u8 valid : 1;
    u8 padding[3];
    unsigned int frames;
};

struct EventEntry {
    char padding[0xB];
    u8 : 1;
    u8 useTime : 1;
    int reserved;
};

struct EventPage {
    EventEntry entries[64];
    int count;
};

struct EventMenu {
    char padding0[0x80];
    MuObject* difficultyNode;
    char padding84[0x10C];
    MuObject* recordNode;
    char padding194[0xC];
    int state;
    char padding1A4[4];
    nw4r::g3d::ScnGroup* sceneGroup;
    char padding1AC[0xC];
    char menuControl[0x10];
    u32 input;
    char padding1CC[0x1E4];
    EventRecord records[2][64][3];
    EventPage pages[2];
    int entryIndex;
    int pageIndex;
    MuMsg* message;
    char padding17C4[4];
    int difficulty;
    char padding17CC[0xC];
    int padIndices[2];
};

static inline void updateRecord(EventMenu* menu, char* text) {
    int page = menu->pageIndex;
    int difficulty = menu->difficulty;
    int entry = menu->entryIndex;
    EventEntry* event = &menu->pages[page].entries[entry];
    int hasRecord;
    unsigned int frames;
    if (difficulty != 3) {
        frames = menu->records[page][entry][difficulty].frames;
        hasRecord = menu->records[page][entry][difficulty].valid != 0;
    } else {
        frames = 0;
        hasRecord = 0;
    }
    int length = fn_9_22D8(menu, text, hasRecord, frames, page, event->useTime != 0);
    fn_800B92D8(menu->message, 1, text, length);
    float frame = difficulty == 3 ? lbl_9_rodata_94 : (float)(difficulty + 1);
    menu->recordNode->setFrameVisible(frame);
}

static inline gfPadStatus collectPads(EventMenu* menu) {
    gfPadStatus pads[2];
    gfPadStatus merged;
    char* player = reinterpret_cast<char*>(menu);
    gfPadStatus* pad = pads;
    int count = (menu->pageIndex - 1 == 0) + 1;
    for (int i = 0; i < count; ++i) {
        g_gfPadSystem->getSysPadStatus(*reinterpret_cast<int*>(player + 0x17D8), pad);
        ++pad;
        player += 4;
    }
    gfPadSystem::merge(pads, count, &merged);
    return merged;
}

extern "C" int fn_9_2CB4(EventMenu* menu) {
    u32 input = menu->input;
    char forwardText[0x80];
    char backwardText[0x80];

    if (input & 2) {
        int next = menu->difficulty;
        if (next < 2) {
            menu->difficulty = next + 1;
        } else {
            menu->difficulty = 0;
        }
        if (menu->difficulty == 2) {
            fn_800BA364(menu->menuControl, 2);
        }
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        menu->difficultyNode->setFrameNode((float)menu->difficulty);

        updateRecord(menu, forwardText);
    }

    if (input & 1) {
        int previous = menu->difficulty;
        if (previous > 0) {
            menu->difficulty = previous - 1;
        } else {
            menu->difficulty = 2;
        }
        if (menu->difficulty == 0) {
            fn_800BA364(menu->menuControl, 1);
        }
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        menu->difficultyNode->setFrameNode((float)menu->difficulty);

        updateRecord(menu, backwardText);
    }

    gfPadStatus cancelPad = collectPads(menu);
    if (cancelPad.m_buttonsPressedThisFrame.bits & GF_PAD_BUTTON_BIT_B) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        nw4r::g3d::ScnGroup* group = menu->sceneGroup;
        group->Remove((nw4r::g3d::ScnObj*)menu->difficultyNode->m_sceneModel);
        return 2;
    }

    gfPadStatus confirmPad = collectPads(menu);
    if (confirmPad.m_buttonsPressedThisFrame.bits & (GF_PAD_BUTTON_BIT_A | GF_PAD_BUTTON_BIT_START)) {
        g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
        return 4;
    }
    return menu->state;
}
