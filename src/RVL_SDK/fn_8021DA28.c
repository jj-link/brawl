#include <string.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern long long fn_801E1B54(void);
extern void fn_8022550C(void *, ...);
extern void *fn_8022EE58(unsigned short);
extern void fn_80237408(short, void *);

extern char lbl_8047C8DC[];
extern unsigned char *lbl_804F6810[];
extern int lbl_805A0C74;

typedef struct {
    unsigned char id;
    unsigned char flags;
} ReportBody;

typedef struct {
    unsigned short event;
    unsigned short len;
    unsigned short offset;
    unsigned short layerSpecific;
    unsigned char reserved[10];
    ReportBody body;
} ReportPacket;

void fn_8021DA28(int index, unsigned char *arg)
{
    int enabled;
    int old;
    int enabled2;
    int mask;
    unsigned char handle;
    unsigned char *state;
    unsigned char id;
    unsigned char *data;
    unsigned short len;
    unsigned char *packet;
    unsigned char *payload;
    unsigned int delay;

    id = *(unsigned int *)arg;
    len = *(unsigned short *)(arg + 0x1A);
    data = arg + 4;

    enabled = OSDisableInterrupts();
    state = lbl_804F6810[index];
    handle = state[0x8C3];
    old = *(int *)(state + 0x8BC);
    if ((signed char)handle < 0) {
        OSRestoreInterrupts(enabled);
        return;
    }

    *(int *)(state + 0x8BC) = -2;
    mask = *(int *)(state + 0x8D4) & lbl_805A0C74;
    OSRestoreInterrupts(enabled);

    if (id == 0x10) {
        enabled = OSDisableInterrupts();
        *(int *)(state + 0x8BC) = old;
        OSRestoreInterrupts(enabled);
    } else if (id == 0x18) {
        enabled = OSDisableInterrupts();
        *(int *)(state + 0x8BC) = old;
        state[0x8CF]--;
        OSRestoreInterrupts(enabled);
    } else {
        enabled2 = OSDisableInterrupts();
        switch (id) {
        case 0x17:
            *(int *)(state + 0x97C) = 0;
            *(int *)(state + 0x978) = *(int *)(arg + 0x24);
            *(unsigned short *)(state + 0x980) =
                *(unsigned short *)(arg + 0x20);
            *(int *)(state + 0x974) = *(int *)(arg + 0x1C);
            break;
        case 0x15:
            *(int *)(state + 0x8BC) = old;
            *(int *)(state + 0x850) = *(int *)(arg + 0x28);
            state[0x8C0] = 1;
            break;
        case 0x16:
            break;
        case 0xFF:
            memcpy(&delay, arg + 4, 4);
            *(unsigned long long *)(state + 0x908) =
                fn_801E1B54() + delay;
            state[0x910] = 1;
            return;
        default:
            data[0] |= 2;
            break;
        }

        *(int *)(state + 0x89C) = *(int *)(arg + 0x2C);
        state[0x987] = id;
        *(unsigned long long *)(state + 0x908) =
            fn_801E1B54() +
            ((*(unsigned int *)0x800000F8 >> 1) & 0x7FFFFFFE);
        state[0x910] = 0;
        OSRestoreInterrupts(enabled2);
    }

    fn_8022550C(lbl_8047C8DC, (signed char)handle, id);
    arg = fn_8022EE58((unsigned char)(len + 0x12));
    *(unsigned short *)(arg + 2) = (unsigned char)(len + 1);
    *(unsigned short *)(arg + 4) = 10;
    state = arg + 8 + *(unsigned short *)(arg + 4);
    state[0] = id;
    memcpy(state + 1, data, len);
    if (mask)
        state[1] |= 1;
    else
        state[1] &= 0xFE;
    fn_80237408(handle, arg);
}
