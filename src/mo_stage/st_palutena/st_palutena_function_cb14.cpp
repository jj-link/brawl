#include <types.h>
#include <gr/gr_gimmick.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <revolution/OS/OSFastCast.h>

#pragma force_active on
#pragma fp_contract off

extern "C" {
void fn_8003DE70(Vec3f*);
float fn_801622C4(float);
float fn_8016232C(float);
}
struct PathData {
    Vec3f start;
    Vec3f end;
    float initialSpeed;
    float acceleration;
    float field20;
    float duration;
    u8 mode;
};

struct ObjectData : grGimmick {
    PathData* path;
    u8 state;
    char pad2[3];
    float timer;
    float speed;
};

static inline float calcLength(const Vec3f* v) {
    float sq = v->m_z * v->m_z + (v->m_x * v->m_x + v->m_y * v->m_y);
    return static_cast<float>(static_cast<double>(nw4r::math::FAbs(sq))) <= 1.1754943508222875e-38f
               ? 0.0f
               : sq * rsqrtf(sq);
}

// The checker reports 22 differing lines in the constant-table load and two vector additions.
extern "C" void fn_67_CB14(ObjectData* self, float delta) {
    self->timer -= delta;
    if (self->timer < 0.0f) {
        self->timer = 0.0f;
    }

    Vec3f dir;
    Vec3f next;
    Vec3f dir2;
    Vec3f next2;

    switch (self->state) {
    case 2: {
        float speed = self->speed;
        float step = speed * delta;
        float increment = self->path->acceleration * delta;
        step += increment;
        self->speed = speed + increment;

        Vec3f temp;
        Vec3f pos = self->getPos();
        Vec3f* end = &self->path->end;
        Vec3fSub_v6fb5be(&temp, end, &pos);
        dir = temp;

        if (0.0f == dir.m_z + (dir.m_x + dir.m_y)) {
            self->state = 4;
            break;
        }

        float length = calcLength(&dir);
        fn_8003DE70(&dir);
        dir.m_x *= step;
        dir.m_y *= step;
        dir.m_z *= step;

        Vec3f sum;
        Vec3f current = self->getPos();
        register const Vec3f* left = &current;
        register const Vec3f* right = &dir;
        register Vec3f* output = &sum;
        register f32 a, b, leftZ, d, x;
        asm { psq_l a, 0(left), 0, 0 }
        asm { psq_l b, 0(right), 0, 0 }
        asm { psq_l leftZ, 8(left), 1, 0 }
        asm { ps_add x, a, b }
        asm { psq_l d, 8(right), 1, 0 }
        asm { ps_add leftZ, leftZ, d }
        asm { psq_st x, 0(output), 0, 0 }
        asm { psq_st leftZ, 8(output), 1, 0 }
        next = sum;

        if (0.0f == dir.m_z + (dir.m_x + dir.m_y)) {
            self->state = 4;
            break;
        }

        float moved = calcLength(&dir);
        if (moved > length) {
            self->setPos(&self->path->end);
            self->state = 4;
        } else {
            self->setPos(&next);
        }
        break;
    }

    case 3: {
        float ratio = 1.0f - self->timer / self->path->duration;
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }

        switch (self->path->mode) {
        case 0:
            break;
        case 1: {
            u16 angle = (u16)(int)(16384.0f * ratio);
            ratio = fn_801622C4(0.00390625f * __OSu16tof32(&angle));
            break;
        }
        case 2: {
            u16 angle = (u16)(int)(16384.0f * ratio);
            ratio = 1.0f - fn_8016232C(0.00390625f * __OSu16tof32(&angle));
            break;
        }
        }

        Vec3f temp;
        Vec3fSub_v6fb5be(&temp, &self->path->end, &self->path->start);
        dir2 = temp;

        if (0.0f != dir2.m_z + (dir2.m_x + dir2.m_y)) {
            self->state = 4;
            break;
        }

        float length = calcLength(&dir2);
        fn_8003DE70(&dir2);
        float scale = length * ratio;
        dir2.m_x *= scale;
        dir2.m_y *= scale;
        dir2.m_z *= scale;

        register const Vec3f* left = &self->path->start;
        register const Vec3f* right = &dir2;
        Vec3f sum;
        register Vec3f* output = &sum;
        register f32 a, leftZ, b, d;
        asm { psq_l b, 0(right), 0, 0 }
        asm { psq_l d, 8(right), 1, 0 }
        asm { psq_l a, 0(left), 0, 0 }
        asm { psq_l leftZ, 8(left), 1, 0 }
        asm { ps_add a, a, b }
        asm { ps_add leftZ, leftZ, d }
        asm { psq_st a, 0(output), 0, 0 }
        asm { psq_st leftZ, 8(output), 1, 0 }
        next2 = sum;
        self->setPos(&next2);

        if (1.0f == ratio) {
            self->state = 4;
        }
        break;
    }

    case 4:
        self->state = 0;
        self->timer = 0.0f;
        self->speed = 0.0f;
        break;
    }
}
