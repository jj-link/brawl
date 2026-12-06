#include <revolution/OS/OS.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#include <string.h>
#include <types.h>

#pragma force_active on

typedef struct {
    OSMutex mutex;
    u8 padding[0x20 - sizeof(OSMutex)];
    u8 buffers[2][0x20];
} NCDState;

extern void fn_801D8690(const char *, int, const char *, ...);
extern unsigned int fn_80211AE0(void);
extern unsigned int fn_80211AE8(void);
extern void fn_80211AF0(unsigned int);

extern const char lbl_804912F8[];
extern const char lbl_80491304[];
extern NCDState lbl_80536580;
extern const char *lbl_8059FC28;
extern u32 lbl_805A1138;
extern u8 *lbl_805A113C;

#pragma push
#pragma opt_propagation off
#pragma pool_data on
void fn_8038EB7C(void)
{
    NCDState *state = &lbl_80536580;
    BOOL interruptsEnabled;
    unsigned int heap;
    int offset = 1;

    interruptsEnabled = OSDisableInterrupts();
    if (!(lbl_805A1138 & 1)) {
        OSRegisterVersion(lbl_8059FC28);
        OSInitMutex((OSMutex *)((u8 *)state + offset - 1));
        heap = (fn_80211AE8() + 0x1F) & ~0x1FU;
        if (fn_80211AE0() - heap < 0x1B60U) {
            fn_801D8690(lbl_804912F8, 0x5B1, lbl_80491304);
        }
        fn_80211AF0(heap + 0x1B60);
        lbl_805A113C = (u8 *)heap;
        memset((void *)heap, 0, 0x1B60);
        memset(state->buffers[0], 0, sizeof(state->buffers[0]));
        memset(state->buffers[1], 0, sizeof(state->buffers[1]));
        lbl_805A1138 |= 1;
    }
    OSRestoreInterrupts(interruptsEnabled);
    OSLockMutex((OSMutex *)((u8 *)state + offset - 1));
}
#pragma pop
