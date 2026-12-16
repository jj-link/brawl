#include <types.h>
#include <mt/mt_prng.h>
#include <mt/mt_trig.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <revolution/OS/OSFastCast.h>
#include <snd/snd_3d_generator.h>
#include <orch_helpers.h>

#pragma force_active on
#pragma fp_contract off

extern "C" const float lbl_67_rodata_E8[];
extern "C" float fn_801622C4(float);
extern "C" float fn_80162540(float, float);

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_67_A4D8();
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
    virtual void fn_67_A41C();
    virtual void fn_67_A530();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void fn_67_B0B8();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_67_2168();
    virtual void startup();
    virtual void fn_67_A484();
    virtual void fn_67_880();
    virtual float* fn_67_2160();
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
    virtual void fn_67_100();
    virtual void fn_67_174();
    virtual void createObjPokeTrainer();
    virtual void fn_67_1DEC();
    virtual void fn_67_1DE8();
    virtual void fn_67_1DDC();
    virtual void fn_67_1DD4();
    virtual void fn_67_1DCC();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_67_16C();
    virtual void process();
    virtual void updateStagePositions();
};

struct Positions {
    Vec3f first;
    Vec3f second;
};

struct PalutenaObject : Ground {
    char pad40[0x118];
    Positions* positions;
    unsigned char state;
    char pad15d[3];
    float timer;
    float phaseTimer;
    char pad168[4];
    unsigned char braking;
    unsigned char verticalLimit;
    unsigned char horizontalLimit;
    unsigned char limiting;
    unsigned char hit;
    char pad171[3];
    float hitDistance;
    float minY;
    float minX;
    float duration;
    float accelerationPart;
    float brakeStart;
    float limitScale;
    float limitDecay;
    float speed;
    float angle;
    char pad19c[8];
    Vec3f position;
    Vec3f soundOffset;
    char pad1bc[0x10];
    snd3DGenerator sound;
};

inline float clampValue(float v, float lo, float hi) {
    v = nw4r::math::FSelect(v - lo, v, lo);
    return nw4r::math::FSelect(v - hi, hi, v);
}

extern "C" void fn_67_A5BC(register PalutenaObject* self, float delta) {
    const float* c = lbl_67_rodata_E8;
    float* p = self->fn_67_2160();

    if (p) {
        Vec3f pos2;
        Vec3f pos3;
        Vec3f direction;
        Vec3f soundPos;
        Vec3f displacement;
        Vec3f diff4;
        Vec3f soundSum;
        Vec3f hitDiff;

        self->timer += delta;
        float phaseTimer = self->phaseTimer + delta;
        self->phaseTimer = phaseTimer;

        switch (self->state) {
        case 0:
            if (self->timer >= self->duration)
                self->state = 1;
            break;

        case 1: {
            self->duration = p[12] + (p[13] - p[12]) * randf();
            self->accelerationPart = p[14] + (p[15] - p[14]) * randf();

            float angle;
            if (self->verticalLimit == 1) {
                angle = p[18] + c[6] * p[19] + p[19] * randf();
            } else {
                angle = p[18] - p[19] + c[7] * p[19] * randf();
            }

            self->verticalLimit = 0;
            self->angle = c[8] * angle;
            self->limitScale = c[4];
            self->horizontalLimit = 0;
            self->limiting = 0;
            self->hit = 0;

            self->speed = p[16] + (p[17] - p[16]) * randf();
            self->braking = 0;
            self->timer = c[0];
            self->phaseTimer = c[0];
            self->state = 2;
            break;
        }

        case 2: {
            pos2 = self->position;
            float t = phaseTimer / (self->duration * self->accelerationPart);
            if (t < c[0])
                t = c[0];
            if (t > c[4])
                t = c[4];

            u16 phase = (u16)(c[9] * t);
            float s = fn_801622C4(c[10] * __OSu16tof32(&phase));
            float distance = s * (self->speed * delta);

            if (self->phaseTimer >= c[11] * (self->duration * self->accelerationPart)) {
                self->phaseTimer = c[0];
                self->speed = distance;
                self->state = 3;
                self->brakeStart = c[6];
                self->braking = 1;
            } else {
                float sine, cosine;
                mtSinCosf(self->angle, &sine, &cosine);
                pos2.m_x += cosine * distance;
                pos2.m_y += sine * distance;
                self->position = pos2;
                if (self->timer >= self->duration)
                    self->state = 1;
            }
            break;
        }

        case 3: {
            pos3 = self->position;
            float t = phaseTimer /
                (self->duration * (c[4] - self->accelerationPart) +
                 self->brakeStart * (self->duration * self->accelerationPart));
            if (t < c[0])
                t = c[0];
            if (t > c[4])
                t = c[4];

            u16 phase = (u16)(c[12] * t);
            float s = c[4] - fn_801622C4(c[10] * __OSu16tof32(&phase));
            float distance = self->limitScale * (s * (self->speed * delta));

            float sine, cosine;
            mtSinCosf(self->angle, &sine, &cosine);
            pos3.m_x += cosine * distance;
            pos3.m_y += sine * distance;
            self->position = pos3;
            if (self->timer >= self->duration)
                self->state = 1;
            break;
        }

        case 4: {
            Vec3fSub_v464519(&diff4, &self->positions->first,
                             &self->positions->second);
            direction = diff4;
            float target = c[14] * (c[13] *
                fn_80162540(direction.m_y, direction.m_x));
            if (target < c[0])
                target += c[15];

            float ang = self->angle;
            float current = c[14] * ang;
            if (current > c[16])
                current -= c[15];

            float angle;
            if (target < c[17]) {
                float value = target + c[18] * (c[19] * current);
                angle = clampValue(value, c[16], c[17]);
            } else if (target < c[20]) {
                float value = target + c[18] * (c[21] * current);
                angle = clampValue(value, c[17], c[20]);
            } else {
                float value = target + c[18] * (c[19] * current);
                angle = clampValue(value, c[20], c[22]);
            }

            self->angle = c[8] * angle;
            if (self->braking == 1) {
                self->speed *= p[20];
                self->state = 3;
            } else {
                float t = self->phaseTimer /
                          (self->duration * self->accelerationPart);
                if (t < c[0])
                    t = c[0];
                if (t > c[4])
                    t = c[4];

                u16 phase = (u16)(c[9] * t);
                float value = fn_801622C4(c[10] * __OSu16tof32(&phase));
                float speed = self->speed * value;
                self->brakeStart = c[4] - value;
                self->phaseTimer = c[0];
                self->speed = speed * p[20];
                self->state = 3;
                self->braking = 1;
            }

            register Vec3f* sum = &soundSum;
            register f32 positionXY;
            register f32 positionZ;
            register f32 offsetXY;
            register f32 offsetZ;
            asm { psq_l positionXY, 0x1a4(self), 0, 0 }
            asm { psq_l offsetXY, 0x1b0(self), 0, 0 }
            asm { psq_l positionZ, 0x1ac(self), 1, 0 }
            asm { psq_l offsetZ, 0x1b8(self), 1, 0 }
            asm { ps_add positionXY, positionXY, offsetXY }
            asm { ps_add positionZ, positionZ, offsetZ }
            asm { psq_st positionXY, Vec3f.m_x(sum), 0, 0 }
            asm { psq_st positionZ, Vec3f.m_z(sum), 1, 0 }
            soundPos = soundSum;
            self->sound.setPos(&soundPos);
            self->sound.playSE((SndID)0x1ce0, 0, 0, -1);
            break;
        }

        case 5:
            if (self->braking == 1) {
                self->state = 3;
            } else {
                float t = phaseTimer /
                          (self->duration * self->accelerationPart);
                if (t < c[0])
                    t = c[0];
                if (t > c[4])
                    t = c[4];

                u16 phase = (u16)(c[9] * t);
                float value = fn_801622C4(c[10] * __OSu16tof32(&phase));
                float speed = self->speed * value;
                self->state = 3;
                self->brakeStart = c[4] - value;
                self->phaseTimer = c[0];
                self->speed = speed;
                self->braking = 1;
            }
            break;
        }

        if (self->hit != 1) {
            Vec3fSub_v905145(&hitDiff, &self->positions->second,
                             &self->positions->first);
            displacement = hitDiff;
            float square = displacement.m_z * displacement.m_z +
                (displacement.m_x * displacement.m_x +
                 displacement.m_y * displacement.m_y);
            float distance;
            if ((float)__fabs(square) <= c[23])
                distance = c[0];
            else
                distance = square * rsqrtf(square);

            if (distance >= self->hitDistance) {
                self->state = 4;
                self->hit = 1;
            }
        }

        if (self->limiting == 1) {
            self->limitScale *= self->limitDecay;
            if (self->limitScale < c[0])
                self->limitScale = c[0];
        } else {
            if (self->angle < c[0] && self->angle > c[24] &&
                self->positions->second.m_y < self->minY) {
                self->verticalLimit = 1;
                self->limiting = 1;
            }

            if ((self->angle > c[25] || self->angle < c[26]) &&
                self->positions->second.m_x < self->minX) {
                self->horizontalLimit = 1;
                self->limiting = 1;
            }

            if (self->limiting == 1)
                self->state = 5;
        }
    }
}
