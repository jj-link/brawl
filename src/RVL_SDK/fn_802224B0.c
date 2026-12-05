#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>
#pragma force_active on

extern u8* lbl_804F6810[];
extern u8 lbl_804F9F58[];
extern u8 lbl_8047C9A0[];
extern u8 lbl_805A0C8C[4];
extern void fn_8022053C(s32, u8**, u8, u8*, s32);
extern void fn_80224704(s32, u8*, s32, s32);
extern int fn_803F6150(const void*, const void*, unsigned long);

void fn_802224B0(s32 arg0, u8* arg1)
{
    u8* state;
    u8* out;
    u8* p;
    u8* q;
    s32 i;
    BOOL enabled;
    state = lbl_804F6810[(u8)arg0];
    out = state + 0xA0 + state[0x8C8] * 0x60;

    p = out;
    for (i = 0; i < 0x60; i++) {
        p[i] = 0;
    }
    {
        s16 high = arg1[2] << 8;
        s16 buttons = arg1[1];
        buttons |= (u16)high;
        *(u16*)(out + 0) = (u16)buttons & 0x9F1F;
    }
    if (*(u32*)(state + 0x8B8) <= 8U) {
        out[0x29] = 0;
    } else {
        *(s8*)(out + 0x29) = -4;
    }
    out[0x28] = state[0x8C1];
    *(s32*)(state + 0x848) = (arg1[1] >> 7) & 1;
    *(s16*)(out + 2) = (s16)((s16)((s16)(arg1[3] << 2) & ~3) | ((arg1[1] >> 5) & 3)) - *(s16*)(state + 0x874);
    *(s16*)(out + 4) = (s16)((s16)((s16)(arg1[4] << 2) & ~3) | (s16)((arg1[2] >> 4) & 2)) - *(s16*)(state + 0x876);
    *(s16*)(out + 6) = (s16)((s16)((s16)(arg1[5] << 2) & ~3) | (s16)((arg1[2] >> 5) & 2)) - *(s16*)(state + 0x878);
    fn_8022053C(arg0, &out, state[0x8CB], arg1 + 6, 10);
    memcpy(lbl_804F9F58, arg1 + 0x10, 6);
    fn_80224704(arg0, arg1 + 0x10, 6, 0);
    if (*(s32*)(state + 0x840) != 0) {
        if (state[0x8C1] == 1) {
            s16 dx;
            s16 dy;
            q = state + 0xA0 + state[0x8C8] * 0x60;
            q[0x30] = arg1[0x10];
            q[0x31] = arg1[0x11];
            *(s16*)(q + 0x2A) = (s16)((s16)((s16)(arg1[0x12] << 2) & ~3) | ((s16)(arg1[0x15] >> 2) & 3)) - *(s16*)(state + 0x88E);
            *(s16*)(q + 0x2C) = (s16)((s16)((s16)(arg1[0x13] << 2) & ~3) | ((s16)(arg1[0x15] >> 4) & 3)) - *(s16*)(state + 0x890);
            *(s16*)(q + 0x2E) = (s16)((s16)((s16)(arg1[0x14] << 2) & ~3) | (s16)(arg1[0x15] >> 6)) - *(s16*)(state + 0x892);
            *(u16*)(q + 0) |= ((~arg1[0x15]) & 3) << 13;
            if (state[0x911] == 0) {
                state[0x911] = 1;
                *(s16*)(state + 0x882) = (s8)q[0x30];
                *(s16*)(state + 0x888) = (s8)q[0x31];
            }
            dx = q[0x30] - (u8)*(s16*)(state + 0x882);
            dy = q[0x31] - (u8)*(s16*)(state + 0x888);
            if (dx < -0x80) {
                *(s8*)(q + 0x30) = -0x80;
            } else if (dx > 0x7F) {
                q[0x30] = 0x7F;
            } else {
                q[0x30] = dx;
            }
            if (dy < -0x80) {
                *(s8*)(q + 0x31) = -0x80;
            } else if (dy > 0x7F) {
                q[0x31] = 0x7F;
            } else {
                q[0x31] = dy;
            }
        } else if (state[0x8C1] == 2) {
            s16 a;
            s16 b;
            switch (state[0x8C2]) {
            case 1:
                q = state + 0xA0 + state[0x8C8] * 0x60;
                *(s16*)(q + 0x2C) = (s16)((arg1[0x10] & 0x3F) << 4) - 0x200;
                *(s16*)(q + 0x2E) = (s16)((arg1[0x11] & 0x3F) << 4) - 0x200;
                {
                    s16 a = (s16)(arg1[0x11] >> 5) & 6;
                    s16 b = (s16)(arg1[0x12] >> 7);
                    s16 c = (s16)(arg1[0x10] >> 3) & 0x18;
                    s16 d = c | a | b;
                    *(s16*)(q + 0x30) = (s16)(d << 5) - 0x200;
                }
                *(s16*)(q + 0x32) = (s16)((arg1[0x12] & 0x1F) << 5) - 0x200;
                {
                    s16 a = arg1[0x12] >> 2;
                    s16 b = arg1[0x13] >> 5;
                    q[0x34] = ((a & 0x18) | (b & ~0x18)) << 3;
                }
                q[0x35] = arg1[0x13] << 3;
                *(u16*)(q + 0x2A) = (arg1[0x15] | (arg1[0x14] << 8)) ^ 0xFFFF;
                break;
            case 2:
                q = state + 0xA0 + state[0x8C8] * 0x60;
                *(s16*)(q + 0x2C) = (s16)((s16)((s16)(arg1[0x10] << 2) & ~3) | (arg1[0x14] & 3)) - 0x200;
                *(s16*)(q + 0x30) = (s16)((s16)((s16)(arg1[0x11] << 2) & ~3) | ((s16)(arg1[0x14] >> 2) & 3)) - 0x200;
                *(s16*)(q + 0x2E) = (s16)((s16)((s16)(arg1[0x12] << 2) & ~3) | ((s16)(arg1[0x14] >> 4) & 3)) - 0x200;
                *(s16*)(q + 0x32) = (s16)((s16)((s16)(arg1[0x13] << 2) & ~3) | (s16)(arg1[0x14] >> 6)) - 0x200;
                q[0x34] = arg1[0x15];
                q[0x35] = 0;
                *(s16*)(q + 0x2A) = 0;
                break;
            case 3:
                q = state + 0xA0 + state[0x8C8] * 0x60;
                *(s16*)(q + 0x2C) = (s16)((s16)(u16)arg1[0x10] << 2) - 0x200;
                *(s16*)(q + 0x30) = (s16)((s16)(u16)arg1[0x11] << 2) - 0x200;
                *(s16*)(q + 0x2E) = (s16)((s16)(u16)arg1[0x12] << 2) - 0x200;
                *(s16*)(q + 0x32) = (s16)((s16)(u16)arg1[0x13] << 2) - 0x200;
                q[0x34] = arg1[0x14];
                q[0x35] = arg1[0x15];
                *(s16*)(q + 0x2A) = 0;
                break;
            }
            if (state[0x911] == 0) {
                state[0x911] = 1;
                *(s16*)(state + 0x882) = *(s16*)(q + 0x2C);
                *(s16*)(state + 0x888) = *(s16*)(q + 0x2E);
                *(s16*)(state + 0x88E) = *(s16*)(q + 0x30);
                *(s16*)(state + 0x894) = *(s16*)(q + 0x32);
                state[0x89A] = q[0x34];
                state[0x89B] = q[0x35];
            }
            a = *(s16*)(q + 0x2C) - *(s16*)(state + 0x882);
            b = *(s16*)(q + 0x2E) - *(s16*)(state + 0x888);
            if (a < -0x200) {
                *(s16*)(q + 0x2C) = -0x200;
            } else if (a > 0x1FF) {
                *(s16*)(q + 0x2C) = 0x1FF;
            } else {
                *(s16*)(q + 0x2C) = a;
            }
            if (b < -0x200) {
                *(s16*)(q + 0x2E) = -0x200;
            } else if (b > 0x1FF) {
                *(s16*)(q + 0x2E) = 0x1FF;
            } else {
                *(s16*)(q + 0x2E) = b;
            }
            a = *(s16*)(q + 0x30) - *(s16*)(state + 0x88E);
            b = *(s16*)(q + 0x32) - *(s16*)(state + 0x894);
            if (a < -0x200) {
                *(s16*)(q + 0x30) = -0x200;
            } else if (a > 0x1FF) {
                *(s16*)(q + 0x30) = 0x1FF;
            } else {
                *(s16*)(q + 0x30) = a;
            }
            if (b < -0x200) {
                *(s16*)(q + 0x32) = -0x200;
            } else if (b > 0x1FF) {
                *(s16*)(q + 0x32) = 0x1FF;
            } else {
                *(s16*)(q + 0x32) = b;
            }
            a = q[0x34] - state[0x89A];
            b = q[0x35] - state[0x89B];
            if (a < 0) {
                q[0x34] = 0;
            } else {
                q[0x34] = a;
            }
            if (b < 0) {
                q[0x35] = 0;
            } else {
                q[0x35] = b;
            }
            if (lbl_805A0C8C[arg0] != 0) {
                *(s16*)(q + 0x30) = 0;
                *(s16*)(q + 0x32) = 0;
                q[0x34] = 0;
                q[0x35] = 0;
            }
        }
        if (fn_803F6150(lbl_804F9F58, lbl_8047C9A0, 6) == 0 && *(s8*)(out + 0x29) == 0) {
            *(s8*)(out + 0x29) = -7;
        }
    }
    enabled = OSDisableInterrupts();
    state[0x8C8] = state[0x8C8] == 0;
    OSRestoreInterrupts(enabled);
}
