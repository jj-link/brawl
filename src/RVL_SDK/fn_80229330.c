#include <types.h>
#include <revolution/OS/OSCache.h>

#pragma force_active on

extern char lbl_8047E240[];
extern int lbl_8059ED80;
extern void fn_80228834(const char *, ...);
extern void fn_802288DC(const char *, ...);
extern char *fn_802137A4(int, int, int);
extern int fn_802137A8(int, void *);
extern int fn_80213090(int, int, int, int, void *);
extern int fn_80212FAC(int, int, int, int, void *, void *, void *);
extern void fn_80228A88(void);
extern void *memset(void *, int, unsigned int);

int fn_80229330(int arg0, u8 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, int arg6, int arg7, int arg8, u8 arg9)
{
    const char *base = lbl_8047E240;
    char *req0;
    char *req1;
    char *req2;
    char *req3;
    char *req4;
    char *req5;
    char *req6;
    char *req7;
    int result;
    int error;

    if ((arg6 == 0 && arg5 != 0) || (arg6 & 0x1F)) {
        result = -4;
        fn_802288DC(base + 0x340);
        goto end;
    }

    req0 = fn_802137A4(lbl_8059ED80, 0xE0, 0x20);
    if (req0 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0xE0, req0);
    req1 = fn_802137A4(lbl_8059ED80, 0x20, 0x20);
    if (req1 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x20, req1);
    req2 = fn_802137A4(lbl_8059ED80, 0x20, 0x20);
    if (req2 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x20, req2);
    req3 = fn_802137A4(lbl_8059ED80, 0x20, 0x20);
    if (req3 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x20, req3);
    req4 = fn_802137A4(lbl_8059ED80, 0x20, 0x20);
    if (req4 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x20, req4);
    req5 = fn_802137A4(lbl_8059ED80, 0x20, 0x20);
    if (req5 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x20, req5);
    req6 = fn_802137A4(lbl_8059ED80, 0x20, 0x20);
    if (req6 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x20, req6);

    if (req1 == 0 || req2 == 0 || req3 == 0 || req4 == 0 || req5 == 0 || req6 == 0 || req0 == 0) {
        fn_802288DC(base + 0x35C);
        result = -0x16;
        goto cleanup;
    }

    *req1 = arg1;
    *req2 = arg2;
    *(u16 *)req4 = (u16)(((arg3 & 0xFF) << 8) | ((arg3 & 0xFF00) >> 8));
    *(u16 *)req5 = (u16)(((arg4 & 0xFF) << 8) | ((arg4 & 0xFF00) >> 8));
    *(u16 *)req6 = (u16)(((arg5 & 0xFF) << 8) | ((arg5 & 0xFF00) >> 8));
    *req3 = 0;

    *(int *)(req0 + 0x00) = (int)req1;
    *(int *)(req0 + 0x04) = 1;
    *(int *)(req0 + 0x08) = (int)req2;
    *(int *)(req0 + 0x0C) = 1;
    *(int *)(req0 + 0x10) = (int)req4;
    *(int *)(req0 + 0x14) = 2;
    *(int *)(req0 + 0x18) = (int)req5;
    *(int *)(req0 + 0x1C) = 2;
    *(int *)(req0 + 0x20) = (int)req6;
    *(int *)(req0 + 0x24) = 2;
    *(int *)(req0 + 0x28) = (int)req3;
    *(int *)(req0 + 0x2C) = 1;
    *(int *)(req0 + 0x30) = arg6;
    *(int *)(req0 + 0x34) = arg5;

    DCFlushRange(req1, 0x20);
    DCFlushRange(req2, 0x20);
    DCFlushRange(req3, 0x20);
    DCFlushRange(req4, 0x20);
    DCFlushRange(req5, 0x20);
    DCFlushRange(req6, 0x20);
    DCFlushRange(req0, 0xE0);

    if (arg9 == 0) {
        result = fn_80213090(arg0, 0, 6, 1, req0);
        goto cleanup;
    }

    req7 = fn_802137A4(lbl_8059ED80, 0x80, 0x20);
    if (req7 == 0)
        fn_802288DC(base + 0x154, lbl_8059ED80, 0x80, req7);
    if (req7 == 0) {
        fn_802288DC(base + 0x37C);
        result = -0x16;
        goto cleanup;
    }

    memset(req7, 0, 0x80);
    *(int *)(req7 + 0x00) = arg7;
    *(int *)(req7 + 0x08) = arg8;
    fn_80228834(base + 0x3A4, arg7, arg8);
    *(int *)(req7 + 0x34) = 7;
    *(int *)(req7 + 0x14) = (int)req1;
    *(int *)(req7 + 0x18) = (int)req2;
    *(int *)(req7 + 0x1C) = (int)req4;
    *(int *)(req7 + 0x20) = (int)req5;
    *(int *)(req7 + 0x24) = (int)req6;
    *(int *)(req7 + 0x28) = (int)req3;
    *(int *)(req7 + 0x2C) = (int)req0;
    *(int *)(req7 + 0x40) = arg6;
    *(u16 *)(req7 + 0x44) = arg5;

    result = fn_80212FAC(arg0, 0, 6, 1, req0, (void *)fn_80228A88, req7);
    fn_80228834(base + 0x3C8, result);
    if (result < 0) {
        if (req7 != 0) {
            error = fn_802137A8(lbl_8059ED80, req7);
            if (error < 0)
                fn_802288DC(base + 0x108, lbl_8059ED80, req7, error);
        }
        goto cleanup;
    }
    goto end;

cleanup:
    if (req1 != 0) {
        error = fn_802137A8(lbl_8059ED80, req1);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req1, error);
    }
    if (req2 != 0) {
        error = fn_802137A8(lbl_8059ED80, req2);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req2, error);
    }
    if (req4 != 0) {
        error = fn_802137A8(lbl_8059ED80, req4);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req4, error);
    }
    if (req5 != 0) {
        error = fn_802137A8(lbl_8059ED80, req5);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req5, error);
    }
    if (req6 != 0) {
        error = fn_802137A8(lbl_8059ED80, req6);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req6, error);
    }
    if (req3 != 0) {
        error = fn_802137A8(lbl_8059ED80, req3);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req3, error);
    }
    if (req0 != 0) {
        error = fn_802137A8(lbl_8059ED80, req0);
        if (error < 0)
            fn_802288DC(base + 0x108, lbl_8059ED80, req0, error);
    }

end:
    return result;
}
