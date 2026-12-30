#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <ip/ip_padconfig.h>
#include <gm/gm_global.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <types.h>
#include <string.h>
#pragma force_active on

#pragma opt_propagation off

#pragma pack(push, 1)
struct S {
    u32 words[11];
    u8 last;
};
#pragma pack(pop)
struct ConfigEntry { u8 b[13]; };
struct MenuEntry { u8 pad0[9]; u8 object; u8 padA[2]; u8 message; u8 padD[3]; };

extern "C" {
void fn_1_7EC4(void*);
void fn_1_7EA4(void*, void*);
s8 fn_1_7F20(void*, int);
void fn_2_30A44(S*, void*, void*);
void fn_8004A2C8(ipPadConfig*, int, int, S*);
int fn_8004D9A8(GameGlobal*, int);
void maskMotor__11gfPadSystemFUs(gfPadSystem*, int);
extern const char lbl_2_data_40E0[];
extern const u8 lbl_2_rodata_FC8[];
}

struct Self { char pad[0x40]; u8* o; };

static inline void getController(Self* self, int& c, const u8* ro) {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(*(int*)(self->o + 0x1c4), &status);
    if (status.m_error == 0) {
        const u8* types = ro + 0x438;
        int type = status.m_controllerType;
        c = types[type];
    } else {
        c = 2;
    }
}

extern "C" void fn_2_35264(Self* self) {
    const u8* ro = lbl_2_rodata_FC8;
    int c;
    ipPadConfig* cfg = ipPadConfig::getInstance();
    getController(self, c, ro);

    const MenuEntry* base;
    const MenuEntry* entry;
    int i;
    int offset;
    const MenuEntry* current;
    int stride = c * 16;
    base = (const MenuEntry*)(ro + 0x318);
    current = base;
    entry = (const MenuEntry*)((u32)base + stride);
    int sel = entry->object;
    fn_1_7EC4(*(void**)self->o);
    for (i = 0; i < 4; ++i) {
        offset = i * sizeof(MenuEntry);
        current = (const MenuEntry*)((u32)base + offset);
        (*(MuObject**)(self->o + current->object * 4 + 0x10))->setFrameVisible(*(const float*)(ro + 0x434));
        (*(MuMsg**)(self->o + 0x164))->printf(current->message, lbl_2_data_40E0);
    }
    fn_1_7EA4(*(void**)self->o, (*(MuObject**)(self->o + sel * 4 + 0x10))->m_sceneModel);

    *(int*)(self->o + 0x1c8) = c;
    self->o[0x1cc] = 0;
    *(short*)(self->o + 0x1be) = 0;

    S result;
    ConfigEntry buf[4];
    S temp;
    memcpy(buf, self->o + 0x168, 0x34);
    ConfigEntry* dest = buf;
    u8* p = self->o;
    dest += *(int*)(p + 0xb4);
    *dest = *(ConfigEntry*)(p + 0x19c);
    fn_2_30A44(&temp, self, buf);
    result = temp;
    fn_8004A2C8(cfg, 0, *(int*)(self->o + 0x1c4), &result);

    int disabled = fn_8004D9A8(g_GameGlobal, (*(u8**)self->o)[0xfd]);
    gfPadSystem* system = g_gfPadSystem;
    int m;
    if (disabled) m = 0;
    else {
        m = 1 << *(int*)(self->o + 0x1c4);
    }
    maskMotor__11gfPadSystemFUs(system, m);

    self->o[0x1d4] = fn_1_7F20(*(void**)self->o, *(int*)(self->o + 0x1c4));
    fn_1_7EA4(*(void**)self->o, (*(MuObject**)(self->o + 0x98))->m_sceneModel);
}
