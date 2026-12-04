#include <types.h>
#include <revolution/GX/GXInit.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>
#pragma force_active on
#pragma push
#pragma opt_propagation off
typedef struct {
    unsigned char first[0x24];
    unsigned char pad[0x5C];
    unsigned char data[0x600];
    unsigned char fifo[0x90];
} Ctx;
extern Ctx lbl_804DF030;
extern int fn_801EEF7C(void *);
extern unsigned char fn_801EF018(const void *);
extern int fn_801EF010(void *);
int fn_801F4E00(void)
{
    Ctx *base = &lbl_804DF030;
    unsigned char result;
    GXData *gx;
    GXData *header;
    int interrupts;
    u32 saved;
    {
        int offset = 1;
        fn_801EEF7C((unsigned char *)base + offset - 1);
    }
    {
        int offset = 1;
        result = fn_801EF018((unsigned char *)base + offset - 1);
    }
    GXSetCPUFifo((GXFifoObj *)base->fifo);
    gx = *(GXData **)&__GXData;
    if (gx->dlistSave != 0) {
        interrupts = OSDisableInterrupts();
        header = *(GXData **)&__GXData;
        saved = header->cpCtrlReg;
        memcpy(header, base->data, 0x600);
        header->cpCtrlReg = saved;
        OSRestoreInterrupts(interrupts);
    }
    gx->dlistActive = 0;
    if (result == 0) {
        int offset = 1;
        return fn_801EF010((unsigned char *)base + offset - 1);
    }
    return 0;
}
#pragma pop