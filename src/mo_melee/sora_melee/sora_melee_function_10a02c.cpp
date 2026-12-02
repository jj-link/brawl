#include <ft/ft_manager.h>

#pragma force_active on

extern "C" int fn_27_116F60(ftEntry*, bool, bool);

extern "C" int getTeam__9ftManagerFibb(ftManager* __restrict self, int entryId, bool checkTeamAttack, bool useScoreEntry) {
    bool team = false;
    if (self->m_isTeams == true && self->m_isTeamAttack == true && checkTeamAttack == true) {
        team = true;
    }
    return fn_27_116F60(self->m_entryManager->getEntity(entryId), team, useScoreEntry);
}
