#include <types.h>
#include <gf/gf_error_manager.h>
#include <ip/ip_switch.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <nt/network.h>
#include <nt/nt_send.h>
#include <revolution/DWC/dwc_error.h>
#include <revolution/DWC/dwc_main.h>
#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSTime.h>

struct NetworkState {
    char pad00[0x94];
    u32 elapsed;
    u32 average;
    char pad9c[0x3330];
    u8 ready;
    char pad33cd;
    u8 connected;
    char pad33cf[0x26];
    u8 pending;
    u8 desired;
    char pad33f7[0x1c];
    u8 flag3413;
    char pad3414[0xe];
    s16 countdown;
    s16 value3424;
    char pad3426[0x66];
    int seconds;
    int frames;
    char pad3494[8];
    int value349c;
    char pad34a0[0xa];
    u8 mask;
    u8 flag34ab;
    u8 flag34ac : 8;
};

struct WifiEntry {
    char pad00[0xc6];
    u8 other : 4;
    u8 flag : 1;
    u8 rest : 3;
    char padc7[0x151];
};

struct WifiTask {
    WifiEntry entries[5];
    char pada78[0x551];
    u8 flag9 : 1;
    u8 rest9 : 7;
    u8 flagsa;
    u8 flagb : 1;
    u8 restb : 7;
    int state : 8;
    unsigned int stateRest : 24;
};

struct OtherState {
    char pad00[0x3e];
    u8 flag : 1;
    u8 rest : 7;
};

struct MatchState {
    char pad00[0x1e8];
    int error;
};

struct PendingTask {
    char pad00[0x348];
    u8 ready;
};

extern char lbl_8045F7A8[];
extern char lbl_80460D1C[];
extern OSMutex lbl_8049EC30;
extern const float lbl_805A2B78;
extern const float lbl_805A2B7C;

extern NetworkState* lbl_805A0434;
extern OtherState* lbl_805A03A8;
extern MatchState* lbl_805A0390;
extern NtSend* lbl_805A03D4;
extern PendingTask* lbl_805A0430;

extern int lbl_805A03E8;
extern int lbl_805A03EC;
extern int lbl_805A03F0;
extern int lbl_805A03F4;
extern int lbl_805A043C;
extern u8 lbl_805A03D0;
extern u8 lbl_805A03F8;
extern u8 lbl_805A0415;
extern u8 lbl_8059E742;
extern u8 lbl_8059E743;
extern u8 lbl_8059E744;
extern u8 lbl_8059E745;

extern "C" {
int fn_8033A534();
void fn_8014B130(int);
void fn_800C8F68(const char*, ...);
void fn_80144134(OtherState*);
void fn_80143974(MatchState*);
u8 fn_8033AA14();
int fn_8033514C(int);
u8 fn_800C851C();
void fn_800D0A58(WifiTask*, int, int);
int fn_800D1854(WifiTask*);
void fn_8033CB04(int);
int fn_8033CB08();
void fn_80146FCC(int);
int fn_80149204(NetworkState*);
void fn_801572DC(PendingTask*, int);
void fn_801E0CC0();
int fn_8033C0F0();
void fn_8014A0F4();
}

#pragma pool_fp_consts off
#pragma pool_data on
#pragma force_active on

extern "C" void fn_8014A834() {
    char* strings = lbl_8045F7A8;
    lbl_805A0434->value349c = 0;

    if (gfErrorManager::getInstance()->m_isSuspended) {
        if (gfErrorManager::getInstance()->m_isFatal)
            return;
        if (*(int*)ipSwitch::getInstance() != 1 &&
            g_NtMatchingStatus >= 6 && g_NtMatchingStatus <= 9) {
            fn_8033A534();
            fn_8014B130(14);
        }
    }

    if (gUnk805a03d8 == 7) {
        DWC_ProcessFriendsMatch();
        return;
    }

    bool waiting = false;
    if (gUnk805a03d8 >= 3 && gUnk805a03d8 <= 6)
        waiting = true;

    if (waiting) {
        if (lbl_805A0434->countdown <= 0)
            return;
        if (--lbl_805A0434->countdown == 0) {
            netReport(strings + 0xd24, 120);
            fn_800C8F68(strings + 0xd60);
            fn_8014B130(6);
        }
    }

    while (lbl_805A03D0 && !lbl_805A0434->ready)
        OSSleepTicks((*(u32*)0x800000f8 / 4) / 1000);

    if (gUnk805a03d8 == 7)
        return;

    if (lbl_805A0434->flag34ab)
        lbl_805A0434->flag34ab = 0;

    if (lbl_805A03D4) {
        fn_80144134(lbl_805A03A8);
        lbl_805A03D4->task();
    }

    u32 start = OSGetTick();
    DWC_ProcessFriendsMatch();

    while (lbl_805A03D0 && !lbl_805A0434->ready)
        OSSleepTicks((*(u32*)0x800000f8 / 4) / 1000);

    ++lbl_805A0434->frames;
    if (lbl_805A0434->frames % 60 == 0 &&
        lbl_805A0434->seconds < 200) {
        ++lbl_805A0434->seconds;
        if (!reinterpret_cast<WifiTask*>(g_muWifiInterfaceTask)->flag9 &&
            reinterpret_cast<WifiTask*>(g_muWifiInterfaceTask)->state == 1 &&
            lbl_805A0434->seconds == 90) {
            lbl_805A0434->flag34ac = 1;
        }
    }

    OSLockMutex(&lbl_8049EC30);
    lbl_805A0434->elapsed = OSGetTick() - start;
    f32 elapsedTicks = lbl_805A0434->elapsed;
    f32 averageTicks = lbl_805A0434->average;
    lbl_805A0434->average =
        (u32)(lbl_805A2B78 * averageTicks + lbl_805A2B7C * elapsedTicks);

    fn_80143974(lbl_805A0390);
    if (g_NtMatchingStatus >= 9) {
        u32 ticksPerMs = (*(u32*)0x800000f8 / 4) / 125000;
        if (lbl_805A0434->elapsed > (ticksPerMs * 0x8234u) / 8)
            netReport(strings + 0xd78,
                             lbl_805A0434->elapsed * 8 / ticksPerMs);
    }

    u8 slot = fn_8033AA14();
    lbl_8059E744 = slot;
    if (slot == 0xff) {
        slot = 0xff;
        lbl_8059E744 = 0xff;
    }
    if (lbl_8059E743 != slot) {
        netReport(strings + 0xd90, lbl_8059E743, slot);
        lbl_8059E743 = lbl_8059E744;
        if (lbl_8059E744 == lbl_8059E742) {
            lbl_8059E745 = lbl_8059E744;
            netReport(strings + 0xdb8, lbl_8059E744);
            lbl_805A03A8->flag = 1;
            lbl_805A0415 = 1;
        }
    }

    if (lbl_805A03E8 != 7 && fn_8033514C(0) &&
        !reinterpret_cast<WifiTask*>(g_muWifiInterfaceTask)->flagb) {
        int error;
        s32 negCode;
        s32 errorCode, errorType;
        error = DWC_GetLastErrorEx(&errorCode, &errorType);

        if (-0x7940 == errorCode) {
            lbl_805A03F8 = 1;
            DWC_ClearError();
        } else if (errorType == 1 && error != 12) {
            if (error < 12) {
                if (error >= 11)
                    goto body_block;
                goto else_block;
            }
            if (error >= 14)
                goto else_block;
        body_block:
            DWC_ClearError();
            netReport(strings + 0xddc, error);
            fn_800C8F68(strings + 0xdf4, error);
            if (reinterpret_cast<WifiTask*>(g_muWifiInterfaceTask)->state < 4) {
                reinterpret_cast<WifiTask*>(g_muWifiInterfaceTask)->state = 5;
            }
        } else {
        else_block:
            negCode = -errorCode;
            lbl_805A03EC = error;
            lbl_805A03E8 = 7;
            lbl_805A03F0 = negCode;
            lbl_805A03F4 = *(int*)&errorType;
            netReport(strings + 0xe08, negCode);
            netReport(strings + 0xe28, lbl_805A03EC,
                             lbl_805A03F0, lbl_805A03F4);
            if (errorType == 2)
                DWC_ClearError();
            if (errorType == 7) {
                u32 kind = 11;
                u32 reason = -errorCode;
                if (reason == 0x7148)
                    kind = 9;
                if (reason == 0x7149)
                    kind = 10;
                gfErrorManager::getInstance()->notifyError(kind, reason);
            }
            fn_800C8F68(strings + 0xe64);
            fn_8014B130(7);
        }
    }

    if (lbl_805A0434->pending) {
        WifiTask* wifi = reinterpret_cast<WifiTask*>(g_muWifiInterfaceTask);
        if (wifi->flag9) {
            if (lbl_805A0434->desired == 1) {
                u8 index = fn_800C851C();
                if (index == 0xff)
                    index = 4;
                if (!wifi->entries[index].flag) {
                    netReport(strings + 0xe70);
                    index = fn_800C851C();
                    if (index == 0xff)
                        index = 4;
                    wifi->entries[index].flag = 1;
                    netReport(lbl_80460D1C);
                    fn_800D0A58(wifi, 0, 0xfe);
                }
                if (fn_800D1854(wifi)) {
                    netReport(strings + 0xea4);
                    lbl_805A0434->pending = 0;
                    wifi->flagsa |= 0x40;
                }
            } else {
                netReport(strings + 0xee0);
                lbl_805A0434->pending = 0;
            }
        } else {
            u8 desired = lbl_805A0434->desired;
            if (desired == fn_8033CB08()) {
                if (desired == 1) {
                    u8 index = fn_800C851C();
                    if (index == 0xff)
                        index = 4;
                    if (!wifi->entries[index].flag) {
                        netReport(strings + 0xf18);
                        index = fn_800C851C();
                        if (index == 0xff)
                            index = 4;
                        wifi->entries[index].flag = 1;
                        netReport(lbl_80460D1C);
                        fn_800D0A58(wifi, 0, 0xfe);
                    }
                    if (fn_800D1854(wifi)) {
                        netReport(strings + 0xf40);
                        lbl_805A0434->pending = 0;
                        wifi->flagsa |= 0x40;
                    }
                } else {
                    netReport(strings + 0xf70);
                    lbl_805A0434->pending = 0;
                }
            } else {
                fn_8033CB04(desired);
            }
        }
    }

    switch (g_NtMatchingStatus) {
    case 3:
        if (lbl_805A043C++ > 18000) {
            netReport(strings + 0xfa0, 300);
            fn_800C8F68(strings + 0xfc0);
            fn_8014B130(8);
        }
        break;

    case 4:
        if (!lbl_805A0430) {
            fn_80146FCC(5);
        } else if (lbl_805A0430->ready) {
            fn_801572DC(lbl_805A0430, 1);
            lbl_805A0430 = 0;
            fn_801E0CC0();
            fn_80146FCC(5);
        }
        break;

    case 5:
        break;

    case 6: {
        NetworkState* net = lbl_805A0434;
        net->value3424 = 0;
        if (fn_80149204(net)) {
            fn_80146FCC(7);
        } else {
            netReport(strings + 0xfd4);
            fn_800C8F68(strings + 0xff0);
            fn_8014B130(6);
        }
        break;
    }

    case 7:
    case 8:
        if (lbl_805A0434->connected)
            fn_80146FCC(9);
        break;

    case 9:
        break;

    case 10:
        if (lbl_805A0434->flag3413) {
            netReport(strings + 0x1008);
            if (!fn_8033C0F0())
                netReport(strings + 0x1024, lbl_805A0434->value3424);
        } else {
            int result = fn_8033A534();
            netReport(strings + 0x1074, result);
        }
        lbl_805A0434->mask = 0xff;
        if (reinterpret_cast<const u8*>(&g_Network)[0x28])
            lbl_805A0434->mask &= ~(1 << lbl_8059E742);
        if (lbl_805A0390->error)
            fn_8014B130(lbl_805A0390->error);
        else
            fn_80146FCC(5);
        break;

    case 11:
    case 12:
        break;
    }

    fn_8014A0F4();
    OSUnlockMutex(&lbl_8049EC30);
}
