#pragma opt_loop_invariants off
#include <types.h>
#include <revolution/OS/OSHardware.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSThread.h>
#pragma force_active on

extern OSContext *fn_801D8028(void);
extern BOOL fn_801D8034(OSContext *);
extern void fn_801D7FCC(OSContext *);
extern void fn_801D80B4(OSContext *);
extern void fn_801D81F4(OSContext *);
extern BOOL fn_801DCF24(void);
extern OSThreadQueue lbl_804DD870[32];
extern OSContext lbl_804DD970;
extern OSSwitchThreadCallback lbl_8059E9F0;
extern s32 lbl_805A06F0;
extern BOOL lbl_805A06F4;
extern u32 lbl_805A06F8;
extern int __cntlzw(unsigned int);

OSThread *fn_801E0A80(BOOL yield)
{
    OSThreadQueue *queue;
    OSThread *current;
    OSThread *thread;
    OSThread *next;
    OSContext *context;
    s32 priority;

    if (lbl_805A06F0 > 0) {
        return NULL;
    }

    context = fn_801D8028();
    current = OS_CURRENT_THREAD;
    if (context != &current->context) {
        return NULL;
    }

    if (current != NULL) {
        if (current->state == OS_THREAD_STATE_RUNNING) {
            if (!yield) {
                priority = __cntlzw(lbl_805A06F8);
                if (current->priority <= priority) {
                    return NULL;
                }
            }

            current->state = OS_THREAD_STATE_READY;
            queue = &lbl_804DD870[current->priority];
            current->queue = queue;
            thread = queue->tail;
            if (thread == NULL) {
                queue->head = current;
            } else {
                thread->next = current;
            }
            current->prev = thread;
            current->next = NULL;
            current->queue->tail = current;
            {
                u32 bits = lbl_805A06F8 | (1U << (OS_PRIORITY_MAX - current->priority));
                *(u64 *)(void *)&lbl_805A06F4 = ((u64)TRUE << 32) | bits;
            }
        }

        if (!(current->context.state & 2) && fn_801D8034(&current->context)) {
            return NULL;
        }
    }

    if (lbl_805A06F8 == 0) {
        lbl_8059E9F0(OS_CURRENT_THREAD, NULL);
        OS_CURRENT_THREAD = NULL;
        fn_801D7FCC(&lbl_804DD970);

        do {
            fn_801DCF24();
            while ((u32)*(u64 *)(void *)&lbl_805A06F4 == 0) {
            }
            OSDisableInterrupts();
        } while (lbl_805A06F8 == 0);

        fn_801D81F4(&lbl_804DD970);
    }

    lbl_805A06F4 = FALSE;
    priority = __cntlzw((u32)*(u64 *)(void *)&lbl_805A06F4);
    queue = &lbl_804DD870[priority];
    thread = queue->head;
    next = thread->next;

    if (next == NULL) {
        queue->tail = NULL;
    } else {
        next->prev = NULL;
    }
    queue->head = next;
    if (next == NULL) {
        lbl_805A06F8 &= ~(1U << (OS_PRIORITY_MAX - priority));
    }

    thread->queue = NULL;
    thread->state = OS_THREAD_STATE_RUNNING;
    lbl_8059E9F0(OS_CURRENT_THREAD, thread);
    OS_CURRENT_THREAD = thread;
    fn_801D7FCC(&thread->context);
    fn_801D80B4(&thread->context);
    return thread;
}
