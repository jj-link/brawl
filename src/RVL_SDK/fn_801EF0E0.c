#include <types.h>
#include <revolution/GX/GXInit.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

typedef struct Fifo {
    u32 base, end, size, hiWatermark, loWatermark;
    s32 readPtr, writePtr, count;
    u8 wrap, pad[3];
} Fifo;

typedef union {
    u32 word;
    struct {
        u32 pad : 3;
        u32 ptr : 24;
        u32 low : 5;
    } bits;
} FifoReg;

extern u16* __cpReg;
extern u32* __piReg;
extern Fifo lbl_804DED60, lbl_804DED84;
extern u8 lbl_805A0899, lbl_805A08B0;
extern u32 lbl_805A08A0;
extern void fn_801D50A0(void);

static inline void reset_fifo(u32 enabled, FifoReg* reg) {
    GXData* gx;
    Fifo* fifo;
    u32 v;
    GXData* gx2;

    gx = __GXData;
    fifo = &lbl_804DED60;

    gx->cpCtrlReg &= ~1;
    __cpReg[1] = (u16)gx->cpCtrlReg;
    gx->cpCtrlReg &= ~0xC;
    __cpReg[1] = (u16)gx->cpCtrlReg;
    fifo->count = reg->word;
    fifo->readPtr = fifo->writePtr;
    __cpReg[24] = reg->word;
    __cpReg[26] = (u16)fifo->writePtr;
    __cpReg[28] = (u16)fifo->readPtr;
    __cpReg[25] = (u16)(fifo->count >> 16);
    __cpReg[27] = (u16)((fifo->writePtr >> 16) & 0x3FFF);
    __cpReg[29] = (u16)((fifo->readPtr >> 16) & 0x3FFF);

    fn_801D50A0();
    if (lbl_805A08B0 != 0) {
        lbl_804DED84.readPtr = fifo->readPtr;
        lbl_804DED84.writePtr = fifo->writePtr;
        lbl_804DED84.count = fifo->count;
        reg->word = GX_BITSET_TRUNC(reg->word, 3, 24, (u32)fifo->writePtr);
        __piReg[5] = reg->word;
        v = (gx->cpCtrlReg | 4) & ~8;
        gx->cpCtrlReg = v;
        __cpReg[1] = (u16)v;
        gx->cpCtrlReg |= 0x10;
        __cpReg[1] = (u16)gx->cpCtrlReg;
    }

    v = gx->cpCtrlReg & ~2;
    gx2 = *(GXData**)&__GXData;
    gx->cpCtrlReg = v & ~0x20;
    __cpReg[1] = (u16)gx->cpCtrlReg;
    lbl_805A08A0 = 0;
    v = *(u32*)((u8*)gx2 + 0x10) | 3;
    *(u32*)((u8*)gx2 + 0x10) = v;
    __cpReg[2] = (u16)v;
    gx->cpCtrlReg |= 1;
    __cpReg[1] = (u16)gx->cpCtrlReg;
    OSRestoreInterrupts(enabled);
}

void fn_801EF0E0(void) {
    FifoReg reg;
    u32 enabled;

    if (lbl_805A0899 != 0) {
        enabled = OSDisableInterrupts();
        reg.word = 0;
        reset_fifo(enabled, &reg);
    }
}
