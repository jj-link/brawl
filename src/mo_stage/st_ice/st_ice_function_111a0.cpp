#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>

static inline void subtractPoints(register Vec3f* out, register const Vec3f* end,
                                  register const Vec3f* start) {
    register f32 deltaXY;
    register f32 startXY;
    register f32 endZ;
    register f32 endXY;
    register f32 startZ;

    asm { psq_l endXY, Vec3f.m_x(end), 0, 0 }
    asm { psq_l startXY, Vec3f.m_x(start), 0, 0 }
    asm { psq_l endZ, Vec3f.m_z(end), 1, 0 }
    asm { ps_sub deltaXY, endXY, startXY }
    asm { psq_l startZ, Vec3f.m_z(start), 1, 0 }
    asm { ps_sub startZ, endZ, startZ }
    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st startZ, Vec3f.m_z(out), 1, 0 }
}

static inline void addPoints(register Vec3f* out, register const Vec3f* start,
                             register const Vec3f* offset) {
    register f32 offsetZ;
    register f32 offsetXY;
    register f32 startZ;
    register f32 sumZ;
    register f32 sumXY;
    register f32 startXY;

    asm { psq_l startXY, 0(start), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l startZ, 8(start), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add sumXY, startXY, offsetXY }
    asm { ps_add sumZ, startZ, offsetZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

#pragma force_active on

extern "C" const float lbl_62_rodata_1F0[];
extern "C" void fn_8003DE70(Vec3f*);

struct IcePathState {
    char padding[0x158];
    const Vec3f* points;
    char padding15C[0x28];
    float progress;
};

extern "C" void fn_62_111A0(IcePathState* self, Vec3f* out) {
    const float* constants = lbl_62_rodata_1F0;
    if (out != 0) {
        Vec3f start;
        Vec3f end;
        Vec3f offset;
        Vec3f result;
        Vec3f delta;
        Vec3f sum;
        const float progress = self->progress;
        float t;

        if (progress < constants[28]) {
            t = progress / constants[28];
            start = self->points[0];
            end = self->points[1];
        } else if (progress < constants[29]) {
            t = (progress - constants[28]) / constants[28];
            start = self->points[1];
            end = self->points[2];
        } else if (progress < constants[30]) {
            t = (progress - constants[29]) / constants[28];
            start = self->points[2];
            end = self->points[3];
        } else {
            t = (progress - constants[30]) / constants[28];
            start = self->points[3];
            end = self->points[4];
        }

        subtractPoints(&delta, &end, &start);
        offset = delta;

        float lengthSquared = offset.m_z * offset.m_z
                            + (offset.m_x * offset.m_x + offset.m_y * offset.m_y);
        float length;
        if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(lengthSquared))) <= constants[31]) {
            length = constants[0];
        } else {
            length = lengthSquared * rsqrtf(lengthSquared);
        }

        fn_8003DE70(&offset);
        offset.m_x *= length * t;
        offset.m_y *= length * t;
        offset.m_z *= length * t;

        addPoints(&sum, &start, &offset);
        result.m_x = sum.m_x;
        result.m_y = sum.m_y;
        result.m_z = sum.m_z;
        out->m_x = result.m_x;
        out->m_y = result.m_y;
        out->m_z = result.m_z;
    }
}
