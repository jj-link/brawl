#include <types.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#pragma force_active on
#pragma opt_propagation off
struct Entry { u8 pad[6]; u8 objectIndex; u8 tail[9]; };
struct Rodata { u8 pad[0x318]; Entry entries[4]; };
struct Sub70 { u8 pad0[0x10]; void* unk10; };
struct Inner {
    void* unk0; u8 pad4[0xC]; MuObject* unk10[24]; Sub70* unk70;
    u8 pad74[0xB4 - 0x74]; s32 unkB4;
    u8 padB8[0x164 - 0xB8]; MuMsg* unk164;
    u8 pad168[0x1B4 - 0x168]; u8 unk1B4;
};
struct Self { u8 pad0[0x40]; Inner* unk40; };
extern "C" {
void fn_1_7EB8(void*, void*);
void fn_2_31A5C(Self*, u32, int);
void fn_800B798C(MuObject*, float);
extern const u8 lbl_2_rodata_FC8[];
extern const char lbl_2_data_40E0[];
}
inline void setVisible(MuObject* obj, float frame) {
    obj->setFrameVisible(frame);
}

extern "C" void fn_2_342B0(void* arg) {
    Self* self = (Self*)arg;
    const float* fb = (const float*)lbl_2_rodata_FC8;
    Inner* inner = self->unk40;
    s32 idx = inner->unkB4;
    const u8* entryBase;
    s32 offset;
    const u8* entry;
    Inner* current;
    u8 zero;
    MuObject* obj;
    fn_1_7EB8(inner->unk0, inner->unk70->unk10);
    offset = idx * 16;
    entryBase = lbl_2_rodata_FC8 + 0x318;
    entry = entryBase + offset;
    current = self->unk40;
    zero = 0;
    current->unk1B4 = zero;
    obj = self->unk40->unk10[entry[6]];
    setVisible(obj, fb[320]);
    obj->setFrameNode(fb[320]);
    fn_800B798C(obj, fb[320]);
    obj->m_modelAnim->m_anmObjVisRes->SetUpdateRate(fb[268]);
    obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(fb[268]);
    obj->m_modelAnim->m_anmObjTexSrtRes->SetUpdateRate(fb[268]);
    fn_2_31A5C(self, idx, -1);
    self->unk40->unk164->printf(1U, lbl_2_data_40E0);
}