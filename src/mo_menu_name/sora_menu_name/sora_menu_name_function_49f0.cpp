#pragma force_active on
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <mu/mu_object.h>

struct AnimEntry {
    const char* name;
    unsigned char first, last, idOffset, pad;
};

struct MenuName {
    char pad[0x40];
    MuObject* objects[19];
    nw4r::g3d::ScnMdl* sceneModels[3];
};

extern "C" {
extern const char lbl_16_data_3670[];
extern const char lbl_16_data_3684[];
extern const char lbl_16_data_3698[];
extern const char lbl_16_data_36AC[];
void fn_16_25A0(void*, const AnimEntry*, int, nw4r::g3d::ResFile*, int, int);
int fn_800B5854(void*, int, int, int, int);
}

extern "C" void fn_16_49F0(MenuName* obj, nw4r::g3d::ResFile* resFile, int idBase)
{
    static const AnimEntry entries[5] = {
        { lbl_16_data_3670, 0x0C, 0x0C, 0x08, 0 },
        { lbl_16_data_3684, 0x0D, 0x10, 0x0A, 0 },
        { lbl_16_data_3698, 0x10, 0x10, 0x0B, 0 },
        { lbl_16_data_36AC, 0x11, 0x11, 0x09, 0 },
        { lbl_16_data_36AC, 0x12, 0x12, 0x09, 0 },
    };
    MEMAllocator* heap = gfHeapManager::getMEMAllocator(Heaps::MenuInstance);

    fn_16_25A0(obj, entries, 5, resFile, 1, idBase);
    obj->sceneModels[2] =
        nw4r::g3d::ScnMdl::Construct(
            heap, 0, 7,
            obj->objects[12]->m_sceneModel);
    fn_800B5854(obj->objects[12], 5, 2, 0, 0);

    obj->objects[13]->setFrameVisible(0.0f);
    obj->objects[14]->setFrameVisible(1.0f);
    obj->objects[15]->setFrameVisible(3.0f);
    obj->objects[16]->setFrameVisible(2.0f);
}
