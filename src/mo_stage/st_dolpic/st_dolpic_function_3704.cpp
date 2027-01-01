#pragma fp_contract off
#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <st/st_trigger.h>
#pragma force_active on

extern "C" {
extern const float lbl_46_rodata_0[];
void fn_27_233C70(stTrigger*, grGimmickWaterData*);
}

struct Dolpic {
    char p0[0x9c];
    int f9c;
    char pa[0x1F5 - 0xa0];
    unsigned char f1f5;
    char p1[0x400 - 0x1F6];
    float f400, f404, f408, f40c, f410;
    char p3[0x744 - 0x414];
    unsigned char f744, f745;
    char p4[0x75c - 0x746];
    stTrigger* trig;
    grGimmickWaterData* o;
};

static inline float clampValue(const float& top, const float& bottom, float value, float lo) {
    value = nw4r::math::FSelect(value - lo, value, lo);
    float hi = top - bottom;
    return nw4r::math::FSelect(value - hi, hi, value);
}

static inline float setWaterHeight(grGimmickWaterData* water, Vec3f& vec, float length) {
    vec.m_y = -length;
    float height = (float)(double)vec.m_y;
    water->m_swimHeight = height;
    return height;
}

static inline void configureWater(Dolpic* self, Vec3f& vec, float l, grGimmickWaterData*& water, const float& half, const float& border, float zero, float min) {
    vec.m_y = -l;
    float& swimHeight = self->o->m_swimHeight;
    swimHeight = (float)(double)vec.m_y;
    float n = swimHeight;
    vec.m_x = zero;
    self->o->m_speed = vec.m_x;
    vec.m_z = zero;
    water = self->o;
    water->m_areaData.m_range.m_x = border + (self->f40c - self->f400);
    water->m_areaData.m_range.m_y = border + (n - self->f410);
    float a = water->m_areaData.m_range.m_y;
    water->m_areaData.m_range.m_y = clampValue(self->f404, self->f410, a, min);
    water->m_areaData.m_offsetPos.m_x = vec.m_z;
    water->m_areaData.m_offsetPos.m_y = n - half * water->m_areaData.m_range.m_y;
}

extern "C" void fn_46_3704(Dolpic* self) {
    const float* k = lbl_46_rodata_0;
    grGimmickWaterData* o2;
    stTrigger* t = self->trig;
    if (t && self->o && self->f9c) {
        unsigned char m = self->f745;
        m = m == 0 ? self->f744 : m;
        if (m == 0 || m >= 10) {
            t->setAreaSleep(true);
            return;
        }
        float* v = (float*)((char*)self + m * 0x30);
        Vec3f vec;
        float z = v[0x448 / 4];
        float y = v[0x438 / 4];
        float x = v[0x428 / 4];
        vec.m_x = x;
        vec.m_y = y;
        vec.m_z = z;
        float s = vec.m_z * vec.m_z + (vec.m_x * vec.m_x + vec.m_y * vec.m_y);
        float l;
        if ((float)(double)nw4r::math::FAbs(s) <= k[14]) {
            l = k[0];
        } else {
            l = s * rsqrtf(s);
        }
        switch (m) {
        case 1: l += k[26]; break;
        case 2: l += k[27]; break;
        case 3: l += k[28]; break;
        case 4: l += k[29]; break;
        case 5: l += k[30]; break;
        case 6: l += k[31]; break;
        case 7: l += k[32]; break;
        case 8: l += k[33]; break;
        case 9: l = l + (k[32]); break;
        }
        configureWater(self, vec, l, o2, k[5], k[34], k[0], k[35]);
        fn_27_233C70(self->trig, self->o);
        switch (m) {
        case 3:
            o2->m_areaData.m_offsetPos.m_x = k[36] * -(self->f40c - self->f400);
            o2->m_areaData.m_range.m_x = k[37] * (self->f40c - self->f400);
            fn_27_233C70(self->trig, self->o);
        case 1: case 2: case 4: case 5:
            switch (self->f1f5) {
            case 1: self->trig->setAreaSleep(true); break;
            case 2:
            case 0:
            default:
                self->trig->setAreaSleep(false);
                break;
            }
            break;
        case 0: case 6: case 7: case 8: case 9:
        default:
            self->trig->setAreaSleep(true);
        }
    }
}
