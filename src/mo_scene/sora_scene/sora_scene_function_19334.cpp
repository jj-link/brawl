#include <types.h>
#include <ft/ft_manager.h>
#include <gf/gf_application.h>
#include <gf/gf_file_io_manager.h>
#include <gf/gf_slow_manager.h>
#include <ip/ip_switch.h>
#include <mt/mt_prng.h>
#include <sc/sc_melee.h>
#include <st/stage.h>
#pragma force_active on

struct SceneFlags {
    u8 upper : 3;
    bool stopping : 1;
    u8 lower : 4;
};

struct StagePause {
    char padding[0x34];
    union {
        u8 flags;
        struct {
            u8 upper : 2;
            bool active : 1;
            u8 lower : 5;
        };
    };
};

extern Stage* lbl_27_bss_5668;

extern "C" void fn_27_109364(ftManager*);
extern "C" void fn_27_241F40(void*, u8);
extern "C" void fn_80016900(gfApplication*, u32, u32);
extern "C" void fn_8004B88C(ipKeyRecorder*);
extern "C" bool fn_27_2557B4(void*);
extern "C" void fn_8004AD80(ipSwitch*);
extern "C" void fn_800237A0(gfFileIOManager*, int);
extern "C" void fn_8004B8BC(ipKeyRecorder*, unsigned int, int);

static inline u8 getSlowRequest(const scMelee* scene) {
    return scene->_232[0x12];
}

extern "C" void fn_1_19334(scMelee* scene, bool recordInput) {
    SceneFlags& flags = *reinterpret_cast<SceneFlags*>(scene->_216);
    if (!flags.stopping) {
        flags.stopping = true;

        if (scene->m_operatorInfo)
            scene->m_operatorInfo->_0x7B[0] = 0;
        if (scene->m_operatorInfo)
            scene->m_operatorInfo->_0x7B[1] = 0;

        StagePause* pause = *reinterpret_cast<StagePause**>(scene->_176);
        if (pause)
            pause->active = false;

        if (lbl_27_bss_5668)
            lbl_27_bss_5668->forceStopAppear();
        fn_27_109364(g_ftManager);
    }

    if (scene->m_operatorRuleGameMode)
        fn_27_241F40(scene->m_operatorRuleGameMode, 1);
    if (scene->m_operatorRuleMelee)
        fn_27_241F40(scene->m_operatorRuleMelee, 1);

    u8& slowRequest = reinterpret_cast<u8&>(scene->_232[0x12]);
    if (slowRequest != 0xff) {
        u8 request = getSlowRequest(scene);
        gfSlowManager::removeRequest(request);
        slowRequest = 0xff;
    }

    if (recordInput) {
        fn_80016900(g_gfApplication, 1, 1);
        fn_8004B88C(ipSwitch::getInstance()->m_keyRecorder);
        *reinterpret_cast<s32*>(&scene->_232[8]) = randseed();
        if (fn_27_2557B4(scene->m_operatorController)) {
            fn_8004AD80(ipSwitch::getInstance());
            fn_800237A0(g_gfFileIOManager, 0);
        } else {
            fn_8004B8BC(ipSwitch::getInstance()->m_keyRecorder, 4, 1);
        }
    }
}