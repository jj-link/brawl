#include <revolution/OS/OSHardware.h>
#include <types.h>
#pragma force_active on

extern void* fn_801E3C18(void*);
extern void fn_801DF7A4(void);

void fn_801E38C0(void) {
    OSThread* thread;
    struct FatalThread {
        OSThread thread;
        u8 padding[8];
        u8 stack[0x1000];
    };
    struct FatalThread* work;

    thread = OS_THREAD_QUEUE.head;
    while (thread != 0) {
        OSSuspendThread(thread);
        thread = thread->nextActive;
    }

    work = (struct FatalThread*)((u8*)OS_USABLE_MEM2_END - 0x1320);
    thread = (OSThread*)work;
    if (!OSCreateThread(&work->thread, fn_801E3C18, 0, work + 1, sizeof(work->stack), 0, 0)) {
        fn_801DF7A4();
    }
    OSResumeThread(thread);
}
