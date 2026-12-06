#pragma force_active on

typedef struct Thread Thread;

typedef struct Queue {
    Thread *head;
    Thread *tail;
} Queue;

struct Thread {
    char pad[0x2C8];
    unsigned short state;
    unsigned short attr;
    long suspend;
    long priority;
    long base;
    unsigned long value;
    Queue *queue;
    Thread *next;
    Thread *prev;
};

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_801E0A80(int);

extern Queue lbl_804DD870[32];
extern int lbl_805A06F4;
extern int lbl_805A06F8;

void fn_801E187C(Queue *arg)
{
    Thread *next;
    Thread *thread;
    int one = 1;
    int level = OSDisableInterrupts();

    goto check;

loop:
    next = thread->next;
    if (next == 0)
        arg->tail = 0;
    else
        next->prev = 0;

    arg->head = next;
    thread->state = one;

    if (thread->suspend <= 0) {
        thread->queue = &lbl_804DD870[thread->priority];
        next = thread->queue->tail;

        if (next == 0)
            thread->queue->head = thread;
        else
            next->next = thread;

        thread->prev = next;
        thread->next = 0;
        thread->queue->tail = thread;
        {
            unsigned long bits = lbl_805A06F8 | (1U << (31 - thread->priority));
            *((unsigned long long*)(void*)&lbl_805A06F4) = ((unsigned long long)1 << 32) | bits;
        }
    }

check:
    thread = arg->head;
    if (thread != 0)
        goto loop;

    if (lbl_805A06F4)
        fn_801E0A80(0);

    OSRestoreInterrupts(level);
}