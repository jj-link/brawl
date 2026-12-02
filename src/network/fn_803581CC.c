#include <revolution/OS/OSMutex.h>
#pragma force_active on

extern int fn_80356738(char *, const char *, int);
extern int fn_8035786C(int **, void **, const char *, void *, int);
extern int fn_80395FA0(void *);
extern int fn_80395E04(void *);
extern int fn_803960A0(int *);
extern int fn_803966B0(void *, const char *, char *);
extern void fn_80357798(void *);
extern void fn_803571F4(int, int);
extern void fn_80335638(int, const char *, ...);
extern int strlen(const char *);

extern OSMutex lbl_805344D8;
extern OSMutex lbl_80534580;
extern void *lbl_805A1004;
extern int lbl_805A0FFC;
extern void (*lbl_805A1024)(void *);
extern char *(*lbl_805A1028)(int, int);
extern const char lbl_8041577C[];
extern const char lbl_8048E624[];
extern const char lbl_8048E644[];

#pragma optimization_level 2
typedef struct RequestSlot {
    int *request;
} RequestSlot;

static inline int *getPending(const RequestSlot *slot)
{
    return slot->request;
}

static inline void cleanup(RequestSlot *state, int *data)
{
    OSLockMutex(&lbl_805344D8);
    if (getPending(state) != 0) {
        fn_803960A0(state->request);
        if (fn_80395E04(state->request) == 0) {
            state->request = 0;
        }
    }
    OSUnlockMutex(&lbl_805344D8);
    OSLockMutex(&lbl_80534580);
    lbl_805A0FFC = 0;
    OSUnlockMutex(&lbl_80534580);
    fn_80357798(data);
}

int fn_803581CC(char *arg0, void *arg1, unsigned int arg2)
{
    void *slotA;
    void *slotB;
    int ok;
    void *request;
    char *buf;
    int n;
    int len;

    if (arg2 < *(unsigned int *)(arg0 + 0xAC)) {
        fn_803571F4(5, 0);
        return 0;
    }
    len = strlen(arg0);
    if (len > 0x20) {
        fn_80335638(2, lbl_8048E624);
        fn_803571F4(5, 0);
        return 0;
    }
    if (len > 0) {
        n = ((len + 2) / 3) * 4;
    } else {
        n = 0;
    }
    buf = lbl_805A1028(n + 1, 4);
    if (buf == 0) {
        fn_803571F4(1, 0);
        return 0;
    }
    if (fn_8035786C((int **)&slotA, &slotB, lbl_8041577C,
                    arg1, *(unsigned int *)(arg0 + 0xAC)) == 0) {
        lbl_805A1024(buf);
        return 0;
    }
    if (n > 0) {
        int encoded = fn_80356738(buf, arg0, len);
        buf[encoded] = 0;
        if (fn_803966B0(slotB, lbl_8048E644, buf) == -1) {
            goto failure;
        }
    }
    ((int *)slotA)[0] = 3;
    ((int *)slotA)[3] = (int)buf;
    ((int *)slotA)[4] = *(int *)(arg0 + 0xAC);
    request = slotB;
    OSLockMutex(&lbl_805344D8);
    if (fn_80395FA0(request) != 0) {
        fn_803571F4(3, 0);
        OSUnlockMutex(&lbl_805344D8);
        ok = 0;
    } else {
        lbl_805A1004 = request;
        OSUnlockMutex(&lbl_805344D8);
        ok = 1;
    }
    if (ok == 0) {
        lbl_805A1024(buf);
        return 0;
    }
    return 1;

failure:
    {
        RequestSlot state;
        state.request = slotB;
        cleanup(&state, slotA);
    }
    lbl_805A1024(buf);
    fn_803571F4(1, 0);
    return 0;
}
