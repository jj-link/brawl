// Loading the starting Z coordinate earlier preserves the checked 97.9%
// match with 22 differing instruction lines.

#include <types.h>
#include <mt/mt_matrix.h>
#include <mt/mt_trig.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#include <mt/mt_vector.h>

#pragma force_active on

extern "C" {
extern const float lbl_52_rodata_200[];
float fn_801622C4(float);
float fn_80162540(float, float);
void fn_8003DE70(Vec3f*);
}

struct Param {
    char pad[0x6c];
    float time;
};

struct Ground_base {
    char pad[0x3c];
};

#define V(n) virtual void n();

class Ground : public Ground_base {
public:
    V(processDefault) V(processBegin) V(processAnim) V(processUpdate)
    V(processPreMapCorrection) V(processMapCorrection) V(processFixPosition)
    V(processPreCollision) V(processCollision) V(processCatch) V(processHit)
    V(processCamera) V(processFixCamera) V(processEffect) V(processGameProc)
    V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
    V(renderDebug) V(init) V(fn_52_D14C) V(fn_52_D1A4) V(loadGroundData)
    V(bindData) V(setupMelee)
    virtual void setVisibility(unsigned long);
    V(setVisibilityByClipping) V(setVisibilityAttachedEffect) V(receiveCollMsg)
    V(receiveCollMsg_Landing) V(receiveCollMsg_Heading) V(receiveCollMsg_Wall)
    V(receiveCollMsg_Attack) V(unloadData) V(fn_52_36EC) V(startup) V(setNode)
    V(fn_52_83C)
    virtual Param* fn_52_36E4();

    char pad40[0x114];
    float timer;
    char pad158[8];
    unsigned char kind;
    char pad161[3];
    Matrix* matrix;
    unsigned char* state;
    unsigned char* trigger;
    unsigned char* owner;
    Vec3f* target;
    Vec3f end;
    Vec3f rotation;
    Vec3f start;
    float f19c;
    float angle;
    float f1a4;
    unsigned char active;
};

#undef V

static inline f32 loadPositionXY(register const f32* pos) {
    register f32 pair;
    asm { psq_l pair, 0(pos), 0, 0 }
    return pair;
}

static inline void storePositionXY(register f32* pos, register f32 pair) {
    asm { psq_st pair, 0(pos), 0, 0 }
}

static inline f32 loadPositionZ(register const f32* pos) {
    register f32 pair;
    asm { psq_l pair, 0(pos), 1, 0 }
    return pair;
}

static inline void storePositionZ(register f32* pos, register f32 pair) {
    asm { psq_st pair, 0(pos), 1, 0 }
}

static inline f32 subtractPair(register f32 a, register f32 b) {
    asm { ps_sub b, a, b }
    return b;
}

static inline void subtractPosition(Vec3f* out, const Vec3f* lhs, const Vec3f* rhs) {
    f32 ax = loadPositionXY(&lhs->m_x);
    f32 az = loadPositionZ(&lhs->m_z);
    f32 bz = loadPositionZ(&rhs->m_z);
    f32 bx = loadPositionXY(&rhs->m_x);
    bz = subtractPair(az, bz);
    bx = subtractPair(ax, bx);
    storePositionZ(&out->m_z, bz);
    storePositionXY(&out->m_x, bx);
}

static inline int isZeroF(float f, const float* c) {
    int r = 0;
    if ((float)(double)nw4r::math::FAbs(f) < c[1]) {
        r = 1;
    }
    return r;
}

static inline void setupPosition(Ground* g, const float* c, bool zero) {
    Vec3f pos;
    Vec3f rot;
    if (zero == 1) {
        Matrix* matrix = g->matrix;
        float z = matrix->m[2][3];
        float y = matrix->m[1][3];
        float x = matrix->m[0][3];
        pos.m_y = y;
        pos.m_x = x;
        pos.m_z = z;
        g->matrix->getRotate(&rot);

        float s, co;
        mtSinCosf(rot.m_y, &s, &co);
        g->end.m_x = pos.m_x + c[2] * s;
        g->end.m_y = pos.m_y;
        g->end.m_z = pos.m_z + c[2] * co;
        g->start = g->end;
    } else {
        g->start = *g->target;
    }

    g->end = *g->target;
    g->matrix->getRotate(&rot);
}

static inline void update(Ground* g, Param* p, const float* c, float delta) {
    if (p) {
        g->timer -= delta;
        if (g->timer < c[0]) {
            g->timer = c[0];
        }

        switch (*g->state) {
        case 7: {
            g->setVisibility(1);
            switch (*g->trigger) {
            case 0: {
                if (g->active != 1) {
                    bool zero = false;
                    if (isZeroF(g->start.m_x, c) && isZeroF(g->start.m_y, c) && isZeroF(g->start.m_z, c)) {
                        zero = true;
                    }
                    setupPosition(g, c, zero);
                    g->rotation.m_x = c[0];
                    g->rotation.m_y = c[5] * (c[3] + c[4] * randf());
                    g->rotation.m_z = c[0];
                    g->timer = p->time;
                    g->active = 1;
                }
                break;
            }
            default:
                g->active = 0;
                break;
            }

            float t = c[6] - g->timer / p->time;
            if (t < c[0]) {
                t = c[0];
            }
            if (t > c[6]) {
                t = c[6];
            }

            u16 angle = (u16)(c[7] * t);
            float s = fn_801622C4(c[8] * __OSu16tof32(&angle));
            if (g->kind == *g->owner) {
                Vec3f tmp;
                Vec3f rot;
                Vec3f dest;

                Vec3f pos;

                const Vec3f& start = g->start;
                const Vec3f& end = g->end;

                register Vec3f* matrixPos = &pos;
                Matrix* matrix = g->matrix;
                float mz = matrix->m[2][3];
                float my = matrix->m[1][3];
                float mx = matrix->m[0][3];
                float valuex = start.m_x + s * (end.m_x - start.m_x);
                register f32 az = start.m_y + s * (end.m_y - start.m_y);
                float valuez = start.m_z + s * (end.m_z - start.m_z);
                pos.m_z = mz;
                dest.m_z = valuez;
                register f32 bz;
                asm { psq_l bz, Vec3f.m_z(matrixPos), 1, 0 }
                dest.m_y = az;
                register Vec3f* blended = &dest;
                asm { psq_l az, Vec3f.m_z(blended), 1, 0 }
                dest.m_x = valuex;
                asm { ps_sub bz, az, bz }
                pos.m_x = mx;
                f32 ax = loadPositionXY(&dest.m_x);
                pos.m_y = my;
                register f32 bx;
                asm { psq_l bx, Vec3f.m_x(matrixPos), 0, 0 }
                storePositionZ(&tmp.m_z, bz);
                f32 dxPair = subtractPair(ax, bx);
                storePositionXY(&tmp.m_x, dxPair);
                Vec3f diff;
                diff.m_x = tmp.m_x;
                diff.m_y = tmp.m_y;
                diff.m_z = tmp.m_z;
                fn_8003DE70(&diff);
                g->matrix->getRotate(&rot);

                float dz = diff.m_z;
                float heading = fn_80162540(diff.m_x, dz);
                float oldAngle = g->angle;
                heading = c[9] * heading;
                float ry = rot.m_y;
                ry = c[10] * ry;
                float turn = heading - ry;
                g->angle = oldAngle + c[11] * (turn - oldAngle);
            } else {
                float ry = g->rotation.m_y;
                g->angle = g->angle + c[11] * (c[10] * ry - g->angle);
            }
            break;
        }
        default: {
            g->setVisibility(0);
            g->active = 0;
            g->start.m_x = c[0];
            g->start.m_y = c[0];
            g->start.m_z = c[0];
            break;
        }
        }
    }
}

extern "C" void fn_52_D218(Ground* self, float delta) {
    update(self, self->fn_52_36E4(), lbl_52_rodata_200, delta);
}
