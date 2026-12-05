#include <types.h>
#include <stdio.h>
#include <revolution/DWC/dwc_main.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern int lbl_805A0FA8;
extern int lbl_805A0F98;
extern int lbl_805A0F9C;
extern int lbl_805A0FA0;
extern int lbl_805A0FA4;
extern int lbl_8059F0B0;
extern char lbl_8048AA60[];
extern char lbl_8059F0C4[3];
extern char lbl_8059F0C8[4];
extern char lbl_8059F0CC[4];
extern char lbl_8059F0D0[4];
extern char lbl_8059F0D4[2];
extern char lbl_8059F0D8[2];
extern char lbl_8059F0DC[4];
extern char lbl_8059F0E0[4];

extern int fn_80335238(void);
extern void fn_8033524C(int, int);
extern void fn_80335638(int, const char *, ...);
extern int fn_803362EC(const char *, const char *, char *, signed char);
extern int fn_80336344(const char *, const char *, char *, signed char);
extern int fn_80337248(int);
extern void fn_80337350(int, char *, int);
extern void fn_80342A90(void);
extern int fn_80342BA8(int);
extern int fn_80343500(int, int, int, unsigned short, void *, int);
extern int fn_803437E4(int, int, unsigned short, int, int);
extern int fn_80346B10(int, int);
extern int fn_8034708C(int);
extern int fn_80347390(int, int);
extern int fn_80347604(int, int, int);
extern void fn_80348ACC(int);
extern int fn_80348E18(void);
extern int fn_803491F8(void);
extern int fn_80349964(void);
extern int fn_80349C88(int);
extern int fn_80349F28(int);
extern void fn_8034C99C(int, int, int, void *);
extern void fn_8034D6F0(int);
extern void fn_8034D938(int);
extern int fn_8034DCF0(void);
extern void fn_803748C4(int);
extern void fn_80374BD4(int);
extern void fn_80378E60(int);
extern void fn_80379148(int);
extern void fn_80385CC4(void);
extern void fn_80386C14(void);
extern void fn_803895D0(int);
extern void fn_8038987C(int);
extern int fn_803898F0(int);
extern s64 fn_803F1470(s64, s64);
extern int __cntlzw(unsigned int);

typedef void (*MatchCb)(int, int, int, int, int, int);
typedef struct {
    char pad0[0x10];
    int peer;
    char pad14[0x1D8 - 0x14];
    u32 duration;
    char pad1DC[0x210 - 0x1DC];
    s64 retryTime;
} MatchTimer;
typedef struct {
    char pad0[0xB4];
    int enabled;
} MatchPeer;

#define CNT lbl_805A0FA8
#define B(o) (*(u8 *)(CNT + (o)))
#define H(o) (*(u16 *)(CNT + (o)))
#define W(o) (*(int *)(CNT + (o)))
#define UW(o) (*(u32 *)(CNT + (o)))
#define D(o) (*(s64 *)(CNT + (o)))
#define PB(o) (*(u8 *)(p + (o)))
#define PH(o) (*(u16 *)(p + (o)))
#define PW(o) (*(int *)(p + (o)))
#define PD(o) (*(s64 *)(p + (o)))
#define MSEC(t) fn_803F1470((t), (u32)(OS_TIME_SPEED / 1000))

static inline int Expired(const s64 *tick, s64 limit) {
    return MSEC(OSGetTime() - *tick) > limit;
}

static inline int Expired2(int context, int offset, s64 limit) {
    return MSEC(OSGetTime() - *(s64 *)(context + offset)) > limit;
}

static inline int TimedOut(int context) {
    return MSEC(OSGetTime() - *(s64 *)(context + 0x210)) > 30000;
}

static inline int TimedOutField(const MatchTimer *context) {
    return MSEC(OSGetTime() - context->retryTime) > 30000;
}

static inline s64 ElapsedFrom(int context, int offset) {
    return MSEC(OSGetTime() - *(s64 *)(context + offset));
}

static inline int UpdatePeer(int peer) {
    if (peer != 0) {
        fn_80378E60(peer);
        return *(int *)(peer + 0xB4) == 0;
    }
    return 0;
}

static inline int get_level(int elapsed) {
    int level = lbl_8059F0B0;
    if (level != -1) {
        return level;
    }
    level = (elapsed + 4999) / 5000;
    if (level > 10) {
        level = 10;
    }
    return level;
}

static inline int HandleErr(int r) {
    return B(0x16) == 0 ? fn_80349F28(r) : fn_80349C88(r);
}

static inline int IsServer(void) {
    return (unsigned)__cntlzw(W(0x108) - W(0x218)) >> 5;
}

static inline u8 GetAid(int pid) {
    int i;
    for (i = 0; i <= B(0xD); i++) {
        if (pid == *(int *)(CNT + i * 4 + 0x108)) {
            return *(u8 *)(CNT + i + 0x2E8);
        }
    }
    return 0xFF;
}

static inline void SendResvAll(void) {
    int q = CNT;
    int i;
    for (i = 1; i < *(u8 *)(q + 0xE) + 1; i++) {
        if (HandleErr(fn_803437E4(0x52, *(int *)(q + i * 4 + 0x38), *(u16 *)(q + (i << 1) + 0xB8), 0, 0)) != 0) {
            return;
        }
    }
    B(0x1C1) = 0;
    D(0x210) = OSGetTime();
}

static inline int SendCancel(int pid) {
    int type = 2;
    int c = CNT;
    if (*(u8 *)(c + 0x16) == 0 || *(const u8 *)(c + 0x16) == 1) {
        if (*(u8 *)(c + 0xF) == 0) {
            type = 1;
        }
    }
    return fn_80347390(pid, type);
}

static inline void StopMatching(int code) {
    char buf[39];
    char num[12];
    int q;
    int v;
    int f2;
    int f1;
    int idx;
    if (CNT != 0) {
        B(0x1BC) = 2;
        fn_80374BD4(**(int **)(CNT + 4));
        B(0x1BC) = 0;
        fn_8033524C(6, code);
        snprintf(num, 12, lbl_8059F0C4, B(0x19) + 1);
        fn_803362EC(lbl_8059F0C8, num, buf, 0x2F);
        snprintf(num, 12, lbl_8059F0C4, B(0xD) + 1);
        fn_80336344(lbl_8059F0CC, num, buf, 0x2F);
        fn_80336344(lbl_8059F0D0, B(0x1BA) ? lbl_8059F0D4 : lbl_8059F0D8, buf, 0x2F);
        snprintf(num, 12, lbl_8059F0C4, 11);
        fn_80336344(lbl_8059F0DC, num, buf, 0x2F);
        snprintf(num, 12, lbl_8059F0C4, get_level((int)MSEC(D(0x4C0))));
        fn_80336344(lbl_8059F0E0, num, buf, 0x2F);
        fn_80337350(1, buf, 0);
        q = CNT;
        f1 = (unsigned)__cntlzw((u32)(*(u8 *)(q + 0x15) - 2)) >> 5;
        f2 = (unsigned)__cntlzw((u32)(*(int *)(q + 0x224))) >> 5;
        idx = fn_80337248(*(int *)(q + 0x224));
        (*(MatchCb *)(q + 0x480))(6, 0, f2, f1, idx, *(int *)(q + 0x484));
        fn_80342A90();
    }
}

static inline void RunPeer(int peer) {
    if (peer != 0) {
        fn_80378E60(peer);
        if (*(int *)(peer + 0xB4) == 0) {
        switch (B(0x15)) {
        case 0:
        case 1:
            switch (W(0x1B4)) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 16:
                fn_80379148(W(0x10));
                break;
            }
            break;
        case 2:
            if (W(0x1B4) == 16) {
                fn_80379148(W(0x10));
            }
            break;
        }
        }
    }
}

static inline void RunPeerFromContext(int context) {
    int peer = *(int *)(context + 0x10);
    if (peer != 0) {
        fn_80378E60(peer);
        if (*(int *)(peer + 0xB4) == 0) {
        switch (B(0x15)) {
        case 0:
        case 1:
            switch (W(0x1B4)) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 16:
                fn_80379148(W(0x10));
                break;
            }
            break;
        case 2:
            if (W(0x1B4) == 16) {
                fn_80379148(W(0x10));
            }
            break;
        }
        }
    }
}

static inline void RunPeerState(int peer, int stateOffset) {
    if (peer != 0) {
        fn_80378E60(peer);
        if (*(int *)(peer + stateOffset) == 0) {
        switch (B(0x15)) {
        case 0:
        case 1:
            switch (W(0x1B4)) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 16:
                fn_80379148(W(0x10));
                break;
            }
            break;
        case 2:
            if (W(0x1B4) == 16) {
                fn_80379148(W(0x10));
            }
            break;
        }
        }
    }
}

static inline void RunPeerPointer(MatchPeer *peer) {
    if (peer != 0) {
        fn_80378E60((int)peer);
        if (peer->enabled == 0) {
        switch (B(0x15)) {
        case 0:
        case 1:
            switch (W(0x1B4)) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 16:
                fn_80379148(W(0x10));
                break;
            }
            break;
        case 2:
            if (W(0x1B4) == 16) {
                fn_80379148(W(0x10));
            }
            break;
        }
        }
    }
}

static inline int RunPeerAndGetState(int peer) {
    fn_80378E60(peer);
    return *(int *)(peer + 0xB4);
}

static inline int CheckPeer(int peer) {
    if (peer == 0) {
        return 1;
    }
    fn_80378E60(peer);
    return *(int *)(peer + 0xB4);
}

static inline void RunPeerAndPump(int peer) {
    if (peer != 0) {
        fn_80378E60(peer);
        if (*(int *)(peer + 0xB4) == 0) {
        switch (B(0x15)) {
        case 0:
        case 1:
            switch (W(0x1B4)) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 16:
                fn_80379148(W(0x10));
                break;
            }
            break;
        case 2:
            if (W(0x1B4) == 16) {
                fn_80379148(W(0x10));
            }
            break;
        }
        }
    }
    lbl_805A0FA4 = 0;
    lbl_805A0FA0 = 1;
    fn_80386C14();
}

static inline void RunPeerFromSlot(const int *slot) {
    int peer = *slot;
    if (peer != 0) {
        fn_80378E60(peer);
        if (*(int *)(peer + 0xB4) == 0) {
        switch (B(0x15)) {
        case 0:
        case 1:
            switch (W(0x1B4)) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 16:
                fn_80379148(W(0x10));
                break;
            }
            break;
        case 2:
            if (W(0x1B4) == 16) {
                fn_80379148(W(0x10));
            }
            break;
        }
        }
    }
}

void fn_8033DD60(int arg0) {
    int p;
    char *strings = lbl_8048AA60;
    int state;
    u32 timeout;
    int q0;
    s64 tm;
    int q1;
    int q4;

    if (CNT == 0) {
        return;
    }
    switch (fn_80335238()) {
    case 0:
        break;
    default:
        return;
    }
    if (arg0 == 0) {
        if (W(0x10) != 0) {
            fn_80378E60(W(0x10));
        }
        if (W(4) != 0) {
            fn_803748C4(**(int **)(CNT + 4));
        }
        return;
    }

    p = CNT;
    state = PW(0x1B4);
    if (state == 0) {
        return;
    }
    switch (state) {
    case 3:
        if (PW(0x1D8) != 0 && (tm = OSGetTime() - PD(0x1E0), q0 = CNT + 0x1D8, MSEC(tm) > *(u32 *)q0)) {
            *(int *)q0 = 0;
            if (B(0x4A5) != 0) {
                fn_80335638(0x200040, strings + 0x1A0, B(0x1BE), 5);
                B(0x1BE)++;
                if (B(0x1BE) > 5) {
                    StopMatching(-80430);
                    return;
                }
                fn_8034708C(0);
                return;
            }
            if (B(0x16) == 3) {
                fn_80335638(0x40, strings + 0x1D0, B(0x1BE), 5);
                B(0x1BE)++;
                if (B(0x1BE) > 5) {
                    StopMatching(-80430);
                    return;
                }
                if (HandleErr(fn_80346B10(W(0x108), 0)) != 0) {
                    return;
                }
            } else {
                fn_80335638(0x40, strings + 0x1F8, W(0x108));
                if (fn_8034708C(0) == 0) {
                    return;
                }
            }
        }
    retry_connect:
        q1 = CNT;
        if (*(int *)(q1 + 0x1CC) != 0) {
            timeout = (u32)(*(u8 *)(q1 + 0xD) * 3000) + 3000;
            if (MSEC(OSGetTime() - *(s64 *)(q1 + 0x1D0)) >= timeout) {
                if (HandleErr(fn_80346B10(W(0x108), 0)) != 0) {
                    return;
                }
            }
        }
        break;

    case 2:
    case 4:
        if (PW(0xFC) > 0) {
            if (state == 2) {
                timeout = (u32)(PB(0xD) * 3000) + 3000;
            } else {
                timeout = 3000;
                if (PW(0xFC) == 1) {
                    timeout = 1000;
                }
            }
            if (MSEC(OSGetTime() - PD(0x100)) > timeout) {
                if (fn_80349F28(fn_80342BA8(W(0x21C))) != 0) {
                    return;
                }
                W(0xFC) = 0;
            }
        }
        break;

    case 6:
        if (PD(0x1A0) != 0) {
            if (MSEC(OSGetTime() - PD(0x1A0)) > 25000) {
                fn_80335638(0x40, strings + 0x228);
                D(0x1A0) = 0;
                if (fn_80347604(W(0x108), 6, -80430) == 0) {
                    return;
                }
            }
        } else if (PB(0x3E8) == 6) {
            if (MSEC(OSGetTime() - PD(0x478)) > 6000) {
                fn_80335638(4, strings + 0x248);
                B(0x3E9)++;
                if (B(0x3E9) > 5) {
                    B(0x3E8) = 0xFF;
                    B(0x3E9) = 0;
                    fn_80335638(0x40, strings + 0x274, 6);
                    if (fn_80347604(W(0x108), 6, -80430) == 0) {
                        return;
                    }
                } else {
                    if (HandleErr(fn_80343500(6, W(0x470), W(0x3EC), H(0x3EA), (void *)(CNT + 0x3F0), W(0x474))) != 0) {
                        return;
                    }
                }
            }
        }
        break;

    case 16:
        if (PB(0x3E8) == 2) {
            if (!(PB(0x16) == 0 && MSEC(OSGetTime() - PD(0x478)) > 6000)) {
                q1 = CNT;
                if (*(u8 *)(q1 + 0x16) == 0 || !(MSEC(OSGetTime() - *(s64 *)(q1 + 0x478)) > 19000)) {
                    break;
                }
            }
            {
                fn_80335638(0x40, strings + 0x290);
                B(0x3E8) = 0xFF;
                B(0x3E9) = 0;
                if (SendCancel(W(0x108 + (B(0xD) + 1) * 4)) == 0) {
                    return;
                }
            }
        }
        break;

    case 18:
        if (PB(0x3E8) == 8) {
            if (MSEC(OSGetTime() - PD(0x478)) > 30000) {
                B(0x3E9)++;
                if (B(0x3E9) > 0) {
                    B(0x3E8) = 0xFF;
                    B(0x3E9) = 0;
                    fn_80335638(0x40, strings + 0x2BC);
                    if (B(0x15) == 2) {
                        if (SendCancel(W(0x108 + B(0xD) * 4)) == 0) {
                            return;
                        }
                    } else if (*(u8 *)(lbl_805A0FA8 + 0x16) == 2 || ((const u8 *)lbl_805A0FA8)[0x16] == 3) {
                        fn_80335638(8, strings + 0x2E0);
                    } else {
                        B(0x1BC) = 2;
                        fn_80374BD4(**(int **)(CNT + 4));
                        B(0x1BC) = 0;
                        fn_80335638(0x40, strings + 0x310);
                        fn_80348ACC(1);
                    }
                } else {
                    if (HandleErr(fn_80343500(8, W(0x470), W(0x3EC), H(0x3EA), (void *)(CNT + 0x3F0), W(0x474))) != 0) {
                        return;
                    }
                }
            }
        }
        break;

    case 1:
        if (DWC_GetState() == 5 && (Expired2(CNT, 0x210, 30000))) {
            fn_80335638(0x40, strings + 0x340, B(0x1C1), 5);
            if (B(0x1C1) >= 5) {
                fn_80335638(0x40, strings + 0x35C);
                if (fn_80347604(W(0x108), 6, -80430) == 0) {
                    return;
                }
            } else {
                if (HandleErr(fn_80343500(0x40, W(0x108), W(0x38), H(0xB8), 0, 0)) != 0) {
                    return;
                }
                B(0x1C1)++;
                D(0x210) = OSGetTime() - OS_MSEC_TO_TICKS((u64)24000);
            }
        }
        break;

    case 9:
        PW(0x498) = 0;
        PB(0x4A6) = 0;
        PB(0x4A7) = 0;
        PW(0x498) |= 1 << GetAid(PW(0x218));
        if (IsServer()) {
            fn_80335638(0x200001, strings + 0x38C);
            SendResvAll();
            W(0x1B4) = 10;
            fn_80379148(W(0x10));
            B(0x1C1) = 0;
            D(0x210) = OSGetTime();
        } else {
            fn_80379148(W(0x10));
            W(0x1B4) = 10;
            B(0x1C1) = 0;
            D(0x210) = OSGetTime();
        }
        break;

    case 10:
        if (IsServer()) {
            if (MSEC(OSGetTime() - PD(0x210)) > 5000) {
                SendResvAll();
                if (++B(0x4A6) > 5) {
                    fn_80335638(0x200001, strings + 0x3AC);
                    StopMatching(-80430);
                    break;
                }
            }
            if ((W(0x498) ^ W(0x49C)) == 0) {
                W(0x1B4) = 11;
            }
        } else if (MSEC(OSGetTime() - PD(0x210)) > 60000) {
            fn_80335638(0x200001, strings + 0x3D0);
            StopMatching(-80430);
        }
        break;

    case 11:
        if (IsServer()) {
            fn_80335638(0x200001, strings + 0x3F0);
            fn_8034D6F0(0);
            fn_80335638(0x200001, strings + 0x408);
            fn_80379148(W(0x10));
        } else if (MSEC(OSGetTime() - PD(0x210)) > 20000) {
            W(0x1B4) = 1;
        }
        break;

    case 12:
        if (PW(0xFC) > 0 && MSEC(OSGetTime() - PD(0x100)) > 8000) {
            if (++B(0x4A4) > 15) {
                StopMatching(-80430);
            } else {
                fn_80335638(0x200400, strings + 0x420, B(0x4A4), 15);
                if (fn_80349F28(fn_80342BA8(0)) != 0) {
                    return;
                }
                W(0xFC) = 0;
            }
        }
        break;

    case 14:
        if (PW(0x30) != 0 && PH(0x2E) != 0) {
            fn_8034DCF0();
        } else if (MSEC(OSGetTime() - PD(0x210)) > 30000) {
            StopMatching(-80010);
        }
        break;

    default:
        break;
    }

    q4 = CNT;
    if ((*(int *)(q4 + 0x1B4) == 16 || *(int *)(q4 + 0x1B4) == 5) && *(s64 *)(q4 + 0x198) != 0 &&
        MSEC(OSGetTime() - *(s64 *)(q4 + 0x198)) > 10000) {
        fn_80335638(0x40, strings + 0x448);
        fn_8034C99C(1, 0, 0, (void *)(CNT + 0x1A8));
    }
    if (W(0xF8) != 0) {
        lbl_805A0F98 = 0;
        lbl_805A0F9C = 0;
        fn_8038987C(W(0xF8));
        if (lbl_805A0F9C != 0) {
            fn_803895D0(W(0xF8));
            W(0xF8) = 0;
        }
        if (W(0xF8) != 0 && fn_803898F0(W(0xF8)) != 0 && (q4 = CNT, *(s64 *)(q4 + 0x188) != 0) &&
            OSGetTime() > *(s64 *)(q4 + 0x188)) {
            StopMatching(-85010);
            fn_80335638(0x400, strings + 0x464);
        }
    }
    RunPeer(W(0x10));
    lbl_805A0FA4 = 0;
    lbl_805A0FA0 = 1;
    fn_80386C14();
    lbl_805A0FA0 = 0;
    if (lbl_805A0FA4 == 1) {
        lbl_805A0FA4 = 0;
        fn_80385CC4();
    }
    if (W(4) != 0) {
        fn_803748C4(**(int **)(CNT + 4));
    }
    q4 = CNT;
    if (*(int *)(q4 + 0x1B4) == 0x17 && MSEC(OSGetTime() - *(s64 *)(q4 + 0x208)) > 3000) {
        fn_80335638(4, strings + 0x488);
        fn_80335638(0x40, strings + 0x4B0);
        if (fn_80348E18() != 0) {
            return;
        }
    }
    fn_8034D938(0);
    if (fn_803491F8() != 0 && fn_80349964() != 0) {
        return;
    }
}
