#include <revolution/EXI/EXIBios.h>
#include <revolution/EXI/EXIHardware.h>
#include <revolution/OS/OSInterrupt.h>

#pragma force_active on
#pragma optimization_level 4
#pragma scheduling off

extern EXIData lbl_804DE270[3];
extern unsigned int fn_801D657C(void);
extern unsigned int fn_801D536C(void);

static inline void CompleteTransfer(EXIChannel chan) {
    EXIData* exi = &lbl_804DE270[chan];
    u32 data;
    int len;
    u8* buf;
    int i;

    if (exi->state & 3) {
        if ((exi->state & 2) && (len = exi->bytesRead) != 0) {
            buf = exi->buffer;
            data = EXI_CHAN_PARAMS[chan].data;
            for (i = 0; i < len; i++) {
                *buf++ = data >> ((3 - i) * 8);
            }
        }
        exi->state &= ~3;
    }
}

int fn_801E46FC(EXIChannel chan) {
    EXIData* exi = &lbl_804DE270[chan];
    int ret = 0;
    BOOL enabled;

    while (exi->state & 4) {
        if (!(EXI_CHAN_PARAMS[chan].cr & 1)) {
            enabled = OSDisableInterrupts();

            if (exi->state & 4) {
                CompleteTransfer(chan);

                if (fn_801D657C() != 0xFF ||
                    (fn_801D536C() & 0xF0000000) == 0x20000000 ||
                    exi->bytesRead != 4 ||
                    (EXI_CHAN_PARAMS[chan].cpr & 0x70) ||
                    (EXI_CHAN_PARAMS[chan].data != 0x01010000 &&
                     EXI_CHAN_PARAMS[chan].data != 0x05070000 &&
                     EXI_CHAN_PARAMS[chan].data != 0x04220001) ||
                    *(unsigned short*)0x800030E6 == 0x8200) {
                    ret = 1;
                }
            }

            OSRestoreInterrupts(enabled);
            break;
        }
    }

    return ret;
}
