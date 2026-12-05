#pragma force_active on

#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>

typedef struct {
    u8 pad0[9];
    u8 type;
    u8 pad10[6];
    u32 size;
    u32 pad14;
    void *data;
    u32 itemLen;
} Info;

extern u32 lbl_805A0BC4;
extern int lbl_805A0BC8;
extern u8 lbl_804ED520[];
extern int fn_8020E98C(void *, Info *);

static inline int find_info(u32 id, Info *info)
{
    u8 *base = lbl_804ED520;
    u8 *tableOffset;
    u16 offset;

    if (id < lbl_805A0BC4 && (tableOffset = (u8 *)lbl_805A0BC8) != 0) {
        tableOffset = base + (u32)tableOffset;
        offset = ((u16 *)tableOffset)[-id];
        if (offset != 0) {
            return fn_8020E98C(base + *(u16 *)(base + offset), info);
        }
    }
    return 0;
}

int fn_8020EF2C(void *dst, u32 len, u32 id)
{
    Info info;
    union { void *pointer; u32 integer; } zeroUnion;
    int success = 0;
    int interrupts;

    interrupts = OSDisableInterrupts();
    if ((zeroUnion.integer = 0, dst != zeroUnion.pointer) && find_info(id, &info) &&
        info.type != 0 && info.size == len) {
        memcpy(dst, info.data, len);
        success = 1;
    }
    OSRestoreInterrupts(interrupts);
    return success;
}
