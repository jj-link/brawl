#pragma force_active on
#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>

typedef struct {
    u8 pad0[9];
    u8 type;
    u8 pad10[6];
    u32 size;
    u32 pad20;
    void *data;
} Info;

extern u32 lbl_805A0BC4;
extern int lbl_805A0BC8;
extern u8 lbl_804ED520[];
extern u8 lbl_805A0BCD;

extern int fn_8020E98C(void *, Info *);
extern int fn_803F6150(const void *, const void *, unsigned long);
extern void fn_8020EB24(u32);
extern int fn_8020ECB4(u32, u32, void *, int);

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

int fn_8020F00C(void *arg0, u32 arg1, u32 arg2)
{
    Info info;
    Info zeroInfo;
    struct { u32 value; } zeroStruct;
    union { void *pointer; u32 integer; } zeroUnion;
    union { u32 integer; u8 bytes[4]; } zeroBytes;
    u32 zeroArray[1];
    void *zeroPointer;
    u8 zeroByte;
    u16 zeroHalf;
    int result = 0;
    int interrupts;

    interrupts = OSDisableInterrupts();
    if ((zeroUnion.integer = 0, arg0 != zeroUnion.pointer)) {
        if (find_info(arg2, &info)) {
            if (info.type != 0 && info.size == arg1) {
                if (fn_803F6150(info.data, arg0, arg1) != 0) {
                    memcpy(info.data, arg0, arg1);
                    lbl_805A0BCD = 1;
                }
                result = 1;
            } else {
                fn_8020EB24(arg2);
                goto fallback;
            }
        } else {
fallback:
            result = fn_8020ECB4(arg2, 0x40, arg0, arg1);
        }
    }
    OSRestoreInterrupts(interrupts);
    return result;
}
