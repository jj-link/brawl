#pragma pool_fp_consts on
#pragma pool_data on

#include <types.h>
#include <gm/gm_global.h>
#include <if/if_mngr.h>
#include <it/it_manager.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <snd/snd_system.h>
#pragma force_active on

// The two constant-pool relocations remain unmatched.

struct HomeRunRule {
    char pad0[0x64];
    u8 f64;
    char pad1[3];
    int f68;
    int f6c;
    u32 f70;
    u32 f74;
    u32 f78;
};

extern "C" {
int fn_27_8CC2C(BaseItem*, int);
void fn_27_226CFC(void*, int, Vec3f*, Vec3f*);
void fn_800DCD8C(IfMngr*, int);
u32 fn_800DCD94(IfMngr*);
void fn_800DCDB0(IfMngr*, float, float, float);
void fn_800DCDD4(IfMngr*, int, int, float);
}

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void fn_88_2D10();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_88_320();
    virtual void fn_88_3E8();
    virtual void createObjPokeTrainer();
    virtual void fn_88_41E4();
    virtual void fn_88_41E0();
    virtual void fn_88_41D4();
    virtual void fn_88_41CC();
    virtual void fn_88_41C4();
    virtual void fn_88_3CB8();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_88_3E0();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_88_41BC();
    virtual void fn_88_41B4();
    virtual void getZoneLightSetIndex();
    virtual void fn_88_4198();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_88_4194();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_88_41EC();
    virtual void getPokeTrainerStartPos();
    virtual void getItemPosCount();
    virtual void getItemPos();
    virtual void getRandItemPos();
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void fn_88_4184();
    virtual void fn_88_418C();
    virtual void fn_88_417C();
    virtual void fn_88_4174();
    virtual void fn_88_416C();
    virtual void fn_88_4158();
    virtual void fn_88_4148();
    virtual void fn_88_413C();
    virtual void fn_88_4130();
    virtual void fn_88_4128();
    virtual void fn_88_4120();
    virtual float fn_88_2590();
    virtual void fn_88_411C();
    virtual void fn_88_3B5C();
    virtual void fn_88_3B4C();
    virtual void enableDevil();
    virtual void disableDevil();
    virtual void isDevil();
    virtual void setDevilScrool();
    virtual void getLucarioFinalTechniquePosition();
    virtual void startAppear();
    virtual void setAppearKind();
    virtual void endAppear();
    virtual void getAppearTask();
    virtual void forceStopAppear();
    virtual void getFinalTechniqColor();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_88_4114();
    virtual void fn_88_410C();
    virtual void fn_88_4104();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void isBamperVector();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_88_40FC();
    virtual void fn_88_40F4();
    virtual void fn_88_40F0();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_88_41F4();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_88_18C0();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_88_9D0();
    virtual void fn_88_B5C();
    virtual void fn_88_DE0();
    virtual void fn_88_106C();
    virtual void fn_88_14D0();
    virtual void fn_88_15B4();
    virtual void fn_88_1630();
    virtual void fn_88_1800();
    virtual void fn_88_1B18(float);
    virtual void fn_88_2598();
    virtual void fn_88_26DC();
    virtual void fn_88_2858();
    virtual void fn_88_2A00();
    virtual void fn_88_19AC();
    virtual void fn_88_1A08();
    virtual void fn_88_2D70();
    virtual void fn_88_2F18();
    virtual void fn_88_31D0();
    virtual void fn_88_3AD4();
    virtual void fn_88_3B54();
    virtual void fn_88_3B90();
    virtual void fn_88_3BB8();
    virtual void fn_88_3BDC();
    virtual u32 fn_88_3C00();
    virtual u32 fn_88_3C40();

    char p40[0x90 - 0x40];
    void* m90;
    char p94[0x9c - 0x94];
    float* m9c;
    char pa0[0x1d8 - 0xa0];
    u8 m1d8;
    char p1d9[3];
    float m1dc;
    float m1e0;
    char p1e4[4];
    float m1e8;
    BaseItem* m1ec;
    BaseItem* m1f0;
    u8 m1f4;
    u8 m1f5;
    char p1f6[0x2a0 - 0x1f6];
    u8 m2a0;
    u8 m2a1;
    u8 m2a2;
    char p2a3[5];
    float m2a8;
    float m2ac;
    char p2b0[0x578 - 0x2b0];
    float m578;
    float m57c;
    float m580;
    float m584;
    char p588[4];
    float m58c;
    float m590;
    int m594;
    int m598;
    int m59c;
    char p5a0[0x5ac - 0x5a0];
    float m5ac;
    char p5b0[4];
    float m5b4;
    float m5b8;
    float m5bc;
    u8 m5c0;
    char p5c1[3];
    float m5c4;
    int m5c8;
    int m5cc;
    float m5d0;
    char p5d4[0x7f0 - 0x5d4];
    int m7f0;
    int m7f4;
    char p7f8[8];
    int m800;
    int m804;
};

static inline void tickTimer(float& timer, float delta, float zero)
{
    if ((timer -= delta) < zero) {
        timer = zero;
    }
}

extern "C" void fn_88_1B18(Stage* self, float delta)
{
    float poolZero = 0.0f;
    float pool1500 = 1500.0f;
    float pool3000 = 3000.0f;
    float f31;
    Vec3f p40;
    Vec3f p34;
    Vec3f sp28;
    Vec3f sp1c;
    Vec3f p10;
    HomeRunRule* rule;
    float* p9c;
    int var28;

    tickTimer(self->m1dc, delta, 0.0f);
    float timer = self->m1e8 - delta;
    self->m1e8 = timer;
    if (timer < 0.0f) {
        self->m1e8 = 0.0f;
    }

    p9c = self->m9c;
    if (p9c != NULL) {
        rule = reinterpret_cast<HomeRunRule*>(g_GameGlobal->m_modeMelee);
        if (rule != NULL) {
            BaseItem* item = self->m1ec;
            if (item != NULL && item->isAlive()) {
                p40.m_x = item->getParamFloat(3);
                p40.m_y = self->m1ec->getParamFloat(4);
                p40.m_z = 0.0f;
                var28 = fn_27_8CC2C(self->m1ec, 8);
                self->m5d0 = self->m1ec->getParamFloat(0x3ef);
            }

            switch (self->m1d8) {
            case 0:
                self->m584 = 0.0f;
                self->m58c = 0.0f;
                self->m590 = 0.0f;
                self->m594 = 100;
                self->m598 = 200;
                self->m59c = 300;
                self->m5c0 = 0;
                self->m5c4 = *p9c;
                self->m1d8 = 1;
                break;

            case 1: {
                itManager* itm = itManager::getInstance();
                if (itm == NULL) {
                    break;
                }
                if (self->m1f4 == 0) {
                    BaseItem* b = self->m1ec;
                    if (b == NULL || !b->isAlive()) {
                        break;
                    }
                    p34.m_x = 0.0f;
                    p34.m_y = 10.0f;
                    p34.m_z = 0.0f;
                    self->m1ec->warp(&p34);
                    self->m1ec->setVanishMode(false);
                    self->m1f4 = 1;
                    self->m5c8 = self->m1ec->m_taskId;
                }
                if (self->m1f5 == 0) {
                    if (!itm->isCompItemKindArchive((itKind)0x21, 0, true)) {
                        break;
                    }
                    self->m1f0 = itm->createItem((itKind)0x21, 0, -1, NULL, 0, 0xffff, 0, 0xffff);
                    if (self->m1f0 == NULL) {
                        break;
                    }
                    if (self->m90 != NULL) {
                        fn_27_226CFC(self->m90, 0, &sp28, &sp1c);
                        p34.m_x = sp28.m_x;
                        p34.m_z = sp28.m_z;
                        p34.m_y = 10.0f;
                    }
                    self->m1f0->warp(&p34);
                    self->m1f5 = 1;
                    self->m5cc = self->m1f0->m_taskId;
                }
                if (self->m1f4 == 1 && self->m1f5 == 1) {
                    float x = self->m2a8 - 125.0f;
                    self->m57c = self->m2ac;
                    self->m578 = x;
                    self->m580 = 0.0f;
                    self->m1d8 = 3;
                }
                break;
            }

            case 2:
                break;

            case 3:
                if (self->m2a0 == 0) {
                    break;
                }
                if (self->m7f0 == -1) {
                    self->m7f0 = g_sndSystem->playSE((SndID)0x16, 0x10000, 0, 0, -1);
                }
                if (0.0f == self->fn_88_2590()) {
                    if (0.0f == self->m1dc) {
                        self->m1d8 = 6;
                        self->m1dc = 90.0f;
                    }
                } else if (self->fn_88_2590() < 30.0f) {
                    self->m1dc = 90.0f;
                    int s = self->m5c0;
                    switch (s) {
                    case 0:
                    case 1:
                    case 2:
                        self->m5c0 = 3;
                        break;
                    }
                } else {
                    self->m1dc = 90.0f;
                    int s = self->m5c0;
                    switch (s) {
                    case 0:
                    case 1:
                    case 2: {
                        float f2 = self->m5d0;
                        if (!(nw4r::math::FAbs(f2) < 9.0f)) {
                            if (f2 > 0.0f && p40.m_x + f2 >= 34.0f) {
                                self->m5c0 = 4;
                            } else if (self->m5d0 < 0.0f &&
                                       p40.m_x + self->m5d0 <= -34.0f) {
                                self->m5c0 = 4;
                            }
                        }
                        break;
                    }
                    }
                }
                if (var28 == 0) {
                    if (p40.m_x < -54.0f && self->m5d0 < 0.0f) {
                        self->m1d8 = 6;
                        self->m1dc = 15.0f;
                    } else if (p40.m_x > 54.0f && self->m5d0 > 0.0f) {
                        self->m1d8 = 4;
                        self->m1dc = 120.0f;
                    }
                }
                break;

            case 4: {
                if (rule->f64 != 0) {
                    f31 = self->m5bc;
                } else {
                    switch (rule->f68) {
                    case 0:
                        f31 = self->m5b4;
                        break;
                    case 1:
                        f31 = self->m5b8;
                        break;
                    default:
                        f31 = -1.0f;
                        break;
                    }
                }
                if (nw4r::math::FAbs(self->m5d0) > 0.0f) {
                    self->m1e0 = 120.0f;
                }
                if (var28 == 0) {
                    break;
                }
                if (self->m5ac <= 15.0f && self->m7f4 == -1) {
                    self->m7f4 = g_sndSystem->playSE((SndID)0x20, 0x10000, 0, 0, -1);
                }
                self->m1e0 = self->m1e0 - delta;
                if (self->m1e0 < 0.0f) {
                    self->m1e0 = 0.0f;
                }
                if (0.0f != self->m1e0) {
                    break;
                }
                u32 sel29;
                if (-1.0f == f31) {
                    sel29 = 0;
                } else {
                    sel29 = self->m5ac > f31;
                }
                if (self->m2a1 == 1) {
                    sel29 = 0;
                }
                self->m800 = g_sndSystem->playSE((SndID)0x1d, 0x10000, 0, 0, -1);
                if (sel29 == 1) {
                    self->m804 = g_sndSystem->playSE((SndID)0x1a, 0x10000, 0, 0, -1);
                    g_sndSystem->playSE((SndID)0x1fd2, 0x10000, 0, 0, -1);
                }
                fn_800DCD8C(g_IfMngr, sel29);
                if (self->fn_88_3C00() == 1) {
                    int sel31;
                    int option = rule->f6c;
                    int mode = rule->f68;
                    if (mode == 0 && option == 0) {
                        sel31 = 0;
                    }
                    if (mode == 1 && option == 0) {
                        sel31 = 1;
                    }
                    if (mode == 0 && option == 1) {
                        sel31 = 2;
                    }
                    if (mode == 1 && option == 1) {
                        sel31 = 3;
                    }
                    fn_800DCDD4(g_IfMngr, sel31, mode, self->m5ac);
                }
                self->m1d8 = 5;
                break;
            }

            case 5:
                self->m2a2 = 1;
                if (fn_800DCD94(g_IfMngr) == 1) {
                    if (self->fn_88_3C40() == 1) {
                        self->m1d8 = 8;
                        self->m1e8 = 60.0f;
                    } else if (self->fn_88_3C00() == 1) {
                        self->m1d8 = 10;
                        self->m1e8 = 60.0f;
                    } else {
                        self->m1d8 = 10;
                        self->m1e8 = 30.0f;
                    }
                }
                break;

            case 6:
                if (0.0f == self->m1dc) {
                    if (self->m7f4 == -1) {
                        self->m7f4 = g_sndSystem->playSE((SndID)0x20, 0x10000, 0, 0, -1);
                    }
                    fn_800DCD8C(g_IfMngr, 0);
                    if (self->fn_88_3C00() == 1) {
                        int sel31;
                        int option = rule->f6c;
                        int mode = rule->f68;
                        if (mode == 0 && option == 0) {
                            sel31 = 0;
                        }
                        if (mode == 1 && option == 0) {
                            sel31 = 1;
                        }
                        if (mode == 0 && option == 1) {
                            sel31 = 2;
                        }
                        if (mode == 1 && option == 1) {
                            sel31 = 3;
                        }
                        fn_800DCDD4(g_IfMngr, sel31, mode, self->m5ac);
                    }
                    self->m1d8 = 7;
                } else if (var28 == 0) {
                    if (p40.m_x > 54.0f && self->m5d0 > 0.0f) {
                        self->m1d8 = 4;
                        self->m1dc = 120.0f;
                    } else if (p40.m_x < -54.0f && self->m5d0 < 0.0f) {
                        if (self->m1dc > 0.25f) {
                            self->m1dc = 0.25f;
                        }
                    }
                }
                break;

            case 7:
                self->m2a2 = 1;
                if (fn_800DCD94(g_IfMngr) == 1) {
                    if (self->fn_88_3C40() == 1) {
                        self->m1d8 = 8;
                        self->m1e8 = 60.0f;
                    } else if (self->fn_88_3C00() == 1) {
                        self->m1d8 = 10;
                        self->m1e8 = 60.0f;
                    } else {
                        self->m1d8 = 10;
                        self->m1e8 = 30.0f;
                    }
                }
                break;

            case 8:
                if (0.0f == self->m1e8) {
                    u32 a;
                    u32 b;
                    b = rule->f74;
                    a = rule->f70;
                    float f5;
                    if (a > b) {
                        f5 = (float)a / 10.0f;
                    } else {
                        f5 = (float)b / 10.0f;
                    }
                    p10.m_x = f5;
                    if ((float)rule->f78 > 10.0f * self->m5ac) {
                        p10.m_y = (float)rule->f78 / 10.0f;
                    } else {
                        p10.m_y = self->m5ac;
                    }
                    p10.m_z = p10.m_x + p10.m_y;
                    p10.m_x += 0.05f;
                    p10.m_y += 0.05f;
                    p10.m_z += 0.05f;
                    self->m800 = g_sndSystem->playSE((SndID)0x1d, 0x10000, 0, 0, -1);
                    fn_800DCDB0(g_IfMngr, p10.m_x, p10.m_y, p10.m_z);
                    self->m1d8 = 9;
                }
                break;

            case 9:
                if (fn_800DCD94(g_IfMngr) == 1) {
                    self->m1d8 = 10;
                    self->m1e8 = 30.0f;
                }
                break;

            case 10:
            default:
                break;
            }
        }
    }
}
