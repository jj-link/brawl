#include <types.h>
#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern OSThreadQueue lbl_804DD870[32];
extern u32 lbl_805A06F8;
extern int lbl_805A06F4;
extern OSThread* fn_801E087C(OSThread*, int);
extern void fn_801E0A80(int);

static s32 __OSGetEffectivePriority(OSThread* thread) {
    s32 prio = thread->base;
    OSMutex* mutex;

    for (mutex = thread->mutexQueue.head; mutex != NULL; mutex = mutex->next) {
        OSThread* mutexThread = mutex->queue.head;
        if (mutexThread != NULL && mutexThread->priority < prio)
            prio = mutexThread->priority;
    }
    return prio;
}

s32 OSResumeThread(OSThread* thread) {
    BOOL enabled;
    s32 suspend;
    s32 prio;
    OSMutex* mutex;
    OSThread* waiting;
    OSThread* iter;
    OSThread* iterPrev;
    OSThread* next;
    OSThread* prev;
    OSThread* owner;
    OSThreadQueue* queue;
    OSThread* tail;

    enabled = OSDisableInterrupts();
    suspend = thread->suspend--;

    if (thread->suspend < 0) {
        thread->suspend = 0;
    } else if (thread->suspend == 0) {
        BOOL runnable = FALSE;
        switch (thread->state) {
        case OS_THREAD_STATE_READY:
            thread->priority = __OSGetEffectivePriority(thread);
            queue = &lbl_804DD870[thread->priority];
            thread->queue = queue;
            tail = thread->queue->tail;
            if (tail == 0)
                thread->queue->head = thread;
            else
                tail->next = thread;
            thread->prev = tail;
            thread->next = 0;
            thread->queue->tail = thread;

            {
                u32 bits = lbl_805A06F8 | (1U << (31 - thread->priority));
                *((u64*)(void*)&lbl_805A06F4) = ((u64)1 << 32) | bits;
            }
            break;

        case OS_THREAD_STATE_SLEEPING:
            next = thread->next;
            prev = thread->prev;
            if (next == 0)
                thread->queue->tail = prev;
            else
                next->prev = prev;
            if (prev == 0)
                thread->queue->head = next;
            else
                prev->next = next;

            thread->priority = __OSGetEffectivePriority(thread);
            for (iter = thread->queue->head;
                 iter != 0 && iter->priority <= thread->priority;
                 iter = iter->next) {
            }
            if (iter == 0) {
                iter = thread->queue->tail;
                if (iter == 0)
                    thread->queue->head = thread;
                else
                    iter->next = thread;
                thread->prev = iter;
                thread->next = 0;
                thread->queue->tail = thread;
            } else {
                thread->next = iter;
                iterPrev = iter->prev;
                iter->prev = thread;
                thread->prev = iterPrev;
                if (iterPrev == 0)
                    thread->queue->head = thread;
                else
                    iterPrev->next = thread;
            }

            if (thread->mutex != 0) {
                owner = thread->mutex->thread;
                do {
                    if (owner->suspend > 0)
                        break;
                    prio = owner->base;
                    for (mutex = owner->mutexQueue.head; mutex != 0; mutex = mutex->next) {
                        waiting = mutex->queue.head;
                        if (waiting != 0 && waiting->priority < prio)
                            prio = waiting->priority;
                    }
                    if (owner->priority == prio)
                        break;
                    owner = fn_801E087C(owner, prio);
                } while (owner != 0);
            }
            break;

        default:
            break;
        }

        if (lbl_805A06F4)
            fn_801E0A80(0);
    }

    OSRestoreInterrupts(enabled);
    return suspend;
}
