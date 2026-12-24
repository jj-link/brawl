#include <revolution/OS/OSAlarm.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSTime.h>
#include <types.h>

#pragma force_active on

extern u8 lbl_804FB4A0[];
extern char lbl_8047E8D0[];
extern char lbl_8059ED90[6];

typedef void (*SyncCallback)(s32, s32);

extern void fn_8022E928(const char *, ...);
extern s32 fn_8022BC78(s8, s8, u8, s32);
extern void fn_8022AC0C(OSAlarm *, OSContext *);
extern void fn_801D8690(const char *, s32, const char *, ...);

static inline s32 isBusy(u8 *g)
{
    s32 enabled = OSDisableInterrupts();
    if (g[12] == 0 && g[13] == 0 && g[15] == 4 && g[16] == 5) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

static inline SyncCallback syncCallback(void)
{
    s32 enabled = OSDisableInterrupts();
    SyncCallback cb = *(SyncCallback *)lbl_804FB4A0;
    OSRestoreInterrupts(enabled);
    return cb;
}

static inline void handleStop(char *m, u8 *g)
{
    void (*cb)(s32);
    s32 result;
    s32 enabled;

    fn_8022E928(m + 0xBA8);
    fn_8022E928(m + 0x6F4);
    enabled = OSDisableInterrupts();
    cb = *(void (**)(s32))(g + 8);
    result = -(u32)(isBusy(g) != 0);

    OSRestoreInterrupts(enabled);
    if (cb) {
        cb(result);
    } else {
        u8 *stop = lbl_804FB4A0;
        s32 state;
        g = stop;
        fn_8022E928(m + 0x518);
        enabled = OSDisableInterrupts();
        state = ((s8 *)g)[0x708];
        OSRestoreInterrupts(enabled);
        if ((u32)state == 3 && isBusy(g) == 0) {
            enabled = OSDisableInterrupts();
            g[13] = 1;
            OSCreateAlarm((OSAlarm *)(g + 0x710));
            OSSetPeriodicAlarm(
                (OSAlarm *)(g + 0x710),
                OSGetTime(),
                (u64)OS_MSEC_TO_TICKS(20),
                fn_8022AC0C);
            OSRestoreInterrupts(enabled);
        }
    }
}

static inline void dispatch(u8 *arg1, char *m, u8 *g)
{
    m = lbl_8047E8D0;
    switch (arg1[0]) {
    case 8:
    {
        s32 enabled;
        s32 result;
        void (*cb)(s32, s32);

        fn_8022E928(lbl_8047E8D0 + 0xB90);
        fn_8022E928(lbl_8047E8D0 + 0x6D0);
        enabled = OSDisableInterrupts();
        cb = *(void (**)(s32, s32))lbl_804FB4A0;
        result = -(u32)(isBusy(g) != 0);

        OSRestoreInterrupts(enabled);
        if (cb) {
            cb(result, 0);
            return;
        }
        {

            fn_8022E928(m + 0x49C);
            result = fn_8022BC78(0, 3, 0, 0);
            enabled = OSDisableInterrupts();
            arg1 = (u8 *)*(SyncCallback *)lbl_804FB4A0;
            OSRestoreInterrupts(enabled);
            if (!result && arg1) {
                ((SyncCallback)arg1)(-1, 0);
            }
        }
        break;
    }

    case 9:
        handleStop(m, g);
        return;

    case 10:
        fn_8022E928(m + 0xBC0, arg1[1]);
        g[0x709] = arg1[1];
        break;

    case 16:
        fn_8022E928(m + 0xBE4, arg1[1]);
        fn_801D8690(lbl_8059ED90, 0x107C, m + 0xC0C);
        break;
    }
}

void fn_8022DA30(s32 arg0, u8 *arg1)
{
    char *m = lbl_8047E8D0;
    u8 *g = lbl_804FB4A0;
    dispatch(arg1, m, g);
}
