#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>

struct Self {
    char pad[0x2C0];
    s32 field2c0;
};

extern "C" float fn_8003DDD0(const Vec2f*, const Vec2f*);
extern "C" const float lbl_27_rodata_5EB8[];

static inline float angleFromNormal(const Vec2f& normal, const float* base)
{
    Vec2f dir;
    dir.m_x = base[2];
    dir.m_y = base[1];
    float angle = base[13] + base[14] * fn_8003DDD0(&normal, &dir);
    if (normal.m_y < base[1]) {
        angle = base[15] - angle;
    }
    return angle;
}

extern "C" float fn_27_2B7138(const Self* self, soModuleAccesser* accesser, grCollStatus::TouchMask touch)
{
    const float* base = lbl_27_rodata_5EB8;
    if (self->field2c0 != 0) {
        Vec2f normal;
        Vec2f::copy(normal, accesser->getGroundModule().getTouchNormal(touch, 0));
        return angleFromNormal(normal, base);
    } else {
        return base[1];
    }
}
