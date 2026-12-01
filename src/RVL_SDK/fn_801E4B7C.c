#pragma force_active on
#pragma scheduling off

#include <types.h>
#include <revolution/EXI.h>

extern EXIData lbl_804DE270[3];
extern s32 fn_801E49FC(s32);
extern s32 fn_801E56DC(s32, u32, u32*);
extern u32 fn_801DD320(u32);
extern BOOL OSDisableInterrupts(void);
extern BOOL OSRestoreInterrupts();

static inline BOOL __EXIAttach(s32 chan, EXICallback callback) {
    EXIData* exi = &lbl_804DE270[chan];
    BOOL enabled;

    enabled = OSDisableInterrupts();
    if ((exi->state & EXI_STATE_ATTACHED) || fn_801E49FC(chan) == 0) {
        OSRestoreInterrupts(enabled);
        return FALSE;
    } else {
        u32 mask;
        u32 cpr;
        u32* regs;
        u32 base;

        cpr = EXI_CHAN_PARAMS[chan].cpr;
        cpr &= EXI_CPR_EXIINTMASK | EXI_CPR_TCINTMASK | EXI_CPR_CLK |
               EXI_CPR_CS0B | EXI_CPR_CS1B | EXI_CPR_CS2B |
               EXI_CPR_EXTINTMASK;
        cpr |= EXI_CPR_EXIINT;
        EXI_CHAN_PARAMS[chan].cpr = cpr;
        exi->extCallback = callback;
        mask = 0x100000U;
        fn_801DD320(mask >> (chan * 3));
        exi->state |= EXI_STATE_ATTACHED;
        OSRestoreInterrupts(enabled);
        return TRUE;
    }
}

BOOL fn_801E4B7C(EXIChannel chan, EXICallback callback) {
    EXIData* exi = &lbl_804DE270[chan];
    BOOL enabled;
    BOOL rc;

    if (fn_801E49FC(chan) != 0 && exi->lastInsert == 0) {
        u32 id;
        fn_801E56DC(chan, EXI_DEV_EXT, &id);
    }

    enabled = OSDisableInterrupts();
    if (exi->lastInsert == 0) {
        OSRestoreInterrupts();
        return FALSE;
    }

    rc = __EXIAttach(chan, callback);
    OSRestoreInterrupts(enabled);
    return rc;
}
