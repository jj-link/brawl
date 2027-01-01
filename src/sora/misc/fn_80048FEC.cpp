#include <gf/gf_pad_status.h>
#include <gm/gm_global.h>
#include <ip/ip_switch.h>
#include <types.h>
#pragma force_active on

extern "C" int fn_80048F6C(int);
extern "C" int fn_8004E958(GameGlobal*);

extern "C" {
extern const f32 lbl_805A1828;
extern const f32 lbl_805A182C;
extern const f32 lbl_805A1830;
}

struct PadMap {
    u8 values[8];
};

struct PadState {
    u8 hist0;
    u8 hist1;
    u8 countdown;
    u8 pad3;
    u16 left;
    u16 right;
    u16 up;
    u16 down;
    s16 x;
    s16 y;
    u8 downTime;
};

static inline u16 getButtonMask(u8 value) {
    u16 mask = 0;
    if (value == 4)
        mask |= 9;
    else
        mask = 1 << value;
    return mask;
}

static inline u16 mergeButtonMask(u16 buttons, u16 mask) {
    return buttons | mask;
}

static inline u16 mergeMappedButton(u16 buttons, u8 value) {
    return buttons | getButtonMask(value);
}

static inline int checkHistory(int hist) {
    int result = 0;
#pragma unroll 4
    for (int i = 1; i < 4; i++) {
        if (!((hist >> i) & 1))
            result = 1;
    }
    return result;
}

static inline int applyCombinedMapping(ipPadStatus* output, const PadMap* mapping) {
    u16 mask = 0;
    u8 mapped = mapping->values[2];
    if (mapped == 4)
        mask |= 9;
    else
        mask = 1 << mapped;
    u16 cur = output->m_button | mask;
    output->m_button = cur;
    u8 kind = (u8)((const s8*)mapping)[2];
    return kind;
}

extern "C" void fn_80048FEC(ipPadStatus* output, const gfPadStatus* input,
                            const PadMap* mapping, PadState* state) {
    f32 slowRate = (f32)g_GameGlobal->getSlowRate();
    int smash = 0;
    int upIsStick = 0;

    if (input->m_buttonsCurrentFrame2.bits & 0x80000)
        output->m_button |= getButtonMask(mapping->values[7]);

    u32 buttons = input->m_buttonsCurrentFrame2.bits;
    if ((buttons & 0x10000) && (buttons & 0x20000)) {
        u8 kind = (u8)applyCombinedMapping(output, mapping);
        if (kind == 5) {
            smash = 1;
            output->m_button |= 0x21;
        }
    } else {
        if (buttons & 0x10000)
            output->m_button |= getButtonMask(mapping->values[0]);
        if (input->m_buttonsCurrentFrame2.bits & 0x20000)
            output->m_button |= getButtonMask(mapping->values[1]);
    }

    buttons = input->m_buttonsCurrentFrame2.bits;
    if ((buttons & 0x200000) && (buttons & 0x400000)) {
        u16 mask = getButtonMask(mapping->values[5]);
        output->m_button = (u16)(output->m_button | mask) | 0x10;
    } else {
        if (buttons & 0x200000)
            output->m_button |= getButtonMask(mapping->values[3]);
        if (input->m_buttonsCurrentFrame2.bits & 0x400000)
            output->m_button |= getButtonMask(mapping->values[4]);
    }

    if (input->m_buttonsCurrentFrame2.bits & 0x80000)
        output->m_button |= getButtonMask(mapping->values[7]);
    if (input->m_buttonsCurrentFrame2.bits & 1)
        output->m_button |= 0x40;
    if (input->m_buttonsCurrentFrame2.bits & 2)
        output->m_button |= 0xc0;

    u32 b = input->m_buttonsCurrentFrame2.bits;
    output->m_button |= 0x8000;

    if (b & 8) {
        u8 value = mapping->values[6];
        if (value == 2)
            upIsStick = 1;
        else
            output->m_button |= getButtonMask(value);
        output->m_button |= 0x80;
    }

    if (output->m_button & 0x200) {
        int directional = 0;
        if (input->m_buttonsCurrentFrame2.bits & 1) {
            output->m_button |= 0x800;
            directional = 1;
        }
        if (input->m_buttonsCurrentFrame2.bits & 2) {
            output->m_button |= 0x800;
            directional = 1;
        }
        if (input->m_buttonsCurrentFrame2.bits & 8) {
            output->m_button |= 0x400;
            directional = 1;
        }
        if (input->m_buttonsCurrentFrame2.bits & 4) {
            output->m_button |= 0x1000;
            directional = 1;
        }
        if (directional == 0)
            output->m_button |= 0x400;
    }

    output->m_stickX = 0;
    output->m_stickY = 0;
    u32 dpad = input->m_buttonsCurrentFrame2.bits;
    int left = state->left;
    left *= 2;
    int right = state->right;
    right *= 2;
    int up = state->up;
    up *= 2;
    int down = state->down;
    down *= 2;
    int horizontal = 0;
    int vertical = 0;

    if (dpad & 2) {
        if (state->x < 0)
            state->x = 0;
        if (fn_8004E958(g_GameGlobal))
            state->x = (s16)((f32)state->x +
                             (lbl_805A1828 + (lbl_805A182C - slowRate)));
        else
            state->x = (s16)(state->x + 1);
        right |= 1;
        horizontal = 1;
    } else if (dpad & 1) {
        if (state->x > 0)
            state->x = 0;
        if (fn_8004E958(g_GameGlobal))
            state->x = (s16)((f32)state->x -
                             (lbl_805A1828 + (lbl_805A182C - slowRate)));
        else
            state->x = (s16)(state->x - 1);
        left |= 1;
        horizontal = 1;
    }

    if (input->m_buttonsCurrentFrame2.bits & 4)
        state->downTime++;

    if (input->m_buttonsCurrentFrame2.bits & 8) {
        up |= 1;
        if (upIsStick)
            vertical = 1;
    } else if (input->m_buttonsCurrentFrame2.bits & 4) {
        s16 y = state->y;
        down |= 1;
        vertical = 1;
        if (y >= 0)
            y = -22;
        else if (y > -53)
            y = (s16)(y - 31);
        else if ((f32)state->downTime > lbl_805A1830 * slowRate)
            y = (s16)(y - 2);
        state->y = y;
        if (output->m_button & 8)
            state->y = -81;
    }

    if (vertical == 0 && !(input->m_buttonsCurrentFrame2.bits & 4) && state->downTime >= 1 &&
        (f32)state->downTime <= lbl_805A1830 * slowRate) {
        state->y = -81;
        vertical = 1;
        state->countdown = 5;
    }

    if (!(input->m_buttonsCurrentFrame2.bits & 4))
        state->downTime = 0;

    if (state->countdown != 0) {
        state->y = -81;
        vertical = 1;
        state->countdown = (u8)(state->countdown - 1);
    }

    state->left = left;
    state->right = right;
    state->up = up;
    state->down = down;

    int pressed = 0;
    int bit = 0;
    if (output->m_button & 1)
        bit = 1;
    u8 hist = (u8)((state->hist0 << 1) | bit);
    state->hist0 = hist;
    if ((hist & 3) == 1)
        pressed = 1;

    bit = 0;
    if (output->m_button & 2)
        bit = 1;
    hist = (u8)((state->hist1 << 1) | bit);
    state->hist1 = hist;
    if ((hist & 3) == 1)
        pressed = 1;

    if (horizontal) {
        if ((input->m_buttonsCurrentFrame2.bits & 2) && fn_80048F6C(right))
            state->x = 0x51;
        if ((input->m_buttonsCurrentFrame2.bits & 1) && fn_80048F6C(left))
            state->x = -0x51;
    }

    if (vertical) {
        if ((input->m_buttonsCurrentFrame2.bits & 8) && upIsStick)
            state->y = 0x51;
        if ((input->m_buttonsCurrentFrame2.bits & 4) && fn_80048F6C(down))
            state->y = -0x51;
    }

    if (horizontal == 0) {
        if (state->x != 0) {
            if (state->x > 0) {
                state->x = (s16)(state->x - 20);
                if (state->x < 0)
                    state->x = 0;
            } else {
                state->x = (s16)(state->x + 20);
                if (state->x > 0)
                    state->x = 0;
            }
        }
    }

    if (vertical == 0) {
        if (state->y != 0) {
            if (state->y > 0) {
                state->y = (s16)(state->y - 20);
                if (state->y < 0)
                    state->y = 0;
            } else {
                state->y = (s16)(state->y + 40);
                if (state->y > 0)
                    state->y = 0;
            }
        }
    }

    if (state->x > 0x51)
        state->x = 0x51;
    if (state->x < -0x51)
        state->x = -0x51;
    if (state->y > 0x51)
        state->y = 0x51;
    if (state->y < -0x51)
        state->y = -0x51;

    output->m_stickX = (s8)state->x;
    output->m_stickY = (s8)state->y;

    if (pressed) {
        if (horizontal) {
            if (input->m_buttonsCurrentFrame2.bits & 2) {
                if (checkHistory(right))
                    smash = 1;
            }
            if (input->m_buttonsCurrentFrame2.bits & 1) {
                if (checkHistory(left))
                    smash = 1;
            }
        }
        if (input->m_buttonsCurrentFrame2.bits & 8) {
            if (checkHistory(up)) {
                smash = 1;
                state->y = 0x51;
            }
        }
        if (input->m_buttonsCurrentFrame2.bits & 4) {
            if (checkHistory(down))
                smash = 1;
        }
    }

    if (smash) {
        if (output->m_button & 1)
            output->m_button |= 0x20;
        if (horizontal) {
            if (state->x > 0)
                output->m_stickX = 0x51;
            else
                output->m_stickX = -0x51;
        }
        if (vertical) {
            if (state->y > 0)
                output->m_stickY = 0x51;
            else
                output->m_stickY = -0x51;
        }
    }
}
