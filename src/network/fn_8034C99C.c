#include <types.h>
#include <stdio.h>
#include <revolution/OS/OSTime.h>
#include <revolution/SO/SOBasic.h>
#pragma force_active on

typedef struct Request {
    u8 type;
    u8 retries;
    u16 port;
    int address;
    int request;
} Request;

extern int lbl_805A0FA8;
extern int lbl_8059F0B0;
extern char lbl_8048AA60[];
extern char lbl_8059F0C4[3], lbl_8059F0C8[4], lbl_8059F0CC[4];
extern char lbl_8059F0D0[4], lbl_8059F0D4[2], lbl_8059F0D8[2];
extern char lbl_8059F0DC[4], lbl_8059F0E0[4];
extern int fn_80335638(int, const char *, ...);
extern void fn_8033524C(int, int);
extern void fn_80374BD4(int);
extern int fn_803362EC(const char *, const char *, char *, signed char);
extern int fn_80336344(const char *, const char *, char *, signed char);
extern void fn_80337350(int, char *, int);
extern int fn_80337248(int);
extern void fn_80342A90(void);
extern s64 fn_803F1470(s64, s64);
extern void *fn_803788C8(int, int, char *);
extern int fn_8037491C(int, int, void *, char *, int, int, int, int);
extern int fn_8034A790(int);
extern int fn_8034A500(int);
extern int fn_80347390(int, int);
extern int fn_80347604(int, int, int);
extern int fn_80349F28(int);
extern int fn_803897C8(int, void *, int, int);
extern int fn_80374C10(int);
typedef void (*ProgressCallback)(int);
typedef void (*CompletionCallback)(int, int, Request *, Request *);
extern int fn_8038633C(int, int, u8, ProgressCallback, CompletionCallback, Request *);
extern void fn_8034C984(int);

#define PORT_TO_HOST(port) ((u32 (*)(u16))SONtoHs)(port)
#define LOG(o) (log_base + (o))
#define B(o) (*(u8 *)(lbl_805A0FA8 + (o)))
#define BC(o) (*(const u8 *)(lbl_805A0FA8 + (o)))
#define H(o) (*(u16 *)(lbl_805A0FA8 + (o)))
#define W(o) (*(int *)(lbl_805A0FA8 + (o)))
#define Q(o) (*(u64 *)(lbl_805A0FA8 + (o)))

static inline int get_level(int elapsed) {
    int level = lbl_8059F0B0;
    if (level != -1) return level;
    level = (elapsed + 4999) / 5000;
    if (level > 10) level = 10;
    return level;
}

static inline void do_callback(int code, int *p, int *flag1, int *flag2) {
    int v;
    int state = lbl_805A0FA8;
    *flag2 = *(u8 *)(state + 0x15) == 2;
    v = *(int *)(state + 0x224);
    {
        int f1 = v == 0;
        *p = state;
        *flag1 = f1;
    }
    v = fn_80337248(v);
    (*(void (**)(int, int, int, int, int, int))(*p + 0x480))(code, 0, *flag1, *flag2, v, *(int *)(*p + 0x484));
}

static inline void report_body(int type, int code, char *num, char *info) {
    int elapsed, level;
    *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 2;
    fn_80374BD4(**(int **)(lbl_805A0FA8 + 4));
    *(unsigned char *)(lbl_805A0FA8 + 0x1bc) = 0;
    fn_8033524C(type, code);
    snprintf(num, 12, lbl_8059F0C4, *(unsigned char *)(lbl_805A0FA8 + 0x19) + 1);
    fn_803362EC(lbl_8059F0C8, num, info, 0x2f);
    snprintf(num, 12, lbl_8059F0C4, *(unsigned char *)(lbl_805A0FA8 + 0xd) + 1);
    fn_80336344(lbl_8059F0CC, num, info, 0x2f);
    fn_80336344(lbl_8059F0D0, *(unsigned char *)(lbl_805A0FA8 + 0x1ba) ? lbl_8059F0D4 : lbl_8059F0D8, info, 0x2f);
    snprintf(num, 12, lbl_8059F0C4, 11);
    fn_80336344(lbl_8059F0DC, num, info, 0x2f);
    elapsed = (int)fn_803F1470(*(s64 *)(lbl_805A0FA8 + 0x4c0), (u32)(OS_TIME_SPEED / 1000));
    level = get_level(elapsed);
    snprintf(num, 12, lbl_8059F0C4, level);
    fn_80336344(lbl_8059F0E0, num, info, 0x2f);
    fn_80337350(1, info, 0);
}

static inline void report_error(int code, char *num, char *info, int *p, int *flag1, int *flag2) {
    if (lbl_805A0FA8 != 0) {
        report_body(6, code, num, info);
        do_callback(6, p, flag1, flag2);
        fn_80342A90();
    }
}

static inline void report_error_t(int type, int code, char *num, char *info, int *p, int *flag1, int *flag2) {
    if (lbl_805A0FA8 == 0 || type == 0)
        return;
    report_body(type, code, num, info);
    do_callback(type, p, flag1, flag2);
    fn_80342A90();
}

static inline int retry_match(const char *log_base, char *num, char *info, int *p, int *flag1, int *flag2) {
    if (B(0x15) != 3) {
        B(0x191)++;
        fn_80335638(0x40, LOG(0x242c), B(0x191), 5);
    }
    if (B(0x15) == 3 || B(0x191) >= 5) {
        report_error(0xfffeae6c, num, info, p, flag1, flag2);
        return 0;
    }
    return 1;
}

static inline int handle_nn(int result, const char *log_base, char *num, char *info, int *p, int *flag1, int *flag2) {
    if (result == 0)
        return 0;
    fn_80335638(8, LOG(0x23f0), result);
    switch (result) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        {
            int type;
            type = 6;
            if (*(int *)(void *)&type != 0)
                report_error_t(*(int *)(void *)&type, 0xfffeb007, num, info, p, flag1, flag2);
            break;
        }
    }
    return result;
}

void fn_8034C99C(int result, int unused, Request *addr, Request *request)
{
    const char *log_base = lbl_8048AA60;
    char name[24];
    char num1[12];
    char num2[12];
    char num3[12];
    char info1[40];
    char info2[40];
    char info3[40];
    int offset2;
    int offset4;
    int index;
    int status;
    int mode;
    int elapsed;
    int level;
    u64 now;
    int base;
    int callback_state;
    int is_guest;
    int is_matched;

    fn_80335638(0x40, LOG(0x22a4), result);
    if (request != 0)
        fn_80335638(0x40, LOG(0x22d0), request->request);
    if ((W(0x1b4) != 5 && W(0x1b4) != 0x10) || request == 0) {
        fn_80335638(4, LOG(0x22e4));
        return;
    }

    if (result == 0) {
        if (addr != 0) {
            int converted = PORT_TO_HOST(addr->port);
            int address = addr->address;
            fn_80335638(0x40, LOG(0x2308), fn_803788C8(address, (u16)converted, 0));
        }
        request->request = 0;
        B(0x14)++;
        index = B(0x14);
        if (request->type != 0) {
            int field_offset = 0x14;
            int host_count = *(u8 *)(lbl_805A0FA8 + *(int *)(void *)&field_offset);
            if (host_count - 1 == B(0x19)) {
                int count = BC(0x14);
                B(0x14) = count - 1;
                fn_80335638(0x40, LOG(0x2324), count);
                return;
            }
            offset4 = index * 4;
            offset2 = index * 2;
            W(0x228 + offset4) = addr->address;
            base = lbl_805A0FA8;
            *(u16 *)(base + 0x2a8 + offset2) = PORT_TO_HOST(addr->port);
            fn_80335638(0x40, LOG(0x2358));
            B(0x190) = 0;
            W(0x194) = 0;
            Q(0x198) = 0;
            if (W(0x1b4) == 0x10)
                W(0x1b4) = 0x11;
            else
                W(0x1b4) = 6;
            B(0x0c) = 0;
            fn_80335638(0x80, LOG(0x237c), index, fn_803788C8(W(0x228 + offset4), H(0x2a8 + offset2), 0));
            if (W(0x1b4) == 0x11) {
                elapsed = (int)fn_803F1470(*(s64 *)(lbl_805A0FA8 + 0x4c0), (u32)(OS_TIME_SPEED / 1000));
                level = get_level(elapsed);
                snprintf(name, 24, LOG(0xad0), W(0x218), level, B(0x0e) + 1, W(0x558));
                fn_80335638(0x200004, LOG(0xae0), name);
            } else {
                fn_80335638(0x200004, LOG(0xaf8));
                snprintf(name, 24, lbl_8059F0C4, W(0x218));
            }
            {
                const int p = lbl_805A0FA8;
                status = fn_8037491C(*(int *)(*(int *)(p + 4)), 0,
                                     fn_803788C8(*(int *)(p + 0x228 + offset4), *(u16 *)(p + 0x2a8 + offset2), 0),
                                     name, -1, 5000, *(int *)(p + 8), 0);
            }
            if (status == 1) {
                fn_8034A790(status);
                return;
            }
            if (status == 0)
                return;
            mode = 2;
            status = W(0x108 + offset4);
            if ((B(0x16) == 0 || BC(0x16) == 1) && B(0x0f) == 0)
                mode = 1;
            if (fn_80347390(status, mode) == 0)
                return;
        } else {
            index = B(0x14);
            fn_80335638(0x40, LOG(0x23a0));
            if (addr != 0) {
                W(0x228 + (index - 1) * 4) = addr->address;
                {
                    int saved = lbl_805A0FA8;
                    *(u16 *)(saved + 0x2a8 + (index - 1) * 2) = PORT_TO_HOST(addr->port);
                }
            }
            now = OSGetTime();
            Q(0x1a0) = now;
            W(0x1b4) = 6;
        }
        return;
    }

    if (request->request == 0) {
        fn_80335638(4, LOG(0x23c8));
        return;
    }
    result = handle_nn(result, log_base, num1, info1, &offset2, &base, &is_guest);
    if (result != 2 && result != 1 && result != 3)
        return;

    if (request->type == 0) {
        fn_80335638(0x40, LOG(0x2408), request->retries, 1);
        if (result == 1 || result == 3 || (result == 2 && request->retries >= 1)) {
            fn_80335638(0x40, LOG(0x2420));
            request->request = 0;
            if (!retry_match(log_base, num2, info2, &is_matched, &is_guest, &callback_state))
                return;
            if (fn_80347604(W(0x108 + B(0x0d) * 4), 6, 0xfffec5d2) != 0)
                return;
            return;
        }
        request->retries++;
        if (request->type == 0) {
            {
                int saved = lbl_805A0FA8;
                status = fn_803897C8(*(int *)(saved + 0xf8), fn_803788C8(request->address, 0, 0), request->port, request->request);
            }
            if (fn_80349F28(status)) {
                status = 2;
                goto send_done;
            }
            fn_80335638(0x40, LOG(0xeec), request->request);
        }
        {
            int attempt;
            int conn;
            for (attempt = 0; attempt < 1; ++attempt) {
                conn = fn_80374C10(*(int *)(*(int *)(lbl_805A0FA8 + 4)));
                status = fn_8038633C(conn, request->request, request->type, fn_8034C984, fn_8034C99C, request);
            }
        }
        if (status != 0 && status == 3)
            fn_80335638(4, LOG(0xf04));
send_done:
        if (fn_8034A500(status) == 0)
            return;
        return;
    }

    fn_80335638(0x40, LOG(0x2440), B(0x190), 1);
    now = OSGetTime();
    Q(0x198) = now;
    if (result == 1 || result == 3 || (result == 2 && B(0x190) >= 1))
        goto clear_request;
    goto done;
clear_request:
    fn_80335638(0x40, LOG(0x2420));
    request->request = 0;
    {
        int field_offset = 0x15;
        if (BC(0x15) != 3 && *(u8 *)(lbl_805A0FA8 + *(int *)(void *)&field_offset) != 2) {
            if (!retry_match(log_base, num3, info3, &callback_state, &is_guest, &is_matched))
                goto done;
        }
    }
    B(0x190) = 0;
    W(0x194) = 0;
    base = lbl_805A0FA8;
    *(u64 *)(base + 0x198) = 0;
    mode = 2;
    offset4 = (*(u8 *)(base + 0x0d) + 1) * 4;
    status = *(int *)(base + 0x108 + offset4);
    if ((*(u8 *)(base + 0x16) == 0 || *(const u8 *)(base + 0x16) == 1) && *(u8 *)(base + 0x0f) == 0)
        mode = 1;
    if (fn_80347390(status, mode) == 0)
        return;
done:
    return;
}
