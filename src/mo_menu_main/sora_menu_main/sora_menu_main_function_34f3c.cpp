#include <types.h>
#include <mu/mu_object.h>

#pragma force_active on
#pragma opt_propagation off

extern "C" const u8 lbl_2_rodata_FC8[];
extern "C" void fn_1_7EB8(void*, void*);
extern "C" void fn_800B798C(MuObject*, float);

struct Model {
    char pad[0x10];
    void* field10;
};

struct Entry {
    char pad[6];
    u8 index;
    char pad7[9];
};

struct Obj {
    void* field0;
    char pad04[0x0C];
    MuObject* objects[24];
    Model* model;
    char pad74[0x40];
    s32 state;
    char padB8[0xFC];
    u8 flag;
};

struct Self {
    char pad[0x40];
    Obj* unk40;
};

extern "C" void fn_2_31A5C(Self*, u32, int);

inline void setVisible(MuObject* obj, float frame) {
    obj->setFrameVisible(frame);
}

extern "C" void fn_2_34F3C(void* arg) {
    Self* self = (Self*)arg;
    const float* base = (const float*)lbl_2_rodata_FC8;
    Obj* inner = self->unk40;
    s32 state = inner->state;
    const u8* entryBase;
    s32 offset;
    const u8* entry;
    Obj* current;
    u8 zero;
    MuObject* object;

    fn_1_7EB8(inner->field0, inner->model->field10);
    offset = state * 16;
    entryBase = lbl_2_rodata_FC8 + 0x318;
    entry = entryBase + offset;
    current = self->unk40;
    zero = 0;
    current->flag = zero;
    object = self->unk40->objects[entry[6]];

    setVisible(object, base[0x500 / 4]);
    object->setFrameNode(base[0x500 / 4]);
    fn_800B798C(object, base[0x500 / 4]);
    object->m_modelAnim->m_anmObjVisRes->SetUpdateRate(base[0x430 / 4]);
    object->m_modelAnim->m_anmObjChrRes->SetUpdateRate(base[0x430 / 4]);
    object->m_modelAnim->m_anmObjTexSrtRes->SetUpdateRate(base[0x430 / 4]);

    fn_2_31A5C(self, state, -1);
}
