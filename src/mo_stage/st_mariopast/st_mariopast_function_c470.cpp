#include <gr/ground.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

struct MarioPastGroundData {
    char padding[0x10];
    f32 speed;
};

class MarioPastGround : public Ground {
public:
    virtual void* getStageData();

    char padding[0xB4];
    u8 state;
    char padding151[7];
    Vec3f* positions;
    Vec3f* limits;
    u8* trigger;
    f32 m_164;
    f32 m_168;
    f32 m_16c;
    u8 triggerValue;
};

extern "C" {
void fn_8003DE70(Vec3f* v);
void fn_8011097C(void* p);
extern f32 lbl_48_rodata_AC;
}

extern "C" void fn_48_C470(MarioPastGround* self, f32 delta) {
    MarioPastGroundData* data = static_cast<MarioPastGroundData*>(self->getStageData());
    if (data == 0) {
        return;
    }

    switch (static_cast<s32>(self->state)) {
    case 0:
        self->setVisibility(0);
        self->setEnableCollisionStatus(false);
        self->state = 1;
        break;

    case 1:
        if (*self->trigger != self->triggerValue) {
            Vec3f* pos = self->positions;
            self->m_164 = pos[0].m_x;
            self->m_168 = pos[0].m_y;
            self->m_16c = pos[0].m_z;
            if (pos[0].m_y < pos[1].m_y) {
                self->m_168 = self->limits[1].m_y;
            } else {
                self->m_168 = self->limits[0].m_y;
            }
            return;
        }

        self->setVisibility(1);
        self->setEnableCollisionStatus(true);
        if (self->m_collision != 0) {
            fn_8011097C(self->m_collision);
        }
        self->state = 2;
        /* fallthrough */

    case 2: {
        Vec3f* p = self->positions;
        Vec3f v;
        {
            Vec3f d;
            register const Vec3f* positions = p;
            register Vec3f* out = &d;
            register f32 xy, baseXY, z, baseZ;
            asm { psq_l xy, 0xc(positions), 0, 0 }
            asm { psq_l baseXY, 0(positions), 0, 0 }
            asm { psq_l z, 0x14(positions), 1, 0 }
            asm { psq_l baseZ, 8(positions), 1, 0 }
            asm { ps_sub xy, xy, baseXY }
            register f32 dz;
            asm { ps_sub dz, z, baseZ }
            asm { psq_st xy, 0(out), 0, 0 }
            asm { psq_st dz, 8(out), 1, 0 }
            v = d;
        }
        fn_8003DE70(&v);

        f32 s = data->speed * delta;
        v.m_x = v.m_x * s;
        v.m_y = v.m_y * s;
        v.m_z = v.m_z * s;

        f32 x, y, z;
        z = self->positions[0].m_z;
        x = self->positions[0].m_x;
        y = self->m_168 + v.m_y;
        self->m_164 = x;
        self->m_168 = y;
        self->m_16c = z;

        if (self->positions[0].m_y < self->positions[1].m_y) {
            if (self->m_168 > lbl_48_rodata_AC + self->limits[0].m_y) {
                self->state = 0;
            }
        } else {
            if (self->m_168 < self->limits[1].m_y - lbl_48_rodata_AC) {
                self->state = 0;
            }
        }
        break;
    }

    default:
        break;
    }
}
