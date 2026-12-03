#include <types.h>
#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

typedef __typeof__(__DVDLayoutFormat) u32v;

typedef struct {
    u32 command;
    u32 param1;
    u32 param2;
    u32 pad;
    u32 tick;
} CmdInfo;

typedef struct {
    u8 pad[0x1c];
    CmdInfo info[5];
} ErrorInfo;

typedef struct {
    u32 dolOffset;
    u32 fstOffset;
    u32 fstSize;
    u32 fstLimit;
} BB2Info;

extern BB2Info lbl_804E4240;
extern ErrorInfo lbl_804E4580;
extern u8 *lbl_805A0988;
extern u32v lbl_805A0900;
extern u32v lbl_805A093C;
extern void (*lbl_805A0994)(void);
extern char lbl_8059EAE4[6];
extern char lbl_804767F0[];

extern void fn_801D8690(const char *, int, const char *, ...);
extern void fn_801FEA54(int);
extern void fn_801FE420(void *, u32, u32, void (*)(u32));
extern void fn_801F6D5C(u32);

static inline void StoreCommand(u32 arg0, u32 arg1, u32 arg2) {
    ErrorInfo *error;
    BOOL state;

    state = OSDisableInterrupts();
    if (lbl_805A0900 >= 5) {
        lbl_805A0900 = 0;
    }
    error = &lbl_804E4580;
    error->info[lbl_805A0900].command = arg0;
    error->info[lbl_805A0900].param1 = arg1;
    error->info[lbl_805A0900].param2 = arg2;
    error->info[lbl_805A0900].tick = OSGetTick();
    lbl_805A0900 = lbl_805A0900 + 1;
    OSRestoreInterrupts(state);
}

void fn_801F6BE4(void) {
    lbl_805A0994 = fn_801F6BE4;
    if (*(u32 *)(lbl_805A0988 + 0x3c) < lbl_804E4240.fstSize) {
        fn_801D8690(lbl_8059EAE4, 0x43b, lbl_804767F0);
    }

    fn_801FEA54(0);

    StoreCommand(1, lbl_804E4240.fstOffset >> lbl_805A093C,
                 ((lbl_804E4240.fstSize << (~lbl_805A093C & 2)) + 31) & ~31);

    fn_801FE420(*(void **)(lbl_805A0988 + 0x38),
                ((lbl_804E4240.fstSize << (~lbl_805A093C & 2)) + 31) & ~31,
                lbl_804E4240.fstOffset >> lbl_805A093C,
                fn_801F6D5C);
}
