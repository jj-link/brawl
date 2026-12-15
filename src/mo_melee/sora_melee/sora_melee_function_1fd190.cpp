#include <types.h>
#include <ai/ai_mgr.h>
#include <gm/gm_global.h>
#include <mt/mt_prng.h>
#include <mt/mt_common.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on

#define F(t, p, o) (*(t*)((char*)(p) + (o)))

struct AiConstantPool {
    f32 f00[34];
    f64 d88;
    f64 d90;
    f32 f98[48];
    f64 d158;
    f64 d160;
    f32 f168[68];
};

extern "C" {
extern const AiConstantPool lbl_27_rodata_2CF0;
signed char fn_27_1FE478(void*, float*);
signed char fn_27_1FE1C0(void*, float*, int);
void* fn_27_1F1F58(signed char*);
bool fn_27_1F2E20(void*, int);
int fn_27_20B568(void*);
}

struct LocalAIInput {
    char pad[0x42];
    signed char fighterId;
};

static inline float positionDistanceSq(const Vec3f* me, Vec3f pos) {
    Vec3f diff;
    Vec3fSub_v0420ad(&diff, me, &pos);
    return diff.m_z * diff.m_z + (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
}

extern "C" void fn_27_1FD190(LocalAIInput* self) {
    // Preserve the original order of the pooled floating-point constants.
    (void)0.0f;
    (void)50.0f;
    (void)0.6f;
    (void)-0.6f;
    (void)10.0f;
    (void)1.5f;
    (void)0.1f;
    (void)30.0f;
    (void)1.0f;
    (void)5.0f;
    (void)0.01f;
    (void)90.0f;
    (void)0.25f;
    (void)0.7f;
    (void)70.0f;
    (void)0.375f;
    (void)100.0f;
    (void)20.0f;
    (void)15.0f;
    (void)0.5f;
    (void)0.05f;
    (void)4.0f;
    (void)998001.0f;
    (void)500.0f;
    (void)12.0f;
    (void)0.9f;
    (void)0.2f;
    (void)400.0f;
    (void)0.11875f;
    (void)80.0f;
    (void)120.0f;
    (void)0.015625f;
    (void)0.3f;
    (void)5.0;
    (void)0.01;
    (void)-10.0f;
    (void)0.4f;
    (void)0.99f;
    (void)0.75f;
    (void)0.8f;
    (void)0.35f;
    (void)0.95f;
    (void)0.007f;
    (void)2.0f;
    (void)40.0f;
    (void)0.32f;
    (void)3.0f;
    (void)0.15f;
    (void)0.55f;
    (void)6.0f;
    (void)8.0f;
    (void)-20.0f;
    (void)200.0f;
    (void)25.0f;
    (void)96.0f;
    (void)0.004166666883975267f;
    (void)-0.5f;
    (void)1.3f;
    (void)-50.0f;
    (void)0.04f;
    (void)-1.0f;
    (void)-0.1f;
    (void)0.125f;
    (void)0.02857142873108387f;
    (void)0.0375f;
    (void)0.015000000596046448f;
    (void)2500.0f;
    (void)60.0f;
    (void)0.022f;
    (void)0.008f;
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
    (void)-0.00001f;
    (void)0.0625f;
    (void)150.0f;
    (void)0.0078125f;
    (void)2.0;
    (void)2.5;
    (void)1.1f;
    (void)1.2f;
    (void)-9999.9f;
    (void)0.0833333358168602f;
    (void)-0.3f;
    (void)26.0f;
    (void)9999979520.0f;
    (void)900.0f;
    (void)10000.0f;
    (void)1.0;
    (void)1.5;
    (void)1600.0f;
    (void)0.005f;
    (void)0.02f;
    (void)0.0015f;
    (void)0.009f;
    (void)55.0f;
    (void)0.001f;
    (void)0.012f;
    (void)-5000.0f;
    (void)-2000.0f;

    signed char id = fn_27_1FE478(self, 0);

    if (id != self->fighterId) {
        F(signed char, self, 0x110) = id;
        return;
    }

    if (F(unsigned short, self, 0x116) & 0x100) {
        F(signed char, self, 0x110) = fn_27_1FE1C0(self, 0, 0);
        return;
    }

    void* me = fn_27_1F1F58(&self->fighterId);
    if (F(unsigned char, self, 0x111))
        return;

    float scores[7];
    float* score = scores;

    for (int i = 0; i < 7; ++i, ++score) {
        signed char index = i;
        void* other = fn_27_1F1F58(&index);
        *score = -5000.0f;

        if (i != self->fighterId &&
            (!(F(unsigned int, other, 0x50) & 0x8000) ||
             (F(unsigned int, other, 0x50) & 0x40000000)) &&
            F(int, other, 0xcc) != F(int, me, 0xcc)) {
            unsigned char randomWeight = F(unsigned char, self, 0xf2);
            float randomValue = randf();
            *score = randomValue * (0.1f + (float)randomWeight);

            unsigned char human = F(unsigned char, self, 0x108);
            if (human) {
                aiMgr* mgr = g_aiMgr;
                signed char kind;
                if (i < 0 || (unsigned)i >= 14)
                    kind = -1;
                else
                    kind = ((signed char*)mgr + i)[0x84];
                if (!kind)
                    *score += (float)human;
            }

            if (F(unsigned char, self, 0xeb)) {
                float range;
                Vec3f diff;
                Vec3f pos = F(Vec3f, other, 0x5c);
                register const Vec3f* lhs = &F(Vec3f, me, 0x5c);
                register const Vec3f* rhs = &pos;
                register Vec3f* out = &diff;
                register f32 lhsZ, rhsXY, rhsZ, lhsXY;
                asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
                asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
                asm { ps_sub rhsXY, lhsXY, rhsXY }
                asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
                asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
                asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
                asm { ps_sub lhsZ, lhsZ, rhsZ }
                asm { psq_st lhsZ, Vec3f.m_z(out), 1, 0 }

                float sq = diff.m_z * diff.m_z +
                           (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
                float low = F(float, self, 0xf8);
                float high = F(float, self, 0xf4);
                float distance;
                if ((float)(double)nw4r::ut::Abs(sq) <= 1.1754943508222875e-38f)
                    distance = 0.0f;
                else
                    distance = sq * rsqrtf(sq);

                range = high - low;
                if (range < 1.0f)
                    range = 1.0f;
                float v = (distance - low) / range;
                if (v > 1.0f)
                    v = 1.0f;
                else if (v < 0.0f)
                    v = 0.0f;
                float complement = 1.0f - v;
                unsigned char w = F(unsigned char, self, 0xeb);
                *score += complement * (float)w;
            }

            unsigned char weight = F(unsigned char, self, 0xec);
            if (weight) {
                float value = F(float, other, 0xc4);
                float low = (float)F(unsigned short, self, 0xfc);
                float range = (float)F(unsigned short, self, 0xfe) - low;
                if (range < 1.0f)
                    range = 1.0f;
                float v = (value - low) / range;
                if (v > 1.0f)
                    v = 1.0f;
                else if (v < 0.0f)
                    v = 0.0f;
                *score += v * (float)weight;
            }

            weight = F(unsigned char, self, 0xed);
            if (weight) {
                float value = F(float, other, 0xc4);
                float low = (float)F(unsigned short, self, 0x100);
                float range = (float)F(unsigned short, self, 0x102) - low;
                if (range < 1.0f)
                    range = 1.0f;
                float v = (value - low) / range;
                if (v > 1.0f)
                    v = 1.0f;
                else if (v < 0.0f)
                    v = 0.0f;
                float complement = 1.0f - v;
                *score += complement * (float)weight;
            }

            if ((F(unsigned int, other, 0x50) & 0x20000) ||
                F(unsigned char, other, 0x1ba) == 15)
                *score -= 500.0f;

            void* env = F(void*, other, 0xbc);
            int dangerIndex = F(int, me, 0xc8);
            bool danger = false;
            if ((F(unsigned int, env, 0x40) & 0x1000) ||
                fn_27_1F2E20(env, dangerIndex))
                danger = true;
            if (danger)
                *score -= 200.0f;

            switch (F(unsigned char, F(void*, g_GameGlobal, 0x18), 1)) {
            case 0:
                weight = F(unsigned char, self, 0x109);
                if (weight) {
                    float low = (float)F(unsigned char, self, 0x10b);
                    float high = (float)F(unsigned char, self, 0x10c);
                    int currentFrame = F(int, g_aiMgr, 0x378);
                    int targetFrame = F(int, other, 0xd4);
                    float range = high - low;
                    float value = (float)(targetFrame - currentFrame);
                    if (range < 1.0f)
                        range = 1.0f;
                    float v = (value - low) / range;
                    if (v > 1.0f)
                        v = 1.0f;
                    else if (v < 0.0f)
                        v = 0.0f;
                    *score += v * (float)weight;
                }
                break;

            case 1:
                weight = F(unsigned char, self, 0xee);
                if (weight) {
                    float range;
                    float low = (float)F(unsigned char, self, 0x104);
                    float high = (float)F(unsigned char, self, 0x105);
                    int targetFrame = F(int, other, 0xd0);
                    range = high - low;
                    float value = (float)targetFrame;
                    if (range < 1.0f)
                        range = 1.0f;
                    float v = (value - low) / range;
                    if (v > 1.0f)
                        v = 1.0f;
                    else if (v < 0.0f)
                        v = 0.0f;
                    *score += v * (float)weight;
                }

                weight = F(unsigned char, self, 0xef);
                if (weight) {
                    float range;
                    float low = (float)F(unsigned char, self, 0x106);
                    float high = (float)F(unsigned char, self, 0x107);
                    int targetFrame = F(int, other, 0xd0);
                    range = high - low;
                    float value = (float)targetFrame;
                    if (range < 1.0f)
                        range = 1.0f;
                    float v = (value - low) / range;
                    if (v > 1.0f)
                        v = 1.0f;
                    else if (v < 0.0f)
                        v = 0.0f;
                    float complement = 1.0f - v;
                    *score += complement * (float)weight;
                }
                break;

            case 2:
                weight = F(unsigned char, self, 0x10a);
                if (weight) {
                    float low = (float)F(unsigned char, self, 0x10d);
                    float high = (float)F(unsigned char, self, 0x10e);
                    int currentFrame = F(int, g_aiMgr, 0x378);
                    int targetFrame = F(int, other, 0xd4);
                    float range = high - low;
                    float value = (float)(targetFrame - currentFrame);
                    if (range < 1.0f)
                        range = 1.0f;
                    float v = (value - low) / range;
                    if (v > 1.0f)
                        v = 1.0f;
                    else if (v < 0.0f)
                        v = 0.0f;
                    *score += v * (float)weight;
                }
                break;
            }

            if (F(int, me, 0xd8) == F(int, other, 0xcc))
                *score += (float)F(unsigned char, self, 0xf0);
            if (F(unsigned char, self, 0xf1) && !fn_27_20B568(other))
                *score += (float)F(unsigned char, self, 0xf1);
        }
    }

    float best = -2000.0f;
    signed char selected = -1;
    if (best < scores[0]) { best = scores[0]; selected = 0; }
    if (best < scores[1]) { best = scores[1]; selected = 1; }
    if (best < scores[2]) { best = scores[2]; selected = 2; }
    if (best < scores[3]) { best = scores[3]; selected = 3; }
    if (best < scores[4]) { best = scores[4]; selected = 4; }
    if (best < scores[5]) { best = scores[5]; selected = 5; }
    if (best < scores[6]) selected = 6;

    if (selected < 0)
        F(signed char, self, 0x110) = fn_27_1FE1C0(self, 0, 0);
    else
        F(signed char, self, 0x110) = selected;
}
