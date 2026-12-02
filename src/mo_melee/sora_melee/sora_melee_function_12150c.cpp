#include <types.h>
#include <ft/ft_slot.h>
#include <ft/ft_slot_manager.h>
#pragma force_active on

extern "C" void fn_27_11EF98(ftSlot* slot, ftSlot* other);

static inline bool special(ftSlot* s) {
    s32 kind = s->m_characterKind;
    return kind >= 0x2E && kind <= 0x31;
}

extern "C" void fn_27_12150C(ftSlotManager* mgr, int idx) {
    if (mgr->m_slots[idx].m_characterKind == 6) {
        for (s32 i = 0; i < (s32)mgr->m_slotCount; i++) {
            ftSlot* s = &mgr->m_slots[i];
            if (((u8*)s)[0x15D] == 0) {
                if (s->m_characterKind != 6) {
                    if (!special(s)) {
                        fn_27_11EF98(&mgr->m_slots[idx], s);
                    }
                }
            }
        }
        return;
    }

    for (s32 i = 0; i < (s32)mgr->m_slotCount; i++) {
        ftSlot* s = &mgr->m_slots[i];
        if (((u8*)s)[0x15D] == 0 && s->m_characterKind == 6) {
            if (!special(&mgr->m_slots[idx])) {
                fn_27_11EF98(s, &mgr->m_slots[idx]);
            }
        }
    }
}
