#pragma force_active on
#include <types.h>
#include <ft/ft_manager.h>
extern "C" s32 fn_27_116F60(ftEntry*, u32, u32);
extern "C" void fn_27_116B7C(ftEntry*, bool, int, int, bool);

static inline bool isTeamAttack(ftManager* self) {
    bool flag = false;
    if (self->m_isTeams == true && self->m_isTeamAttack == true) {
        flag = true;
    }
    return flag;
}

static inline s32 entryTeam(ftManager* self, u32 id) {
    return fn_27_116F60(self->m_entryManager->getEntity(id), isTeamAttack(self), 1);
}
extern "C" void fn_27_10D31C(ftManager* self, int entryId, bool setStatus, int strength, int duration) {
    s32 count;
    ftEntry* entry;
    s32 i;

    self->m_entryManager->getEntity(entryId);
    count = ((soArrayFixed<ftEntry*>*)((char*)self->m_entryManager + 8))->size();
    for (i = 0; i < count; ++i) {
        entry = ((soArrayFixed<ftEntry*>*)((char*)self->m_entryManager + 8))->at(i);
        if (entryId != entry->m_entryId) {
            if (entryTeam(self, entryId) != entryTeam(self, entry->m_entryId)) {
                fn_27_116B7C(entry, setStatus, strength, duration, true);
            }
        }
    }
}
