#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

extern "C" grCollisionJoint* getJoint__11grCollisionFUs(grCollision*, unsigned int);
extern "C" void fn_8003F074(Matrix*, float, float, float);
extern "C" void fn_8003E828(Matrix*, const Vec3f*, Matrix*);
extern "C" const float lbl_46_rodata_0;
extern "C" const float lbl_46_rodata_38;

struct JointMatrixFlags {
    u32 upper : 8;
    u32 matrixType : 8;
    u32 lower : 16;
};

struct DolpicCollisionState {
    char pad0[0x41C];
    Matrix transforms[10];
    char pad5FC[0xF0];
    grCollision* collisions[10];
    Matrix matrix;
    char pad744[8];
    Vec3f matrixScale;
};

inline void updateCollision(DolpicCollisionState* self, unsigned char index, bool flag) {
    struct JointIteration {
        u32 count;
        unsigned int index;
        grCollision* collision;
    };
    JointIteration iteration;
    if (index != 0 && index < 10) {
        iteration.collision = self->collisions[index];
        if (iteration.collision == 0)
            return;

        const Matrix& element = self->transforms[index];
        Vec3f vector(element._03, element._13, element._23);

        float square = vector.m_z * vector.m_z
                     + (vector.m_x * vector.m_x
                     + vector.m_y * vector.m_y);
        float scale;

        if ((float)(double)nw4r::ut::Abs(square) <= lbl_46_rodata_38)
            scale = lbl_46_rodata_0;
        else
            scale = square * rsqrtf(square);

        iteration.index = 0;
        iteration.count = reinterpret_cast<const u16&>(iteration.collision->m_jointLen);

        while (iteration.count != iteration.index) {
            grCollisionJoint* joint =
                getJoint__11grCollisionFUs(iteration.collision, iteration.index);
            if (joint == 0)
                break;

            {
                u16 count = joint->m_vtxLen;
                for (unsigned int k = 0; k != count; k++) {
                    Vec2f value;
                    Vec2f::copy(value, joint->m_vtxDatas[(u16)k].m_pos);
                    Vec2f result[3];
                    result[0].m_y = value.m_y - scale;
                }
            }

            joint->m_0x55_3 = flag;

            self->matrix.setIdentity();
            fn_8003F074(&self->matrix, lbl_46_rodata_0, -scale, lbl_46_rodata_0);
            fn_8003E828(&self->matrix, &self->matrixScale, &self->matrix);

            joint->m_matrix = &self->matrix;
            iteration.index++;
            joint->m_0x54_3 = true;
            reinterpret_cast<JointMatrixFlags*>(
                reinterpret_cast<char*>(joint) + 0x48)->matrixType = 2;
        }
    }
}

extern "C" void fn_46_34C8(DolpicCollisionState* self, unsigned char index, bool flag) {
    updateCollision(self, index, flag);
}
