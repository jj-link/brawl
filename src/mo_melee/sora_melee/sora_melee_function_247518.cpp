#include <it/it_manager.h>
#include <ec/ec_mgr.h>
#include <mt/mt_prng.h>
#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

static const float initialTimers[2] = {0.0f, 0.0f};
struct Stage_base { char pad[0x3c]; };
class Stage : public Stage_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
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
    virtual ~Stage();
    virtual void createObj();
    virtual void createObjPokeTrainer();
    virtual void getPokeTrainerPointNum();
    virtual void getPokeTrainerPointData();
    virtual void getPokeTrainerPositionZ();
    virtual void getPokeTrainerDrawLayer();
    virtual void isAdventureStage();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void loading();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void getAIRange();
    virtual void getDefaultLightSetIndex();
    virtual void getZoneLightSetIndex();
    virtual void getScrollDir();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void appearanceFighterLocal();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void isReStartSamePoint();
    virtual void getPokeTrainerStartPos();
    virtual void getItemPosCount();
    virtual void getItemPos();
    virtual void getRandItemPos(Vec3f*);
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void getBgmID();
    virtual void getBgmID_2();
    virtual void getNowStepBgmID();
    virtual void getBgmOptionID();
    virtual void isBgmChange();
    virtual void getBgmChangeID();
    virtual void setBgmChange();
    virtual void getBgmVolume();
    virtual void getBgmPlayOffsetFrame();
    virtual void isNextStepBgmEqualNowStepBgmFromFlag();
    virtual void setFrameRuleTime();
    virtual void getFrameRuleTime();
    virtual void notifyTimmingGameStart();
    virtual void isEnd();
    virtual void isEventEnd();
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
    virtual void isCameraLocked();
    virtual void isBossBattleMode();
    virtual void isSimpleBossBattleMode();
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
    virtual void helperStarWarp();
    virtual void initializeFighterAttackRatio();
    virtual void startFighterEvent();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual int getIteamDropStatus();
};


struct Pair {
    unsigned int a, b;
    Pair(unsigned int x, unsigned int y) : a(x), b(y) {}
};
struct Settings {
    char pad[0x16];
    signed char enabled;
    char pad17[3];
    unsigned short kind;
};
struct State {
    char pad[0x40];
    unsigned char state, unused41, flag42, flag43;
    Settings* settings;
    unsigned char mode;
    char pad49[3];
    float delay, interval;
    Vec3f pos;
    float timer, limit, frame;
    unsigned char level;
};
extern "C" {
extern void* g_GameGlobal;
extern Stage* lbl_27_bss_5668;
extern int lbl_27_bss_6A34;
float fn_8004E94C(void*);
int fn_27_2AA7AC(itManager*, Pair, int, Vec3f*, int, int, int);
void fn_27_247518(State* self) {
    if (self->flag43 != 1 && self->flag42 != 1 && self->state != 0) {
        self->timer += fn_8004E94C(g_GameGlobal);
        self->frame += fn_8004E94C(g_GameGlobal);
        if (lbl_27_bss_6A34) {
            unsigned int frame = (unsigned int)self->frame;
            itManager::getInstance()->m_frameCount = frame;
        }
        if (self->mode == 0) {
            switch ((int)self->state) {
            case 1:
                if (self->settings->enabled && self->timer >= self->limit)
                    self->state = 3;
                break;
            case 2:
                break;
            case 3:
                if (lbl_27_bss_5668 && lbl_27_bss_6A34 && lbl_27_bss_5668->getIteamDropStatus()) {
                    lbl_27_bss_5668->getRandItemPos(&self->pos);
                    Pair item(self->settings->kind, 0);
                    if (fn_27_2AA7AC(itManager::getInstance(), item, 10000, &self->pos, -1, -1, -1) == 3)
                        g_ecMgr->setEffect(ef_ptc_common_item_arrival, &self->pos);
                    self->state = 1;
                    const float ranges[3][2] = {{1200.0f, 1500.0f}, {500.0f, 800.0f}, {300.0f, 500.0f}};
                    self->timer = initialTimers[0];
                    unsigned int level = self->level;
                    self->limit = ranges[level][0] + (ranges[level][1] - ranges[level][0]) * randf();
                }
                break;
            }
        } else {
            if (self->delay >= 1200.0f) {
                self->interval += fn_8004E94C(g_GameGlobal);
                if (self->interval >= 30.0f) {
                    Vec3f pos;
                    lbl_27_bss_5668->getRandItemPos(&pos);
                    itManager::getInstance()->createItem(&pos, 1.0f, Item_BobOmb, 1);
                    g_ecMgr->setEffect(ef_ptc_common_item_arrival, &pos);
                    self->interval = initialTimers[0];
                }
            } else {
                self->delay += fn_8004E94C(g_GameGlobal);
            }
        }
    }
}
}
