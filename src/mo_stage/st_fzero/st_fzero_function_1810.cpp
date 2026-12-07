#include <types.h>
#include <mt/mt_prng.h>
#pragma force_active on

struct Stage_base {
    char pad[0x3c];
};

struct FzeroEntry {
    void* object;
    char pad[0xc];
    unsigned char state;
    unsigned char kind;
    char pad2[2];
};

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
    virtual void fn_61_248();
    virtual void fn_61_2C8();
    virtual void createObjPokeTrainer();
    virtual void fn_61_21E4();
    virtual void fn_61_21E0();
    virtual void fn_61_21D4();
    virtual void fn_61_21CC();
    virtual void fn_61_21C4();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_61_2C0();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_61_21BC();
    virtual void fn_61_21B4();
    virtual void getZoneLightSetIndex();
    virtual void fn_61_2198();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_61_2194();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_61_21EC();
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
    virtual void fn_61_2184();
    virtual void fn_61_218C();
    virtual void fn_61_217C();
    virtual void fn_61_2174();
    virtual void fn_61_216C();
    virtual void fn_61_2158();
    virtual void fn_61_2148();
    virtual void fn_61_213C();
    virtual void fn_61_2130();
    virtual void fn_61_2128();
    virtual void fn_61_2120();
    virtual void fn_61_2118();
    virtual void fn_61_2114();
    virtual void isEnd();
    virtual void fn_61_2070();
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
    virtual void fn_61_21FC();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_61_210C();
    virtual void fn_61_2104();
    virtual void fn_61_20FC();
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
    virtual void fn_61_20F4();
    virtual void fn_61_20EC();
    virtual void fn_61_20E8();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_61_21F4();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_61_1618();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_61_5C8();
    virtual void fn_61_708();
    virtual void fn_61_7E0();
    virtual void fn_61_8B8();
    virtual void fn_61_AEC();
    virtual void fn_61_C2C();
    virtual void fn_61_D58();
    virtual void fn_61_F40();
    virtual void fn_61_106C();
    virtual void fn_61_11D8();
    virtual void fn_61_1230();
    virtual void fn_61_17B4();
    virtual void fn_61_1810();
    virtual void fn_61_1CF8();
    virtual void fn_61_1E3C();
    virtual int fn_61_20C0();

    char pad40[0x1e0 - 0x40];
    unsigned char course;
    char pad1e1[3];
    char objects[0x799];
    unsigned char state;
    char pad97e[2];
    float timer;
    unsigned char status;
    char pad985[3];
    FzeroEntry entries[30];
};

inline unsigned char minimum(unsigned int a, unsigned int b) {
    return (unsigned char)a < b ? a : b;
}

extern "C" void fn_61_1810(Stage* self, float delta) {
    float zero = 0.0f;
    float courseRate = 10.666667f;
    float half = 0.5f;
    self->timer -= delta;
    if (self->timer < 0.0f)
        self->timer = 0.0f;

    switch (self->state) {
    case 0:
        self->state = 1;
    case 1:
        if (self->timer == 0.0f) {
            switch (self->course) {
            case 0:
                if (!self->fn_61_20C0())
                    self->timer = 120.0f;
                break;
            case 1:
                self->timer = 180.0f;
                break;
            case 2:
                if (!self->fn_61_20C0() && randf() > 0.4f)
                    self->timer = 600.0f;
                break;
            case 3:
                if (!self->fn_61_20C0())
                    self->timer = 300.0f;
                break;
            case 4:
                if (!self->fn_61_20C0())
                    self->timer = 600.0f;
                break;
            case 5:
                if (!self->fn_61_20C0())
                    self->timer = 600.0f;
                break;
            case 6:
                if (!self->fn_61_20C0())
                    self->timer = 300.0f;
                break;
            default:
                self->timer = 600.0f;
                break;
            }
            if (self->timer == 0.0f) {
                self->status = 6;
                self->state = 2;
            }
        }
        break;

    case 2:
        if (self->status == 6)
            break;
        if (self->status == 8) {
            self->state = 0;
            break;
        }
        {
            unsigned char order[30];
            unsigned char slots[15];
            unsigned char i;

            for (i = 0; i < 30; ++i)
                order[i] = i;

            for (i = 0; i < 30; ++i) {
                int raw = (int)(30.0f * randf());
                unsigned int n = (unsigned char)raw > 0 ? raw : 0;
                unsigned char index = minimum(n, 29);
                unsigned char temp = order[i];
                order[i] = order[index];
                order[index] = temp;
            }

            for (i = 0; i < 15; ++i)
                slots[i] = i;

            for (i = 0; i < 15; ++i) {
                int raw = (int)(15.0f * randf());
                unsigned int n = (unsigned char)raw > 0 ? raw : 0;
                unsigned char index = minimum(n, 14);
                unsigned char temp = slots[i];
                slots[i] = slots[index];
                slots[index] = temp;
            }

            int kind = 0;
            i = 0;
            for (; i < 15; ++i) {
                FzeroEntry* entry = &self->entries[order[i]];
                entry->object = ((char*)self + (slots[i] + 24) * 0x30) + 0x1e4;
                entry->state = 7;
                entry->kind = kind;
                switch (kind) {
                case 0: kind = 1; break;
                case 1: kind = 2; break;
                case 2: kind = 3; break;
                case 3: kind = 0; break;
                }
            }
            self->status = 7;
            self->state = 3;
        }
        break;

    case 3:
        if (self->status == 8) {
            for (unsigned char i = 0; i < 30; ++i) {
                self->entries[i].object = 0;
                self->entries[i].state = 8;
            }
            self->state = 0;
        }
        break;
    }
}
