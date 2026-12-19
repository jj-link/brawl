#pragma force_active on
#include <types.h>
#include <gm/gm_global.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <nt/network.h>

extern "C" u8 fn_800C851C();
extern "C" int fn_800C8524();
extern "C" u8 fn_800C8548();
extern "C" void fn_800C8F68(const char*, ...);
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(void*, int);
extern "C" void fn_80146878(void*, int);
extern "C" void fn_801473C4();

extern char lbl_80457158[];
extern s8 lbl_805A0414;
extern void* lbl_805A03A8;

struct Status {
    s32 state : 8;
    u32 rest : 24;
};

struct SlotFlags {
    u8 ready : 1;
    u8 rest : 7;
};

struct LocalSlot {
    u8 pad[0x38];
    Status status;
    u8 flags;
    u8 unused;
    u16 value;
};

inline u8 localIndex() {
    u8 n = fn_800C851C();
    if (n == 0xFF)
        n = 4;
    return n;
}

inline u8* localEntry(u8* self) {
    return (u8*)((u32)self + localIndex() * 0x218 + 0x70);
}

inline void changed(u8* self) {
    u8* entry = self + localIndex() * 0x218;
    entry[0xC6] |= 1;
    fn_800D0AE0(self, entry);
    fn_80145B98(lbl_805A03A8, 0xFE);
}

inline void disconnectAll(u8* self) {
    fn_80146878(&g_Network, 0);
    *(u32*)(self + 0x1048) = 0;
    *(u32*)(self + 0x104C) = 0;
    fn_801473C4();
}

inline void clearLocalSlot(u8* self, LocalSlot* q) {
    if (q->status.state) {
        q->status.state = 0;
        ((u8*)q)[0x39] = 0;
        ((u8*)q)[0x3A] = 0x3E;
        ((u8*)q)[0x3B] = 0;
        q->flags = 0;
        q->value = 0;
        changed(self);
    }
}

inline void clearLocalSlot(u8* self, u8* entry, u8 sub) {
    clearLocalSlot(self, (LocalSlot*)((u32)entry + sub * 8));
}

inline void clearSlot(u8* self, int slotOffset, u8* slotPtr, char* base) {
    u8* p = (u8*)((u32)self + slotOffset);
    u8 player = p[0x4C];
    u8 sub = p[0x4D];
    p[0x4C] = 0xFF;
    p[0x4D] = 0;
    *(u32*)(p + 0x50) &= 0xFFFFFF;
    p[0x4E] = 0;
    slotPtr[0x4F] = 0;
    ((SlotFlags*)(p + 0x51))->ready = 0;

    if (player == 0xFF) {
        netReport(base + 0x21A0);
    } else if (player != localIndex()) {
        netReport(base + 0x21C4, player);
    } else {
        clearLocalSlot(self, localEntry(self), sub);
    }
}

inline void setSlot(u8* self, int offset, u8* slotPtr, char* base) {
    u8 player = slotPtr[0x4C];
    u8 sub = slotPtr[0x4D];
    u8* entry = localEntry(self);

    if (player == 0xFF) {
        netReport(base + 0x2350);
    } else if (player != localIndex()) {
        netReport(base + 0x2374, player);
    } else {
        LocalSlot* q = (LocalSlot*)((u32)entry + sub * 8);
        if (q->status.state != 1) {
            q->status.state = 1;
            u8* p = (u8*)((u32)self + offset);
            ((Status*)(p + 0x50))->state = 1;
            changed(self);
        }
    }
}

extern "C" int fn_800D69C8(u8* self, int slot) {
    u8* remote;
    u8* slotPtr;
    u8 localPlayer;
    char* base;
    u8* local;
    u16 subOffset;
    int slotOffset;
    u8 player;
    u8 sub;
    u8 sequence;
    u8* selected;

    base = lbl_80457158;
    if ((u32)((*(s32*)(self + 0xFCC) >> 24) - 5) <= 2)
        return 2;

    if (((u8*)g_GameGlobal->m_selCharData)[6]) {
        if ((u8)(fn_800C8548() == 0) == 0xFF || localIndex() == 4)
            return 0;
    }

    if ((fn_800C8524() && lbl_805A0414 == 1) || localIndex() == 4) {
        if ((*(s32*)(self + slot * 8 + 0x50) >> 24) == 1)
            return 1;
        return 2;
    }

    slotOffset = slot * 8;
    slotPtr = self + slotOffset;
    player = slotPtr[0x4C];
    sub = slotPtr[0x4D];
    sequence = slotPtr[0x4F];

    if (player == 0xFF) {
        netReport(base + 0x215C, localIndex(), slot);
        if (slot == 0)
            disconnectAll(self);
        else
            clearSlot(self, slotOffset, slotPtr, base);
        return 2;
    }

    u8 localId = localIndex();
    subOffset = sub * 8;
    local = (u8*)((u32)self + localId * 0x218 + 0x70);
    if ((*(s32*)((u32)local + subOffset + 0x38) >> 24) == 1)
        return 1;

    if (sub == 0) {
        if ((*(s32*)(self + 0xFCC) >> 24) == 4)
            return 1;
        if (*(s32*)(self + 0x6C) == 0 && self[0xFD3] != 0xFF) {
            u8 host = fn_800C8548();
            u8 expected = self[0xFD3];
            if (expected != host && expected != 0xFF) {
                u8 first = fn_800C8548();
                netReport(base + 0x21F8, self[0xFD3], first);
                u8 second = fn_800C8548();
                fn_800C8F68(base + 0x2230, self[0xFD3], second);
                return 2;
            }
        }
        if (fn_800C8524()) {
            netReport(base + 0x2250);
            disconnectAll(self);
            return 2;
        }
        if ((*(s32*)(self + 0xFCC) >> 24) != 3)
            return 0;
    }

    if (((self[0xFCA] >> 5) & 1) && localIndex() == 4) {
        selected = localEntry(self);
    } else {
        u8 index = fn_800C8548();
        selected = index == 0xFF ? 0 : (u8*)((u32)self + index * 0x218 + 0x70);
        if (!selected) {
            netReport(base + 0x2280);
            if (slot == 0)
                disconnectAll(self);
            else
                clearSlot(self, slotOffset, slotPtr, base);
            return 2;
        }
    }

    if (slot != 0 && selected[0x6C] != 0xFF &&
        (selected[0x6C] != player || selected[0x6D] != sub)) {
        clearSlot(self, slotOffset, slotPtr, base);
        return 2;
    }

    u32 peer = (u32)selected;
    peer += player * 0x18;
    remote = (u8*)(peer + subOffset);

    if (slot == 0) {
        if ((*(s32*)(self + 0xFCC) >> 24) < 4 &&
            (self + localIndex() * 0x218)[0xC5] == 0) {
            if (*(u16*)(self + 0xFDC))
                --*(u16*)(self + 0xFDC);
            if (*(u16*)(self + 0xFDC) == 0) {
                netReport(base + 0x22C8);
                disconnectAll(self);
                ((Status*)(self + 0xFCC))->state = 5;
                return 2;
            }
        }

        if ((*(s32*)(self + 0xFCC) >> 24) != 3)
            return 0;
        if (!fn_800C8524() && remote[0x85] != sequence)
            return 0;

        u8 raw = fn_800C851C();
        localPlayer = raw;
        if (raw == 0xFF)
            localPlayer = 4;
        u8 index = fn_800C8548();
        u8* entry;
        if (index == 0xFF) {
            entry = localEntry(self);
        } else {
            entry = (u8*)((u32)self + index * 0x218 + 0x70);
            if (!((entry[0x78] >> 7) & 1))
                entry = localEntry(self);
        }

        switch ((entry + localPlayer)[0x68]) {
        case 0:
            netReport(base + 0x22F0);
            disconnectAll(self);
            ((Status*)(self + 0xFCC))->state = 5;
            return 2;
        case 2:
            return 0;
        case 1:
            netReport(base + 0x2320);
            setSlot(self, 0, self, base);
            ((Status*)(local + 0x38))->state = 1;
            if (local[0x55] == 0)
                local[0x55] = 1;
            changed(self);
            ((Status*)(self + 0xFCC))->state = 4;
            return 1;
        default:
            netReport(base + 0x23A8);
            disconnectAll(self);
            ((Status*)(self + 0xFCC))->state = 5;
            return 2;
        }
    }

    switch (*(s32*)(remote + 0x84) >> 24) {
    case 0:
        if (!fn_800C8524() && remote[0x85] != sequence)
            return 0;
        clearSlot(self, slotOffset, slotPtr, base);
        netReport(base + 0x23E4,
                         localIndex(), sub, slot, sequence);
        return 2;
    case 1:
        setSlot(self, slotOffset, slotPtr, base);
        netReport(base + 0x2424,
                         localIndex(), sub, slot, sequence);
        return 1;
    case 3:
        return 0;
    case 2:
    case 4:
    default:
        clearSlot(self, slotOffset, slotPtr, base);
        netReport(base + 0x23E4,
                         localIndex(), sub, slot, sequence);
        return 2;
    }
}
