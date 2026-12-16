#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <mt/mt_spline.h>
#include <snd/snd_3d_generator.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#pragma force_active on

namespace KartData {
static const float zero[] = { 0.0f, 1.1f, 0.7111111283302307f, 2.5f, 50.0f, 200.0f, 0.15f, 0.45f };
static const float offsetBase[] = { 0.2f };
static const float offsetRange[] = { 0.6f };
static const float initialSegmentRange[] = { 0.65f };
static const float initialSegmentJitter[] = { 3.0f };
static const float lengthEpsilon[] = { 1.1754943508222875e-38f };
static const float half[] = { 0.5f };
static const float one[] = { 1.0f };
static const float angleScale[] = { 1.40625f };
static const float rightAngle[] = { 90.0f };
static const float lowerRollRate[] = { 0.125f };
static const float upperRollRate[] = { 0.05f };
static const float exitTurnRate[] = { 15.0f };
static const float fullTurn[] = { 360.0f };
static const float negativeFullTurn[] = { -360.0f };
}
extern "C" float fn_80162540(float, float);
extern "C" void fn_8003DE70(Vec3f*);

struct KartEntry {
    u32 segment;
    float progress;
    float offset;
    Vec3f pos;
    Vec3f rot;
    u32 lap;
    float value;
    u8 rank;
    u8 state;
    u8 route;
    s32 sound;
};

struct KartConfig {
    char pad0[4];
    float speedLoss;
    float exitSpeed;
    char pad1[0x10];
    float initialValue;
    float exitDelay;
    char pad2[4];
    float retryDelay;
    char pad3[4];
    u8 count;
};

struct KartPath {
    char pad[4];
    u16* count;
};

struct Ground_base { char pad[0x3c]; };
class Ground : public Ground_base {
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
    virtual void fn_49_1D38();
    virtual void fn_49_1DCC();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(u32);
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_49_1900();
    virtual void startup();
    virtual void setNode();
    virtual void fn_49_4AC();
    virtual KartConfig* fn_49_18F8();
    virtual void fn_49_18F4();
    virtual void fn_49_13A8();
    virtual void fn_49_18EC();
    virtual void fn_49_18E0();
    virtual void fn_49_18D0();
    virtual void fn_49_18C0();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual void getNodeMatrix_2();
    virtual void setNodeVisibility();
    virtual void setNodeVisibility_2();
    virtual void setNodeVisibilityAll();
    virtual void isNodeVisible();
    virtual void setNodeCollision();
    virtual void setNodeCollision_2();
    virtual void getNodeScale();
    virtual void getNodeScale_2();
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_49_18BC();
    virtual void fn_49_18B8();
    virtual void fn_49_18B0();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_49_18A8();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_49_192C();
    virtual void fn_49_1924();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_49_191C();
    virtual void onDamage();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack();
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_49_1E64(float);
    virtual void fn_49_2CD4(float);
    virtual void fn_49_2DF0(float);
    virtual void fn_49_32DC(float);
    virtual void fn_49_37D0();
    virtual void fn_49_3538();
    virtual void fn_49_39C0();
    virtual int fn_49_3BA0(int, u32, Vec3f*);
    virtual void fn_49_3F60();
    virtual void fn_49_422C();
    virtual void fn_49_830();
    virtual KartPath* fn_49_2CCC();
};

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
    virtual void fn_49_E58();
    virtual void init();
    virtual void fn_49_12C();
    virtual void fn_49_1A0();
    virtual void createObjPokeTrainer();
    virtual void fn_49_11A0();
    virtual void fn_49_119C();
    virtual void fn_49_1190();
    virtual void fn_49_1188();
    virtual void fn_49_1180();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_49_198();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_49_1178();
    virtual void fn_49_1170();
    virtual void fn_49_E5C();
    virtual void fn_49_1154();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_49_1150();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_49_11A8();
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
    virtual void fn_49_1140();
    virtual void fn_49_1148();
    virtual void fn_49_1138();
    virtual void fn_49_1130();
    virtual void fn_49_1128();
    virtual void fn_49_1114();
    virtual void fn_49_1104();
    virtual void fn_49_10F8();
    virtual void fn_49_10EC();
    virtual void fn_49_10E4();
    virtual void fn_49_10DC();
    virtual void fn_49_10D4();
    virtual void fn_49_10D0();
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
    virtual void fn_49_10C8();
    virtual void fn_49_10C0();
    virtual void fn_49_10B8();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_49_11B8();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_49_10B0();
    virtual void fn_49_10A8();
    virtual void fn_49_10A4();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
};

struct KartGround : Ground {
    char pad40[0x150 - 0x40];
    u8 phase;
    float timer;
    char pad158[0x188 - 0x158];
    u8 index;
    Vec3f curve1[4];
    Vec3f curve2[4];
    Vec3f curve3[4];
    Vec3f curve4[4];
    float speed;
    float* bounds;
    KartEntry* entries;
    float widthRatio;
    char pad25c[0x26c - 0x25c];
    snd3DGenerator generator;
    s32 sound;
};

static inline float vecLen(const Vec3f& v, float eps) {
    float sq = v.m_z * v.m_z + (v.m_x * v.m_x + v.m_y * v.m_y);
    if ((float)(double)nw4r::ut::Abs(sq) <= eps)
        return KartData::zero[0];
    return sq * rsqrtf(sq);
}

extern "C" void fn_49_1E64(KartGround* self, float dt) {
    KartConfig* config = self->fn_49_18F8();
    if (config == 0)
        return;

    u32 count;
    KartEntry* entry = &self->entries[self->index];
    KartPath* path = self->fn_49_2CCC();
    if (path == 0)
        return;
    u16* pathCount = path->count;
    if (pathCount == 0)
        return;
    count = *pathCount;

    self->timer -= dt;
    if (self->timer < KartData::zero[0])
        self->timer = KartData::zero[0];

    switch (entry->state) {
    case 5:
        if (entry->sound == -1)
            entry->sound = self->generator.playSE((SndID)0x1b81, 0, 0, -1);
        self->phase = 3;
        break;
    case 6:
        if (entry->sound == -1)
            entry->sound = self->generator.playSE((SndID)0x1b81, 0, 0, -1);
        self->phase = 4;
        break;
    case 4:
        self->speed -= config->speedLoss;
        self->generator.playSE((SndID)0x1b80, 0, 0, -1);
        break;
    }

    switch (self->phase) {
    case 0: {
        entry->value = config->initialValue;
        entry->offset = KartData::offsetBase[0] + KartData::offsetRange[0] * randf();
        entry->progress = KartData::zero[0];
        u32 segment = (u32)(KartData::initialSegmentRange[0] * (float)(u16)count + KartData::initialSegmentJitter[0] * randf());
        entry->segment = segment;
        entry->route = 3;
        entry->sound = -1;
        if (!self->fn_49_3BA0(1, segment, self->curve1)) return;
        if (!self->fn_49_3BA0(2, entry->segment, self->curve2)) return;
        if (!self->fn_49_3BA0(3, entry->segment, self->curve3)) return;
        if (entry->route != 8 &&
            !self->fn_49_3BA0(entry->route, entry->segment, self->curve4))
            return;
        self->phase = 1;
    }
    case 1:
        entry->state = 1;
        self->phase = 2;
    case 2: {
        struct Directions {
            Vec3f direction;
            Vec3f right;
        };
        Directions directions;
        Vec3f saved;
        Vec3f previous, a, b, c, d;
        Vec3f lane, normal, sampled, edge;
        nw4r::math::VEC3 position;
        Vec3f change, forward, across;
        Vec3f cb, ab, span1, span2, movement;
        saved.m_x = entry->pos.m_x;
        saved.m_y = entry->pos.m_y;
        saved.m_z = entry->pos.m_z;
        float half, one, eps;
        float total = KartData::zero[0];
        self->fn_49_2CD4(dt);
        eps = KartData::lengthEpsilon[0];
        half = KartData::half[0];
        one = KartData::one[0];
        do {
            previous.m_x = entry->pos.m_x;
            previous.m_y = entry->pos.m_y;
            previous.m_z = entry->pos.m_z;
            a.m_x = KartData::zero[0];
            a.m_y = KartData::zero[0];
            a.m_z = KartData::zero[0];
            b.m_x = KartData::zero[0];
            b.m_y = KartData::zero[0];
            b.m_z = KartData::zero[0];
            c.m_x = KartData::zero[0];
            c.m_y = KartData::zero[0];
            c.m_z = KartData::zero[0];
            d.m_x = KartData::zero[0];
            d.m_y = KartData::zero[0];
            d.m_z = KartData::zero[0];
            mtBezierCurve(entry->progress, self->curve1, &a);
            mtBezierCurve(entry->progress, self->curve2, &b);
            mtBezierCurve(entry->progress, self->curve3, &c);
            if (entry->route != 8)
                mtBezierCurve(entry->progress, self->curve4, &d);

            Vec3fSub_v0420ad(&cb, &c, &a);
            float outer = vecLen(cb, eps);
            Vec3fSub_v0420ad(&ab, &b, &a);
            self->widthRatio = outer / vecLen(ab, eps);

            Vec3fSub_v6fb5be(&edge, &b, &a);
            lane.m_x = edge.m_x;
            lane.m_y = edge.m_y;
            lane.m_z = edge.m_z;
            float offset = entry->offset * vecLen(lane, eps);
            fn_8003DE70(&lane);
            lane.m_x = lane.m_x * offset;
            lane.m_y = lane.m_y * offset;
            lane.m_z = lane.m_z * offset;
            register const Vec3f* first = &a;
            register const Vec3f* second = &lane;
            register nw4r::math::VEC3* out = &position;
            register f32 aXY, aZ, bXY, bZ;
            asm {
                psq_l aXY, 0(first), 0, 0
                psq_l aZ, 8(first), 1, 0
                psq_l bXY, 0(second), 0, 0
                ps_add bXY, aXY, bXY
                psq_l bZ, 8(second), 1, 0
                psq_st bXY, 0(out), 0, 0
                ps_add bXY, aZ, bZ
                psq_st bXY, 8(out), 1, 0
            }
            entry->pos.m_x = position.x;
            entry->pos.m_y = position.y;
            entry->pos.m_z = position.z;

            if (entry->route != 8 && entry->segment > 30 && entry->segment < 55) {
                if (entry->pos.m_y < d.m_y)
                    entry->state = 2;
                else if (entry->pos.m_y > d.m_y)
                    entry->state = 3;
                entry->pos.m_y = d.m_y;
            } else {
                entry->state = 1;
            }

            Vec3fSub_v0420ad(&span1, &self->curve1[3], self->curve1);
            float length1 = vecLen(span1, eps);
            Vec3fSub_v0420ad(&span2, &self->curve2[3], self->curve2);
            float length2 = vecLen(span2, eps);
            float progressStep = one / (half * (length1 + length2));
            progressStep *= dt;
            entry->progress += progressStep;
            if (entry->progress >= one) {
                entry->progress -= one;
                if (++entry->segment > count - 1) {
                    entry->segment = 0;
                    if (randf() < half)
                        self->fn_49_422C();
                    else
                        entry->route = 8;
                    ++entry->lap;
                }
                if (!self->fn_49_3BA0(1, entry->segment, self->curve1)) return;
                if (!self->fn_49_3BA0(2, entry->segment, self->curve2)) return;
                if (!self->fn_49_3BA0(3, entry->segment, self->curve3)) return;
                if (entry->route != 8 &&
                    !self->fn_49_3BA0(entry->route, entry->segment, self->curve4))
                    return;

                switch (entry->state) {
                case 2:
                case 3:
                    self->curve1[0].m_y = self->curve2[0].m_y = self->curve4[0].m_y;
                    self->curve1[1].m_y = self->curve2[1].m_y = self->curve4[1].m_y;
                    self->curve1[2].m_y = self->curve2[2].m_y = self->curve4[2].m_y;
                    self->curve1[3].m_y = self->curve2[3].m_y = self->curve4[3].m_y;
                    break;
                }
            }

            Vec3fSub_v0420ad(&movement, &entry->pos, &previous);
            total += vecLen(movement, eps);
            if (total >= self->speed * dt)
                break;
        } while (KartData::zero[0] != dt);

        if (KartData::zero[0] == dt)
            return;
        bool moved = saved.m_x != entry->pos.m_x || saved.m_y != entry->pos.m_y ||
                     saved.m_z != entry->pos.m_z;
        if (moved) {
            {
                register Vec3f* out = &change;
                register const Vec3f* lhs = &entry->pos;
                register const Vec3f* rhs = &saved;
                register f32 firstXY, rhsXY, firstZ, rhsZ, diffZ;
                asm {
                    psq_l firstXY, 0(lhs), 0, 0
                    psq_l rhsXY, 0(rhs), 0, 0
                    psq_l firstZ, 8(lhs), 1, 0
                    psq_l rhsZ, 8(rhs), 1, 0
                    ps_sub firstXY, firstXY, rhsXY
                    ps_sub diffZ, firstZ, rhsZ
                    psq_st firstXY, 0(out), 0, 0
                    psq_st diffZ, 8(out), 1, 0
                }
            }
            directions.direction = change;
            fn_8003DE70(&directions.direction);
            const float yawZ = directions.direction.m_z;
            const float yawX = directions.direction.m_x;
            entry->rot.m_y = KartData::angleScale[0] * fn_80162540(yawX, yawZ);
        }

        {
                register Vec3f* out = &forward;
                register const Vec3f* lhs = &self->curve1[3];
                register const Vec3f* rhs = &entry->pos;
                register f32 firstXY, rhsXY, firstZ, rhsZ, diffZ;
                asm {
                    psq_l firstXY, 0(lhs), 0, 0
                    psq_l rhsXY, 0(rhs), 0, 0
                    psq_l firstZ, 8(lhs), 1, 0
                    psq_l rhsZ, 8(rhs), 1, 0
                    ps_sub firstXY, firstXY, rhsXY
                    ps_sub diffZ, firstZ, rhsZ
                    psq_st firstXY, 0(out), 0, 0
                    psq_st diffZ, 8(out), 1, 0
                }
            }
        directions.direction = forward;
        {
                register Vec3f* out = &across;
                register const Vec3f* lhs = &self->curve2[3];
                register const Vec3f* rhs = &entry->pos;
                register f32 firstXY, rhsXY, firstZ, rhsZ, diffZ;
                asm {
                    psq_l firstXY, 0(lhs), 0, 0
                    psq_l rhsXY, 0(rhs), 0, 0
                    psq_l firstZ, 8(lhs), 1, 0
                    psq_l rhsZ, 8(rhs), 1, 0
                    ps_sub firstXY, firstXY, rhsXY
                    ps_sub diffZ, firstZ, rhsZ
                    psq_st firstXY, 0(out), 0, 0
                    psq_st diffZ, 8(out), 1, 0
                }
            }
        directions.right = across;
        fn_8003DE70(&directions.direction);
        fn_8003DE70(&directions.right);

        normal.m_x = directions.direction.m_y * directions.right.m_z - directions.direction.m_z * directions.right.m_y;
        normal.m_y = directions.direction.m_z * directions.right.m_x - directions.direction.m_x * directions.right.m_z;
        normal.m_z = directions.direction.m_x * directions.right.m_y - directions.direction.m_y * directions.right.m_x;
        entry->rot.m_x = KartData::angleScale[0] * fn_80162540(normal.m_z, normal.m_y);
        float roll = KartData::angleScale[0] * fn_80162540(normal.m_y, normal.m_x) - KartData::rightAngle[0];

        sampled.m_x = KartData::zero[0];
        sampled.m_y = KartData::zero[0];
        sampled.m_z = KartData::zero[0];
        mtBezierCurve(entry->progress, self->curve4, &sampled);
        switch (entry->state) {
        case 1:
            entry->rot.m_z = roll;
            break;
        case 2:
            entry->rot.m_z += dt * (KartData::lowerRollRate[0] * (roll - entry->rot.m_z));
            break;
        case 3:
            entry->rot.m_z += dt * (KartData::upperRollRate[0] * (roll - entry->rot.m_z));
            break;
        }
        self->fn_49_2DF0(dt);
        self->fn_49_32DC(dt);
        break;
    }
    case 3:
        entry->pos.m_x -= KartData::half[0] * config->exitSpeed;
        entry->rot.m_y += KartData::exitTurnRate[0];
        if (entry->rot.m_y > KartData::fullTurn[0])
            entry->rot.m_y -= KartData::fullTurn[0];
        if (entry->pos.m_x < self->bounds[0]) {
            self->setVisibility(0);
            entry->state = 7;
            if (self->sound != -1)
                self->generator.stopSE(self->sound, 0);
            self->sound = -1;
            self->timer = config->exitDelay;
            self->phase = 5;
        }
        break;
    case 4:
        entry->pos.m_x += KartData::half[0] * config->exitSpeed;
        entry->rot.m_y -= KartData::exitTurnRate[0];
        if (entry->rot.m_y < KartData::negativeFullTurn[0])
            entry->rot.m_y += KartData::fullTurn[0];
        if (entry->pos.m_x > self->bounds[3]) {
            self->setVisibility(0);
            entry->state = 7;
            if (self->sound != -1)
                self->generator.stopSE(self->sound, 0);
            self->sound = -1;
            self->timer = config->exitDelay;
            self->phase = 5;
        }
        break;
    case 5: {
        if (KartData::zero[0] != self->timer)
            return;
        u8 selected = 0x80;
        u8 rank = 0;
        u8 i = 0;
        u8 count = config->count;
        for (; i != count; ++i) {
            if (i != self->index) {
                KartEntry* other = &self->entries[i];
                if (other->state == 1 && other->rank > rank) {
                    rank = other->rank;
                    selected = i;
                }
            }
        }
        if (selected == 0x80) {
            self->setVisibility(1);
            self->phase = 0;
            return;
        }
        u32 segment = self->entries[selected].segment;
        if (segment > 30 && segment < 55) {
            self->timer = config->retryDelay;
            return;
        }
        self->setVisibility(1);
        entry->value = config->initialValue;
        entry->lap = self->entries[selected].lap;
        entry->offset = KartData::offsetBase[0] + KartData::offsetRange[0] * randf();
        entry->progress = KartData::zero[0];
        entry->segment = self->entries[selected].segment;
        entry->sound = -1;
        if (!self->fn_49_3BA0(1, entry->segment, self->curve1)) return;
        if (!self->fn_49_3BA0(2, entry->segment, self->curve2)) return;
        if (!self->fn_49_3BA0(3, entry->segment, self->curve3)) return;
        self->phase = 1;
        break;
    }
    }
}
