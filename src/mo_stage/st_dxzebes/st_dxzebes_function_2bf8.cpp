#include <types.h>
#include <cm/cm_quake.h>
#include <gf/gf_3d_scene.h>
#include <gr/gr_gimmick.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <st/st_melee.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct ZebesMotion {
    char pad[0x4A0];
    s16 entryIndex;
    s16 timer;
    s32 state;
    f32 maxSpeed;
    f32 speed;
    f32 targetHeight;
    f32 height;
};

struct ZebesMotionEntry {
    s16 delay;
    s16 field2;
    s16 randomDelay;
    s16 height;
};

extern "C" {
extern const ZebesMotionEntry lbl_84_data_0[];
}

void cmReqQuake(int, Vec3f*);

static const f32 k_motionConstantsPrefix[] = {
    500.0f, -40.5f, -10.0f, 13.0f, -24.0f, -5.5f, -13.0f, 23.5f,
    -27.0f,
};

static const f32 k_half[] = {
    0.5f,
};

static const f32 k_zero[] = {
    0.0f, -8.0f, 4.5f, 32.0f, -14.5f, -34.0f, 24.0f, -17.5f,
    -23.5f, -12.0f, 5.5f, -23.0f, 6.5f,
};

static const f32 k_four[] = {
    4.0f, 18.0f, -10.5f, 10.0f, 9.5f, -21.5f, 2.0f, 15.5f,
    -16.0f, -59.0f, 27.5f, 6.0f, 17.0f, 42.5f, -11.0f, -25.0f,
    30.0f,
};

static const f32 k_one[] = {
    1.0f, 11.0f, -17.0f, 45.0f, -5.0f, 7.5f, -14.0f, 56.0f,
    15.0f, 600.0f, 16.0f, 3.0f, -51.4f, 1.5f, 51.4f,
};

static const f32 k_randomHeightRange[] = {
    14.0f, -6.0f, 10.7f, -150.0f, 1200.0f, 2400.0f, 3000.0f, 3600.0f,
    480.0f, 60.0f, 0.85f, 0.001f, -0.5f, -300.0f, -75.0f, 58.85f,
    0.125f, 0.05f, 64.0f, -0.1f, 3.5f, 0.4f, 1.75f, 0.9f,
    0.02f, 1.2f, -1.2f,
};

static const f32 k_centerHeight[] = {
    7.0f, 1.0f, 1.1f, 1.0f, 1.2f, 1.1f, 1.0f, 1.0f,
    7.59f, 2.5f, 24.05f, 2.2f, 8.2f, -4.55f, 24.1f, -4.6f,
    1.07f, 0.2f, 0.8f, 1.1f, 1.3f, 0.6f,
};
#define MOTION_CONSTANT(name) name[0]

extern "C" void fn_84_2BF8(ZebesMotion* m) {
    (void)k_motionConstantsPrefix;
    (void)4503601774854144.0;  // s16 -> f32 conversion bias (0x4330000080000000)
    (void)0.15f;
    (void)0.1f;
    (void)-0.15f;
    (void)-2.0f;
    (void)90.0f;
    (void)-320.0f;
    (void)57600.0f;
    (void)0.03f;
    (void)999.0f;
    (void)240.0f;
    (void)0.015f;
    (void)410.0f;
    (void)120.0f;

    Vec3f pos, v0, v1;

    switch (m->state) {
    case 0:
        break;

    case 1: {
        m->timer--;
        if (m->timer < 0x78) {
            v0.m_x = MOTION_CONSTANT(k_zero);
            v0.m_y = MOTION_CONSTANT(k_zero);
            v0.m_z = MOTION_CONSTANT(k_zero);
            cmReqQuake(static_cast<int>(cmQuake::Amplitude_Middle), &v0);
        }

        if (m->timer < 0) {
            f32 target = (f32)lbl_84_data_0[m->entryIndex].height +
                         (MOTION_CONSTANT(k_centerHeight) - MOTION_CONSTANT(k_randomHeightRange) * randf());
            m->targetHeight = target;
            if (target > 90.0f) {
                m->targetHeight = 90.0f;
            } else if (target < -320.0f) {
                m->targetHeight = -320.0f;
            }

            f32 distance = nw4r::math::FAbs(m->targetHeight - m->height);
            m->speed = MOTION_CONSTANT(k_zero);
            m->state = 2;
            m->timer = 0;

            f32 radicand = 57600.0f - (MOTION_CONSTANT(k_four) * distance) / 0.03f;
            if (radicand < MOTION_CONSTANT(k_zero)) {
                m->maxSpeed = 999.0f;
            } else {
                f32 maxSpeed = MOTION_CONSTANT(k_half) * (0.03f * (240.0f - mtSqrtf(radicand)));
                m->maxSpeed = maxSpeed;
                if (maxSpeed < MOTION_CONSTANT(k_zero)) {
                    m->maxSpeed = 999.0f;
                }
            }

            if (m->targetHeight > m->height) {
                reinterpret_cast<stMelee*>(m)->playSeBasic(snd_se_stage_Zebes_asidsea_up, MOTION_CONSTANT(k_zero));
            } else {
                reinterpret_cast<stMelee*>(m)->playSeBasic(snd_se_stage_Zebes_asdsea_down, MOTION_CONSTANT(k_zero));
            }
        }
        break;
    }

    case 2:
        m->state = 3;
        break;

    case 3: {
        m->timer++;
        if (m->timer < 0x3C) {
            v1.m_x = MOTION_CONSTANT(k_zero);
            v1.m_y = MOTION_CONSTANT(k_zero);
            v1.m_z = MOTION_CONSTANT(k_zero);
            cmReqQuake(static_cast<int>(cmQuake::Amplitude_Middle), &v1);
        }

        f32 brakeTime = m->speed / 0.03f;
        f32 threshold = m->speed * brakeTime - 0.015f * (brakeTime * brakeTime);
        f32 diff = m->targetHeight - m->height;
        if (nw4r::ut::Abs(diff) < threshold || nw4r::ut::Abs(diff) < 0.03f) {
            m->state = 4;
        } else {
            m->speed += 0.03f;
            if (m->speed > m->maxSpeed) {
                m->speed = m->maxSpeed;
            }
        }

        if (m->targetHeight > m->height) {
            m->height += m->speed;
        } else {
            m->height -= m->speed;
        }
        break;
    }

    case 4: {
        f32 difference = m->targetHeight - m->height;
        m->speed -= 0.03f;
        if (m->speed < MOTION_CONSTANT(k_zero) ||
            nw4r::math::FAbs(difference) < m->speed) {
            m->state = 1;
            m->speed = MOTION_CONSTANT(k_zero);
            m->entryIndex++;
            if (m->entryIndex == 0x13 ||
                (lbl_84_data_0[m->entryIndex].delay == 0 &&
                 lbl_84_data_0[m->entryIndex].field2 == 0 &&
                 lbl_84_data_0[m->entryIndex].randomDelay == 0 &&
                 lbl_84_data_0[m->entryIndex].height == 0)) {
                m->entryIndex = 0;
            }

            s16 limit = lbl_84_data_0[m->entryIndex].randomDelay;
            u32 r = randi(limit + 1);
            if (r >= (u32)limit) {
                r = (u32)limit;
            }
            s32 delay = lbl_84_data_0[m->entryIndex].delay;
            delay += r;
            m->timer = delay;
        }

        if (m->targetHeight > m->height) {
            m->height += m->speed;
        } else {
            m->height -= m->speed;
        }
        break;
    }
    }

    f32 one = MOTION_CONSTANT(k_one);
    f32 zero = MOTION_CONSTANT(k_zero);
    f32 frame = (m->height - (-320.0f)) / 410.0f;
    f32 clamped = nw4r::math::FSelect(frame - zero, frame, zero);
    g_gfSceneRoot->setCurrentFrame(
        120.0f * nw4r::math::FSelect(clamped - one, one, clamped));

    pos.m_y = m->height;
    pos.m_x = MOTION_CONSTANT(k_zero);
    pos.m_z = MOTION_CONSTANT(k_zero);
    static_cast<grGimmick*>(reinterpret_cast<Stage*>(m)->getGround(0))->setPos(&pos);
}
