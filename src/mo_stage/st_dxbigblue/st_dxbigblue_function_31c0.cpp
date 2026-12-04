#include <st/st_utility.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

struct Params {
    float base;
    char pad[0xc8];
    float low;
    float rate;
};

struct Stage {
    char pad[0x9c];
    Params* params;
    char padA0[0xb34];
    Vec3f pos;
    Vec3f previous;
    char padBEC[8];
    float angle;
    float speed;
    float offset;
    unsigned char falling;
};

extern "C" const float lbl_81_rodata_0[];
extern "C" void* fn_27_222878(void*, unsigned int);
extern "C" float fn_80162540(float, float);

extern "C" void fn_81_31C0(Stage* self, float dt) {
    const float* c = lbl_81_rodata_0;
    Params* p = self->params;

    if (p) {
        float x, z;
        z = self->pos.m_z;
        x = self->pos.m_x;

        Vec3f start, dir;
        start.m_x = x;
        start.m_y = c[26];
        start.m_z = z;
        dir.m_x = c[0];
        dir.m_y = c[27];
        dir.m_z = c[0];

        Vec3f hit, normal;
        if (!stRayCheck(&start, &dir, &hit, &normal, true,
                        (grCollision*)fn_27_222878(self, 0), false, 1) ||
            normal.m_y <= c[0]) {
            self->falling = 1;
            self->angle = c[0];

            float change = c[0];
            if (self->pos.m_y - self->offset > c[0]) {
                float value = c[20] * p->rate;
                value *= dt;
                change -= value;
            } else {
                float value = c[20] * p->rate;
                value *= dt;
                change += value;
            }

            self->speed = change;
            self->pos.m_y += self->speed * dt;
            if (self->pos.m_y < p->low + nw4r::ut::Abs(p->base))
                self->offset += p->rate * dt;
            else
                self->offset -= p->rate * dt;
        } else {
            self->previous = self->pos;

            float change = c[0];
            if (self->pos.m_y - (hit.m_y + self->offset) > c[0]) {
                float value = c[20] * p->rate;
                value *= dt;
                change -= value;
            } else {
                float value = c[20] * p->rate;
                value *= dt;
                change += value;
            }

            self->speed = change;
            self->pos.m_y += self->speed * dt;
            if (hit.m_y + self->offset > self->pos.m_y) {
                self->falling = 0;
                self->pos.m_y = hit.m_y + self->offset;
            }

            float nx = normal.m_x;
            float ang = fn_80162540(normal.m_y, nx) * c[18];
            self->angle = ang - c[19];
            self->offset -= nw4r::ut::Abs(self->speed);
            if (self->offset <= p->low)
                self->offset = p->low;
            float nx2 = normal.m_x;
            float ny2 = normal.m_y;
            self->angle = c[18] * fn_80162540(ny2, nx2) - c[19];
        }
    }
}
