#include <types.h>
#include <mu/mu_msg.h>
#include <gf/gf_heap_manager.h>

#pragma force_active on
#pragma opt_propagation off
#pragma peephole on
#pragma opt_common_subs off

struct Model {
    char pad[0x10];
    nw4r::g3d::ScnMdlSimple* model;
};

struct Menu {
    char pad[0x264];
    Model* model;
};

struct Entry {
    int character;
    int priority;
};

struct Self {
    char pad[0x64C];
    Menu* menu;
    int x650;
    int x654;
    char pad658[0x14];
    u32 base;
    int x670;
    MuMsg* msg;
    int x678;
    int x67C;
    Entry* entries;
};

extern "C" {
#define MESSAGE_SIZE 0.0625f
#define MESSAGE_SCALE 0.8f
#define MESSAGE_SPACING 18.0f

void fn_800B9428(MuMsg*, u32, float);
int isCharUsable__6muMenuFiii(int);
int fn_2_25B34(int, int);
int fn_2_28620(const Entry*, const Entry*);
void fn_803F8ACC(void*, u32, u32, int (*)(const Entry*, const Entry*));
void* memcpy(void*, const void*, u32);

void fn_2_28428(Self* self, int arg, MuMsg* msg, u32 base) {
    Menu* menu = self->menu;
    float first = MESSAGE_SIZE;
    int i;
    int j;
    int count;
    Entry* dest;
    int row;
    int id;
    int offset;
    Entry temp[35];
    Entry* next;

    self->x670 = 0;
    self->x654 = arg;
    self->base = base;
    self->msg = msg;
    self->x67C = 0;
    self->x678 = 0;

    msg->attachScnMdlSimple(self->base, menu->model->model, 5, first);
    self->msg->setFontColor(self->base, 55, 55, 55, 255);

    self->msg->attachScnMdlSimple(self->base + 1, self->menu->model->model, 6, MESSAGE_SIZE);
    self->msg->setFontColor(self->base + 1, 55, 55, 55, 255);

    for (i = 0; i < 5; ++i) {
        id = i + self->base + 2;
        self->msg->attachScnMdlSimple(id, self->menu->model->model, i, MESSAGE_SIZE);
        self->msg->setFontColor(id, 255, 255, 255, 255);
        self->msg->setHScale(id, MESSAGE_SCALE);
        self->msg->setAlignMode(id, MuMsg::Align_Right);
        fn_800B9428(self->msg, id, MESSAGE_SPACING);
    }

    self->entries = (Entry*)gfHeapManager::alloc((Heaps::HeapType)42, 960);

    for (row = 0, offset = 0; row < 24; ++row, offset += 0x28) {
        dest = (Entry*)((char*)self->entries + offset);
        next = temp;
        count = 0;

        for (j = 0; j < 35; ++j) {
            if (isCharUsable__6muMenuFiii(j)) {
                next->character = j;
                next->priority = fn_2_25B34(row, j);
                ++next;
                ++count;
            }
        }

        fn_803F8ACC(temp, count, 8, fn_2_28620);
        memcpy(dest, temp, 0x28);
    }
}
}
