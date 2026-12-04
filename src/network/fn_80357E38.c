#include <types.h>
#include <revolution/OS/OSMutex.h>

#pragma force_active on

typedef struct Obj {
    int type;
    char pad[8];
    void *p0c;
    int size10;
    void *p14;
    void *p18;
    void *p1c;
} Obj;

static inline int getPending(const int *slot)
{
    return *slot;
}

typedef struct Locals {
    int sp8;
    int spC;
    Obj *sp10;
    char sp14[12];
} Locals;

extern void (*lbl_805A1024)(void *);
extern char *(*lbl_805A1028)(int, int);
extern int fn_80392B58(char *, unsigned int);
extern int fn_80356738(char *, const char *, int);
extern int fn_8035786C(Obj **, int *, const char *, void *, int);
extern int fn_803966B0(int, const char *, const char *);
extern void fn_803571F4(int, int);
extern void fn_80357798(Obj *);
extern int fn_80395FA0(int);
extern void fn_803960A0(int);
extern int fn_80395E04(int);
extern OSMutex lbl_805344D8;
extern OSMutex lbl_80534580;
extern int lbl_805A0FFC;
extern int lbl_805A1004;
extern const char lbl_80415770[];
extern const char lbl_8059F578;
extern const char lbl_8059F580;

int fn_80357E38(void *arg0, int arg1, int arg2)
{
    int result;
    int request;
    Obj *obj;
    Locals l;
    int len1;
    int len2;
    int size;
    char *buf0;
    char *buf1;
    char *buf2;

    size = arg2 << 8;
    if (size < 0x80) {
        size = 0x80;
    }
    buf0 = lbl_805A1028(size, 4);
    if (buf0 == 0) {
        fn_803571F4(1, 0);
        return 0;
    }
    len1 = fn_80392B58(l.sp14, arg1);
    buf1 = lbl_805A1028(((len1 + 2) / 3) * 4 + 1, 4);
    if (buf1 == 0) {
        lbl_805A1024(buf0);
        fn_803571F4(1, 0);
        return 0;
    }
    len1 = fn_80356738(buf1, l.sp14, len1);
    buf1[len1] = 0;
    len2 = fn_80392B58(l.sp14, arg2);
    buf2 = lbl_805A1028(((len2 + 2) / 3) * 4 + 1, 4);
    if (buf2 == 0) {
        lbl_805A1024(buf1);
        lbl_805A1024(buf0);
        fn_803571F4(1, 0);
        return 0;
    }
    buf2[fn_80356738(buf2, l.sp14, len2)] = 0;
    if (fn_8035786C(&l.sp10, &l.spC, lbl_80415770, buf0, size) == 0) {
        lbl_805A1024(buf2);
        lbl_805A1024(buf1);
        lbl_805A1024(buf0);
        return 0;
    }
    if (fn_803966B0(l.spC, &lbl_8059F578, buf1) != -1 &&
        fn_803966B0(l.spC, &lbl_8059F580, buf2) != -1) {
        l.sp10->type = 2;
        l.sp10->p0c = arg0;
        l.sp10->p18 = buf1;
        l.sp10->p1c = buf2;
        l.sp10->size10 = arg2;
        l.sp10->p14 = buf0;
        request = l.spC;
        OSLockMutex(&lbl_805344D8);
        if (fn_80395FA0(request) != 0) {
            fn_803571F4(3, 0);
            OSUnlockMutex(&lbl_805344D8);
            result = 0;
        } else {
            lbl_805A1004 = request;
            OSUnlockMutex(&lbl_805344D8);
            result = 1;
        }
        if (result == 0) {
            lbl_805A1024(buf2);
            lbl_805A1024(buf1);
            lbl_805A1024(buf0);
            return 0;
        }
        return 1;
    }
    lbl_805A1024(buf2);
    lbl_805A1024(buf1);
    lbl_805A1024(buf0);
    l.sp8 = l.spC;
    obj = l.sp10;
    OSLockMutex(&lbl_805344D8);
    if (getPending(&l.sp8) != 0) {
        fn_803960A0(l.sp8);
        if (fn_80395E04(l.sp8) == 0) {
            l.sp8 = 0;
        }
    }
    OSUnlockMutex(&lbl_805344D8);
    OSLockMutex(&lbl_80534580);
    lbl_805A0FFC = 0;
    OSUnlockMutex(&lbl_80534580);
    fn_80357798(obj);
    fn_803571F4(1, 0);
    return 0;
}
