#include <ip/ip_network_producer.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <nt/nt_report.h>
#include <nt/nt_send.h>
#include <revolution/OS/OSTime.h>
#include <string.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern void (*NtConsumedDataCallback__8NtShared)(void*, s32, u16);

void fn_800C8F68(const char*, ...);
void fn_8014B130(s32);
void fn_80142404(u8*, u8, u8);
void fn_80142CB8(u8*, u8, u16, s32, u16);
void fn_80143F7C(s32, u8);
f32 fn_80149130(s32, u8);
void fn_800D9138(muWifiInterfaceTask*, u8, u16);
f32 fn_80022DD0(s32, u16);
}

extern u8 lbl_8059E742;
extern char lbl_8045E018[];
extern void* lbl_805A0390;
extern void (*lbl_805A03A0)(u8, u16, u8);
extern s32 lbl_805A03A8;
extern NtSend* lbl_805A03D4;
extern s32 lbl_805A0434;
extern f32 lbl_805A2ACC;
extern f32 lbl_805A2AEC;
extern f64 lbl_805A2B30;
extern f64 lbl_805A2B38;

inline void purge(u8* self, u32 bit, u16 id, u8 idx, char* base)
{
    u32 m = self[0x12] & ~bit;
    u8* sl = self + 0x250;
    s32 k = 0;
    do {
        if (sl[0] != 0) {
            u32 nv = sl[0] | bit;
            sl[0] = (u8)nv;
            if (m == (m & (u8)nv)) {
                netReport(base + 0x4A0, *(u16*)(sl + 2), sl[1], id, idx);
                fn_80022DD0(0, *(u16*)(sl + 2));
                sl[0] = 0;
                sl[1] = 0;
                *(u16*)(sl + 2) = 0;
                *(u32*)(sl + 4) = 0;
            }
        }
        k++;
        sl += 8;
    } while (k < 0x40);
}

inline void update(u8* self)
{
    self[0x11] = 0;
    self[0x12] = 0;
    for (u8 j = 0; j < 4; j++) {
        if ((s8)self[0xB0 + j * 0x20] != 0) {
            self[0x12] |= 1 << j;
            self[0x11]++;
        }
    }
}

inline void notify(u8* self, u8* node, u8* e, u8 idx, char* base)
{
    u8* slot = self + (idx << 5);
    *(u8*)(slot + 0xB0) = 0;
    u8* buf = *(u8**)((u8*)lbl_805A0390 + 0x178);
    buf[0] = 8;
    buf[1] = 0xF8;
    buf[2] &= 0xFC;
    buf[3] = 4;
    buf[2] = (buf[2] & 3) | 0x18;
    lbl_805A03D4->pushback(idx, buf, 4);
    if (lbl_805A03A0 != 0) {
        lbl_805A03A0(idx, *(u16*)(node + 0xE), e[9]);
    }
    ((NtReport*)(base + 0x56C))->report(
        (const char*)idx, *(u16*)(node + 0xE), e[9]);
    netReport(base + 0x58C, idx, *(u16*)(node + 0xE), e[9], self[0x12]);
    *(u8*)(slot + 0xB0) = 0;
}

extern "C" void fn_801424F8(u8* self)
{
    char* base = lbl_8045E018;
    s32 cnt = *(s32*)(self + 0x1D4);
    if (cnt > 0) {
        *(s32*)(self + 0x1D4) = cnt - 1;
        return;
    }

    u8* inst = (u8*)ipNetworkProducer::getInstance();
    if (self[0x1BC] == 0 && inst[0] >= 1) {
        s32 n = *(s32*)(self + 0x138);
        if (n < 0x4B0) {
            n = n + 1;
            *(s32*)(self + 0x138) = n;
            if (n == 0x4B0) {
                netReport(base + 0x518, 0x14);
                fn_800C8F68(base + 0x558);
                fn_8014B130(0xA);
            }
        }
    } else {
        void* dst = *(void**)(self + 0x160);
        *(s32*)(self + 0x138) = 0;
        u8* node = *(u8**)((u8*)lbl_805A0390 + 0x454);
        while (node != 0) {
            if (*(s32*)node == 4 &&
                *(u16*)(node + 0xE) == *(u16*)(self + 0x144) &&
                node[0xC] == 0) {
                node[0xC] = 1;
                memcpy(dst, *(void**)(node + 0x74), *(s32*)(self + 0x164));
                u16 t = *(u16*)(self + 0x144) + 1;
                *(u16*)(self + 0x144) = t;
                *(u16*)(self + 0x146) = t;
                goto found;
            }
            node = *(u8**)(node + 8);
        }
        node = 0;

    found:
        if (node != 0) {
            u8* rec = node + lbl_8059E742 * 0x18;
            self[0x1A7] = self[0x1A7] + 1;
            u32 diff = OSGetTick() - *(u32*)(rec + 0x28);
            u32 v = (u32)(lbl_805A2B30 * (f32)*(u32*)(self + 0x1C0) +
                          lbl_805A2B38 * (f32)diff);
            *(u32*)(self + 0x1C0) = v;
            u32 q = (u32)(lbl_805A2ACC +
                          ((f32)(v / (*(u32*)0x800000F8 / 4 / 1000)) /
                           lbl_805A2AEC));
            if (q > 0x3E) {
                q = 0x3E;
            }
            *(u8*)(self + (lbl_8059E742 << 5) + 0xB1) = (u8)q;

            if ((((s32)((*(s32*)(self + 0x1D8) << 1) & 0xFF800000)) >> 24) == 1 &&
                *(s32*)(self + 0x1E0) == 1 &&
                *(u16*)(node + 0xE) == *(u16*)(self + 0x1E4)) {
                fn_80142404(self, lbl_8059E742, self[0x1DA]);
            }

            u32 one = 1;
            u8 zero = 0;
            u16 seq;
            s32 j;
            u8* entry;
            u32 mask;
            u32 bit;
            u8* e;
            u32 i;
            e = node + 0x14;
            for (i = 0; i < 4; i++) {
                if (e[8] == 1) {
                    if (*(s32*)(self + 0x1E0) != 2) {
                        fn_80142404(self, i, e[9]);
                    }
                    break;
                } else if (e[8] == 2) {
                    notify(self, node, e, i, base);
                    update(self);
                    fn_80143F7C(lbl_805A03A8, (u8)i);
                    bit = one << (u8)i;
                    fn_80149130(lbl_805A0434, (u8)bit);
                    mask = self[0x12] & ~bit;
                    entry = self + 0x250;
                    seq = *(u16*)(node + 0xE);
                    j = 0;
                    do {
                        if (entry[0] != 0) {
                            u32 updated = entry[0] | bit;
                            entry[0] = (u8)updated;
                            if (mask == (mask & (u8)updated)) {
                                netReport(base + 0x4A0, *(u16*)(entry + 2),
                                          entry[1], seq, (u8)i);
                                fn_80022DD0(0, *(u16*)(entry + 2));
                                entry[0] = 0;
                                entry[1] = 0;
                                *(u16*)(entry + 2) = 0;
                                *(u32*)(entry + 4) = 0;
                            }
                        }
                        j++;
                        entry += 8;
                    } while (j < 0x40);
                    fn_800D9138(g_muWifiInterfaceTask, (u8)i,
                                *(u16*)(node + 0xE));
                } else if (*(s32*)(e + 4) == 2) {
                    fn_80142CB8(self, i, *(u16*)(e + 0xA),
                                *(s32*)(e + 0x10), *(u16*)(node + 0xE));
                }
                e += 0x18;
            }

            if (self[0x11] == 1) {
                u16 E2;
                s32 k;
                u8* sl;
                E2 = *(u16*)(node + 0xE);
                sl = self + 0x250;
                k = 0;
                do {
                    if (sl[0] != 0) {
                        netReport(base + 0x5C0, *(u16*)(sl + 2), sl[1], E2);
                        fn_80022DD0(0, *(u16*)(sl + 2));
                        sl[0] = zero;
                        sl[1] = zero;
                        *(u16*)(sl + 2) = 0;
                        *(u32*)(sl + 4) = 0;
                    }
                    k++;
                    sl += 8;
                } while (k < 0x40);
            }

            if (*(s32*)(self + 0x1E0) == 2) {
                self[0x1A7] = 0;
            }
            if ((s8)self[0x1A7] != 0) {
                *(u16*)(self + 0x1BE) = *(u16*)(node + 0xE);
                if (*(s32*)(self + 0x1E0) == 0 &&
                    NtConsumedDataCallback__8NtShared != 0) {
                    NtConsumedDataCallback__8NtShared(
                        *(void**)(self + 0x160), *(s32*)(self + 0x154),
                        *(u16*)(node + 0xE));
                }
            }
        }
    }
}
