#include <types.h>
#include <gf/gf_application.h>
#include <gm/gm_global.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>

#pragma force_active on
#pragma opt_propagation off
#pragma opt_strength_reduction off

struct AnimationEntry {
    f32 frames[3];
    const char* name;
    u8 flags;
};

struct MenuData {
    char pad0[0x2DC];
    const char* animationName;
    AnimationEntry animations[10];
    char pad3A8[0x4B8 - 0x3A8];
    char attachNode[6];
};

struct MenuConstants {
    char pad0[0x430];
    f32 updateRate;
    f32 initialFrame;
    char pad438[0x4B0 - 0x438];
    u8 animationSlots[16];
};

struct MenuScene {
    char pad0[0xFD];
    u8 nameIndex;
};

struct MenuState {
    MenuScene* scene;
    char pad4[0xC];
    MuObject* button;
    MuObject* background;
    char pad18[0x9C - 0x18];
    nw4r::g3d::ScnMdl* model;
    char padA0[0xB4 - 0xA0];
    int selection;
    char padB8[0x160 - 0xB8];
    int animationSlot;
    MuMsg* message;
};

struct Menu {
    char pad0[0x40];
    MenuState* state;
};

extern "C" {
extern MenuData lbl_2_data_3CC8;
extern const MenuConstants lbl_2_rodata_FC8;
extern s8 lbl_2_bss_50;

// This REL imports the mutable-name signature of ScnMdl::Pushback.
bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_1_7EC4(void*);
void fn_1_7EA4(void*, void*);
void fn_800B3C5C(MuObject*, const AnimationEntry*, int);
int fn_8004D6C4(GameGlobal*, int, char*);
}

extern "C" void fn_2_32508(Menu* self) {
    MenuData* data = &lbl_2_data_3CC8;
    const MenuConstants* constants = &lbl_2_rodata_FC8;
    char name[32];

    g_gfApplication->unkD0.endKeepScreen();
    fn_1_7EC4(self->state->scene);

    nw4r::g3d::ScnMdl* model = self->state->model;
    fn_1_7EA4(self->state->scene, model);

    f32 frame = constants->initialFrame;
    MuObject* button = self->state->button;
    button->setFrameNode(frame);
    button->m_modelAnim->m_anmObjChrRes->SetUpdateRate(constants->updateRate);
    button->setFrameMatCol(constants->initialFrame);
    button->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(constants->updateRate);

    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        model, self->state->background->m_sceneModel, data->attachNode);

    unsigned int index = self->state->selection;
    union { const u8* pointer; u32 number; } readAddress;
    readAddress.pointer = constants->animationSlots;
    index = readAddress.number + index;
    int slot = *reinterpret_cast<const u8*>(index);
    if (!lbl_2_bss_50) {
        const char* animationName = data->animationName;
        union { u32 offset; AnimationEntry* address; } entriesAddress;
        entriesAddress.offset = reinterpret_cast<u32>(data) + 0x2E0;
        AnimationEntry* entries = entriesAddress.address;
        const char* AnimationEntry::* node = &AnimationEntry::name;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        (entries++)->*node = animationName;
        lbl_2_bss_50 = 1;
    }

    AnimationEntry* entries = data->animations;
    u32 base = reinterpret_cast<u32>(entries);
    int offset = slot * sizeof(AnimationEntry);
    fn_800B3C5C(self->state->background, reinterpret_cast<const AnimationEntry*>(base + offset), 0);
    self->state->animationSlot = slot;
    self->state->message->printIndex(1, 0, 0);

    if (fn_8004D6C4(g_GameGlobal, self->state->scene->nameIndex, name) != 0) {
        self->state->message->printf(0, name);
        self->state->message->printf(0x1C, name);
    }
}
