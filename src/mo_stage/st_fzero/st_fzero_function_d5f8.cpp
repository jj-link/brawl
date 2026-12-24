#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <orch_helpers.h>
#pragma force_active on

extern "C" {
extern const float lbl_61_rodata_168[];
void fn_8003DE70(Vec3f*);
float fn_80162540(float, float);
}

struct TrackData {
    char pad0[0x42c];
    float x0;
    char pad430[0xc];
    float y0;
    char pad440[0x1c];
    float x1;
    char pad460[0xc];
    float y1;
};

struct LimitData {
    char pad[0x10];
    float height;
};

struct Ground_base {
    char pad[0x3c];
};

#define V(name) virtual void name();

class Ground : public Ground_base {
public:
    V(processDefault) V(processBegin) V(processAnim) V(processUpdate) V(processPreMapCorrection)
    V(processMapCorrection) V(processFixPosition) V(processPreCollision) V(processCollision)
    V(processCatch) V(processHit) V(processCamera) V(processFixCamera) V(processEffect)
    V(processGameProc) V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
    V(renderDebug) V(init) V(fn_61_D464) V(fn_61_D4E8) V(loadGroundData) V(bindData)
    V(setupMelee) V(setVisibility) V(setVisibilityByClipping) V(setVisibilityAttachedEffect)
    V(receiveCollMsg) V(receiveCollMsg_Landing) V(receiveCollMsg_Heading) V(receiveCollMsg_Wall)
    V(receiveCollMsg_Attack) V(unloadData) V(fn_61_3A50) V(startup) V(setNode) V(fn_61_6D8)
    V(fn_61_3504) V(fn_61_3A4C) V(fn_61_2318) V(fn_61_3A44) V(fn_61_3A38) V(fn_61_3A28)
    V(fn_61_3A18) V(getNodeIndex) V(getNodePosition) V(getNodePosition_2) V(getNodeMatrix)
    V(getNodeMatrix_2) V(setNodeVisibility) V(setNodeVisibility_2) V(setNodeVisibilityAll)
    V(isNodeVisible) V(setNodeCollision) V(setNodeCollision_2) V(getNodeScale) V(getNodeScale_2)
    V(setValid) V(setValidAttachedEffect) V(fn_61_3A14) V(fn_61_3A10) V(fn_61_3A08)
    V(setMotionRatio) V(setMotionFrame) V(getMotionFrame) V(setMotionLoop) V(setMatAlphaMul)
    V(setMatAlpha) V(updateG3dProcCalcWorld) V(preExit) V(fn_61_3A00) V(invalidatedByCameraClipping)
    V(setTransparencyFlag) V(updateCallback) V(fixedPosition) V(setTgtNode) V(getTgtNode)
    V(fn_61_3A7C) V(fn_61_3A74) V(changeNodeAnim) V(createFadeVisibleProduction)
    V(createSoundEffectVisibleProductionForExcel) V(createEffectVisibleProductionForExcel)
    V(setSimpleEffectVisibleProduction) V(dbDispInvalidatedByCameraClippingSphere)
    V(setTransparency) V(fn_61_3A6C) V(onDamage) V(onInflict) V(onInflictEach) V(onGimmickEvent)
    V(enableYakumono) V(disableYakumono) V(enableHit) V(disableHit)
    virtual void disableAttack(unsigned long);
    V(enableArea) V(disableArea) V(setSleepArea) V(setTeamYakumonoOwnerId) V(setTeamYakumono)
    V(getTeamYakumono)
    virtual void setOffsetAttack(Vec3f*, int);
    V(setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab)
    V(setAttackGimmick) V(setSoCollisionAttackData) V(setAttackGimmickDetails)
    V(isEnableAttackPersonAttacked) V(isEnableAttackAttribute) V(fn_61_D55C) V(fn_61_D5F8)
    V(fn_61_DD68) V(fn_61_DE74) V(fn_61_DF38) V(fn_61_E2D4)

    char pad40[0x118];
    unsigned char* state;
    char pad15c[4];
    unsigned char* mode;
    char pad164[4];
    TrackData* track;
    LimitData* limit;
    Vec3f position;
    Vec3f rotation;
    unsigned char side;
    unsigned char pad189;
    unsigned char attackEnabled;
};

#undef V

static inline void clampAngleTo(float& out, float angle, float low, float high) {
    float clamped = nw4r::math::FSelect(angle - low, angle, low);
    out = nw4r::math::FSelect(clamped - high, high, clamped);
}

static inline float clampRetA(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

static inline void clampSide4(float& out, float& angle, float limit, const float* c) {
    if (angle >= c[0]) {
        out = clampRetA(angle, c[10] - limit, c[10]);
    } else if (angle <= c[0]) {
        float high = -(c[10] - limit);
        clampAngleTo(out, angle, c[11], high);
    }
}

static inline void subtractTargetCenter(register Vec3f& out, register const Vec3f& target,
                                       register const Vec3f& center) {
    register f32 lhs, xy, z, rhs;
    asm { psq_l lhs, Vec3f.m_x(target), 0, 0 }
    asm { psq_l rhs, Vec3f.m_x(center), 0, 0 }
    asm { psq_l z, Vec3f.m_z(target), 1, 0 }
    asm { ps_sub xy, lhs, rhs }
    asm { psq_l rhs, Vec3f.m_z(center), 1, 0 }
    asm { ps_sub rhs, z, rhs }
    asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rhs, Vec3f.m_z(out), 1, 0 }
}

static inline void subtractAndStoreTarget(Vec3f& difference, Vec3f& delta,
                                          const Vec3f& target, const Vec3f& center) {
    subtractTargetCenter(delta, target, center);
    difference = delta;
}

static inline void addTrackCenter(register Vec3f* out, register const Vec3f* first,
                                  register const Vec3f* difference) {
    register f32 secondZ, secondXY, firstXY, firstZ;
    asm { psq_l firstXY, Vec3f.m_x(first), 0, 0 }
    asm { psq_l firstZ, Vec3f.m_z(first), 1, 0 }
    asm { psq_l secondXY, Vec3f.m_x(difference), 0, 0 }
    asm { psq_l secondZ, Vec3f.m_z(difference), 1, 0 }
    asm { ps_add secondXY, firstXY, secondXY }
    asm { ps_add secondZ, firstZ, secondZ }
    asm { psq_st secondXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st secondZ, Vec3f.m_z(out), 1, 0 }
}

static inline float addHalfTurn(float angle, float halfTurn) {
    return angle + halfTurn;
}

static inline void updateTrack(Ground* self, const float* c);

extern "C" void fn_61_D5F8(Ground* arg) {
    updateTrack(arg, lbl_61_rodata_168);
}

static inline void updateTrack(Ground* self, const float* c) {
    TrackData* track = self->track;

    if (track != 0) {
        Vec3f delta;
        Vec3f sum;
        Vec3f tmp;
        Vec3f target;
        Vec3f offset;
        Vec3f center;
        Vec3f difference;
        Vec3f second;
        Vec3f first;

        first.m_x = track->x0;
        first.m_y = track->y0;
        first.m_z = c[0];
        second.m_z = first.m_z;
        register f32 resultZ, resultXY, rhsZ, lhsZ, rhsXY, lhsXY;
        f32 x1, y1;
        y1 = track->y1;
        x1 = track->x1;
        register const Vec3f* firstPoint = &first;
        register const Vec3f* secondPoint = &second;
        register Vec3f* trackDelta = &tmp;
        second.m_x = x1;
        second.m_y = y1;
        second.m_z = first.m_z;
        asm { psq_l lhsXY, Vec3f.m_x(secondPoint), 0, 0 }
        asm { psq_l rhsXY, Vec3f.m_x(firstPoint), 0, 0 }
        asm { psq_l lhsZ, Vec3f.m_z(secondPoint), 1, 0 }
        asm { psq_l rhsZ, Vec3f.m_z(firstPoint), 1, 0 }
        asm { ps_sub resultXY, lhsXY, rhsXY }
        asm { ps_sub resultZ, lhsZ, rhsZ }
        asm { psq_st resultXY, Vec3f.m_x(trackDelta), 0, 0 }
        asm { psq_st resultZ, Vec3f.m_z(trackDelta), 1, 0 }
        difference = tmp;
        bool zero = false;
        bool firstXIsZero = false;
        float firstAbsX = (float)(double)nw4r::math::FAbs(difference.m_x);
        if (firstAbsX < c[4])
            firstXIsZero = true;
        if (firstXIsZero) {
            bool firstYIsZero = false;
            if ((float)(double)nw4r::math::FAbs(difference.m_y) < c[4])
                firstYIsZero = true;
            if (firstYIsZero) {
                bool firstZIsZero = false;
                if ((float)(double)nw4r::math::FAbs(difference.m_z) < c[4])
                    firstZIsZero = true;
                if (firstZIsZero)
                    zero = true;
            }
        }

        if (!zero) {
            switch (*self->mode) {
            case 5:
            case 6:
                if (first.m_y < second.m_y) {
                    center = first;
                } else if (first.m_y > second.m_y) {
                    center = second;
                } else {
                    center = first;
                }
                self->position.m_y = center.m_y - c[5];
                break;

            default: {
                float length = difference.m_z * difference.m_z +
                    (difference.m_x * difference.m_x +
                     difference.m_y * difference.m_y);
                if ((float)(double)nw4r::math::FAbs(length) <= c[6]) {
                    length = c[0];
                } else {
                    length = length * rsqrtf(length);
                }
                fn_8003DE70(&difference);
                difference.m_x *= c[7] * length;
                difference.m_y *= c[7] * length;
                difference.m_z *= c[7] * length;
                addTrackCenter(&sum, &first, &difference);
                center = sum;
                self->position.m_y = center.m_y - c[5];
                break;
            }
            }

            offset.m_x = c[0];
            offset.m_y = c[0];
            offset.m_z = c[0];
            if (self->side == 4) {
                offset.m_x = nw4r::math::FAbs(first.m_x);
                offset.m_y = c[0];
                offset.m_z = c[0];
            }
            if (self->side == 5) {
                offset.m_x = nw4r::math::FAbs(second.m_x);
                offset.m_y = c[0];
                offset.m_z = c[0];
            }
            self->setOffsetAttack(&offset, 0);
        }

        center = self->position;
        center.m_y += c[5];
        unsigned int endpoint = 0xff;
        float angleLimit;

        switch (*self->mode) {
        case 0: angleLimit = c[8]; break;
        case 1: angleLimit = c[8]; break;
        case 2: angleLimit = c[0]; break;
        case 3: angleLimit = c[0]; break;
        case 4: angleLimit = c[0]; break;
        case 5: angleLimit = c[0]; break;
        case 6: angleLimit = c[0]; break;
        default: angleLimit = c[0]; break;
        }

        switch (*self->mode) {
        case 5:
        case 6:
            if (first.m_y < second.m_y) {
                endpoint = 0;
                target = first;
            } else if (first.m_y > second.m_y) {
                endpoint = 1;
                target = second;
            } else {
                endpoint = 0;
                target = first;
            }
            break;
        default:
            if (self->side == 4) {
                target = first;
            } else if (self->side == 5) {
                target = second;
            }
            break;
        }

        subtractAndStoreTarget(difference, delta, target, center);
        bool samePoint = false;
        bool xIsZero = false;
        float absX = (float)(double)nw4r::math::FAbs(difference.m_x);
        if (absX < c[4])
            xIsZero = true;
        if (xIsZero) {
            bool yIsZero = false;
            if ((float)(double)nw4r::math::FAbs(difference.m_y) < c[4])
                yIsZero = true;
            if (yIsZero) {
                bool zIsZero = false;
                if ((float)(double)nw4r::math::FAbs(difference.m_z) < c[4])
                    zIsZero = true;
                if (zIsZero)
                    samePoint = true;
            }
        }

        if (!samePoint) {
            fn_8003DE70(&difference);
            self->rotation.m_x = c[0];
            self->rotation.m_y = c[0];
            float x = difference.m_x;
            float y = difference.m_y;
            float angle = c[9] * fn_80162540(y, x);
            self->rotation.m_z = angle;

            if (endpoint == 0 && self->side == 5) {
                if (angle <= c[0]) {
                    self->rotation.m_z = addHalfTurn(angle, c[10]);
                } else if (angle >= c[0]) {
                    self->rotation.m_z = angle - c[10];
                }
            }

            if (endpoint == 1 && self->side == 4) {
                angle = self->rotation.m_z;
                if (angle <= c[0]) {
                    self->rotation.m_z = addHalfTurn(angle, c[10]);
                } else if (angle >= c[0]) {
                    self->rotation.m_z = addHalfTurn(angle, c[10]);
                }
            }

            if (self->side == 4) {
                float currentAngle = self->rotation.m_z;
                clampSide4(self->rotation.m_z, currentAngle, angleLimit, c);
            } else if (self->side == 5) {
                const float& currentAngle = self->rotation.m_z;
                if (currentAngle >= c[0]) {
                    float clamped = nw4r::math::FSelect(currentAngle - c[0], currentAngle, c[0]);
                    self->rotation.m_z = nw4r::math::FSelect(clamped - angleLimit, angleLimit, clamped);
                } else if (currentAngle <= c[0]) {
                    float clamped = nw4r::math::FSelect(currentAngle - -angleLimit, currentAngle, -angleLimit);
                    self->rotation.m_z = nw4r::math::FSelect(clamped - c[0], c[0], clamped);
                }
            }
        }

        switch (*self->state) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (self->attackEnabled == 1) {
                self->disableAttack(0);
                self->attackEnabled = 0;
            }
            break;
        default:
            if (c[5] + self->position.m_y < self->limit->height) {
                if (self->attackEnabled == 1) {
                    self->disableAttack(0);
                    self->attackEnabled = 0;
                }
            } else if (self->attackEnabled == 0) {
                self->fn_61_E2D4();
            }
            break;
        }
    }
}
