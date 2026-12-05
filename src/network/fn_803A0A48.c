#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>
#pragma force_active on

extern OSThread *fn_801E0714(void);
extern int fn_8039A260(void);
extern int fn_8039A274(void);
extern int fn_8039A288(void);
extern int fn_803A279C(void *, void *, int *, int);
extern int fn_803A2848(void *, int, int, void *, int, void *, int);
extern int fn_803A2814(void *, int);

typedef struct {
    OSMutex m1;
    OSMutex m2;
    char pad[0x10];
    int data1[8];
    int data2[8];
} SyncData;
#pragma opt_common_subs off
#pragma opt_propagation off
#define FIRST_MUTEX(p, offset) ((OSMutex *)((char *)(p) + (offset) - 1))

extern SyncData lbl_805373C0;
extern char lbl_80492308[];
extern char lbl_8049231C[];
extern int lbl_805A1198;

static inline void init_sync(SyncData *p) {
    int enabled;
    int offset = 1;
    if (!(lbl_805A1198 & 1)) {
        enabled = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex(FIRST_MUTEX(p, offset));
            OSInitMutex(&p->m2);
            memset(p->data1, 0, 0x20);
            memset(p->data2, 0, 0x20);
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(enabled);
    }
}

int fn_803A0A48(int arg0) {
    SyncData *p = &lbl_805373C0;
    int result;
    int sp8;
    int tmp;
    int offset = 1;

    if (fn_801E0714() == 0) {
        result = -1;
    } else if (fn_8039A260() != 0 || fn_8039A274() != 0) {
        result = -0xA;
    } else {
        switch (fn_8039A288()) {
        default:
            result = -0x1A;
            break;
        case 0:
            result = 0;
            break;
        }
    }
    if (result < 0) {
        return result;
    }

    init_sync(p);

    {
    int request_result;
    OSLockMutex(FIRST_MUTEX(p, offset));
    memset(p->data1, 0, 0x20);

    request_result = fn_803A279C(lbl_8049231C, lbl_80492308, &sp8, 0);
    if (request_result >= 0) {
        p->data1[0] = arg0;
        request_result = fn_803A2848(lbl_8049231C, sp8, 0x22, p->data1, 0x20, p->data2, 0x20);
        if (request_result >= 0) {
            request_result = p->data2[0];
        }
        tmp = fn_803A2814(lbl_8049231C, sp8);
        if (request_result >= 0) {
            request_result = tmp;
        }
    }

    OSUnlockMutex(FIRST_MUTEX(p, offset));
    return request_result;
    }
}
