#include <types.h>
#include <revolution/OS/OSAlarm.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern void fn_801D68F8(OSAlarm* alarm, s64 ticks, OSAlarmHandler handler);
extern void fn_801DF7A4(void);
extern void fn_801E38C0(void);
extern void* fn_801E3C18(void* arg);
extern OSAlarm lbl_804DE240;
extern OSThread* lbl_805A0758;

void fn_801E3D04(OSAlarm* alarm, OSContext* context) {
    OSThread* t;
    OSThread* thread;
    struct FatalThread {
        OSThread thread;
        u8 padding[8];
        u8 stack[0x1000];
    };
    struct FatalThread* work;

    if (lbl_805A0758 != NULL) {
        for (t = OS_THREAD_QUEUE.head; t != NULL; t = t->nextActive) {
            if (t != lbl_805A0758) {
                OSSuspendThread(t);
            }
        }
        OSCreateAlarm(&lbl_804DE240);
        fn_801D68F8(&lbl_804DE240, OS_SEC_TO_TICKS((s64)240), (OSAlarmHandler)fn_801E38C0);
        while (lbl_805A0758->suspend > 0) {
            OSResumeThread(lbl_805A0758);
        }
        return;
    }

    for (t = OS_THREAD_QUEUE.head; t != NULL; t = t->nextActive) {
        OSSuspendThread(t);
    }
    work = (struct FatalThread*)((u8*)OS_USABLE_MEM2_END - 0x1320);
    thread = (OSThread*)work;
    if (!OSCreateThread(&work->thread, fn_801E3C18, 0, work + 1, sizeof(work->stack), 0, 0)) {
        fn_801DF7A4();
    }
    OSResumeThread(thread);
}