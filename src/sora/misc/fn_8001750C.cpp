#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_archive_manager.h>
#include <gf/gf_shutdown_manager.h>
#include <gf/gf_error_manager.h>
#pragma force_active on

extern "C" void fn_801B5AC8();
extern "C" void fn_801F0248();
extern "C" void fn_801F3194();
extern "C" void fn_8002C428(s32);
extern "C" void fn_8002C49C(s32);
extern "C" gfErrorManager* lbl_8059FFB0;

inline gfErrorManager* getErrorGlobal() { return lbl_8059FFB0; }

struct PadFlag {
    char padding[0x34];
    u8 rest : 7;
    u8 flag : 1;
};

struct Obj {
    char pad[0xED];
    u8 f_ed_7 : 1;
    u8 f_ed_6 : 1;
    u8 f_ed_5 : 1;
    u8 f_ed_4 : 1;
    u8 f_ed_3 : 1;
    u8 f_ed_2 : 1;
    u8 f_ed_1 : 1;
    u8 f_ed_0 : 1;
    u8 f_ee_7 : 1;
    u8 f_ee_6 : 1;

    bool flag_ee_7() const { return f_ee_7; }
    void clear_ee_6() { f_ee_6 = 0; }
    void set_ee_6() { f_ee_6 = 1; }
};

inline bool isSuspended(const gfErrorManager* manager) {
    return manager != 0 && manager->m_isSuspended;
}

inline void updateErrorFlag(Obj* self, gfErrorManager* const& manager) {
    self->f_ed_4 = 0;
    if (manager != 0 && manager->m_isSuspended) {
        self->f_ed_4 = 1;
    }
}

inline void updateErrorFlag(gfErrorManager* const& manager, Obj* self) {
    self->f_ed_4 = 0;
    if (manager != 0 && manager->m_isSuspended) {
        self->f_ed_4 = 1;
    }
}

inline gfErrorManager* clearErrorFlag(Obj* self) {
    self->f_ed_4 = 0;
    return lbl_8059FFB0;
}

inline gfErrorManager* clearErrorFlag(Obj* self, gfErrorManager* const& manager) {
    self->f_ed_4 = 0;
    return manager;
}

extern "C" void fn_8001750C(Obj* arg0) {
    fn_801B5AC8();
    fn_801F0248();
    fn_801F3194();

    gfPadSystem* sys = g_gfPadSystem;
    s32 rumble = (s32)sys->m_gfRumble;

    if (arg0->flag_ee_7()) {
        arg0->clear_ee_6();
        sys->_0x34 |= 1;
        if (rumble != 0) {
            fn_8002C428((s32)sys->m_gfRumble);
        }
        for (s32 i = 0; i < 8; i++) {
            sys->stopMotor(i);
        }
    } else {
        arg0->set_ee_6();
        ((PadFlag*)sys)->flag = 0;
        if (rumble != 0) {
            fn_8002C49C((s32)sys->m_gfRumble);
        }
    }

    updateErrorFlag(arg0, lbl_8059FFB0);

    g_gfShutdownManager.update();
    g_gfArchiveManager->update();
}
