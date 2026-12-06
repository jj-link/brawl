#include <types.h>
#include <revolution/OS/OS.h>
#include <revolution/OS/OSMutex.h>
#define RVL_SDK_PUBLIC_OS_H
#include <revolution/IPC/ipcclt.h>
#undef RVL_SDK_PUBLIC_OS_H
#include <string.h>
#pragma force_active on

struct Frame {
    s32 la;
    char pad0[0x1C];
    s32 result;
    char pad1[0x1C];
    IPCIOVector arr[4];
} __attribute__((aligned(32)));

struct Storage {
    OSMutex mutex;
    char mutexPadding[0x20 - sizeof(OSMutex)];
    char first[0x1000];
    char second[0x1000];
    char third[0x1000];
};

extern s32 lbl_805A11FC;
extern char lbl_80492710[];
extern struct Storage lbl_805376C0;

extern s32 fn_802123A8(const char *, s32);
extern void fn_80212588(s32);
extern s32 fn_80213090(s32, s32, s32, s32, IPCIOVector *);
extern void fn_803A9620(void *);
extern void fn_803A9624(OSMutex *);
extern void fn_803A9628(OSMutex *);

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs on
#define MX ((OSMutex *)((u8 *)buf + off - 1))

s32 fn_803A91DC(s32 a, void *b, u32 c, void *d, u32 e)
{
    struct Frame f;
    struct Storage *buf;
    s32 irq;
    s32 handle;
    s32 off = 1;
    s32 off2 = 1; s32 off3 = 1;

    buf = &lbl_805376C0;
    handle = fn_802123A8(lbl_80492710, 0);
    if (handle < 0)
        return -1;

    irq = OSDisableInterrupts();
    if (lbl_805A11FC == 0) {
        fn_803A9620(MX);
        memset(buf->first, 0, 0x1000);
        memset(buf->second, 0, 0x1000);
        memset(buf->third, 0, 0x1000);
        lbl_805A11FC = 1;
    }
    OSRestoreInterrupts(irq);

    fn_803A9624(((OSMutex *)((u8 *)buf + off2 - 1)));
    memcpy(buf->first, b, c);
    memcpy(buf->second, d, e);

    f.result = -1;
    f.la = a;
    f.arr[0].base = &f.result;
    f.arr[0].length = 0x20;
    f.arr[1].base = &f.la;
    f.arr[1].length = 0x20;
    f.arr[2].base = buf->first;
    f.arr[2].length = c;
    f.arr[3].base = buf->second;
    f.arr[3].length = e;

    fn_80213090(handle, 7, 1, 3, f.arr);
    fn_803A9628(((OSMutex *)((u8 *)buf + off3 - 1)));
    fn_80212588(handle);

    return f.result;
}

#pragma pop
