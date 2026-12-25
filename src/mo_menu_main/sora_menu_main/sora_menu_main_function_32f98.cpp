#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <mu/mu_object.h>

#pragma force_active on

extern "C" {
extern const unsigned char lbl_2_rodata_FC8[];
void fn_800B798C(MuObject*, float);
}

struct MenuEntry {
    unsigned char pad0[6];
    unsigned char objectIndex;
    unsigned char pad7[9];
};

struct MenuResources {
    char pad0[0x10];
    MuObject* objects[40];
    int state;
    int index;
    char padB8[0xC];
    int inputFlag;
};

struct Self {
    char pad0[0x40];
    MenuResources* resources;
};

static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}

static inline bool hasInput(Self* self) {
    if (getSysPad().m_buttonsPressedThisFrame.bits != 0 || self->resources->inputFlag != 0) {
        return true;
    }
    return false;
}

typedef void (*MenuCallback)(Self*);

struct StateCallbacks {
    MenuCallback enter;
    MenuCallback update;
};

static inline void changeState(Self* self, const StateCallbacks* table, int state) {
    MenuCallback callback = table[state].enter;
    if (callback != 0) {
        callback(self);
    }
    self->resources->state = state;
}

#pragma opt_propagation off
extern "C" void fn_2_32F98(Self* self) {
    MenuResources* resources = self->resources;
    const unsigned char* rodata = lbl_2_rodata_FC8;
    const unsigned char* entryBase = rodata + 0x318;
    int index = resources->index;
    const int offset = index * sizeof(MenuEntry);
    const MenuEntry* entry = reinterpret_cast<const MenuEntry*>(entryBase + offset);
    MuObject* object = resources->objects[entry->objectIndex];
    float frame = object->m_modelAnim->m_anmObjChrRes->GetFrame();

    if (!(frame >= *(const float*)(rodata + 0x5B4))) {
        if (!hasInput(self)) {
            return;
        }
    }

    object->setFrameVisible(*(const float*)(rodata + 0x5B4));
    object->setFrameNode(*(const float*)(rodata + 0x5B4));
    fn_800B798C(object, *(const float*)(rodata + 0x5B4));

    object->m_modelAnim->m_anmObjVisRes->SetUpdateRate(*(const float*)(rodata + 0x434));
    object->m_modelAnim->m_anmObjChrRes->SetUpdateRate(*(const float*)(rodata + 0x434));
    object->m_modelAnim->m_anmObjTexSrtRes->SetUpdateRate(*(const float*)(rodata + 0x434));

    union { unsigned long address; const StateCallbacks* entries; } table;
    table.address = reinterpret_cast<unsigned long>(rodata) + 0x440;
    unsigned long callbackState = 4;
    MenuCallback callback = table.entries[callbackState].enter;
    if (callback != 0) {
        callback(self);
    }
    self->resources->state = 4;
}
