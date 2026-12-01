#include <types.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

extern OSMutex lbl_805344D8;
extern int lbl_805A0FF8;
extern void (*lbl_805A1000)(void);
extern int *lbl_805A1004;

extern void fn_803570D4(void);
extern int fn_803960A0(int *);
extern int fn_80395E04(int *);
extern void fn_803962D4(void (*)(void));

#pragma optimization_level 2
#pragma global_optimizer off
#pragma opt_lifetimes off
#pragma peephole on
typedef struct RequestSlot {
    int *request;
} RequestSlot;

static inline int * getPendingRequest(const RequestSlot *slot)
{
    return slot->request;
}

void fn_80357170(void (*arg0)(void))
{
    RequestSlot state;
    int empty;

    empty = 0;
    lbl_805A0FF8 = empty;
    lbl_805A1000 = arg0;
    state.request = lbl_805A1004;
    OSLockMutex(&lbl_805344D8);
    if (getPendingRequest(&state) != 0) {
        fn_803960A0(state.request);
        if (fn_80395E04(state.request) == 0) {
            state.request = (int *)empty;
        }
    }
    OSUnlockMutex(&lbl_805344D8);
    fn_803962D4(fn_803570D4);
}
