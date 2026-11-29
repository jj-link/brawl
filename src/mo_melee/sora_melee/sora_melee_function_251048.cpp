// All instructions match. Two relocations still target the compiler's
// constant pool instead of lbl_27_rodata_40C8.

#include <types.h>
#include <ft/ft_manager.h>
#include <ef/ef_screen.h>
#include <gm/gm_global.h>
#include <gf/gf_homemenu.h>
#include <snd/snd_system.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_application.h>
#include <gf/gf_pad_system.h>
#include <if/if_adv_mngr.h>
#include <if/if_mngr.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

#pragma pool_data on

#define V(n) virtual void slot##n();

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    V(1) V(2) V(3)
    virtual void processPreMapCorrection();
    V(5)
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    V(12)
    virtual void processEffect();
    V(14) V(15) V(16)
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    V(20)
    virtual void init();
    V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69)
    V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78)
    virtual void slot79(f32);
    V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89)
    V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
    V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107)
    V(108) V(109) V(110) V(111) V(112)
    virtual void slot113(s32);
};

#undef V

struct Self {
    char pad0[0x40];
    u8 state;
    u8 pad41;
    u8 f42;
    u8 f43;
    char pad44[4];
    void* p48;
    char pad4c[0x80];
    f32 cc;
    f32 d0;
    u8 d4;
    u8 d5;
    u8 d6;
    u8 d7;
    u8 d8;
    char pad_d9[3];
    u32 dc;
    u32 e0;
    u32 e4;
    u32 e8;
    u32 ec;
    u32 f0;
    u8 f4;
};

extern "C" {
extern Object_vptr_3c* lbl_27_bss_5668;
extern GXColor lbl_27_data_4FA40;

s8 fn_27_10AAEC(ftManager*, s32);
f32 fn_27_1D53A0(void*, s32, s32);
f32 fn_8004E94C(GameGlobal*);
void fn_27_242418(void*);
void fn_27_252508(void*, s32);
s32 fn_27_25246C(void*);
s32 fn_27_25223C(void*);
s32 fn_801077C4(IfAdvMngr*);
s32 fn_800DCA50(IfMngr*);
void fn_800DCA0C(IfMngr*);
void fn_80107E0C(IfAdvMngr*);
void fn_800DE508(void*, s32);
void fn_800DDCF8(void*, u32);
void fn_80016900(gfApplication*, u32, u32);
void fn_800377D4(gfHomeMenu*);
void fn_8002C49C(gfRumble*);
void fn_80076A6C(sndSystem*, s32);
}

#define UPDATE_FADE(color)                                                      \
    if (self->d5 != 0) {                                                        \
        u32 e4local = self->e4;                                                 \
        if (self->e0 == e4local) {                                              \
            u32 duration = self->dc;                                           \
            GXColor color = lbl_27_data_4FA40;                                  \
            self->f4 = (u8)((u32)g_efScreen->requestFill(                        \
                (f32)(duration - e4local), 7, 0, &color) >> 24);                 \
        }                                                                      \
        if (self->e0 > self->dc) {                                              \
            r27 = 0;                                                           \
        } else {                                                               \
            self->e0 = self->e0 + 1;                                            \
            r27 = 1;                                                           \
        }                                                                      \
    } else {                                                                   \
        r27 = 0;                                                               \
    }                                                                          \
    if (self->d6 != 0) {                                                        \
        if (self->e8 == self->ec) {                                             \
            g_GameGlobal->setSlowRate(4);                                       \
        }                                                                      \
        if (self->e8 > self->f0) {                                              \
            g_GameGlobal->setSlowRate(1);                                       \
            r3v = 0;                                                           \
        } else {                                                               \
            self->e8 = self->e8 + 1;                                            \
            r3v = 1;                                                           \
        }                                                                      \
    } else {                                                                   \
        r3v = 0;                                                               \
    }

extern "C" void fn_27_251048(void* arg0) {
    char* game;
    Self* self;
    s32* owner;
    char* gg18;
    s32 id;
    char* g30;
    char* ifo;
    char* tmp;
    s32 r27;
    s32 r3v;
    s32 sv;
    u32 t;
    u32 rem;
    u32 ev;
    unsigned long long tm;

    game = NULL;
    self = (Self*)arg0;
    if (self->f42 == 1)
        goto end;
    if (self->f43 == 1)
        goto end;

    game = (char*)g_GameGlobal->m_advData;
    if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) == 0) {
        self->cc = self->cc - fn_8004E94C(g_GameGlobal);
    }
    if (self->cc < 0.0f) {
        self->cc = 0.0f;
    }
    if (lbl_27_bss_5668 != NULL) {
        lbl_27_bss_5668->slot79(self->cc);
    }

    if ((*(u8*)(game + 0x4924) >> 6) & 1) {
        s32 id0 = g_ftManager->getEntryId(0);
        if (g_ftManager->isValidEntryId(id0)) {
            void* result = g_ftManager->getOwner(id0);
            gg18 = (char*)g_GameGlobal->m_resultInfo;
            owner = (s32*)result;
            *(u32*)(gg18 + 0x1f0) =
                (u32)fn_27_1D53A0((char*)(*owner + 0x9e8), 2, 0);
            *(u32*)(gg18 + 0x1f4) =
                (u32)fn_27_1D53A0((char*)(*owner + 0x9e8), 0, 0);
        }
    }

    id = g_ftManager->getEntryId(0);
    if (g_ftManager->isValidEntryId(id)) {
        *(u8*)(game + 0x2de) = (u8)fn_27_10AAEC(g_ftManager, id);
    }
    id = g_ftManager->getEntryId(1);
    if (g_ftManager->isValidEntryId(id)) {
        *(u8*)(game + 0x2df) = (u8)fn_27_10AAEC(g_ftManager, id);
    }

    if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) != 0) {
        if (g_IfAdvMngr != NULL) {
            r3v = fn_801077C4(g_IfAdvMngr);
            if (r3v == 2) {
                *(u8*)(game + 0x605) = 5;
                self->cc = 0.0f;
                self->state = 5;
            } else if (r3v == 3) {
                *(u8*)(game + 0x605) = 4;
                self->cc = 0.0f;
                self->state = 5;
            } else if (r3v == 4) {
                *(u8*)(game + 0x605) = 6;
                self->cc = 0.0f;
                self->state = 5;
                fn_80016900(g_gfApplication, 0, 1);
                g_gfHomeMenu->setBan(0, 1);
                fn_800377D4(g_gfHomeMenu);
                if (g_IfAdvMngr != NULL)
                    fn_80107E0C(g_IfAdvMngr);
                if (g_IfMngr != NULL)
                    fn_800DCA0C(g_IfMngr);
                fn_80016900(g_gfApplication, 0, 1);
                g30 = (char*)g_GameGlobal->m_advData;
                tm = OSGetTime();
                *(u32*)(g30 + 0x493c) = (u32)tm;
                *(u32*)(g30 + 0x4938) = (u32)(tm >> 32);
                g30 = (char*)g_GameGlobal->m_advData;
                tm = OSGetTime();
                *(u32*)(g30 + 0x4944) = (u32)tm;
                *(u32*)(g30 + 0x4940) = (u32)(tm >> 32);
                fn_8002C49C(g_gfPadSystem->m_gfRumble);
                fn_80076A6C(g_sndSystem, 1);
            }
        }
        if (g_IfMngr != NULL) {
            switch (fn_800DCA50(g_IfMngr)) {
            case 3:
                *(u8*)(game + 0x605) = 5;
                self->cc = 0.0f;
                self->state = 5;
                break;
            }
        }
    }

    switch (self->state) {
    case 0:
    case 11:
        break;

    case 1:
        if (g_IfAdvMngr != NULL) {
            fn_800DE508(*(char**)((char*)g_IfAdvMngr + 0x108), 10);
        }
        if (g_IfMngr != NULL) {
            ifo = (char*)g_IfMngr->m_ifCenter;
            *(s32*)(ifo + 0x168) = -1;
            *(u8*)(ifo + 0x16c) = 1;
            *(f32*)(ifo + 0x170) = 1.0f;
            fn_800DE508(ifo, 1);
        }
        self->state = 2;
        self->d8 = 0;
        self->d7 = 0;
        break;

    case 2:
        if (g_IfAdvMngr != NULL) {
            if (*(s32*)(*(char**)((char*)g_IfAdvMngr + 0x108) + 4) == 0)
                self->state = 3;
        }
        if (g_IfMngr != NULL) {
            if (*(s32*)((char*)g_IfMngr->m_ifCenter + 4) == 0)
                self->state = 3;
        }
        if (g_IfMngr != NULL) {
            if (*(s32*)((char*)g_IfMngr->m_ifCenter + 4) == 1) {
                if (self->d7 == 0) {
                    g_sndSystem->playSE((SndID)0x1fda, -1, 0, 0, -1);
                    self->d7 = 1;
                }
            }
        }
        if (g_IfMngr != NULL) {
            if (*(s32*)((char*)g_IfMngr->m_ifCenter + 4) == 3) {
                if (self->d8 == 0) {
                    g_sndSystem->playSE((SndID)0x1fdb, -1, 0, 0, -1);
                    self->d8 = 1;
                }
            }
        }
        break;

    case 3:
        self->state = 4;
        *(u8*)(game + 0x4924) = *(u8*)(game + 0x4924) & ~4;
        // Fall through.
    case 4:
        if (self->d4 != 0) {
            if (g_IfAdvMngr != NULL) {
                *(u32*)((char*)g_IfAdvMngr + 0x4c) = (u32)self->cc;
            }
            if ((*(u8*)(game + 0x4924) >> 7) & 1) {
                if (*(u8*)(game + 0x604) == 2) {
                    if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) == 0) {
                        self->d0 = self->d0 + fn_8004E94C(g_GameGlobal);
                    }
                }
                if (g_IfMngr != NULL) {
                    fn_800DDCF8(g_IfMngr->m_ifCenter, (u32)self->d0);
                }
            }
            if ((*(u8*)(game + 0x4924) >> 6) & 1) {
                r27 = 0;
                if (CameraController::getInstance()->m_currentControllerKind == CameraController::Adventure)
                    goto L_C0;
                if (CameraController::getInstance()->m_currentControllerKind == CameraController::AdventureFree)
                    goto L_C0;
                r27 = 1;
                goto L_E8;
            L_C0:
                tmp = (char*)CameraController::getInstance()->m_adventureController;
                if (tmp == NULL)
                    goto L_E8;
                {
                    u32 xw = *(u32*)(tmp + 8);
                    sv = (s32)(((xw << 8) | (xw >> 24)) & 0xff800000u) >> 24;
                }
                if (sv == 3)
                    goto L_E8;
                r27 = 1;
            L_E8:
                if (r27 != 0) {
                    if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) == 0) {
                        self->d0 = self->d0 - fn_8004E94C(g_GameGlobal);
                    }
                }
                if (self->d0 < 0.0f)
                    self->d0 = 0.0f;
                if (g_IfMngr != NULL) {
                    fn_800DDCF8(g_IfMngr->m_ifCenter, (u32)self->d0);
                }
            }
            if (lbl_27_bss_5668 != NULL &&
                *((u8*)lbl_27_bss_5668 + 0x199) != 0) {
                if (((*(u8*)(game + 0x4924) >> 7) & 1) ||
                    ((*(u8*)(game + 0x4924) >> 6) & 1)) {
                    *(u32*)(game + 0x61c) = (u32)self->d0;
                }
                self->d4 = 0;
                goto end;
            }
            if ((*(u8*)(game + 0x4924) >> 6) & 1) {
                if (0.0f == self->d0) {
                    *(u32*)(game + 0x61c) = 0;
                    self->state = 7;
                    goto end;
                }
            } else {
                if (!((*(u8*)(game + 0x4924) >> 7) & 1)) {
                    if (0.0f == self->cc) {
                        self->state = 7;
                        *(u8*)(game + 0x4924) |= 4;
                        goto end;
                    }
                }
            }
        }
        if (fn_27_25246C(self) != 0) {
            fn_27_252508(self, 1);
            self->cc = 120.0f;
            self->state = 5;
            *(u8*)(game + 0x4924) |= 4;
            if (g_IfMngr != NULL) {
                if ((*(u32*)(game + 0x620) - 0x5b010000u) != 0x100u) {
                    g_sndSystem->playSE((SndID)0x1fd9, -1, 0, 0, -1);
                    fn_800DE508(g_IfMngr->m_ifCenter, 7);
                }
            }
        } else {
            if (fn_27_25223C(self) == 0)
                goto end;
            t = *(u32*)(game + 0x620);
            if ((t & 0xffff0000u) == 0x2a000000u &&
                ((t >> 8) & 0xff) >= 0x28 &&
                ((t >> 8) & 0xff) < 0x5a) {
                if (lbl_27_bss_5668 != NULL)
                    lbl_27_bss_5668->slot113(1);
                self->state = 10;
            } else {
                self->state = 5;
                *(u8*)(game + 0x4924) |= 4;
            }
        }
        break;

    case 5:
        fn_27_242418(self->p48);
        self->state = 6;
        if (lbl_27_bss_5668 != NULL)
            lbl_27_bss_5668->slot113(1);
        break;

    case 6:
        if (0.0f != self->cc)
            break;
        if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) != 0)
            break;
        UPDATE_FADE(colA)
        if (r27 == 0 && r3v == 0) {
            if (g_IfAdvMngr != NULL) {
                if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) != 0) {
                    fn_80107E0C(g_IfAdvMngr);
                    fn_80016900(g_gfApplication, 0, 1);
                }
                self->state = 12;
            } else {
                self->state = 12;
            }
        }
        break;

    case 7:
        fn_27_242418(self->p48);
        self->state = 8;
        fn_27_252508(self, 3);
        if ((*(u8*)(game + 0x4924) >> 6) & 1) {
            if (g_IfMngr != NULL)
                fn_800DE508(g_IfMngr->m_ifCenter, 4);
        } else {
            if (g_IfAdvMngr != NULL)
                fn_800DE508(*(char**)((char*)g_IfAdvMngr + 0x108), 4);
        }
        if (lbl_27_bss_5668 != NULL)
            lbl_27_bss_5668->slot113(1);
        if (!((*(u8*)(game + 0x4924) >> 6) & 1))
            *(u8*)(game + 0x605) = 3;
        break;

    case 8:
        if ((*(u8*)(game + 0x4924) >> 6) & 1) {
            if (0.0f != self->d0)
                break;
            UPDATE_FADE(colB)
            if (r27 == 0 && r3v == 0) {
                if (g_IfMngr != NULL) {
                    if (*(s32*)((char*)g_IfMngr->m_ifCenter + 4) != 0)
                        break;
                    self->state = 12;
                } else {
                    self->state = 12;
                }
            }
            break;
        } else {
            if (0.0f != self->cc)
                break;
            if (lbl_27_bss_5668 != NULL)
                *((u8*)lbl_27_bss_5668 + 0x19f) = 1;
            UPDATE_FADE(colC)
            if (r27 == 0 && r3v == 0) {
                if (g_IfAdvMngr != NULL) {
                    if (*(s32*)(*(char**)((char*)g_IfAdvMngr + 0x108) + 4) != 0)
                        break;
                    self->state = 12;
                } else {
                    self->state = 12;
                }
            }
            break;
        }

    case 9:
        fn_27_242418(self->p48);
        self->state = 6;
        break;

    case 10:
        if (0.0f != self->cc)
            break;
        if ((*(u32*)((char*)g_gfApplication + 0xec) >> 27) != 0)
            break;
        UPDATE_FADE(colD)
        if (r27 == 0 && r3v == 0) {
            u32 t = *(u32*)(game + 0x620);
            u32 old = *(u32*)(game + 0x628);
            u32 cval = old & 0xfffffff0u;
            u32 av = (t >> 8) & 0xff;
            rem = av % 10;
            ev = (av / 10) << 4;
            *(u32*)(game + 0x628) = ((rem + ev) << 8) | 0x42000000u;
            if (!(av == 0x3e && (cval - 0x42000000u) == 0x37a0u) &&
                !(av == 0x4f && (cval - 0x42000000u) == 0x31b0u)) {
                *(u32*)(game + 0x628) = *(u32*)(game + 0x628) + 1;
            }
            *(u8*)(game + 0x603) = 1;
            *(u8*)(game + 0x4924) |= 4;
            self->state = 11;
        }
        break;

    default:
        break;
    }

end:
    return;
}

#undef UPDATE_FADE
