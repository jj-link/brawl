#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <string.h>
#include <types.h>
#pragma force_active on
struct Data {
    char pad[0x14]; MuObject* resource;
    char pad18[0x84]; nw4r::g3d::ScnGroup* owner;
    char pada0[0x10]; int state; int selection;
    char padb8[0x10]; unsigned flags;
    char padcc[0x94]; int animation;
    char pad164[4]; char names[4][13]; char name[13];
};
struct Self { char pad[0x40]; Data* data; };
typedef void (*Callback)(Self*);
struct Entry { int a; int b; int c; int pointer; int e; };
extern "C" {
extern const u8 lbl_2_rodata_FC8[];
extern s8 lbl_2_bss_50;
extern int lbl_2_data_3FA4;
extern Entry lbl_2_data_3FA8[10];
void fn_800B3C5C(MuObject*, const Entry*, int);
}
static inline Entry* entries() {
    if (!lbl_2_bss_50) {
        lbl_2_data_3FA8[0].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[1].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[2].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[3].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[4].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[5].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[6].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[7].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[8].pointer = lbl_2_data_3FA4;
        lbl_2_data_3FA8[9].pointer = lbl_2_data_3FA4;
        lbl_2_bss_50 = 1;
    }
    return lbl_2_data_3FA8;
}
static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}
static inline const u8* tableAddress(const u8* base, u32 offset) {
    union { u32 address; const u8* pointer; } result;
    result.address = (u32)base + offset;
    return result.pointer;
}
static inline int lookupAnimation(const u8* table, const Data* data) {
    return *(const u8*)((u32)table + (u32)data->animation);
}
extern "C" void* __memcpy(void*, const void*, unsigned long);
static inline Callback menuCallback(const u8* base, int index) {
    u32 address = (u32)((unsigned long long)(u32)base + 0x440);
    return ((const Callback*)address)[index];
}
#pragma opt_propagation off
extern "C" void fn_2_3298C(Self* self) {
    const u8* base = lbl_2_rodata_FC8;
    if (*(const float*)(base + 0x434) == self->data->resource->m_modelAnim->m_anmObjChrRes->GetUpdateRate()) {
        if (self->data->flags & 2) {
            int selection = self->data->selection;
            if (selection < 3) {
                u8 animation = tableAddress(base, 0x4B4)[selection];
                fn_800B3C5C(self->data->resource, &entries()[animation], 0);
                self->data->animation = animation;
                self->data->selection = selection + 1;
                g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            }
        }
        if (self->data->flags & 1) {
            int selection = self->data->selection;
            if (selection > 0) {
                u8 animation = tableAddress(base, 0x4B8)[selection];
                fn_800B3C5C(self->data->resource, &entries()[animation], 0);
                self->data->animation = animation;
                self->data->selection = selection - 1;
                g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            }
        }
        if (getSysPad().m_buttonsPressedThisFrame.bits & 0x100) {
            self->data->owner->Remove(self->data->resource->m_sceneModel);
            memcpy(self->data->name, self->data->names[self->data->selection], 13);
            struct StateCallbacks { Callback enter; Callback update; };
            union { unsigned long address; const StateCallbacks* entries; } table;
            table.address = reinterpret_cast<unsigned long>(base) + 0x440;
            unsigned long callbackState = 3;
            Callback callback = table.entries[callbackState].enter;
            if (callback) callback(self);
            self->data->state = 3;
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        }
        if (getSysPad().m_buttonsPressedThisFrame.bits & 0x200) {
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            struct StateCallbacks { Callback enter; Callback update; };
            union { unsigned long address; const StateCallbacks* entries; } table;
            table.address = reinterpret_cast<unsigned long>(base) + 0x440;
            unsigned long callbackState = 13;
            Callback callback = table.entries[callbackState].enter;
            if (callback) callback(self);
            self->data->state = 13;
        }
    }
    if (*(const float*)(base + 0x434) == self->data->resource->m_modelAnim->m_anmObjChrRes->GetUpdateRate()) {
        Data* data;
        __memcpy(&data, &self->data, sizeof(data));
        const u8* table = tableAddress(base, 0x4BC);
        int animation = table[data->animation];
        if (animation != 10) {
            fn_800B3C5C(self->data->resource, &entries()[animation], 0);
            self->data->animation = animation;
        }
    }
}
