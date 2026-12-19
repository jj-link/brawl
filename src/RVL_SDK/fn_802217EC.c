#include <types.h>
#include <revolution/WPAD/WPAD.h>
#include <revolution/os/OSInterrupt.h>
#include <string.h>
#pragma force_active on

typedef struct Report {
    u16 buttons;
    u8 pad02[0x26];
    u8 extension;
    s8 error;
    u8 pad2a[0x36];
} Report;

typedef struct State {
    u8 pad000[0xa0];
    Report reports[2];
    u8 pad160[0x6e0];
    int enabled;
    u8 pad844[4];
    int flag;
    u8 pad84c[0x75];
    u8 extension;
    u8 pad8c2[6];
    u8 index;
} State;

extern State *lbl_804F6810[];
extern u8 lbl_804F9F58[];
extern u8 lbl_8047C9A0[];

extern void fn_80224704(u8, const void *, int, int);
extern int fn_803F6150(const void *, const void *, unsigned long);

void fn_802217EC(u8 channel, u8 *data)
{
    State *state;
    Report *report;
    int enabled;
    int i;
    int j;

    enabled = OSDisableInterrupts();
    state = lbl_804F6810[channel];
    report = &state->reports[state->index];

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 8; j++)
            ((u8 *)report)[i * 8 + j] = 0;
    }

    {
        s16 high = data[2] << 8;
        s16 buttons = data[1];
        buttons |= (u16)high;
        report->buttons = (u16)buttons & 0x9f1f;
    }
    report->error = WPAD_ERR_INVALID;
    report->extension = state->extension;
    state->flag = (data[1] >> 7) & 1;
    memcpy(lbl_804F9F58, data + 3, 0x13);
    fn_80224704(channel, data + 3, 0x13, 0);

    if (state->enabled != 0 && fn_803F6150(lbl_804F9F58, lbl_8047C9A0, 0x13) == 0 &&
        report->error == WPAD_ERR_OK) {
        report->error = WPAD_ERR_CORRUPTED;
    }

finish:
    state->index = (state->index == 0);
    OSRestoreInterrupts(enabled);
}
