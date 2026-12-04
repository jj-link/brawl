#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSInterrupt.h>
#include <types.h>
#include <string.h>
#pragma force_active on

typedef struct Shared {
    OSMutex mutex0;
    OSMutex mutex1;
    u8 pad30[0x10];
    struct {
        u32 command;
        u8 padding[0x1C];
    } input;
    struct {
        s32 result;
        u8 padding[0x1C];
    } output;
    u8 statBuffer[0x100];
} Shared;

extern Shared lbl_805373C0;
extern char lbl_80492350[];
extern char lbl_80492308[];
extern u32 lbl_805A1198;

extern OSThread *fn_801E0714(void);
extern s32 fn_8039A260(void);
extern s32 fn_8039A274(void);
extern s32 fn_801DEDC4(OSMutex *m);
extern s32 fn_803A279C(const char *a, const char *b, s32 *c, s32 d);
extern s32 fn_803A2848(const char *a, s32 b, s32 c, void *d, s32 e, void *f, s32 g);
extern s32 fn_803A2814(const char *a, s32 b);

#define COMMAND_MUTEX(p) ((OSMutex *)((u8 *)(p) + offset - 1))

#pragma push
#pragma opt_propagation off
s32 fn_803A0FA0(u32 arg0)
{
    BOOL enabled;
    Shared *base = &lbl_805373C0;
    s32 sp8;
    s32 result;
    s32 var;
    s32 tmp;
    int offset = 1;
    int lockOffset = 2;
    int unlockOffset = 3;

    if (fn_801E0714() == 0) {
        result = -1;
    } else if (fn_8039A260() != 0 || fn_8039A274() != 0) {
        result = -0xA;
    } else {
        result = 0;
    }

    if (result < 0) {
        return result;
    }

    if (!(lbl_805A1198 & 1)) {
        enabled = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex(COMMAND_MUTEX(base));
            OSInitMutex(&base->mutex1);
            memset(&base->input, 0, sizeof(base->input));
            memset(&base->output, 0, sizeof(base->output));
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(enabled);
    }

    if (fn_801DEDC4((OSMutex *)((u8 *)base + lockOffset - 2)) == 0) {
        return -0x16;
    }

    var = fn_803A279C(lbl_80492350, lbl_80492308, &sp8, 0);
    if (var >= 0) {
        base->input.command = arg0;
        tmp = fn_803A2848(lbl_80492350, sp8, 2, &base->input, sizeof(base->input),
                          &base->output, sizeof(base->output));
        var = tmp;
        if (tmp >= 0) {
            var = base->output.result;
        }

        result = fn_803A2814(lbl_80492350, sp8);
        if (result < 0) {
            var = result;
        }
    }

    OSUnlockMutex(COMMAND_MUTEX(base));
    return var;
}
#pragma pop
