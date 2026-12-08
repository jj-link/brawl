// CodeWarrior reports a 99.6% match with 23 differing lines.

#include <types.h>
#include <mt/mt_prng.h>
#include <so/controller/so_controller_impl.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <math.h>

#pragma force_active on
#pragma pool_data on

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void processAnim();
    virtual void slot3();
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
    virtual void slot22();
    virtual void slot23();
    virtual void createObjPokeTrainer();
    virtual void getPokeTrainerPointNum();
    virtual void getPokeTrainerPointData();
    virtual void getPokeTrainerPositionZ();
    virtual void getPokeTrainerDrawLayer();
    virtual void isAdventureStage();
    virtual void getItemPac();
    virtual void slot31();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void slot38();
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
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void slot69();
    virtual void getBgmID();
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
    virtual void slot94();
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
    virtual void slot107();
    virtual void getBamperVector();
    virtual void slot109();
    virtual void slot110();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void helperStarWarp();
    virtual void initializeFighterAttackRatio();
    virtual void startFighterEvent();
    virtual s32 getZoneState();
    virtual void getZonePos(Vec3f*);
};

struct RecoveryOwner {
    u8 pad00[0x1C];
    u32 id;
};

struct RecoveryGround {
    u8 pad00[0x10];
    f32 speedX, unk14;
    Vec2f left, right;
    f32 unk28, unk2C;
    u8 pad30[0x10];
    u32 flags;
    RecoveryOwner* owner;
    u32 ownerId;
};

struct RecoveryRoute {
    f32 speedTimer;
    u8 pad04[0xD8];
    f32 direction;
    Vec2f destination;
    f32 minX, unkEC, maxX, minY;
    u32 groundId, ownerId, lastGroundId, lastOwnerId, itemGroundId, itemOwnerId;

    bool matches(const RecoveryGround* ground) const {
        if (ground->owner == 0)
            return false;
        return ownerId == ground->ownerId && groundId == ground->owner->id;
    }

    bool matchesItem(const RecoveryGround* ground) const {
        if (ground->owner == 0)
            return false;
        return itemOwnerId == ground->ownerId && itemGroundId == ground->owner->id;
    }

    bool matchesLast(u32 last) const {
        return ownerId == lastOwnerId && groundId == last;
    }
};

struct RecoveryFighter {
    u8 pad00[0x50];
    u32 flags;
    u8 pad54[8];
    Vec2f pos;
    f32 unk64, unk68, unk6C;
    u8 pad70[0x10];
    f32 speedX, speedY;
    u8 pad88[0x18];
    f32 facing, unkA4;
    s16 hitlag;
    u8 padAA[2];
    s32 action;
    u8 padB0[4];
    s32 state;
    u8 padB8[4];
    RecoveryGround* ground;
    u8 groundMode;
    u8 padC1[7];
    s32 unkC8;
    u8 padCC[0x18];
    u8 history[0xC4];
    u8 pad1A8[0x12];
    u8 situation;
};

struct RecoveryParams {
    u8 pad00[8];
    s8 level;
    u8 pad09[7];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    u8 pad1C[0x30];
    u8 delay, jitter, extraDelay, extraChance;
    u8 pad50[8];
    u8 selectChance[2];
    u8 pad5A[0x26];
};

struct RecoveryInput {
    u8 pad00[0x3C];
    u16 flags;
    u8 pad3E[4];
    s8 fighterId;
    u8 pad43;
    RecoveryRoute* route;
    s32 mode;
    u8 pad4C[4];
    s32 state, timer;
    s16 unk58, unk5A, selectTimer, unk5E;
    u8 pad60[4];
    u8 unk64;
    u8 pad65[0x1F];
    s32 unk84;
    s16 unk88;
    u8 pad8A[6];
    RecoveryParams params;
    s8 targetId, targetSelected;
    u8 pad112, unk113;
    u8 pad114[2];
    u16 flags116;
};

struct RecoveryManager {
    u8 pad00[0x360];
    f32 left, right, unk368, lowerEdge;
    s32 mode;
};

union RecoveryId {
    s8 value;
    s32 storage;
};

extern "C" {
extern const f32 lbl_27_rodata_2CF0[];
extern RecoveryManager* g_aiMgr;
extern Object_vptr_3c* lbl_27_bss_5668;

RecoveryFighter* fn_27_1F1F58(s8*);
s32 fn_27_20B6AC(RecoveryFighter*, u32, s32);
u32 fn_27_2200FC(void*, s32);
void fn_27_1F9FBC(RecoveryInput*, s32, s8*, u32, s32);
s8 fn_27_1FE1C0(RecoveryInput*, f32*, s32);
s32 fn_27_1F2E20(RecoveryGround*, s32);
u32 fn_27_20B568(RecoveryFighter*);
s32 fn_27_20B63C(RecoveryFighter*);
s32 fn_27_20B668(RecoveryFighter*);
void fn_27_20B9E0(RecoveryFighter*, Vec3f*, s8*, f32);
f32 fn_27_20BC28(RecoveryFighter*, s8*);
f32 fn_27_20BCBC(RecoveryFighter*, Vec2f*, f32);
s32 fn_27_20C514(RecoveryFighter*);
s32 fn_27_20C540(RecoveryFighter*);
f32 fn_27_20B758(RecoveryFighter*, s8*, f32);
u16 fn_27_20E30C(RecoveryRoute*, u32, u8*, u8*, u8*);
void* fn_27_1F8A7C();
void* fn_27_2192CC(void*, s32);
RecoveryGround* fn_27_21A14C(void*);
RecoveryGround* fn_27_1EEA1C(RecoveryManager*, u32*);
f32 fn_27_21F1BC(s8*);
f32 fn_27_21F2CC(s8*);
f32 fn_27_21F434(RecoveryParams*, RecoveryFighter*);
f32 fn_27_21F45C(RecoveryParams*, RecoveryFighter*);
f32 fn_27_21F484(RecoveryParams*, RecoveryFighter*);
s32 fn_27_1ED3D8(RecoveryManager*, Vec2f*, Vec2f*, u32, u32, RecoveryGround*);
}

static inline s32 recoveryGroundBlocked(RecoveryFighter* fighter) {
    RecoveryGround* ground = fighter->ground;
    s32 result = 0;
    s32 index = fighter->unkC8;
    if ((ground->flags & 0x1000) || fn_27_1F2E20(ground, index))
        result = 1;
    return result;
}

#define C(offset) C_##offset
#define C_0 0.0f
#define C_4 50.0f
#define C_8 0.6f
#define C_0x10 10.0f
#define C_0x18 0.1f
#define C_0x1C 30.0f
#define C_0x20 1.0f
#define C_0x24 5.0f
#define C_0x28 0.01f
#define C_0x2C 90.0f
#define C_0x30 0.25f
#define C_0x34 0.7f
#define C_0x40 100.0f
#define C_0x44 20.0f
#define C_0x48 15.0f
#define C_0x4C 0.5f
#define C_0x54 4.0f
#define C_0x60 12.0f
#define C_0x64 0.9f
#define C_0x80 0.3f
#define C_0x98 -10.0f
#define C_0x9C 0.4f
#define C_0xA4 0.75f
#define C_0xA8 0.8f
#define C_0xB8 2.0f
#define C_0xBC 40.0f
#define C_0xC4 3.0f
#define C_0xD4 8.0f
#define C_0xF4 -50.0f
#define C_0xFC -1.0f
#define C_0x100 -0.1f
#define C_0x174 0.0625f
#define C_0x194 1.2f
#define C_0x1A0 -0.3f
#define C_0x220 0.0001f
#define C_0x224 11.0f
#define C_0x228 -0.4f
#define C_0x22C 0.06f
#define C_0x230 0.11f
#define C_0x234 1.8f
#define C_0x238 -30.0f
#define C_0x23C -0.7f
#define C_0x240 0.47123894f
#define C_0x244 1.4137168f
#define C_0x248 1.0610329f
#define BUTTON(n) soController::getButtonMask(static_cast<soController::PadButton>(n))
#define CHANGE(mode, slot) \
    slot.value = -1; \
    fn_27_1F9FBC(self, mode, &slot.value, 0, 0)

extern "C" s32 fn_27_200FC8(RecoveryInput* self, Vec2f* stick, u32* buttons) {
    (void)0.0f;
    (void)50.0f;
    (void)0.6000000238418579f;
    (void)-0.6000000238418579f;
    (void)10.0f;
    (void)1.5f;
    (void)0.10000000149011612f;
    (void)30.0f;
    (void)1.0f;
    (void)5.0f;
    (void)0.009999999776482582f;
    (void)90.0f;
    (void)0.25f;
    (void)0.699999988079071f;
    (void)70.0f;
    (void)0.375f;
    (void)100.0f;
    (void)20.0f;
    (void)15.0f;
    (void)0.5f;
    (void)0.05000000074505806f;
    (void)4.0f;
    (void)998001.0f;
    (void)500.0f;
    (void)12.0f;
    (void)0.8999999761581421f;
    (void)0.20000000298023224f;
    (void)400.0f;
    (void)0.11874999850988388f;
    (void)80.0f;
    (void)120.0f;
    (void)0.015625f;
    (void)0.30000001192092896f;
    (void)5.0;
    (void)1.034999966621399f;
    (void)89128.9609375f;
    (void)-10.0f;
    (void)0.4000000059604645f;
    (void)0.9900000095367432f;
    (void)0.75f;
    (void)0.800000011920929f;
    (void)0.3499999940395355f;
    (void)0.949999988079071f;
    (void)0.007000000216066837f;
    (void)2.0f;
    (void)40.0f;
    (void)0.3199999928474426f;
    (void)3.0f;
    (void)0.15000000596046448f;
    (void)0.550000011920929f;
    (void)6.0f;
    (void)8.0f;
    (void)-20.0f;
    (void)200.0f;
    (void)25.0f;
    (void)96.0f;
    (void)0.004166666883975267f;
    (void)-0.5f;
    (void)1.2999999523162842f;
    (void)-50.0f;
    (void)0.03999999910593033f;
    (void)-1.0f;
    (void)-0.10000000149011612f;
    (void)0.125f;
    (void)0.02857142873108387f;
    (void)0.03750000149011612f;
    (void)0.015000000596046448f;
    (void)2500.0f;
    (void)60.0f;
    (void)0.02199999988079071f;
    (void)0.00800000037997961f;
    (void)-5.0f;
    (void)0.014999999664723873f;
    (void)-40.0f;
    (void)35.0f;
    (void)-4.0f;
    (void)0.00699999975040555f;
    (void)32.0f;
    (void)256.0f;
    (void)128.0f;
    (void)28.0f;
    (void)0.00390625f;
    (void)0.0009765625f;
    (void)4503601774854144.0;
    (void)4503599627370496.0;
    (void)7.0f;
    (void)1.1754943508222875e-38f;
    (void)-9.999999747378752e-06f;
    (void)0.0625f;
    (void)150.0f;
    (void)0.0078125f;
    (void)2.0;
    (void)2.5;
    (void)1.100000023841858f;
    (void)1.2000000476837158f;
    (void)-9999.900390625f;
    (void)0.0833333358168602f;
    (void)-0.30000001192092896f;
    (void)26.0f;
    (void)9999979520.0f;
    (void)900.0f;
    (void)10000.0f;
    (void)1.0;
    (void)1.5;
    (void)1600.0f;
    (void)0.004999999888241291f;
    (void)0.019999999552965164f;
    (void)0.001500000013038516f;
    (void)0.008999999612569809f;
    (void)55.0f;
    (void)0.0010000000474974513f;
    (void)0.012000000104308128f;
    (void)-5000.0f;
    (void)-2000.0f;
    (void)0.03125f;
    (void)99999.8984375f;
    (void)1000.0f;
    (void)-80.0f;
    (void)-90.0f;
    (void)0.003000000026077032f;
    (void)0.8500000238418579f;
    (void)0.002199999988079071f;
    (void)0.44999998807907104f;
    (void)0.7250000238418579f;
    (void)-1.2999999523162842f;
    (void)0.009499999694526196f;
    (void)9.999999747378752e-05f;
    (void)11.0f;
    (void)-0.4000000059604645f;
    (void)0.05999999865889549f;
    (void)0.10999999940395355f;
    (void)1.7999999523162842f;
    (void)-30.0f;
    (void)-0.699999988079071f;
    (void)0.4712389409542084f;
    (void)1.4137167930603027f;
    (void)1.0610328912734985f;
    (void)22.0f;
    (void)-8.0f;
    (void)3.1415927410125732f;
    (void)0.029999999329447746f;
    (void)-6.0f;
    (void)-0.800000011920929f;
    (void)58.0f;
    (void)2.5f;
    (void)-180.0f;
    (void)-60.0f;
    (void)-0.15000000596046448f;
    RecoveryFighter* fighter = fn_27_1F1F58(&self->fighterId);
    Vec3f zonePos, prediction;
    Vec2f randomPoint, climbStart, climbEnd, jumpStart, jumpEnd, currentPos;
    f32 targetDistance;
    RecoveryId id44, id40, id3C, id38, id34, id30, id2C, id28;
    RecoveryId id24, id20, id1C, id18, id14, id10, idC, id8;

    if ((fighter->flags & 8) || fn_27_20B6AC(fighter, 0x20, 0x2E)) {
        if (!fn_27_2200FC(fighter->history, 0))
            *buttons |= BUTTON(3);
        if (self->timer > 30) {
            CHANGE(1, id44);
        }
        return 1;
    }

    if (self->state == 3) {
        if (!fn_27_20B63C(fighter)) {
            if (self->timer > 8) {
                CHANGE(1, id40);
            }
            return 1;
        }
        self->state = 0x16;
        self->timer = 0;
    } else if (self->state == 4) {
        if (fighter->speedY < C(0x18) && self->timer < 8) {
            stick->m_x = self->route->direction;
            *buttons |= BUTTON(2);
            return 1;
        }
        self->state = 0x16;
        self->timer = 0;
    }

    if (fighter->speedY < C(0x220) && fighter->groundMode != 2) {
        RecoveryGround* ground = fighter->ground;
        if ((ground->flags & 0x10000) && fighter->pos.m_y < C(0x48) + ground->unk2C) {
            stick->m_y = C(0x20);
            if (fighter->hitlag <= 0 && fighter->state != 0xC) {
                switch (fighter->action) {
                case 0xA: case 0x1A: case 0x1F: case 0x25:
                case 0x32: case 0x33: case 0x34: case 0x35:
                    break;
                case 0x18:
                    stick->m_y = C(0xFC);
                    *buttons |= BUTTON(1);
                    break;
                default:
                    *buttons |= BUTTON(1);
                    break;
                }
            }

            RecoveryRoute* route = self->route;
            s32 same;
            u32 groundId;
            if (route->lastGroundId != (groundId = route->groundId)) {
                RecoveryGround* ground = fighter->ground;
                RecoveryOwner* owner = ground->owner;
                if (!owner) {
                    same = 0;
                } else {
                    same = 0;
                    if (route->ownerId == ground->ownerId && groundId == owner->id)
                        same = 1;
                }
                if (same) {
                    self->state = 2;
                    self->timer = 0;
                    return 1;
                }
            }
        }
    }

    if (g_aiMgr->mode == 5) {
        switch (self->mode) {
        case 6: case 7: case 0xB: case 0x16: case 0x7A:
            if (fighter->pos.m_y > C(4) && fighter->groundMode == 0) {
                RecoveryGround* ground = fighter->ground;
                if ((ground->flags & 0x2000) && ground->right.m_x - ground->left.m_x > C(0x224) &&
                    !(self->timer & 0x3F) && randf() < C(0x9C)) {
                    fn_27_1F9FBC(self, 0x65, &self->targetId, 0x601A, 0);
                    self->unk5E = 20;
                    return 1;
                }
            }
            break;
        }
    }

    switch (g_aiMgr->mode) {
    case 0xB: {
        Object_vptr_3c* stage = lbl_27_bss_5668;
        if (static_cast<u8>(stage->getZoneState()) == 5) {
            stage->getZonePos(&zonePos);
            f32 dx = fighter->facing * (zonePos.m_x - fighter->pos.m_x);
            if (nw4r::math::FAbs(dx) < C(0x1C) &&
                nw4r::math::FAbs(zonePos.m_y - fighter->pos.m_y) < C(0x48) &&
                randf() < C(0x18)) {
                if (fn_27_20B63C(fighter)) {
                    fn_27_1F9FBC(self, 1, &self->targetId, dx > C(0) ? 0x6031 : 0x6017, 0);
                    return 1;
                }
                if (fn_27_20B668(fighter)) {
                    fn_27_1F9FBC(self, 1, &self->targetId, dx > C(0) ? 0x6021 : 0x6023, 0);
                    return 1;
                }
            }
        }
        break;
    }
    }

    if (self->route->groundId == 0) {
        self->state = 0;
        self->timer = 0;
        return 1;
    }

    if (fn_27_20B568(fighter)) {
        if ((self->flags116 & 2) && self->params.selectChance[0]) {
            s8 selected;
            if (recoveryGroundBlocked(fighter))
                selected = self->fighterId;
            else
                selected = fn_27_1FE1C0(self, &targetDistance, 0);

            f32 distanceScale;
            if (selected != self->fighterId &&
                (distanceScale = self->params.unk18, targetDistance < C(0x194) * distanceScale)) {
                if (self->selectTimer > 0) {
                    --self->selectTimer;
                } else {
                    f32 forwardScale = self->params.unk10;
                    fn_27_20B9E0(fighter, &prediction, &self->targetId, C(0x9C) * forwardScale);
                    f32 y;
                    f32 x;
                    x = prediction.m_x;
                    y = prediction.m_y;
                    f32 z = prediction.m_z;
                    distanceScale = self->params.unk18;
                    if (x * x + y * y + z * z < C(8) * distanceScale) {
                        u8 extra = randi(100) < self->params.extraChance ? self->params.extraDelay : 0;
                        self->selectTimer = self->params.delay + (extra + randi(self->params.jitter + 1));
                        u8 chance = self->params.selectChance[selected != self->targetId];
                        if (C(0x40) * randf() <= static_cast<f32>(chance)) {
                            f32 random = randf();
                            u16 script = 0;
                            if (fighter->flags & 1) {
                                if (fighter->facing * fn_27_20BC28(fighter, &self->targetId) > C(0))
                                    script = fn_27_20E30C(self->route, 0x602A, 0, 0, 0);
                                if (!script || random < C(0x9C))
                                    script = 0x1080;
                            } else {
                                if (fighter->facing * fn_27_20BC28(fighter, &self->targetId) > C(0))
                                    script = fn_27_20E30C(self->route, 0x6018, 0, 0, 0);
                                if (!script || random < C(0x9C))
                                    script = 0x1010;
                            }
                            id3C.value = selected;
                            fn_27_1F9FBC(self, 0x65, &id3C.value, script, 0);
                            self->targetSelected = 0;
                            self->selectTimer += 80;
                            return 1;
                        }
                    }
                }
            } else if (self->selectTimer > 20) {
                --self->selectTimer;
            } else if (self->selectTimer <= 0) {
                u8 extra = randi(100) < self->params.extraChance ? self->params.extraDelay : 0;
                self->selectTimer = self->params.delay + (extra + randi(self->params.jitter + 1));
            }
        }

        RecoveryFighter* target = fn_27_1F1F58(&self->targetId);
        if (target) {
            if (self->mode == 6 || self->mode == 0x7A) {
                if (fighter->ground == target->ground && !self->route->matches(target->ground)) {
                    fn_27_1F9FBC(self, 0x65, &self->targetId, 0, 0);
                    return 1;
                }
            } else if (self->mode == 5 && self->targetId != self->fighterId) {
                RecoveryRoute* route = self->route;
                if (route->matches(target->ground) == 1 &&
                    (!route->lastGroundId || route->lastGroundId == route->groundId)) {
                    if (!recoveryGroundBlocked(fighter)) {
                        CHANGE(0x66, id38);
                        return 1;
                    }
                }
            }
        }
    }

    if (self->mode == 0xB) {
        void* item = fn_27_2192CC(fn_27_1F8A7C(), self->unk84);
        if (item) {
            RecoveryGround* ground = fn_27_21A14C(item);
            if (ground) {
                RecoveryRoute* route = self->route;
                if (route->matchesItem(ground)) {
                    if (route->matches(fighter->ground))
                        self->unk88 = 0;
                    goto afterItem;
                }
            }
        }
        CHANGE(1, id34);
        return 1;
    }
afterItem:

    if (fn_27_20B63C(fighter) ||
        (g_aiMgr->mode == 5 && fn_27_20B668(fighter) && fighter->speedY < C(0x228)) ||
        fighter->situation == 3) {
        f32 groundSpeed = fighter->ground->speedX;
        if (nw4r::math::FAbs(groundSpeed) < C(0x28)) {
            if (nw4r::math::FAbs(fighter->speedX) < C(0x22C))
                self->route->speedTimer += C(0x20);
            else if (self->route->speedTimer > C(0))
                self->route->speedTimer -= C(0x18);
        } else if (nw4r::math::FAbs(fighter->speedX - groundSpeed) < C(0x230)) {
            self->route->speedTimer += C(0x234);
        } else if (self->route->speedTimer > C(0)) {
            self->route->speedTimer -= C(0x18);
        }

        if (g_aiMgr->mode == 5) {
            RecoveryRoute* route = self->route;
            if (route->speedTimer > C(0x60)) {
                f32 random = randf();
                if (random < C(0x9C)) {
                    if (fighter->facing < C(0))
                        stick->m_x = C(0x20);
                    *buttons = BUTTON(0);
                    if (fighter->groundMode == 0 && (fighter->ground->flags & 0x2000) &&
                        randf() < C(0x4C))
                        stick->m_y = C(0xFC);
                    CHANGE(1, id30);
                    return 1;
                } else if (random < C(0xA8)) {
                    self->route->destination.m_y = C(0x20) + fighter->pos.m_y;
                    self->state = 0x17;
                    self->timer = 0;
                }
            } else if (fighter->flags & 0x10000000) {
                route->speedTimer += C(0x20);
            }
        } else if (self->route->speedTimer > C(0x44)) {
            f32 random = randf();
            if (random < C(0x9C)) {
                stick->m_x = C(0);
                CHANGE(1, id2C);
                return 1;
            } else if (random < C(0x4C)) {
                fn_27_1F9FBC(self, 1, &self->targetId, 0x52, 0);
                return 1;
            }
        }
    }

    s32 state = self->state;
    switch (state) {
    case 0x16: {
        if (fighter->state == 0x65) {
            self->state = 0x46;
            break;
        }
        if (self->timer < 0) {
            if (fn_27_20B63C(fighter) && self->timer < -4)
                self->timer = -4;
            if (self->timer >= -4) {
                if (fn_27_20C540(fighter)) {
                    if (self->timer >= -1) {
                        fn_27_1F9FBC(self, 1, &self->targetId, 0x3050, 0);
                        return 1;
                    }
                } else {
                    stick->m_y = C(0xFC);
                    if (self->timer >= -1)
                        ++self->state;
                }
            }
            break;
        }

        stick->m_x = self->route->direction;
        if (fn_27_20C514(fighter) || fn_27_20C540(fighter)) {
            RecoveryRoute* route = self->route;
            if (fighter->pos.m_y > route->destination.m_y &&
                fighter->pos.m_x > route->minX - C(0x44) &&
                fighter->pos.m_x < C(0x44) + route->maxX) {
                self->timer = -60;
                break;
            }
        }

        RecoveryRoute* route = self->route;
        if (route->destination.m_y >= fighter->pos.m_y - C(0x20)) {
            RecoveryGround* ground = fighter->ground;
            f32 x = route->destination.m_x;
            if (x < ground->left.m_x || x > ground->right.m_x) {
                if (fn_27_20BCBC(fighter, &fighter->pos, route->direction) < C(0x44)) {
                    self->timer = 0;
                    ++self->state;
                }
            } else if ((route->direction > C(0) && fighter->pos.m_x - x > C(0x238)) ||
                       (route->direction < C(0) && fighter->pos.m_x - route->destination.m_x < C(0x1C))) {
                self->timer = 0;
                ++self->state;
                if (self->mode == 0x16)
                    self->unk64 = static_cast<u8>(static_cast<s32>(C(0x10) * randf()));
            }
        } else {
            if (self->timer < 900) {
                if ((fn_27_20B63C(fighter) || fighter->situation == 3) &&
                    fn_27_20BCBC(fighter, &fighter->pos, fighter->facing) < C(0x10) &&
                    randf() < C(0x28)) {
                    stick->m_y = C(0x20);
                    self->timer = 900;
                }
            } else if (self->timer < 1000) {
                stick->m_y = C(0x20);
            }

            if (fighter->flags & 1) {
                if (self->timer < 1000) {
                    if (self->timer >= 900)
                        self->timer = 1000;
                    else
                        self->timer = 1008;
                } else if (self->timer < 1008) {
                    stick->m_y = C(0x20);
                } else if (self->timer > 1016) {
                    self->timer = 0;
                    ++self->state;
                }
            } else if (self->timer >= 1000) {
                self->timer = 0;
            }
        }

        if (self->route->matches(fighter->ground)) {
            f32 value;
            f32 jumpMargin = fn_27_21F1BC(&self->fighterId);
            f32 margin = C(0xBC);
            value = fighter->unk68;
            margin += jumpMargin;
            if (value > C(0x20))
                margin += C(0x24) * (value - C(0x20));

            if (self->mode != 7 ||
                (!(fighter->flags & 0x10000) && fighter->pos.m_y > C(0xBC) + g_aiMgr->lowerEdge &&
                 fighter->pos.m_x > margin + g_aiMgr->left &&
                 fighter->pos.m_x < g_aiMgr->right - margin)) {
                self->timer = 0;
                ++self->state;
            }

            if (self->mode == 7) {
                RecoveryRoute* route = self->route;
                f32 direction;
                f32 x = fighter->pos.m_x;
                direction = route->direction;
                if (x * direction > C(0) && direction * (route->destination.m_x - x) < C(0)) {
                    f32 opposite = C(0xFC);
                    route->direction = direction * opposite;
                }
            }
        }

        if (self->timer > 240 && self->timer < 1000) {
            CHANGE(2, id28);
            return 1;
        }
        if (!(fighter->flags & 1))
            self->unk58 = -60;
        break;
    }

    case 0x3C: case 0x3D: {
        if ((fighter->flags & 1) && !(self->flags & 0x80)) {
            if (self->unk58 < -5)
                self->unk58 = -5;
            self->timer = 0;
            self->state = 0x17;
            return 1;
        }

        stick->m_x = self->route->direction;
        if (self->state == 0x3D && self->timer > 10) {
            ++self->state;
            self->timer = 0;
        }

        if (self->state <= 0x3D) {
            f32 distance = fn_27_20BCBC(fighter, &fighter->pos, self->route->direction);
            if (distance < C(0x10) && !(self->flags & 0x80)) {
                if (fighter->ground->flags & (self->route->direction > C(0) ? 0x200 : 0x100)) {
                    self->state = 0x41;
                    if (fighter->state == 4) {
                        stick->m_y = C(0x20);
                        self->timer = 0;
                    } else {
                        stick->m_x = -self->route->direction;
                        self->timer = -4;
                    }
                } else if (distance < C(0xB8)) {
                    if (g_aiMgr->mode == 0x2D && randf() < C(0x34)) {
                        fn_27_1F9FBC(self, 1, &self->targetId, 0x1150, 0);
                        return 1;
                    }
                    self->timer = 0;
                    self->state = 0x17;
                }
            } else {
                f32 rise;
                if (self->flags & 0x20)
                    rise = fn_27_21F45C(&self->params, fighter);
                else
                    rise = fn_27_21F434(&self->params, fighter);

                f32 y = fighter->pos.m_y;
                RecoveryRoute* route = self->route;
                if ((y + rise - C(0xC4) >= route->destination.m_y ||
                     y >= fighter->ground->unk2C - C(0x18)) && self->state == 0x3C) {
                    f32 endY = route->destination.m_y;
                    climbEnd.m_x = fighter->pos.m_x;
                    climbEnd.m_y = endY;
                    f32 startY = fighter->pos.m_y;
                    climbStart.m_x = fighter->pos.m_x;
                    climbStart.m_y = startY;
                    if (!fn_27_1ED3D8(g_aiMgr, &climbStart, &climbEnd, 4, 0, 0)) {
                        ++self->state;
                        if (self->flags & 0x80)
                            *buttons = BUTTON(2);
                        self->timer = 0;
                    }
                }

                if ((self->flags & 0x80) && self->timer > 30 &&
                    self->route->destination.m_y > fighter->pos.m_y + rise) {
                    CHANGE(2, id24);
                    return 1;
                }
            }
        }

        if (self->timer > 240) {
            CHANGE(2, id20);
            return 1;
        }
        break;
    }

    case 0x3E: {
        if (fn_27_20B63C(fighter) || ((self->flags & 0x80) && fn_27_20B668(fighter))) {
            self->route->direction = fighter->pos.m_x < self->route->destination.m_x ? C(0x20) : C(0xFC);
            stick->m_x = self->route->direction;
            self->state = 0x17;
            self->timer = -20;
            if (self->flags & 0x80) {
                RecoveryGround* ground = fn_27_1EEA1C(g_aiMgr, &self->route->groundId);
                if (ground) {
                    f32 bound = ground->right.m_x;
                    f32 margin = C(0x24);
                    RecoveryRoute* route = self->route;
                    bound -= margin;
                    f32 destinationX = route->destination.m_x;
                    if (destinationX > bound) {
                        route->destination.m_x = bound;
                    } else {
                        bound = margin + ground->left.m_x;
                        if (destinationX < bound)
                            route->destination.m_x = bound;
                    }
                }
            }
        }
        break;
    }

    case 0x41: {
        if (self->timer > 0) {
            if (fighter->speedY >= C(0))
                self->unk58 = -50;
            else
                self->unk58 = -5;

            f32 distance = nw4r::math::FAbs(fighter->pos.m_x - self->route->destination.m_x);
            if (distance > C(0x64) * fn_27_21F484(&self->params, fighter))
                stick->m_x = self->route->direction;
            else
                stick->m_x = C(0xA4) * self->route->direction;
            stick->m_y = C(0x20);
            if (self->timer > 20) {
                self->state = 0x17;
                self->timer = 0;
            }
        } else {
            stick->m_x = C(0x1A0) * self->route->direction;
        }
        break;
    }

    case 0x46: {
        if (fighter->state != 0x65) {
            RecoveryGround* ground = fighter->ground;
            if (nw4r::math::FAbs(ground->left.m_x - ground->right.m_x) < C(0x48) ||
                randf() < C(0x80)) {
                if (g_aiMgr->mode == 0x2D && randf() < C(0x34)) {
                    fn_27_1F9FBC(self, 1, &self->targetId, 0x1150, 0);
                    return 1;
                }
                self->state = 0x17;
                self->timer = -8;
            } else {
                self->timer = 0;
                ++self->state;
            }
        }
        break;
    }

    case 0x47:
        if (self->timer < 16) {
            stick->m_x = C(0x23C) * self->route->direction;
        } else if (self->timer == 18) {
            stick->m_x = C(0x34) * self->route->direction;
        } else if (self->timer > 24) {
            self->state = 0;
            self->timer = 0;
        }
        break;

    default: {
        if (fighter->state == 0x65) {
            self->state = 0x46;
            break;
        }

        switch (g_aiMgr->mode) {
        case 5: {
            RecoveryRoute* route = self->route;
            if (fighter->pos.m_x > route->maxX && fighter->pos.m_y > route->minY &&
                nw4r::math::FAbs(route->minX - route->maxX) < C(0x60)) {
                switch (self->mode) {
                case 6:
                    CHANGE(0x65, id1C);
                    break;
                case 5:
                    CHANGE(0x66, id18);
                    break;
                default:
                    self->state = 0;
                    self->timer = 0;
                    break;
                }
                return 1;
            }
            break;
        }
        }

        if (static_cast<u32>(state - 0x17) <= 1) {
            s32 same;
            RecoveryGround* ground;
            RecoveryRoute* route;
            RecoveryOwner* owner;
            f32 height;
            if (!(fighter->flags & 1) &&
                nw4r::math::FAbs(fighter->pos.m_x - self->route->destination.m_x) >
                    C(0x234) * fn_27_21F484(&self->params, fighter)) {
                route = self->route;
                height = C(0x20) + route->destination.m_y;
            } else {
                route = self->route;
                height = route->destination.m_y - C(0x4C);
            }

            if (fighter->pos.m_y < height) {
                if (fighter->groundMode != 2) {
                    ground = fighter->ground;
                    owner = ground->owner;
                    if (!owner) {
                        same = 0;
                    } else {
                        same = 0;
                        if (route->ownerId == ground->ownerId && route->groundId == owner->id)
                            same = 1;
                    }
                    if (same)
                        goto finishJumpCheck;
                }
                f32 threshold = fighter->action == 0xC ? C(0x18) : C(0);
                if (self->state == 0x17) {
                    if (fighter->flags & 1) {
                        if (!(fighter->speedY <= threshold))
                            goto afterJump;
                        f32 jumpHeight = fn_27_21F2CC(&self->fighterId);
                        f32 y = fighter->pos.m_y + (fighter->unkA4 + jumpHeight);
                        f32 x = fighter->pos.m_x + C(0xD4) * fighter->speedX;
                        jumpEnd.m_y = y;
                        jumpEnd.m_x = x;
                        f32 startY = fighter->pos.m_y;
                        jumpStart.m_x = fighter->pos.m_x;
                        jumpStart.m_y = startY;
                        if (fn_27_1ED3D8(g_aiMgr, &jumpStart, &jumpEnd, 4, 0, 0))
                            goto afterJump;
                    }
                    stick->m_y = C(0x20);
                    if (self->timer < -4)
                        self->timer = -4;
                }

            afterJump:
                if (self->state == 0x18 && self->timer > 12 && !(fighter->flags & 1)) {
                    self->state = 0x17;
                } else if ((fighter->flags & 1) && fighter->speedY < threshold) {
                    if (fighter->hitlag > 0) {
                        self->state = 0x28;
                    } else if ((self->flags & 0x20) && fn_27_20B668(fighter)) {
                        stick->m_y = C(0x20);
                        *buttons = BUTTON(1);
                    }
                } else if (fighter->situation == 0x16 && self->params.level >= 60) {
                    RecoveryRoute* route = self->route;
                    f32 rise = fn_27_21F434(&self->params, fighter);
                    f32 gap;
                    f32 limit;
                    f32 currentY;
                    f32 targetY;
                    f32 scale = C(0x30);
                    targetY = route->destination.m_y;
                    currentY = fighter->pos.m_y;
                    limit = scale * rise;
                    gap = targetY - currentY;
                    if (gap < limit) {
                        f32 distance = nw4r::math::FAbs(route->destination.m_x - fighter->pos.m_x);
                        if (distance < C(0x4C) * fn_27_21F484(&self->params, fighter))
                            self->state = 0x18;
                    }
                }
            }
        } else {
            if (++self->state > 0x2C)
                self->state = 0x17;
        }

    finishJumpCheck:
        if (fighter->speedY > C(0)) {
            s16 delay = -10;
            if (fighter->hitlag > 0)
                delay = -52;
            if (self->unk58 > delay)
                self->unk58 = delay;
        } else if (!fn_27_20B568(fighter)) {
            RecoveryGround* ground = fn_27_1EEA1C(g_aiMgr, &self->route->groundId);
            if (ground) {
                RecoveryRoute* route = self->route;
                if (route->destination.m_x < ground->left.m_x || route->destination.m_x > ground->right.m_x) {
                    if (route->destination.m_x < ground->left.m_x) {
                        randomPoint = ground->left;
                        randomPoint.m_x += (ground->right.m_x - ground->left.m_x) * (C(0x18) + C(0x9C) * randf());
                    } else {
                        randomPoint = ground->right;
                        randomPoint.m_x += (ground->left.m_x - ground->right.m_x) * (C(0x18) + C(0x9C) * randf());
                    }
                    f32 currentY = fighter->pos.m_y;
                    currentPos.m_x = fighter->pos.m_x;
                    currentPos.m_y = currentY;
                    if (!fn_27_1ED3D8(g_aiMgr, &currentPos, &randomPoint, 0xFF, 0, ground))
                        self->route->destination = randomPoint;
                }
            }
        }

        if (self->timer >= 0) {
            f32 minimumRise;
            f32 currentY;
            f32 targetY;
            const RecoveryRoute* angleRoute;
            if (!(self->flags & 0x80) &&
                (fighter->action != 0x10 ||
                 (fn_27_20B568(fighter) == 1 &&
                  nw4r::math::FAbs(fighter->pos.m_x - self->route->destination.m_x) <
                    C(0x64) * fn_27_21F484(&self->params, fighter))) &&
                (minimumRise = C(0x20), currentY = fighter->pos.m_y, angleRoute = self->route,
                 targetY = angleRoute->destination.m_y, targetY > minimumRise + currentY) &&
                fighter->speedY > C(0x100)) {
                f32 x;
                f32 targetX = angleRoute->destination.m_x;
                f32 dy = targetY - currentY;
                x = fighter->pos.m_x;
                f32 angle = static_cast<f32>(atan2(targetX - x, dy));
                f32 magnitude = nw4r::math::FAbs(angle);
                if (!(magnitude < C(0x240))) {
                    if (magnitude < C(0x244)) {
                        f32 amount = C(0x248) * (magnitude - C(0x240));
                        stick->m_x = angle > C(0) ? amount : -amount;
                    } else {
                        stick->m_x = angle > C(0) ? C(0x20) : C(0xFC);
                    }
                }
            } else {
                s32 same;
                RecoveryGround* ground;
                RecoveryRoute* route = self->route;
                RecoveryOwner* owner;
                f32 x = route->destination.m_x - fighter->pos.m_x;
                if (route->destination.m_y > fighter->pos.m_y - C(0x20))
                    goto scaleHorizontal;
                ground = fighter->ground;
                owner = ground->owner;
                if (!owner) {
                    same = 0;
                } else {
                    same = 0;
                    if (route->ownerId == ground->ownerId && route->groundId == owner->id)
                        same = 1;
                }
                if (same) {
                scaleHorizontal:
                    x *= C(0x174);
                } else {
                    x += C(0x98) * fighter->speedX;
                    if (x * route->direction < C(0))
                        x *= C(0x30);
                    else
                        x *= C(0x174);
                    if (route->destination.m_x > fighter->pos.m_x) {
                        if (x < C(0x18))
                            x = C(0x18);
                    } else if (x > C(0x100)) {
                        x = C(0x100);
                    }
                }
                if (x > C(0x20))
                    x = C(0x20);
                else if (x < C(0xFC))
                    x = C(0xFC);
                stick->m_x = x;
            }
        }

        if (self->timer > 20 || self->route->matches(fighter->ground)) {
            if (!(fighter->flags & 1)) {
                if (self->mode == 6 || self->mode == 0x7A) {
                    RecoveryFighter* target = fn_27_1F1F58(&self->targetId);
                    if (target && target->ground != fighter->ground) {
                        f32 distance = nw4r::math::FAbs(fn_27_20B758(fighter, &self->targetId, C(0)));
                        f32 limit = self->params.unk18;
                        if (distance > limit || nw4r::math::FAbs(target->pos.m_y - fighter->pos.m_y) > C(0xBC)) {
                            self->state = 0;
                            self->timer = 0;
                            return 1;
                        }
                    }
                    fn_27_1F9FBC(self, 0x65, &self->targetId, 0, 0);
                } else {
                    RecoveryRoute* route = self->route;
                    u32 last;
                    if ((last = route->lastGroundId) && !route->matchesLast(last) && !(self->flags & 2)) {
                        f32 random = randf();
                        switch (self->unk113) {
                        case 4: case 5:
                            random *= C(0x54);
                            break;
                        }
                        if (random > C(0x30)) {
                            self->state = 2;
                            self->timer = 0;
                            return 1;
                        }
                    }
                    if (self->mode == 5 && !(self->flags & 2)) {
                        CHANGE(0x66, id14);
                    } else {
                        CHANGE(1, id10);
                    }
                }
                return 1;
            }

            if (fighter->groundMode != 2) {
                RecoveryRoute* route = self->route;
                if (route->matches(fighter->ground)) {
                    s32 mode = self->mode;
                    if (mode == 6 || mode == 0x7A) {
                        RecoveryFighter* target = fn_27_1F1F58(&self->targetId);
                        if (target && target->ground == fighter->ground) {
                            fn_27_1F9FBC(self, 0x65, &self->targetId, 0, 0);
                            return 1;
                        }
                    } else if (!(self->flags & 2)) {
                        u32 last;
                        if ((last = route->lastGroundId) && !route->matchesLast(last))
                            break;
                        if (mode == 5) {
                            CHANGE(0x66, idC);
                        } else {
                            CHANGE(1, id8);
                        }
                        return 1;
                    }
                }
            }
        }
        break;
    }
    }

    if (g_aiMgr->mode == 5 && fighter->pos.m_y > C(0x2C) && fighter->groundMode == 0) {
        RecoveryGround* ground = fighter->ground;
        if ((ground->flags & 0x2000) && ground->right.m_x - ground->left.m_x > C(4) &&
            ((fighter->pos.m_x < C(0xF4) && stick->m_x < C(0)) ||
             (fighter->pos.m_x > C(4) && stick->m_x > C(0)))) {
            stick->m_x = C(0);
        }
    }
    return 1;
}
