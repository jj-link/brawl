#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/SI/SIHardware.h>
#pragma force_active on

extern u32 lbl_80474EB0[];
extern u32 lbl_804DE4B0[][2];
extern BOOL lbl_804DE4D0[];

static u32 GetStatus(s32 chan) {
    BOOL enabled;
    u32 sr;

    enabled = OSDisableInterrupts();
    sr = SI_HW_REGS[SI_SISR];
    sr >>= (3 - chan) * 8;
    if (sr & SI_SISR_NOREP3) {
        if (!(lbl_80474EB0[chan] & 0x80)) {
            lbl_80474EB0[chan] = 8;
        }
    }
    OSRestoreInterrupts(enabled);
    return sr;
}

static BOOL GetResponseRaw(s32 chan) {
    u32 sr;

    sr = GetStatus(chan);
    if (sr & SI_SISR_RDST3) {
        lbl_804DE4B0[chan][0] = SI_HW_REGS[3 * chan + 1];
        lbl_804DE4B0[chan][1] = SI_HW_REGS[3 * chan + 2];
        lbl_804DE4D0[chan] = TRUE;
        return TRUE;
    }
    return FALSE;
}

BOOL fn_801E6C38(s32 chan, void* data) {
    BOOL rc;
    BOOL enabled;

    enabled = OSDisableInterrupts();
    GetResponseRaw(chan);
    rc = lbl_804DE4D0[chan];
    lbl_804DE4D0[chan] = FALSE;
    if (rc) {
        ((u32*)data)[0] = lbl_804DE4B0[chan][0];
        ((u32*)data)[1] = lbl_804DE4B0[chan][1];
    }
    OSRestoreInterrupts(enabled);
    return rc;
}
