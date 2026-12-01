#include <types.h>
#include <string.h>
#pragma force_active on

extern s32 fn_803A685C(s32, s32 *);
extern void *fn_803A6740(s32, u32);
extern s32 fn_80212D40(s32, s32, void *, s32, void *, u32);
extern void fn_803A6828(s32, void *, u32);
extern s32 fn_803A6944(s32, s32);

s32 fn_803A74C0(s32 socket, u8 *address)
{
    s32 arg0 = socket;
    u8 *arg1 = address;
    s32 fd;
    u32 size;
    s32 result;
    u8 *buffer;
    u8 *data;
    const u8 *source;

    if ((result = fn_803A685C(0, &fd)) == 0) {
        if (arg1 == 0 || *arg1 > 8U || *arg1 < 8U) {
            result = -28;
        } else {
            size = (*arg1 + 63) & ~31U;
            buffer = fn_803A6740(12, size);
            if (buffer == 0) {
                result = -49;
            } else {
                *(s32 *)buffer = arg0;
                data = (u8 *)(u32)(arg0 = (s32)(buffer + 32));
                memcpy((void *)(u32)arg0, arg1, *arg1);
                result = fn_80212D40(fd, 7, buffer, 4, data, *arg1);
                if (result >= 0) {
                    memcpy(arg1, data, *data);
                }
                fn_803A6828(12, buffer, size);
            }
        }
        result = fn_803A6944(0, result);
    }
    return result;
}
