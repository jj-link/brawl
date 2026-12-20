#pragma force_active on

#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <types.h>

extern "C" {
u32 fn_9_22D8(void*, char*, int, unsigned int, int, int);
void fn_800B92D8(MuMsg*, u32, char*, u32);
extern const float lbl_9_rodata_94;
}

struct EventEntry {
    char padding[11];
    u8 : 1;
    u8 useTime : 1;
    char trailing[4];
};

struct EventPage {
    EventEntry entries[64];
    int count;
};

struct EventRecord {
    u8 valid : 1;
    char padding[3];
    unsigned int frames;
};

struct EventMenu {
    char padding0[0x44];
    MuObject* highlight;
    char padding48[0x38];
    MuObject* difficultyNode;
    char padding84[0x10C];
    MuObject* recordNode;
    char padding194[0x14];
    nw4r::g3d::ScnGroup* sceneGroup;
    char padding1AC[0x204];
    EventRecord records[2][64][3];
    EventPage pages[2];
    int entryIndex;
    int pageIndex;
    MuMsg* message;
    char padding17C4[4];
    int difficulty;
};

static inline float recordFrame(int difficulty) {
    if (difficulty == 3) {
        return lbl_9_rodata_94;
    }
    return (float)(difficulty + 1);
}

extern "C" void fn_9_2B50(EventMenu* menu) {
    char text[0x80];
    nw4r::g3d::ScnGroup* sceneGroup = menu->sceneGroup;
    sceneGroup->Insert(sceneGroup->sceneItemsCount, menu->difficultyNode->m_sceneModel);
    menu->difficultyNode->setFrameNode((float)menu->difficulty);
    menu->highlight->setFrameVisible(lbl_9_rodata_94);

    int page = menu->pageIndex;
    int entry = menu->entryIndex;
    int difficulty = menu->difficulty;
    EventEntry* event = &menu->pages[menu->pageIndex].entries[menu->entryIndex];
    unsigned int frames;
    int hasRecord;
    if (difficulty != 3) {
        frames = menu->records[page][entry][difficulty].frames;
        hasRecord = menu->records[page][entry][difficulty].valid != 0;
    } else {
        frames = 0;
        hasRecord = 0;
    }

    u32 length = fn_9_22D8(menu, text, hasRecord, frames, page, event->useTime != 0);
    fn_800B92D8(menu->message, 1, text, length);

    float frame = recordFrame(difficulty);
    menu->recordNode->setFrameVisible(frame);
}
