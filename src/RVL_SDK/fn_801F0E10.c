#include <revolution/GX/GXInit.h>
#include <revolution/GX/GXHardware.h>
#include <revolution/GX/GXHardwareBP.h>
#include <revolution/GX/GXHardwareXF.h>
#include <revolution/GX/GXTypes.h>
#include <types.h>
#pragma force_active on

extern void fn_801F3294(void);
extern void fn_801F3B44(void);
extern void fn_801EF6F0(void);
extern void fn_801EFEA8(void);
extern void fn_801EF7A0(void);
extern void fn_801F5614(s32);
extern void fn_801F53B8(void);
extern void fn_801F50A8(void);

inline void SetAmbMat(u32 dirtyFlags) {
    if (dirtyFlags & 0x100) {
        GX_XF_LOAD_REG(0x100A, *(u32*)&__GXData->ambColors[0]);
    }
    if (dirtyFlags & 0x200) {
        GX_XF_LOAD_REG(0x100B, *(u32*)&__GXData->ambColors[1]);
    }
    if (dirtyFlags & 0x400) {
        GX_XF_LOAD_REG(0x100C, *(u32*)&__GXData->matColors[0]);
    }
    if (dirtyFlags & 0x800) {
        GX_XF_LOAD_REG(0x100D, *(u32*)&__GXData->matColors[1]);
    }
}

inline void SetLightChan(s32 dirtyFlags) {
    int i;
    u32 bits;
    u32 addr = 0x100E;

    if (dirtyFlags & 0x01000000) {
        u32 colors = (__GXData->genMode >> 4) & 7;
        GX_XF_LOAD_REG(0x1009, colors);
    }

    dirtyFlags = ((u32)dirtyFlags >> 12) & 0xF;
    i = 0;
    for (; dirtyFlags != 0; i++, addr++, dirtyFlags = (u32)dirtyFlags >> 1) {
        if (dirtyFlags & 1) {
            GX_XF_LOAD_REG(addr, __GXData->colorControl[i]);
        }
    }
}

inline void SetTexGen(s32 dirtyFlags) {
    int i;
    u32 bits;
    u32 taddr = 0x1040;
    u32 dtaddr;

    if (dirtyFlags & 0x02000000) {
        u32 gens = __GXData->genMode & 0xF;
        GX_XF_LOAD_REG(0x103F, gens);
    }

    dirtyFlags = ((u32)dirtyFlags >> 16) & 0xFF;
    i = 0;
    for (; dirtyFlags != 0; taddr++, i++, dirtyFlags = (u32)dirtyFlags >> 1) {
        dtaddr = taddr + 0x10;
        if (dirtyFlags & 1) {
            GX_XF_LOAD_REG(taddr, __GXData->texRegs[i]);
            GX_XF_LOAD_REG(dtaddr, __GXData->dualTexRegs[i]);
        }
    }
}

void fn_801F0E10(void) {
    u32 tempFlags;
    u32 dirtyFlags = __GXData->gxDirtyFlags;

    if (dirtyFlags & 1) {
        fn_801F3294();
    }
    if (dirtyFlags & 2) {
        fn_801F3B44();
    }
    if (dirtyFlags & 4) {
        WGPIPE.c = 0x61;
        WGPIPE.i = __GXData->genMode;
        __GXData->lastWriteWasXF = FALSE;
    }
    if (dirtyFlags & 8) {
        fn_801EF6F0();
    }
    if (dirtyFlags & 0x10) {
        fn_801EFEA8();
    }
    if (dirtyFlags & 0x18) {
        fn_801EF7A0();
    }

    dirtyFlags &= ~0xFF;
    if (dirtyFlags) {
        tempFlags = dirtyFlags & 0xF00;
        if (tempFlags != 0) {
            SetAmbMat(tempFlags);
        }

        tempFlags = dirtyFlags & 0x0100F000;
        if (tempFlags != 0) {
            SetLightChan(tempFlags);
        }

        tempFlags = dirtyFlags & 0x02FF0000;
        if (tempFlags != 0) {
            SetTexGen(tempFlags);
        }

        if (dirtyFlags & 0x04000000) {
            fn_801F5614(0);
            fn_801F5614(5);
        }
        if (dirtyFlags & 0x10000000) {
            fn_801F53B8();
        }
        if (dirtyFlags & 0x08000000) {
            fn_801F50A8();
        }
        __GXData->lastWriteWasXF = TRUE;
    }
    __GXData->gxDirtyFlags = 0;
}
