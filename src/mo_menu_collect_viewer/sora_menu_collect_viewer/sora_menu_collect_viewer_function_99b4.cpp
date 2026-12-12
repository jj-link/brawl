#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scngroup.h>

extern "C" void fn_8006BCA8(char*, const void*);

struct EntryCursor {
    char pad[0x142];
    unsigned char flag;
};

struct Entry {
    char name[0x16];
    unsigned char flag;
    char pad;
};

struct ItemView {
    char pad[0x48];
    MuObject* object;
};

struct Menu {
    char pad0[0x40];
    MuObject* object;
    char pad44[4];
    MuObject* items[7];
    MuObject* selection;
    nw4r::g3d::ScnObj* child;
    char pad6c[4];
    nw4r::g3d::ScnGroup* group;
    MuMsg* msg;
    char pad78[0xb4];
    Entry entries[64];
    int count;
    char pad730[0x10];
    int start;
    int selected;
    int empty;
    int emptySelected;
};

extern "C" {
extern const char lbl_6_data_68C[];
extern const char lbl_6_data_6A0[];
extern const char lbl_6_data_6B4[];
extern const char lbl_6_data_6C8[];
void fn_6_95EC(Menu*);
void fn_6_9640(Menu*);
void fn_6_96A0(Menu*);
void fn_6_96DC(Menu*);
void fn_6_96FC(Menu*);
void fn_6_9770(Menu*);
void fn_6_97C4(Menu*);
void fn_6_9808(Menu*);
void fn_6_98F4(Menu*);
void fn_6_9904(Menu*);
void fn_6_9B70(Menu*);
void fn_6_9BC4(Menu*);
void fn_6_9C38(Menu*);
void fn_6_9C8C(Menu*);
void fn_6_9CA8(Menu*);
void fn_6_9D54(Menu*);
void fn_6_9DC8(Menu*);
void fn_6_9E34(Menu*);
void fn_6_9EA8(Menu*);
void fn_6_9EFC(Menu*);
void fn_6_9F70(Menu*);
void fn_6_9FDC(Menu*);
void fn_6_A09C(Menu*);
void fn_6_A0D8(Menu*);
void fn_6_A160(Menu*);
void fn_6_A1B4(Menu*);
void fn_6_A2F0(Menu*);
void fn_6_A344(Menu*);
void fn_6_A360(Menu*);
void fn_6_99B4(Menu*);
}

struct ResourceSettings {
    const char* resource;
    unsigned int flags;
};

#pragma force_active on
static const float active[2] = {1.0f, 0.0f};
static const ResourceSettings resources[4] = {
    {lbl_6_data_68C, 0},
    {lbl_6_data_6A0, 0x01010100},
    {lbl_6_data_6B4, 0x02090100},
    {lbl_6_data_6C8, 0x09090200},
};
static const unsigned int listSettings[2] = {2, 0x01010107};
static const float inactive[1] = {0.0f};
static const float scrollSpeed[1] = {0.0625f};
static void (*const actions[32])(Menu*) = {
    fn_6_95EC, fn_6_9640, fn_6_96A0, fn_6_96DC,
    fn_6_96FC, fn_6_9770, fn_6_97C4, fn_6_9808,
    fn_6_98F4, fn_6_9904, fn_6_99B4, fn_6_9B70,
    fn_6_9BC4, fn_6_9C38, fn_6_9C8C, fn_6_9CA8,
    fn_6_9D54, fn_6_9DC8, fn_6_9E34, fn_6_9EA8,
    fn_6_9EFC, fn_6_9F70, fn_6_9FDC, fn_6_A09C,
    fn_6_A0D8, fn_6_A160, fn_6_A1B4, fn_6_A2F0,
    fn_6_A344, fn_6_A360, 0, 0
};
static const float emptyState[1] = {8.0f};
#pragma force_active reset

#pragma opt_propagation off

extern "C" void fn_6_99B4(Menu* self) {
    (void)active;
    (void)resources;
    (void)listSettings;
    (void)inactive;
    (void)scrollSpeed;
    (void)actions;
    (void)emptyState;

    char buf[0x30];
    int line;
    int i = 0;
    int index = self->start;
    MuObject* obj;
    char* name = (char*)self + index * 0x18 + 0x12c;
    EntryCursor* entry = (EntryCursor*)((char*)self + index * 0x18);
    ItemView* item = (ItemView*)self;

    while (i < 7 && index < self->count) {
        line = i + 4;
        fn_8006BCA8(buf, name);
        self->msg->printf(line, buf);
        item->object->setFrameMatCol(entry->flag ? active[0] : inactive[0]);

        item = (ItemView*)((char*)item + 4);
        ++i;
        name += 0x18;
        entry = (EntryCursor*)((char*)entry + 0x18);
        ++index;
    }

    if (self->count <= 0) {
        self->empty = 1;
        self->emptySelected = 1;
    } else {
        self->empty = 0;
        self->selected = 0;
    }

    int empty = self->empty;
    int emptySelected = self->emptySelected;
    int selected = self->selected;
    obj = self->selection;

    float frame;
    if (empty == 0) {
        frame = active[0] + (float)selected;
    } else {
        frame = emptyState[0] + (float)emptySelected;
    }

    obj->setFrameNode(frame);
    obj->setFrameVisible(frame);
    self->group->Insert(self->group->sceneItemsCount, self->child);
    self->object->setFrameNode(inactive[0]);
    self->object->m_modelAnim->m_anmObjChrRes->SetUpdateRate(active[0]);
}
