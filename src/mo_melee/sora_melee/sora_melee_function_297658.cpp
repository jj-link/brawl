#include <ft/ft_manager.h>
#include <gm/gm_global.h>
#include <gm/gm_global_mode_melee.h>
#include <mt/mt_prng.h>
#include <types.h>

#pragma force_active on

extern "C" s32 fn_27_10ABA8(ftManager* mgr, s32 entryId);

static inline void getFighterInfo(Fighter* fighter, ftManager* manager, gmGlobalModeMelee* melee,
                                  s32& kind, s32& nameId, void*& playerName) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo1(ftManager* manager, Fighter* fighter, gmGlobalModeMelee* melee,
                                  s32& kind, s32& nameId, void*& playerName) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo2(ftManager* manager, gmGlobalModeMelee* melee, Fighter* fighter,
                                  s32& kind, s32& nameId, void*& playerName) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo3(gmGlobalModeMelee* melee, ftManager* manager, Fighter* fighter,
                                  s32& kind, s32& nameId, void*& playerName) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo4(gmGlobalModeMelee* melee, Fighter* fighter, ftManager* manager,
                                  s32& kind, s32& nameId, void*& playerName) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo5(Fighter* fighter, gmGlobalModeMelee* melee, ftManager* manager,
                                  s32& kind, s32& nameId, void*& playerName) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo6(s32& kind, s32& nameId, void*& playerName,
                                  Fighter* fighter, ftManager* manager, gmGlobalModeMelee* melee) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo7(Fighter* fighter, ftManager* manager, s32& kind,
                                  s32& nameId, void*& playerName, gmGlobalModeMelee* melee) {
    kind = fighter->getFtKind();
    nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        playerName = name;
    }
}

static inline void getFighterInfo8(Fighter* fighter, ftManager* manager, gmGlobalModeMelee* melee,
                                  s32* kind, s32* nameId, void** playerName) {
    *kind = fighter->getFtKind();
    *nameId = fn_27_10ABA8(manager, fighter->m_entryId);
    wchar_t* name = melee->m_playersInitData[manager->getPlayerNo(fighter->m_entryId)].m_name;
    if (*name) {
        *playerName = name;
    }
}

static inline gmGlobalModeMelee* getMeleeMode() {
    return g_GameGlobal->m_modeMelee;
}

static inline s32 getFighterKind(Fighter* fighter) {
    return fighter->getFtKind();
}

extern "C" void fn_27_297658(void* unused, s32* p1, s32* p2, void** p3, s32* p4, s32* p5, void** p6) {
    s32 last;
    s32 idx;
    gmGlobalModeMelee* modeMelee;
    s32 i;
    ftManager* mgr;
    s32 count;
    Fighter* fighters[4];

    *p1 = -1;
    *p4 = -1;
    *p2 = 0;
    *p5 = 0;
    *p3 = 0;
    *p6 = 0;

    Fighter** next = fighters;
    count = 0;
    mgr = g_ftManager;
    for (int i = 0; i < 4; ++i) {
        s32 id = mgr->getEntryId(i);
        if (mgr->isValidEntryId(id)) {
            Fighter* fighter = mgr->getFighter(id, -1);
            if (fighter) {
                *next++ = fighter;
                ++count;
            }
        }
    }

    modeMelee = getMeleeMode();
    if (count > 0 && modeMelee != 0) {
        idx = randi(count);
        Fighter* f = fighters[idx];
        getFighterInfo(f, mgr, modeMelee, *p1, *p2, *p3);

        last = count - 1;
        fighters[idx] = fighters[last];
        if (last > 0) {
            idx = randi(last);
            Fighter* f2 = fighters[idx];
            *p4 = f2->getFtKind();
            *p5 = fn_27_10ABA8(mgr, f2->m_entryId);
            {
                s32 pn = mgr->getPlayerNo(f2->m_entryId);
                wchar_t* name = modeMelee->m_playersInitData[pn].m_name;
                if (name[0] != 0) {
                    *p6 = name;
                }
            }
        }
    }
}
