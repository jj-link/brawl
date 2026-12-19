// CodeWarrior reports a 99.8% match with four differing instructions.
#include <types.h>
#include <gm/gm_global.h>
#include <stdio.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

extern "C" {
Vec2f fn_800BA0E0(int);
void fn_8003DBA8(Vec2f*);
void fn_800B672C(void* obj, Vec3f* out, const char* name);
}

extern const char lbl_31_data_28[];
extern const float lbl_31_rodata_0[];

static inline float vectorLength(Vec2f& delta, const float* ro) {
    float distance = delta.m_x * delta.m_x + delta.m_y * delta.m_y;
    if ((float)(double)nw4r::ut::Abs(distance) <= ro[14])
        return ro[13];
    return distance * rsqrtf(distance);
}

static inline Vec2f getPosition(void* self, int index) {
    void* obj = *(void**)((char*)self + 0x1C4);
    char name[8];
    sprintf(name, lbl_31_data_28, index);
    Vec3f position;
    fn_800B672C(obj, &position, name);
    return Vec2f(position.m_x, position.m_y);
}

extern "C" int fn_31_AFC(void* self, int current, int selected) {
    float best = lbl_31_rodata_0[13];
    const float* ro = lbl_31_rodata_0;
    char* entry = (char*)g_GameGlobal->m_advData;
    char* base = (char*)self;
    char* rowp = base + current * 0xA8;
    int state = *(int*)(rowp + 0xF8);
    const int input = (int)selected;
    selected = input;
    if (state == 8) return input;
    current = input;

    Vec2f direction = fn_800BA0E0(state);
    Vec2f delta;
    Vec2f origin = getPosition(self, current);
    Vec2f position;

    float minDot;
    float zero = best;
    int i;
    for (i = 0; i < 0x22; ++i, entry += 0x14) {
        if (i == current) continue;
        if (*(int*)entry == 1) continue;
        if (*(int*)(entry + 4) == 0) continue;

        position = getPosition(self, i);
        delta = position - origin;
        float distance = vectorLength(delta, ro);
        if (distance <= zero) continue;

        fn_8003DBA8(&delta);
        float dot = direction.m_x * delta.m_x + direction.m_y * delta.m_y;
        minDot = ro[15];
        if (dot <= minDot) continue;

        float score = dot / distance;
        if (score > best) {
            selected = i;
            best = score;
        }
    }
    return selected;
}
