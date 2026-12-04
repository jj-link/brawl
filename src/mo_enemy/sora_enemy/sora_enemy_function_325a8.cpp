#pragma force_active on

#include <internal/fdlibm_public.h>
#include <mt/mt_vector.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/so_module_accesser.h>

struct Self {
    char pad0[0x6C];
    soModuleAccesser* accesser;
    char pad1[0x21B7 - 0x70];
    unsigned char flag;
    char pad2[0x21F8 - 0x21B8];
    float px;
    float py;
    float vx;
    float vy;
};

extern "C" Vec3f* fn_41_5AC4(Vec3f*, float, float, float);
extern "C" float lbl_41_rodata_E28[];

extern "C" void fn_41_325A8(Self* self, int arg1) {
    const float* c = lbl_41_rodata_E28;
    if (arg1 == 0) {
        return;
    }

    Vec3f pos = self->accesser->getPostureModule().getPos();
    pos.m_x += self->px;
    pos.m_y += self->py;
    self->px += self->vx;
    self->py += self->vy;
    self->accesser->m_enumerationStart->m_postureModule->setPos(&pos);

    if (self->flag != 0) {
        Vec3f rot;
        fn_41_5AC4(&rot, c[0], c[0], c[0]);
        unsigned int flip = 0;
        float px = self->px;
        if (px < c[0]) {
            flip = 1;
        }
        float angle = (float)atan2(self->py, px);
        rot.m_z = c[6] * angle;
        float yaw = self->accesser->m_enumerationStart->m_postureModule->getRotYLr();
        if (yaw <= c[7]) {
            rot.m_y = c[8];
        }
        if (flip == 1) {
            rot.m_z += c[8];
            rot.m_y -= c[8];
        }
        self->accesser->m_enumerationStart->m_postureModule->setRot(&rot, 0);
    }
}
