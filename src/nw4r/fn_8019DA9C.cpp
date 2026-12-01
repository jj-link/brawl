#include <types.h>
#include <revolution/GX/GXHardware.h>
#include <revolution/GX/GXHardwareXF.h>
#pragma force_active on

extern "C" const u8 lbl_805A32F8[4];

extern "C" void fn_8019DA9C(u32 numTexGens, u32 numChans, u32 numTevStages, u32 numIndStages, u32 cullMode) {
    GX_BP_LOAD_REG(0xFE07FC3F);
    u32 genMode = (((u32)(u8)numIndStages << 16) | ((u32)lbl_805A32F8[cullMode] << 14))
                | (((numTevStages - 1) << 10) | (numTexGens | ((u32)(u8)numChans << 4)));
    GX_BP_LOAD_REG(genMode);
    WGPIPE.c = GX_FIFO_CMD_LOAD_XF_REG;
    WGPIPE.us = 0;
    WGPIPE.us = 0x1009;
    WGPIPE.ui = numChans;
    WGPIPE.c = GX_FIFO_CMD_LOAD_XF_REG;
    WGPIPE.us = 0;
    WGPIPE.us = GX_XF_REG_NUMTEX;
    WGPIPE.ui = numTexGens;
}