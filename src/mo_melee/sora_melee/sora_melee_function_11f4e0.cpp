#include <types.h>
#include <ft/ft_slot.h>
#include <so/so_array.h>
#pragma force_active on

extern "C" void fn_27_144C74(s32, s32, s32, s32, s32, s32, s32);
extern s32 lbl_27_bss_31F8;

struct Small { s32 a, b, c, d, e; };

struct SlotTail {
    char pad[0x494];
    Small entries[3];
};

struct Ent54 {
    char pad0[8];
    s32 f8;
    char pad1[0x58 - 0xC];
    u16 f58;
};

struct SlotPair { u32 value; s32 arg; };

struct Slot {
    char pad[0x310];
    SlotPair pairs[4];
    s32 f330;
    s32 f334;
    s32 f338;
    u8 f33C;
};

struct Slot14 {
    char pad[0x494];
    s32 f494;
    s32 f498;
    char pad2[4];
    s32 f4A0;
};

extern "C" void fn_27_11F4E0(ftSlot* self, ftSlot* ctx) {
    u8 count = static_cast<u8>(ctx->_0x15b[0x154]);
    Ent54* e;
    u8 i = 0;
    for (; i < count; i++) {
        e = (Ent54*)((u8*)ctx + i * 0x54);
        if (!(e->f58 & 0x10)) {
            s32 v23;
            s32 v22 = e->f8;
            v23 = ctx->m_slotNo;
            for (u8 j = 0; j < 8; j++) {
                Slot* s = (Slot*)((u8*)self + j * 0x30);
                if (v23 == s->f338 && v22 == s->f330) {
                    fn_27_144C74(lbl_27_bss_31F8, s->f330, self->m_slotNo, v23, s->f334, self->m_costumeId, 0);
                    s->f330 = -1;
                    s->f33C = 0;
                    s->f334 = 0;
                    s->f338 = -1;
                    for (s32 n = 0; n < sizeof(s->pairs) / sizeof(SlotPair); ++n) {
                        s->pairs[n].value = 0xFFFF;
                        s->pairs[n].arg = -1;
                    }
                }
            }
        }
    }

    for (s32 k = reinterpret_cast<soArray<s32>*>(self->_0x178 + 0x8C)->size() - 1; k >= 0; k--) {
        s32 entryId = reinterpret_cast<soArray<s32>*>(self->_0x178 + 0x8C)->at(k);
        s32 matchId = ctx->m_slotNo;
        if (entryId == matchId) {
            reinterpret_cast<soArray<s32>*>(self->_0x178 + 0x8C)->erase(k);
        }
    }

    Slot14* scan = (Slot14*)self;
    for (s32 m = 0; m < 3; scan = (Slot14*)((u8*)scan + 0x14), m++) {
        if (scan->f494 == ctx->m_slotNo) {
            SlotTail* tail = reinterpret_cast<SlotTail*>(self);
            tail->entries[m].a = -1;
            tail->entries[m].b = 0x3E;
            tail->entries[m].d = -1;
            return;
        }
    }
}
