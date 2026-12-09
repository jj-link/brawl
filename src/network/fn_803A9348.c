#pragma force_active on

#include <string.h>
#include <types.h>

typedef int bool;
typedef struct OSModuleHeader OSModuleHeader;
#include <revolution/IPC/ipcclt.h>

extern int fn_802123A8(char *path, int mode);
extern int fn_80212588(int fd);
extern int fn_80213090(int fd, int command, int inputCount, int outputCount, IPCIOVector *vectors);
extern void fn_803A9620(void *mutex);
extern void fn_803A9624(OSMutex *mutex);
extern void fn_803A9628(OSMutex *mutex);

extern char lbl_80492710[];
extern int lbl_805A11FC;

struct SSLBuffers {
    OSMutex mutex;
    char padding[0x20 - sizeof(OSMutex)];
    char buffers[3][0x1000];
};

extern struct SSLBuffers lbl_805376C0;
#define MUTEXARG ((OSMutex *)((u8 *)state + off - 1))

#pragma push
#pragma opt_propagation off
int fn_803A9348(int context, const char *data, u32 length)
{
    IPCIOVector vectors[4] __attribute__((aligned(32)));
    int status[8] __attribute__((aligned(32)));
    int header[8] __attribute__((aligned(32)));
    struct SSLBuffers *state;
    BOOL interrupts;
    int fd;
    int off = 1;
    int off2 = 1;
    int off3 = 1;

    state = &lbl_805376C0;
    fd = fn_802123A8(lbl_80492710, 0);
    if (fd < 0) {
        return -1;
    }

    interrupts = OSDisableInterrupts();
    if (lbl_805A11FC == 0) {
        fn_803A9620(MUTEXARG);
        memset(state->buffers[0], 0, 0x1000);
        memset(state->buffers[1], 0, 0x1000);
        memset(state->buffers[2], 0, 0x1000);
        lbl_805A11FC = 1;
    }
    OSRestoreInterrupts(interrupts);

    fn_803A9624((OSMutex *)((u8 *)state + off2 - 1));
    memcpy(state->buffers[2], data, length);
    header[0] = context;
    status[0] = -1;
    vectors[0].base = &status[0];
    vectors[0].length = 0x20;
    vectors[1].base = &header[0];
    vectors[1].length = 0x20;
    vectors[2].base = state->buffers[2];
    vectors[2].length = length;
    fn_80213090(fd, 0xA, 1, 2, vectors);
    fn_803A9628((OSMutex *)((u8 *)state + off3 - 1));
    fn_80212588(fd);
    return status[0];
}
#pragma pop
