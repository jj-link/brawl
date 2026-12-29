#pragma force_active on
#include <types.h>
#include <string.h>
#include <revolution/NWC24/NWC24Types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>

extern OSThread* fn_801E0714(void);
extern s32 fn_803A279C(const char*, const char*, s32*, s32);
extern s32 fn_803A2814(const char*, s32);
extern s32 fn_803A2848(const char*, s32, s32, void*, s32, void*, s32);

typedef struct CommonResult {
    s32 result;
    s32 exResult;
} CommonResult;

typedef struct Nwc24Scd {
    OSMutex commandMutex;
    OSMutex counterMutex;
    char pad[0x10];
    char commonBuffer[0x20];
    char commonResult[0x20];
    char statBuf[0x100];
} Nwc24Scd;

extern Nwc24Scd lbl_805373C0;
extern char lbl_80492308[];
extern u32 lbl_805A1198;

#define GLOBALS ((Nwc24Scd*)base)
#define COMMAND_MUTEX ((OSMutex *)((u8 *)base + offset - 1))

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_803A113C(const char* user, s32 command, s32* extendedResult) {
    Nwc24Scd* base = &lbl_805373C0;
    BOOL state;
    s32 fd;
    s32 result;
    s32 close;
    int offset = 1;

    if (fn_801E0714() == 0) {
        return NWC24_ERR_FATAL;
    }

    if (!(lbl_805A1198 & 1)) {
        state = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex(COMMAND_MUTEX);
            OSInitMutex(&GLOBALS->counterMutex);
            memset(GLOBALS->commonBuffer, 0, 0x20);
            memset(GLOBALS->commonResult, 0, 0x20);
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(state);
    }

    OSLockMutex(COMMAND_MUTEX);
    result = fn_803A279C(user, lbl_80492308, &fd, 0);
    if (result >= 0) {
        result = fn_803A2848(user, fd, command, 0, 0, GLOBALS->commonResult, 0x20);
        if (result >= 0) {
            result = ((CommonResult*)GLOBALS->commonResult)->result;
            if (result == NWC24_ERR_FAILED || result == NWC24_ERR_CONFIG_NETWORK) {
                void* null = 0;
                if (extendedResult != null) {
                    CommonResult* response = (CommonResult*)((u8*)base + 0x60);
                    *extendedResult = ((CommonResult*)(extendedResult != null ? response : (CommonResult*)GLOBALS->commonResult))->exResult;
                }
            }
        }
        close = fn_803A2814(user, fd);
        if (close < 0) {
            result = close;
        }
    }
    OSUnlockMutex(COMMAND_MUTEX);
    return result;
}
#pragma pop
