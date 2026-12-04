#pragma force_active on
#include <types.h>
#include <ft/ft_manager.h>

extern "C" Vec3f fn_27_111B7C(const ftOwner* owner);
extern "C" float fn_27_111B44(const ftOwner* owner);
extern "C" Vec3f fn_27_111BBC(const ftOwner* owner);
extern "C" int fn_27_112E20(const ftOwner* owner);

static inline void startInstance(Fighter* fighter, ftOwner* owner, Vec3f& position,
                                 float lr, int kind, bool flag) {
    float damage = owner->getDamage();
    fighter->start(&position, lr, damage, kind, flag);
}

static inline void startActive(ftEntry* entry, Vec3f& position, float lr, int kind, bool flag) {
    Fighter* fighter = entry->m_instances[(u8)entry->m_activeInstanceIndex].m_fighter;
    startInstance(fighter, entry->m_owner, position, lr, kind, flag);
}

static inline bool getStartMode(int arg, int& kind) {
    kind = 2;
    bool flag = (u8)g_ftManager->_104[0] == 1;
    if (arg == 0)
        kind = 1;
    return flag;
}

static inline bool getManagerFlag() {
    return (u8)g_ftManager->_104[0] == 1;
}

static inline void startTrainer(Fighter* trainer, float lr, Vec3f& trainerPosition,
                                Vec3f& position, int kind, bool flag) {
    trainer->trainerStart(lr, &trainerPosition, &position, kind, flag);
}

extern "C" void fn_27_114AC0(ftEntry* entry, int arg) {
    Vec3f position = fn_27_111B7C(entry->m_owner);
    float lr = fn_27_111B44(entry->m_owner);
    int kind = 2;
    bool flag = getManagerFlag();
    if (arg == 0)
        kind = 1;

    if (entry->_0xe[0] & 1) {
        Vec3f trainerPosition = position;
        if (flag == 0)
            trainerPosition = fn_27_111BBC(entry->m_owner);

        entry->m_instances[3].m_fighter->trainerStart(lr, &trainerPosition, &position, kind, flag);
        if (flag == 1 || kind == 2) {
            startActive(entry, position, lr, kind, flag);
        }
    } else if (entry->_0xe[0] & 2) {
        startInstance(entry->m_instances[0].m_fighter, entry->m_owner, position, lr, kind, flag);
        if (fn_27_112E20(entry->m_owner) == 0) {
            startInstance(entry->m_instances[1].m_fighter, entry->m_owner, position, lr, kind, flag);
        }
    } else {
        startActive(entry, position, lr, kind, flag);
    }
}