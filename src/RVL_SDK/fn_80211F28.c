#include <types.h>

#define IPCInit fn_80211A2C
#define IPCGetBufferLo fn_80211AE8
#define IPCGetBufferHi fn_80211AE0
#define IPCSetBufferLo fn_80211AF0
#define IPCWriteReg fn_80211AD0
#include <revolution/IPC/ipcMain.h>
#undef IPCInit
#undef IPCGetBufferLo
#undef IPCGetBufferHi
#undef IPCSetBufferLo
#undef IPCWriteReg

#define iosCreateHeap fn_80213468
#include <revolution/IPC/memory.h>
#undef iosCreateHeap

extern void fn_80213994(void);

#define __OSSetInterruptHandler fn_801DCF5C
#define __OSUnmaskInterrupts fn_801DD320
#include <revolution/OS/OSInterrupt.h>
#undef __OSSetInterruptHandler
#undef __OSUnmaskInterrupts

#pragma force_active on

extern void fn_80211D7C(s16, OSContext*);
extern const BOOL lbl_805A0BFC;
extern s32 lbl_8059ECCC;

s32 fn_80211F28(void) {
    s32 result = 0;
    void* base;

    if (lbl_805A0BFC) {
        goto finish;
    }
    *(BOOL*)&lbl_805A0BFC = TRUE;
    fn_80211A2C();
    base = fn_80211AE8();
    if ((char*)base + 0x1000 > (char*)fn_80211AE0()) {
        result = -22;
        goto finish;
    }
    lbl_8059ECCC = fn_80213468(base, 0x1000);
    fn_80211AF0((char*)base + 0x1000);
    fn_801DCF5C(OS_INTR_PI_ACR, fn_80211D7C);
    fn_801DD320(OS_INTR_MASK(OS_INTR_PI_ACR));
    fn_80211AD0(1, 0x38);
    fn_80213994();
finish:
    return result;
}
