#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <types.h>
#pragma force_active on

extern "C" {
void fn_14_261C(void* self);
void fn_14_8690(void* self, s32 row, s32 col);
void fn_14_ED0(void* self, void* p);
void fn_800BA364(void* p, u32 v);
}

struct Menu {
    char _0[0x214];
    int m_214;
    int m_218;
    char _21c[0x224 - 0x21c];
    int m_224;
    char _228[0x24C4 - 0x228];
    int m_24c4;
    char _24c8[0x2A04 - 0x24C8];
    int m_2a04;
    char _2a08[4];
    int m_2a0c;
    int m_2a10;
    int m_2a14;
    unsigned char m_2a18;
};

static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return *static_cast<const gfPadStatus*>(&status);
}

struct PadCopy : gfPadStatus {
    PadCopy(const gfPadStatus& a, Menu* self, s32& rem, s32& count, s32& r9, s32& var_r26, s32& var_r24, s32& repeat, s32& held, s32& page, s32& var_r25) {
        rem = self->m_2a04;
        count = (rem + 5) / 6;
        rem %= 6;
        r9 = self->m_2a0c;
        var_r26 = 0;
        var_r26 += self->m_2a10;
        var_r24 = r9;
        repeat = self->m_218;
        held = self->m_214;
        page = self->m_224;
        var_r25 = self->m_2a14;
        m_buttonsCurrentFrame = a.m_buttonsCurrentFrame;
        m_buttonsCurrentFrame2 = a.m_buttonsCurrentFrame2;
        m_buttonsHeld = a.m_buttonsHeld;
        m_buttonsPressedThisFrame = a.m_buttonsPressedThisFrame;
        m_buttonsReleasedThisFrame = a.m_buttonsReleasedThisFrame;
        m_buttonsPressedThisFrame2 = a.m_buttonsPressedThisFrame2;
        _0x18 = a._0x18;
        _0x1c = a._0x1c;
        _0x20 = a._0x20;
        _0x24 = a._0x24;
        _0x28 = a._0x28;
        _0x2c = a._0x2c;
        m_stickX = a.m_stickX;
        m_stickY = a.m_stickY;
        m_subStickX = a.m_subStickX;
        m_subStickY = a.m_subStickY;
        m_lTriggerAnalog = a.m_lTriggerAnalog;
        m_rTriggerAnalog = a.m_rTriggerAnalog;
        _0x36 = a._0x36;
        _0x37 = a._0x37;
        m_error = a.m_error;
        m_controllerType = a.m_controllerType;
    }
};

extern "C" int fn_14_9598(Menu* self) {
    s32 count, repeat, held, page, var_r26, var_r25, var_r24, rem, r9;
    PadCopy b(getSysPad(), self, rem, count, r9, var_r26, var_r24, repeat, held, page, var_r25);
    if (rem <= 0) {
        rem = 6;
    }
    bool temp_r22 = count > 6;

    if (temp_r22 != 0) {
        if (page & 8) {
            var_r24 = r9 - 6;
            if (var_r24 < 0) {
                var_r24 = 0;
            }
            if (r9 != var_r24) {
                g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
            }
        }
        if (page & 4) {
            s32 old = var_r24;
            var_r24 += 6;
            if (var_r24 > count - 6) {
                var_r24 = count - 6;
            }
            if (old != var_r24) {
                g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
            }
        }
        s32 d = var_r24 - self->m_2a0c;
        if (d != 0) {
            var_r25 += d;
            if (var_r25 >= count - 1 && var_r26 >= rem) {
                var_r26 = rem - 1;
            }
        }
    }

    if (self->m_2a18 != 0) {
        s32 temp_r17 = var_r24;
        if (var_r24 > 0) {
            if (repeat & 8) {
                var_r24 -= 6;
                if (var_r24 < 0) {
                    var_r24 = 0;
                }
            }
        } else if (held & 8) {
            var_r24 = count - 6;
        }
        s32 t3 = count - 6;
        if (var_r24 < t3) {
            if (repeat & 4) {
                var_r24 += 6;
                if (var_r24 >= t3) {
                    var_r24 = t3;
                }
            }
        } else if (held & 4) {
            var_r24 = 0;
        }
        if (temp_r17 != var_r24) {
            g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
        }
        s32 d = var_r24 - temp_r17;
        if (d != 0) {
            var_r25 += d;
            if (var_r25 >= count - 1 && var_r26 >= rem) {
                var_r26 = rem - 1;
            }
        }
        if (repeat & 2) {
            var_r26 = 0;
            self->m_2a18 = 0;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
        if (repeat & 1) {
            s32 r4 = 6;
            if (var_r25 >= count - 1) {
                r4 = rem;
            }
            var_r26 = r4 - 1;
            self->m_2a18 = 0;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    } else {
        if (repeat & 8) {
            var_r25 -= 1;
            if (var_r25 < 0) {
                var_r25 = count - 1;
            }
            if (var_r25 <= 0) {
                fn_800BA364((char*)self + 0x208, 8);
            }
            if (var_r25 >= count - 1 && var_r26 >= rem) {
                var_r26 = rem - 1;
            }
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
        if (repeat & 4) {
            var_r25 += 1;
            if (var_r25 >= count) {
                var_r25 = 0;
            }
            if (var_r25 >= count - 1) {
                fn_800BA364((char*)self + 0x208, 4);
                if (var_r26 >= rem) {
                    var_r26 = rem - 1;
                }
            }
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
        if (var_r25 < var_r24) {
            var_r24 = var_r25;
        } else if (var_r25 >= var_r24 + 6) {
            var_r24 = var_r25 - 5;
        }
        if (repeat & 2) {
            s32 r27 = (var_r25 >= count - 1) ? rem : 6;
            var_r26 += 1;
            if (var_r26 >= r27) {
                if (temp_r22 != 0) {
                    self->m_2a18 = 1;
                } else {
                    var_r26 = 0;
                }
            }
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            if (var_r26 >= r27 - 1) {
                fn_800BA364((char*)self + 0x208, 2);
            }
        }
        if (repeat & 1) {
            var_r26 -= 1;
            if (var_r26 < 0) {
                if (temp_r22 != 0) {
                    self->m_2a18 = 1;
                } else {
                    s32 r3 = 6;
                    if (var_r25 >= count - 1) {
                        r3 = rem;
                    }
                    var_r26 = r3 - 1;
                }
            }
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            if (var_r26 <= 0) {
                fn_800BA364((char*)self + 0x208, 1);
            }
        }
    }

    if (var_r24 != self->m_2a0c) {
        self->m_2a0c = var_r24;
    }
    if (var_r26 != self->m_2a10 || var_r25 != self->m_2a14) {
        fn_14_8690(self, var_r26, var_r25);
        self->m_2a10 = var_r26;
        self->m_2a14 = var_r25;
    }

    if (((b.m_buttonsPressedThisFrame.bits & 0x100) || (b.m_buttonsPressedThisFrame.bits & 0x1000)) && self->m_2a18 == 0) {
        g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        fn_14_ED0(self, (char*)self + 0x2604 + ((var_r26 + var_r25 * 6) * 4));
        fn_14_261C(self);
        return 0x1F;
    }
    if (b.m_buttonsPressedThisFrame.bits & 0x200) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        return 0x1F;
    }
    return self->m_24c4;
}
