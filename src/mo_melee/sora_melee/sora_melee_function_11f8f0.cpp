#include <types.h>
#include <ft/ft_slot.h>
#pragma force_active on

namespace {
struct SlotPair {
    u32 value;
    s32 argument;
};

struct Entry {
    SlotPair pairs[4];
    s32 id;
    u32 mask;
    s32 value;
    u8 flag;
};

struct Object {
    u8 padding[0x310];
    Entry entries[8];
};
}

extern s32 lbl_27_bss_31F8;
extern "C" void fn_27_144C74(s32, s32, s32, s32, s32, s32, s32);

extern "C" void fn_27_11F8F0(ftSlot* slot, u32 mask, s32 arg) {
    Object* obj = reinterpret_cast<Object*>(slot);
    for (u32 i = 0; i < 8; ++i) {
        if (obj->entries[(u8)i].value == -1) continue;
        fn_27_144C74(
            lbl_27_bss_31F8,
            obj->entries[(u8)i].id,
            slot->m_slotNo,
            obj->entries[(u8)i].value,
            mask & obj->entries[(u8)i].mask,
            slot->m_costumeId,
            arg
        );
        if ((obj->entries[(u8)i].mask &= ~mask) != 0) continue;
        obj->entries[(u8)i].id = -1;
        obj->entries[(u8)i].flag = 0;
        obj->entries[(u8)i].mask = 0;
        obj->entries[(u8)i].value = -1;
        for (s32 j = 0; j < sizeof(obj->entries[(u8)i].pairs) / sizeof(SlotPair); ++j) {
            obj->entries[(u8)i].pairs[j].value = 0xffff;
            obj->entries[(u8)i].pairs[j].argument = -1;
        }
    }
}
