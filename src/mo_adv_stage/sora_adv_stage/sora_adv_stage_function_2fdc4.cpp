#include <types.h>
#include <gr/gr_gimmick.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

#pragma force_active on

struct StageGimmick : grGimmick {
    u8 pad14C[0x10];
    int state;
};

struct StageConfig {
    u8 pad[0x88];
    float radius;
};

struct Stage {
    u8 pad[0x174];
    StageGimmick* children[13];
    u8 count;
    u8 pad1A9[3];
    StageConfig* config;
};

extern "C" {
extern void* lbl_40_bss_15C;
extern const float lbl_40_rodata_5A8;
extern const float lbl_40_rodata_570;
int fn_40_5EEC(void* self, int arg, Vec3f* out);
void fn_40_2EB44(void* obj);
void fn_40_2EC24(void* obj);
}

extern "C" void fn_40_2FDC4(Stage* self) {
    if (self->config == NULL) {
        return;
    }

    const float radius = self->config->radius;
    Vec3f target;
    if (fn_40_5EEC(lbl_40_bss_15C, 0, &target) == 0) {
        return;
    }

    const float threshold = lbl_40_rodata_5A8;
    for (int i = 0; i < self->count; ++i) {
        if (self->children[i]->state != 0) {
            continue;
        }

        Vec3f position;
        position = self->children[i]->getPos();
        Vec3f difference;
        register Vec3f* out = &difference;
        register const Vec3f* lhs = &target;
        register const Vec3f* rhs = &position;
        register f32 targetXY, positionXY, targetZ;

        asm { psq_l targetXY, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l positionXY, Vec3f.m_x(rhs), 0, 0 }
        asm { ps_sub positionXY, targetXY, positionXY }
        asm { psq_l targetZ, Vec3f.m_z(lhs), 1, 0 }
        asm { psq_l targetXY, Vec3f.m_z(rhs), 1, 0 }
        asm { psq_st positionXY, Vec3f.m_x(out), 0, 0 }
        asm { ps_sub positionXY, targetZ, targetXY }
        asm { psq_st positionXY, Vec3f.m_z(out), 1, 0 }
        const float squaredDistance = difference.m_x * difference.m_x
                                    + difference.m_y * difference.m_y
                                    + difference.m_z * difference.m_z;
        const float distance = (float)(double)nw4r::math::FAbs(squaredDistance) <= threshold
                             ? lbl_40_rodata_570
                             : squaredDistance * rsqrtf(squaredDistance);
        if (distance <= radius) {
            fn_40_2EB44(self->children[i]);
        } else {
            fn_40_2EC24(self->children[i]);
        }
    }
}
