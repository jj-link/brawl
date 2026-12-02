#include <mu/mu_object.h>
#include <gf/gf_model.h>

#pragma force_active on

#include <types.h>

struct Entry {
    const char* name;
    u8 first;
    u8 last;
    u8 argument;
    u8 pad;
};

struct Menu {
    char pad[0x4C];
    MuObject* objects[1];
};

extern "C" {
extern Entry lbl_27_rodata_7D00;
extern const float lbl_27_rodata_7D08;
}

extern "C" void fn_27_38A09C(Menu* self, nw4r::g3d::ResFile* resourceFile,
                             HeapType heap, int offset) {
    for (int j = 0; j < 1; ++j) {
        int count = 1;
        int i;
        const Entry* entry = &lbl_27_rodata_7D00;
        unsigned int last = entry->last;
        if (entry->first < last) {
            count = last - entry->first;
        }
    
        for (i = 0; i < count; ++i) {
            self->objects[entry->first + i] =
                MuObject::create(resourceFile, entry->name,
                                 entry->argument + offset, 0, heap);
            self->objects[entry->first + i]->m_modelAnim->setUpdateRate(
                lbl_27_rodata_7D08);
        }
    }
}