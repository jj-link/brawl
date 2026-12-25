#pragma force_active on

#include <types.h>
#include <gr/gr_yakumono.h>
#include <nw4r/math/math_arithmetic.h>

struct Params {
    char pad[0x2C];
    f32 field2C;
};

struct Self {
    char pad0[0x150];
    Params* params;
    char pad154[4];
    unsigned char field158;
    char pad159[3];
    f32 field15C;
    char pad160[0x10];
    f32 field170;
    f32 field174;
    f32 field178;
    f32 field17C;
    f32 field180;
    char pad184[4];
    f32 field188;
};

extern "C" void fn_40_353B4(void* self);

extern "C" void fn_40_352BC(Self* self, const Vec3f* target) {
    (void)0.0f;
    (void)3.4028234663852886e+38f;
    (void)0.5f;
    (void)7.006492321624085e-45f;
    (void)(2.2250738585072014e-308 * 0.0000050158705562353134);
    (void)2.0f;
    (void)30.0f;
    self->field170 = 0.0f;
    self->field174 = target->m_y - ((grGimmick*)self)->getPos().m_y;
    f32 absolute = (f32)(double)nw4r::math::FAbs(self->field174);

    if (absolute > 2.0f * self->field188) {
        self->field178 = self->field188;
    } else {
        self->field178 = self->field174 / 2.0f;
    }

    self->field17C = self->params->field2C;
    if (self->field174 < 0.0f) {
        self->field178 = -self->field178;
        self->field17C = -self->field17C;
    }

    self->field158 = 1;
    self->field180 = 0.0f;
    self->field15C = 0.0f;

    ((grGimmick*)self)->startGimmickSE(0);
    ((grYakumono*)self)->grYakumono::disableArea();
    fn_40_353B4(self);
}
