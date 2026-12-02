#pragma force_active on
#include <mt/mt_vector.h>
#include <so/kinetic/so_kinetic_energy.h>

extern "C" const float lbl_27_rodata_5EBC;

struct KineticLayout {
    char padding[0x130];
    soKineticEnergy energy;
    char padding138[8];
    Vec2f speed;
    Vec2f acceleration;
    Vec2f speedLimit;
    Vec2f brake;
};

static inline void setVector(Vec2f& dest, const Vec2f& src) {
    dest.m_x = src.m_x;
    dest.m_y = src.m_y;
}

extern "C" void fn_27_2B986C(KineticLayout* self, const Vec2f* initialSpeed,
                           const Vec2f* brake, const Vec2f* acceleration,
                           const Vec2f* speed, const Vec2f* limit,
                           soModuleAccesser* accesser) {
    Vec3f rotation(lbl_27_rodata_5EBC, lbl_27_rodata_5EBC, lbl_27_rodata_5EBC);
    Vec2f start(initialSpeed->m_x, initialSpeed->m_y);
    self->energy.resetEnergy(-1, &start, &rotation, accesser);
    setVector(self->speed, Vec2f(speed->m_x, speed->m_y));
    setVector(self->speedLimit, Vec2f(limit->m_x, limit->m_y));
    setVector(self->acceleration, Vec2f(acceleration->m_x, acceleration->m_y));
    setVector(self->brake, Vec2f(brake->m_x, brake->m_y));
    reinterpret_cast<unsigned char*>(&self->energy)[5] |= 0x80;
}
