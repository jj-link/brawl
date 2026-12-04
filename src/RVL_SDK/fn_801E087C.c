#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSMutex.h>
#include <types.h>
#pragma force_active on

extern OSThreadQueue lbl_804DD870[];
extern int lbl_805A06F4;
extern s32 lbl_805A06F8;
extern void fn_801E07D8(OSThread*);

OSThread* fn_801E087C(OSThread* thread, s32 prio) {
    OSThreadQueue* queue;
    OSThread* tail;
    OSThread* iter;
    OSThread* iterPrev;
    OSThread* next;
    OSThread* prev;

    switch (thread->state) {
    case OS_THREAD_STATE_READY:
        fn_801E07D8(thread);
        thread->priority = prio;
        queue = &lbl_804DD870[prio];
        thread->queue = queue;
        tail = thread->queue->tail;
        if (tail == NULL) {
            thread->queue->head = thread;
        } else {
            tail->next = thread;
        }
        thread->prev = tail;
        thread->next = NULL;
        thread->queue->tail = thread;
        {
            u32 bits = lbl_805A06F8 | (1U << (31 - thread->priority));
            *((u64*)(void*)&lbl_805A06F4) = ((u64)1 << 32) | bits;
        }
        break;
    case OS_THREAD_STATE_SLEEPING:
        next = thread->next;
        prev = thread->prev;
        if (next == NULL) {
            thread->queue->tail = prev;
        } else {
            next->prev = prev;
        }
        if (prev == NULL) {
            thread->queue->head = next;
        } else {
            prev->next = next;
        }
        thread->priority = prio;
        for (iter = thread->queue->head;
             iter != NULL && iter->priority <= thread->priority;
             iter = iter->next) {
        }
        if (iter == NULL) {
            iter = thread->queue->tail;
            if (iter == NULL) {
                thread->queue->head = thread;
            } else {
                iter->next = thread;
            }
            thread->prev = iter;
            thread->next = NULL;
            thread->queue->tail = thread;
        } else {
            thread->next = iter;
            iterPrev = iter->prev;
            iter->prev = thread;
            thread->prev = iterPrev;
            if (iterPrev == NULL) {
                thread->queue->head = thread;
            } else {
                iterPrev->next = thread;
            }
        }
        if (thread->mutex != NULL) {
            return thread->mutex->thread;
        }
        break;
    case OS_THREAD_STATE_RUNNING:
        lbl_805A06F4 = 1;
        thread->priority = prio;
        break;
    default:
        break;
    }
    return NULL;
}
