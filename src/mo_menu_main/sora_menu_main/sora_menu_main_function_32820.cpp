#include <types.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scngroup.h>
#pragma force_active on

extern "C" {
extern char lbl_2_data_3CC8[];
extern const u8 lbl_2_rodata_FC8[];
extern s8 lbl_2_bss_50;

void fn_800B3C5C(MuObject*, const void*, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(nw4r::g3d::ScnGroup*, nw4r::g3d::ScnMdl*, char*);
}

struct AnimationEntry {
    char fields[0xc];
    const char* nodeName;
    char flags[4];
};

struct MenuData {
    char pad00[0x10];
    MuObject* indicator;
    MuObject* button;
    char pad18[0x84];
    nw4r::g3d::ScnGroup* scene;
    char padA0[0x14];
    unsigned int selectionKey;
    char padB8[0xa8];
    u32 selection;
    MuMsg* message;
    char pad168[0x44];
    int state;
};

struct Menu {
    char pad[0x40];
    MenuData* data;
};

extern "C" void fn_2_32820(Menu* self) {
    const u8* ro;
    char* base;
    MenuData* data;
    nw4r::g3d::ScnGroup* scene;
    MuObject* model;
    int index;
    base = lbl_2_data_3CC8;
    ro = lbl_2_rodata_FC8;
    data = self->data;
    scene = data->scene;
    model = data->button;

    scene->Remove(model->m_sceneModel);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        scene, model->m_sceneModel, base + 0x4b8);

    unsigned int idx = self->data->selectionKey;
    union { const u8* pointer; unsigned long number; } readAddress;
    readAddress.pointer = ro + 0x4b0;
    idx = readAddress.number + idx;
    index = *reinterpret_cast<const u8*>(idx);

    if (!lbl_2_bss_50) {
        const char* nodeName = *reinterpret_cast<const char**>(base + 0x2dc);
        union { unsigned long offset; AnimationEntry* address; } entriesAddress;
        entriesAddress.offset = reinterpret_cast<unsigned long>(base) + 0x2e0;
        AnimationEntry* entries = entriesAddress.address;
        const char* AnimationEntry::* node = &AnimationEntry::nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        (entries++)->*node = nodeName;
        lbl_2_bss_50 = 1;
    }

    MuObject* button = self->data->button;
    const int offset = index * 0x14;
    union { unsigned long number; const char* bytes; } entryOffset;
    entryOffset.number = offset;
    union { unsigned long address; const char* bytes; } tableAddress;
    tableAddress.address = reinterpret_cast<unsigned long>(base) + 0x2e0;
    fn_800B3C5C(button, tableAddress.bytes + reinterpret_cast<int>(entryOffset.bytes), 0);
    self->data->selection = index;

    MuObject* obj = self->data->indicator;
    obj->setFrameNode(*reinterpret_cast<const f32*>(ro + 0x5b0));
    obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(
        *reinterpret_cast<const f32*>(ro + 0x434));
    obj->setFrameMatCol(*reinterpret_cast<const f32*>(ro + 0x5b0));
    obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(
        *reinterpret_cast<const f32*>(ro + 0x434));

    self->data->state = 0;
    self->data->message->printIndex(1, 0, 0);
}
