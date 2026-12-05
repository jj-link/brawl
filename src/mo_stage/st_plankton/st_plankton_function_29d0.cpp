#include <types.h>

class ftManager;
extern ftManager* g_ftManager;
#include <nw4r/ut/ut_LinkList.h>
#include <revolution/MTX/mtx.h>
#include <string.h>
#include <sr/sr_common.h>
#pragma force_active on

#pragma fp_contract off

struct Entry {
    nw4r::ut::LinkListNode node;
    int id;
    float timer;
};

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
    virtual void fn_74_3B4();
    virtual void fn_74_A6C();
    virtual void createObjPokeTrainer();
    virtual void fn_74_2508();
    virtual void fn_74_2504();
    virtual void fn_74_24F8();
    virtual void fn_74_24F0();
    virtual void fn_74_24E8();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_74_A64();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_74_24E0();
    virtual void fn_74_24D8();
    virtual void getZoneLightSetIndex();
    virtual void fn_74_24BC();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_74_24B8();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_74_2510();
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
    virtual void fn_74_24A8();
    virtual void fn_74_24B0();
    virtual void fn_74_24A0();
    virtual void fn_74_2498();
    virtual void fn_74_2490();
    virtual void fn_74_247C();
    virtual void fn_74_246C();
    virtual void fn_74_2460();
    virtual void fn_74_2454();
    virtual void fn_74_244C();
    virtual void fn_74_2444();
    virtual void fn_74_243C();
    virtual void fn_74_2438();
    virtual void isEnd();
    virtual void fn_74_2320();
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
    virtual void fn_74_2528();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_74_2430();
    virtual void fn_74_2428();
    virtual void fn_74_2420();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_74_2520();
    virtual void getBamperVector();
    virtual void fn_74_1E14();
    virtual void fn_74_1E18();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_74_2418();
    virtual unsigned int fn_74_2410(void*, int);
    virtual void fn_74_240C(void*, float);
    virtual void getZoneState();
    virtual void getZonePos(void*, float);
    virtual void getMagmaHeight();
    virtual Entry* getAcidHeight(void*, int);
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_74_2518();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_74_15D8();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_74_E08();
    virtual void fn_74_F1C();
    virtual void fn_74_FD4();
    virtual void fn_74_1318();
    virtual void fn_74_13F0();
    virtual void fn_74_1500();
    virtual void fn_74_15D4();
    virtual void fn_74_170C();
    virtual void fn_74_1754();
    virtual void fn_74_17DC();
    virtual void fn_74_1B20();
    virtual void fn_74_1BC8();
    virtual void fn_74_1C64();
    virtual void fn_74_1E24();
    virtual void fn_74_1EA4();
    virtual void fn_74_1FC8(float);
    virtual void fn_74_20B4();
    virtual void fn_74_21AC();
    virtual void fn_74_2238(float);
};

struct Bounds {
    float left;
    float right;
    float top;
    float bottom;
};

extern "C" {
extern Stage* lbl_27_bss_5668;

int fn_27_10B224(ftManager*, const Bounds*, int*, Vec*, int);
}

class ListAccess : public nw4r::ut::detail::LinkListImpl {
public:
    using nw4r::ut::detail::LinkListImpl::GetEndIter;
    using nw4r::ut::detail::LinkListImpl::Insert;
};

extern "C" void fn_74_29D0(Stage* self, float delta) {
    char* base = (char*)self;

    self->getZonePos((ListAccess*)(base + 0x164), 0.0f);
    self->fn_74_240C((ListAccess*)(base + 0x164), delta);

    if (**(unsigned char**)(base + 0x160) == 0) {
        int ids[9];
        Vec positions[9];
        Bounds bounds;
        int* id;
        Vec* pos;

        memset(ids, 0, sizeof(ids));
        memset(positions, 0, sizeof(positions));

        float zero = 0.0f;
        float* a = *(float**)(base + 0x158);
        float* b = *(float**)(base + 0x15c);
        float width = a[3] - a[0];
        float margin = 32.0f * (width / 128.0f);
        width += 2.0f * margin;
        float height = b[1] - b[4];
        float centerY = b[1] - 0.5f * height;

        bounds.left = zero - 0.5f * width;
        bounds.right = zero + 0.5f * width;
        bounds.top = centerY + 0.5f * height;
        bounds.bottom = centerY - 0.5f * height;

        int result = fn_27_10B224(g_ftManager, &bounds, ids, positions, 1);
        const int count = result;
        if (count > 0) {
            id = ids;
            pos = positions;
            for (int i = 0; i != count; ++id, ++pos, ++i) {
                if (self->fn_74_2410((ListAccess*)(base + 0x164), *id) == 1) {
                    Entry* entry = self->getAcidHeight((ListAccess*)(base + 0x164), *id);
                    if (entry != 0) {
                        entry->timer = 5.0f;
                    }
                } else if (pos->z >= -1.0f &&
                           pos->z <= 1.0f) {
                    Entry* entry = static_cast<Entry*>(::operator new(sizeof(Entry), Heaps::StageInstance));
                    if (entry != 0) {
                        ((void**)entry)[0] = 0;
                        ((void**)entry)[1] = 0;
                    }
                    if (entry != 0) {
                        entry->id = *id;
                        entry->timer = 5.0f;
                        ((ListAccess*)(base + 0x164))->Insert(
                            ListAccess::Iterator((nw4r::ut::LinkListNode*)(base + 0x168)), &entry->node);

                        Stage* const stage = lbl_27_bss_5668;
                        if (stage == 0) {
                            return;
                        }
                        stage->fn_74_1FC8(pos->x);
                        stage->fn_74_2238(pos->x);
                    }
                }
            }
        }
    }
}
