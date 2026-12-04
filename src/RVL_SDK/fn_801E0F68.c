#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSHardware.h>
#include <types.h>

#pragma force_active on
#pragma optimization_level 1
#pragma peephole on

extern int lbl_805A06F4;
extern void fn_801D81F4(void*);
extern void fn_801DED58(OSThread*);
extern void fn_801E187C(void*);
extern void fn_801E0A80(int);

void OSExitThread(OSThread* thread) {
    char* lowMem;
    OSThread* currThread;
    BOOL enabled;
    OSThread* next;
    OSThread* prev;

    enabled = OSDisableInterrupts();
    lowMem = (char*)OS_CACHED_BOOT_INFO;
    currThread = *(OSThread**)(lowMem + OS_PHYS_CURRENT_THREAD);
    fn_801D81F4(currThread);

    if (currThread->flags & OS_THREAD_DETACHED) {
        next = currThread->nextActive;
        prev = currThread->prevActive;

        if (next == 0)
            ((OSThreadQueue*)(lowMem + OS_PHYS_THREAD_QUEUE))->tail = prev;
        else
            next->prevActive = prev;

        if (prev == 0)
            *(OSThread**)0x800000DC = next;
        else
            prev->nextActive = next;

        currThread->state = 0;
    } else {
        currThread->state = 8;
        currThread->val = (u32)thread;
    }

    fn_801DED58(currThread);
    fn_801E187C(&currThread->joinQueue);
    {
        int* hint = &lbl_805A06F4;
        lbl_805A06F4 = 1;
        if (*hint)
            goto reschedule;
    }
    if (0)
reschedule:
        fn_801E0A80(0);

    OSRestoreInterrupts(enabled);
}
