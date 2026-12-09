#include <types.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#pragma force_active on
#pragma opt_propagation off

struct ObjData {
    void* field0;
    char pad04[0x98];
    void* field9C;
    char padA0[0x14];
    u32 fieldB4;
    char padB8[0xAC];
    MuMsg* field164;
};

struct MenuEntry {
    u8 pad[6];
    u8 object;
    u8 model;
    u8 rest[8];
};

struct RoTable {
    u8 pad[0x318];
    MenuEntry entries[1];
};

struct Self {
    char pad[0x40];
    ObjData* obj;
};

extern "C" {
extern const u8 lbl_2_rodata_FC8[];
extern const char lbl_2_data_40E0[];
void fn_1_7EC4(void*, void*);
void fn_1_7EA4(void*, void*);
void fn_2_316E0(Self*, u32);
void fn_2_31A5C(Self*, u32, int);
void fn_800B798C(MuObject*, float);
}

static inline void selectModel(Self* self, const MenuEntry* entry) {
    fn_1_7EA4(self->obj->field0, *(void**)((u8*)self->obj + entry->model * 4 + 0x9C));
}

static inline MuObject* getObject(Self* self, const MenuEntry* entry) {
    return *(MuObject**)((u8*)self->obj + entry->object * 4 + 0x10);
}

static inline MuObject* selectAndGetObject(Self* self, const MenuEntry* entry) {
    selectModel(self, entry);
    return getObject(self, entry);
}

static inline MuObject* selectAndGetObject(Self* self, const MenuEntry* entries, u32 index) {
    const MenuEntry* entry = &entries[index];
    selectModel(self, entry);
    return getObject(self, entry);
}

static inline MuObject* selectAndGetObject(Self* self, u32 offset, const u8* table) {
    const MenuEntry* entry = reinterpret_cast<const MenuEntry*>(table + offset);
    selectModel(self, entry);
    return getObject(self, entry);
}

extern "C" void fn_2_32E44(Self* self) {
    const u8* ro;
    u32 b4;
    MuObject* m;
    const MenuEntry* e;

    ro = (u8*)lbl_2_rodata_FC8;
    b4 = self->obj->fieldB4;

    fn_1_7EC4(self->obj->field0, self->obj);
    fn_1_7EA4(self->obj->field0, self->obj->field9C);

    fn_2_316E0(self, b4);

    u32 entryBase;
    u32 offset;
    offset = b4 * 16;
    entryBase = reinterpret_cast<u32>(ro + 0x318);
    e = reinterpret_cast<const MenuEntry*>(entryBase + offset);

    fn_1_7EA4(self->obj->field0, *(void**)((u8*)self->obj + e->model * 4 + 0x9C));

    m = *(MuObject**)((u8*)self->obj + e->object * 4 + 0x10);

    m->setFrameVisible(*(const f32*)(ro + 0x434));
    m->setFrameNode(*(const f32*)(ro + 0x434));
    fn_800B798C(m, *(const f32*)(ro + 0x434));

    m->m_modelAnim->m_anmObjVisRes->SetUpdateRate(*(const f32*)(ro + 0x430));
    m->m_modelAnim->m_anmObjChrRes->SetUpdateRate(*(const f32*)(ro + 0x430));
    m->m_modelAnim->m_anmObjTexSrtRes->SetUpdateRate(*(const f32*)(ro + 0x430));

    fn_2_31A5C(self, b4, -1);
    self->obj->field164->printf(1, lbl_2_data_40E0);
}
