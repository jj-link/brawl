#include <types.h>
#include <revolution/SI/SIBios.h>
#pragma force_active on

extern u32 lbl_80474EB0[];
extern int lbl_804DE330[];
extern u32 lbl_805A078C;
extern s64 fn_801E1B54(void);
extern void fn_801E000C(s32, u16);
extern u16 fn_801DFF94(s32);
extern void fn_801E6DE8(s32, void *, u32, void *, u32, SICallback, s64);

typedef union {
    void *ptr;
    u32 num;
} Address;

static inline u32 addressOf(void *ptr) {
    Address address;
    address.ptr = ptr;
    return address.num;
}

static inline void *pointerAt(u32 num) {
    Address address;
    address.num = num;
    return address.ptr;
}

static void callCallbacks(s32 chan, u32 flags, int *base) {
    int i;
    u32 offset = addressOf((void *)(chan * 16));
    u32 start = addressOf(base + 0x78);
    SICallback *fp;
    for (i = 0, fp = (SICallback *)pointerAt(start + offset); i < 4; i++, fp++) {
        SICallback fn = *fp;
        if (fn != 0) {
            *fp = 0;
            fn(chan, flags);
        }
    }
}

void fn_801E6F54(s32 chan, u32 value) {
    u32 *types;
    int *base = lbl_804DE330;
    u32 typeIndex = (u32)chan * 4;
    u32 status;
    u32 mask;
    u32 cur;
    u32 oldval;
#define val value
    u32 newval;
    s64 time;
    s64 *times;

    types = lbl_80474EB0;
    types[chan] &= ~0x80UL;
    types[chan] |= value;
    time = fn_801E1B54();
    {
        u32 offset = addressOf((void *)(chan * 8));
        u32 start = addressOf((char *)base + 0xa0);
        times = (s64 *)pointerAt(start + offset);
        *times = time;
    }
    status = *(u32 *)((u32)types + typeIndex);
    cur = lbl_805A078C;
    mask = 0x80000000U >> chan;
    lbl_805A078C = cur & ~mask;
    cur &= mask;

    if ((value & 0xF) != 0 || (status & 0x18000000) != 0x08000000 ||
        (status & 0x80000000) == 0 || (status & 0x04000000) != 0) {
        fn_801E000C(chan, 0);
        callCallbacks(chan, *(u32 *)((u32)types + typeIndex), base);
        return;
    }

    val = (u32)fn_801DFF94(chan) << 8;

    if (cur != 0 && (val & 0x00100000) != 0) {
        u32 *command;
        command = (u32 *)((char *)base + 0x1d0);
        command = (u32 *)((char *)command + chan * 4);
        *command = (val & 0xCFFF00) | 0x4E100000;
        lbl_80474EB0[chan] = 0x80;
        fn_801E6DE8(chan, command, 3, &lbl_80474EB0[chan], 3,
                    fn_801E6F54, 0);
        return;
    }

    if ((status & 0x00100000) != 0) {
        oldval = status & 0xCFFF00;
        newval = val & 0xCFFF00;
        if (newval != oldval) {
            if ((val & 0x00100000) == 0) {
                val = oldval | 0x00100000;
                fn_801E000C(chan, (u16)(val >> 8));
            }
            {
                u32 *command;
                command = (u32 *)((char *)base + 0x1d0);
                command = (u32 *)((char *)command + chan * 4);
                *command = val | 0x4E000000;
                lbl_80474EB0[chan] = 0x80;
                fn_801E6DE8(chan, command, 3, &lbl_80474EB0[chan], 3,
                            fn_801E6F54, 0);
            }
            return;
        }
    } else if ((status & 0x40000000) != 0) {
        val = status & 0xCFFF00;
        val |= 0x00100000;
        fn_801E000C(chan, (u16)(val >> 8));
        {
            u32 *command;
            command = (u32 *)((char *)base + 0x1d0);
            command = (u32 *)((char *)command + chan * 4);
            *command = val | 0x4E000000;
            lbl_80474EB0[chan] = 0x80;
            fn_801E6DE8(chan, command, 3, &lbl_80474EB0[chan], 3,
                        fn_801E6F54, 0);
        }
        return;
    } else {
        fn_801E000C(chan, 0);
    }

    callCallbacks(chan, *(u32 *)((u32)types + typeIndex), base);
}
