#include <types.h>
#include <gm/gm_global.h>
#include <ip/ip_switch.h>
#include <it/it_manager.h>
#include <mt/mt_prng.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

struct SoraEntry {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 e;
};

struct EntryFlags {
    u8 online : 1;
    u8 other : 3;
    u8 forceStage : 1;
};

struct ModeByte {
    u8 mode : 6;
    u8 other : 2;
};

struct ThreeBitField {
    u8 value : 3;
    u8 other : 5;
};
struct FlagSource {
    u8 bit : 1;
    u8 rest : 7;
};
struct FlagDestination {
    u8 upper : 2;
    u8 bit : 1;
    u8 rest : 5;
};

struct SwitchFlagByte {
    u8 unusedHigh : 4;
    u8 enabled : 1;
    u8 unusedLow : 3;
};

struct SoraSwitch {
    u8 pad0[0xD1];
    u8 unkD1;
    u8 padD2[6];
    u8 unkD8;
    u8 padD9[3];
    s32 unkDC;
    u8 padE0[4];
    u32 unkE4;
    u32 unkE8;
};

extern SoraEntry lbl_1_data_4FE8[];
extern SoraEntry lbl_1_bss_1738;
extern f32 lbl_1_rodata_8B0;
extern itManager* lbl_27_bss_6A34;

extern "C" {
void fn_1_1A644(SoraSwitch* self);
u32 fn_800D3AC4(muWifiInterfaceTask* task);
s32 fn_800C9E88(u8* task, s32 idx);
void fn_8011031C(void* p);
void fn_80110368(void* p);
void fn_80110410(void* p);
}

static inline void selectEntry(s32 t) {
    SoraEntry* p;
    if (t >= 0 && t <= 34) {
        p = &lbl_1_data_4FE8[t];
    } else {
        p = NULL;
    }
    if (p != NULL) {
        lbl_1_bss_1738 = *p;
    } else {
        lbl_1_bss_1738 = lbl_1_data_4FE8[0];
    }
}

static inline bool checkSwitch() {
    bool flag = false;
    if (ipSwitch::getInstance() != NULL) {
        bool f27 = true;
        if (!((((u8*)ipSwitch::getInstance())[0x24] >> 7) & 1)) {
            bool f28 = false;
            if (ipSwitch::getInstance()->m_keyRecorder != NULL &&
                   *(s32*)ipSwitch::getInstance()->m_keyRecorder == 1) f28 = true;
            if (f28 == false) {
                f27 = false;
            }
        }
        if (f27) {
            flag = true;
        }
    }
    return flag;
}

static inline void setReplayFlag(SoraSwitch* scene, bool enabled) {
    ((SwitchFlagByte*)&scene->unkD8)->enabled = enabled;
}

static inline void updateWifiPlayers(SoraSwitch* self, u8* o) {
    u8* slot;
    u8* task;
    if ((task = (u8*)g_muWifiInterfaceTask) != NULL) {
        slot = o + 0x98;
        for (s32 i = 0; i < 4; i++) {
            if (slot[0x01] == 0) {
                if (fn_800C9E88(task, slot[0x02])) {
                    slot[0x3D] = task[(slot[0x02] << 3) + 0x4E];
                    slot[0x3E] = (u8)((slot[0x3E] | 0x80) & ~0x40);
                    self->unkE8 |= 1 << i;
                } else {
                    slot[0x3D] = 0;
                    slot[0x3E] = (u8)((slot[0x3E] & ~0x80) | 0x40);
                }
            } else {
                slot[0x3D] = 0;
                slot[0x3E] = (u8)((slot[0x3E] | 0x80) & ~0x40);
            }
            slot += 0x5C;
        }
    }
}

static inline void updateLocalPlayers(SoraSwitch* self, u8* o) {
    for (int i = 0; i < 4; ++i) {
        if (o[0x99 + i * 0x5C] == 0) {
            self->unkE8 |= 1 << i;
        }
    }
}

extern "C" void fn_1_16220(SoraSwitch* self) {
    u8* o;
    u8* slot;
    bool flag;
    bool f27;
    bool f28;
    flag = false;
    if (ipSwitch::getInstance() != NULL) {
        f27 = true;
        if (!((((u8*)ipSwitch::getInstance())[0x24] >> 7) & 1)) {
            f28 = false;
            if (ipSwitch::getInstance()->m_keyRecorder != NULL) {
                int mode = *(s32*)ipSwitch::getInstance()->m_keyRecorder;
                if (mode == 1) f28 = f27;
            }
            if (f28 == false) {
                f27 = false;
            }
        }
        if (f27) {
            flag = true;
        }
    }

    ((SwitchFlagByte*)&self->unkD8)->enabled = flag;

    o = (u8*)g_GameGlobal->m_modeMelee;
    self->unkE4 = (o[0x08] >> 2) & 0x3F;
    selectEntry((o[0x08] >> 2) & 0x3F);

    if (((self->unkD8 >> 3) & 1) && self->unkE4 != lbl_1_bss_1738.c) {
        ((ModeByte*)(o + 8))->mode = lbl_1_bss_1738.c;
        selectEntry(((ModeByte*)(o + 8))->mode);
    }

    s32 value;
    if ((self->unkD8 >> 3) & 1) {
        value = (s32)(lbl_1_bss_1738.d | 0x80);
    } else {
        value = (s32)lbl_1_bss_1738.b;
    }
    self->unkDC = value;

    if (!((self->unkD8 >> 3) & 1)) {
        if (((EntryFlags*)&lbl_1_bss_1738.e)->forceStage) {
            *(u16*)(o + 0x1A) = 0x3D;
        }
        if ((((u8*)&lbl_1_bss_1738)[0x10] >> 7) & 1) {
            o[0x58] = 0;
            *(s32*)(o + 0x54) = fn_800D3AC4(g_muWifiInterfaceTask);
            o[0x0D] = (u8)(o[0x0D] | 0x04);
            for (int i = 0; i < 7; ++i) {
                o[0x9B + i * 0x5C] = o[0x9A + i * 0x5C];
            }

            u8* task;
            if ((task = (u8*)g_muWifiInterfaceTask) != NULL) {
                slot = o + 0x98;
                for (s32 i = 0; i < 4; i++) {
                    if (slot[0x01] == 0) {
                        if (fn_800C9E88(task, slot[0x02])) {
                            slot[0x3D] = task[(slot[0x02] << 3) + 0x4E];
                            slot[0x3E] = (u8)((slot[0x3E] | 0x80) & ~0x40);
                            self->unkE8 |= 1 << i;
                        } else {
                            slot[0x3D] = 0;
                            slot[0x3E] = (u8)((slot[0x3E] & ~0x80) | 0x40);
                        }
                    } else {
                        slot[0x3D] = 0;
                        slot[0x3E] = (u8)((slot[0x3E] | 0x80) & ~0x40);
                    }
                    slot += 0x5C;
                }
            }
            fn_1_1A644(self);
        } else {
            u8* p = o + 0x98;
            for (int i = 0; i < 7; ++i, p += 0x5C) {
                p[0x03] = i;
                p[0x3D] = p[0x07];
                p[0x3E] = (u8)((p[0x3E] | 0x80) & ~0x40);
            }

            for (int i = 0; i < 4; ++i) {
                if (o[0x99 + i * 0x5C] == 0) {
                    self->unkE8 |= 1 << i;
                }
            }

            u32 tt = (o[0x08] >> 2) & 0x3F;
            if (tt == 1 || (o[0x13] == 1 && (tt == 0 || tt == 0x21))) {
                fn_1_1A644(self);
            }
        }

        ((FlagDestination*)(o + 0x0D))->bit = ((FlagSource*)((u8*)&lbl_1_bss_1738 + 0x11))->bit;
        slot = o + 0x98;
        for (s32 i = 0; i < 4; i++) {
            fn_8011031C(slot);
            fn_80110368(slot);
            slot += 0x5C;
        }

        if ((o[0x0B] >> 5) & 1) {
            ((ThreeBitField*)(o + 0x09))->value = 1;
            u8* q = o + 0x98;
            for (int i = 0; i < 4; ++i) {
                if (q[1] != 3)
                    q[4] = 1;
                q += 0x5C;
            }
        }
        if (o[0x58] == 1) {
            *(s32*)(o + 0x54) = randi(0x7FFFFFFF);
        }
    } else {
        u8 byte;
        for (int i = 0; i < MAX_PLAYERS; ++i) {
            u8* player = (u8*)&((gmGlobalModeMelee*)o)->m_playersInitData[i];
            player[0x3D] = 0;
            byte = player[0x3E];
            player[0x3E] = (u8)((byte | 0x80) & ~0x40);
            byte = player[0x1B];
            player[0x1B] = (u8)(byte & ~0x40);
        }
    }

    if ((((u8*)&lbl_1_bss_1738)[0x10] >> 4) & 1) {
        self->unkD1 = 7;
        ((gmGlobalModeMelee*)o)->m_meleeInitData.m_cameraShakeScale = lbl_1_rodata_8B0;
    }
    if (lbl_27_bss_6A34 != 0) {
        u32 b = (o[0x0D] >> 2) & 1;
        s32 flagBd = ((b - 1) == 0);
        ((u8*)itManager::getInstance())[0xBD] = flagBd;
    }

    fn_80110410(((self->unkD8 >> 3) & 1) ? NULL : o);
    u8 e8 = (u8)self->unkE8;
    ((u8*)ipSwitch::getInstance())[0x26] = e8;
}
