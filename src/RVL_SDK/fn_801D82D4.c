#include <types.h>
#include <revolution/OS/OSContext.h>
#include <revolution/OS/OSError.h>
#include <revolution/OS/OSHardware.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern void fn_801D7FCC(OSContext* ctx);

static inline void ClearContext(OSContext* ctx)
{
    ctx->mode = 0;
    ctx->state = 0;
    if (ctx == *(OSContext**)OS_CACHED_CURRENT_FPU_CONTEXT) {
        *(OSContext**)OS_CACHED_CURRENT_FPU_CONTEXT = 0;
    }
}

void OSDumpContext(const OSContext* ctx)
{
    u32 i;
    u32* sp;

    OSReport("------------------------- Context 0x%08x -------------------------\n", ctx);
    for (i = 0; i < 16; i++) {
        OSReport("r%-2d  = 0x%08x (%14d)  r%-2d  = 0x%08x (%14d)\n", i,
                 ctx->gprs[i], ctx->gprs[i], i + 16, ctx->gprs[i + 16],
                 ctx->gprs[i + 16]);
    }

    OSReport("LR   = 0x%08x                   CR   = 0x%08x\n", ctx->lr, ctx->cr);
    OSReport("SRR0 = 0x%08x                   SRR1 = 0x%08x\n", ctx->srr0, ctx->srr1);

    OSReport("\nGQRs----------\n");
    for (i = 0; i < 4; i++) {
        OSReport("gqr%d = 0x%08x \t gqr%d = 0x%08x\n", i, ctx->gqrs[i], i + 4,
                 ctx->gqrs[i + 4]);
    }

    if (ctx->state & OS_CONTEXT_STATE_FP_SAVED) {
        OSContext tempCtx;
        OSContext* currCtx;
        BOOL enabled;
        currCtx = (enabled = OSDisableInterrupts(), OS_CURRENT_CONTEXT);

        ClearContext(&tempCtx);
        fn_801D7FCC(&tempCtx);

        OSReport("\n\nFPRs----------\n");
        for (i = 0; i < 32; i += 2) {
            OSReport("fr%d \t= %d \t fr%d \t= %d\n", i, (u32)ctx->fprs[i],
                     i + 1, (u32)ctx->fprs[i + 1]);
        }

        OSReport("\n\nPSFs----------\n");
        for (i = 0; i < 32; i += 2) {
            OSReport("ps%d \t= 0x%x \t ps%d \t= 0x%x\n", i, (u32)ctx->psfs[i],
                     i + 1, (u32)ctx->psfs[i + 1]);
        }

        ClearContext(&tempCtx);
        fn_801D7FCC(currCtx);
        OSRestoreInterrupts(enabled);
    }

    OSReport("\nAddress:      Back Chain    LR Save\n");
    i = 0;
    sp = (u32*)ctx->gprs[1];
    for (; sp != 0 && sp != (u32*)0xFFFFFFFF && i++ < 16; sp = (u32*)*sp) {
        OSReport("0x%08x:   0x%08x    0x%08x\n", sp, *sp, sp[1]);
    }
}
