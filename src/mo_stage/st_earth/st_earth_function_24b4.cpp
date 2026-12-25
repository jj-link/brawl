#include <types.h>
#include <nw4r/math/math_types.h>
#include <gr/ground.h>
#include <st/stage.h>
#include <st/st_trigger.h>
#pragma force_active on

using nw4r::math::VEC3;

struct AreaData {
    char pad[0x28];
    f32 x28;
    f32 x2c;
    f32 x30;
    f32 x34;
    f32 x38;
    f32 x3c;
    f32 x40;
};

struct EarthStage : Stage {
    char pad[0x23c - sizeof(Stage)];
    f32 value;
    char pad240[0x40];
    stTrigger* trigger;
    AreaData* data;
};

extern "C" void fn_27_233B58(stTrigger*, AreaData*);
extern "C" const char lbl_66_data_1E8[];
extern "C" const char lbl_66_data_1F8[];
extern "C" const f32 lbl_66_rodata_0[];

extern "C" void fn_66_24B4(EarthStage* self) {
    const f32* c = lbl_66_rodata_0;
    Ground* ground = self->getGround(3);
    if (ground == 0)
        return;

    VEC3 scaled;
    VEC3 diff;
    VEC3 result;
    VEC3 pos[3];
    ground->getNodePosition(reinterpret_cast<Vec3f*>(&pos[0]), 0, lbl_66_data_1E8);
    ground->getNodePosition(reinterpret_cast<Vec3f*>(&pos[1]), 0, lbl_66_data_1F8);

    register const VEC3* base = &pos[0];
    register VEC3* delta = &scaled;
    register VEC3* out = &result;
    register f32 deltaXY, deltaZ, resultXY, resultZ, baseXY, baseZ, scaledXY, scaledZ;

    register const VEC3* endpoint = &pos[1];
    register VEC3* difference = &diff;
    register f32 endpointPair, differenceXY, differenceZ;

    asm { psq_l endpointPair, VEC3.x(endpoint), 0, 0 }
    asm { psq_l baseXY, VEC3.x(base), 0, 0 }
    asm { ps_sub differenceXY, endpointPair, baseXY }
    asm { psq_st differenceXY, VEC3.x(difference), 0, 0 }
    asm { psq_l endpointPair, VEC3.z(endpoint), 1, 0 }
    asm { psq_l baseZ, VEC3.z(base), 1, 0 }
    asm { ps_sub differenceZ, endpointPair, baseZ }
    asm { psq_st differenceZ, VEC3.z(difference), 1, 0 }
    scaled = diff;
    register f32 scale = c[22];
    asm { psq_l deltaXY, VEC3.x(delta), 0, 0 }
    asm { ps_muls0 scaledXY, deltaXY, scale }
    asm { psq_l deltaZ, VEC3.z(delta), 1, 0 }
    asm { ps_muls0 scaledZ, deltaZ, scale }
    asm { ps_add resultXY, baseXY, scaledXY }
    asm { ps_add resultZ, baseZ, scaledZ }
    asm { psq_st scaledXY, VEC3.x(delta), 0, 0 }
    asm { psq_st scaledZ, VEC3.z(delta), 1, 0 }
    asm { psq_st resultXY, VEC3.x(out), 0, 0 }
    asm { psq_st resultZ, VEC3.z(out), 1, 0 }

    pos[1] = result;
    pos[0].y += c[23];
    pos[1].y += c[23];
    pos[2].y = pos[1].y;
    pos[2].x = pos[0].x;

    self->data->x28 = pos[2].x;
    self->data->x2c = pos[0].y - c[24];
    self->data->x30 = pos[1].x;
    self->data->x34 = pos[1].y - c[24];
    self->data->x38 = pos[2].x;
    self->data->x3c = pos[2].y - c[24];
    self->data->x40 = self->value;

    fn_27_233B58(self->trigger, self->data);

    if (c[0] == self->value)
        self->trigger->setAreaSleep(true);
    else
        self->trigger->setAreaSleep(false);
}
