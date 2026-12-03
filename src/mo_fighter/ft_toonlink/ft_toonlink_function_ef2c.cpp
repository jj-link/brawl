#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_common.h>
#include <revolution/MTX.h>
#include <math.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

namespace {
inline void scaleVector(Vec3f& direction, float factor) {
    Vec* vector = reinterpret_cast<Vec*>(&direction);
    LocalScale(vector, vector, factor);
}

inline void scaleVector(Vec3f* direction, const float& factor) {
    Vec* vector = reinterpret_cast<Vec*>(direction);
    LocalScale(vector, vector, factor);
}
}

struct LinkEnergyView {
    void* vtable;
    unsigned char nullable;
    unsigned char enabled : 1;
    unsigned char : 7;
    unsigned char suspended;
    unsigned char padding;
    Vec2f speed;
    char pad2[0x10];
    Vec2f accel;
    Vec2f limit;
};

extern "C" {
extern const float lbl_121_rodata_30[];
extern const char lbl_121_data_80C0[], lbl_121_data_31F4[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_15FBC8(int);
Vec3f fn_121_10598(soModuleAccesser*);
void fn_121_F12C(Vec3f*, const Vec3f*);
void fn_121_DAE8(Vec2f*, const Vec2f*);
void fn_8003DE70(Vec3f*);

}

namespace {
inline void setDirectionMagnitude(Vec3f& direction, soModuleAccesser* accesser) {
    fn_8003DE70(&direction);
    scaleVector(direction, soValueAccesser::getConstantFloat(accesser, 0xfae, 0));
}
}

extern "C" {

void fn_121_EF2C(void*, int, const Vec2f*, soModuleAccesser* accesser) {
    const float* c = lbl_121_rodata_30;
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    soKineticModule* kinetic = modules->m_kineticModule;
    soPostureModule* posture = modules->m_postureModule;
    Vec3f t;
    Vec3f dir;
    fn_27_15FBC8(10);
    kinetic->clearSpeedAll();
    kinetic->unableEnergyAll();
    Vec3f target = fn_121_10598(accesser);
    fn_121_F12C(&t, &target);
    Vec3f diff;
    Vec3f pos = posture->getPos();
    Vec3fSub(&diff, &t, &pos);
    fn_121_F12C(&dir, &diff);
    float sq = dir.m_z * dir.m_z + (dir.m_x * dir.m_x + dir.m_y * dir.m_y);
    float len;
    if ((float)(double)nw4r::math::FAbs(sq) <= c[1])
        len = c[0];
    else
        len = sq * rsqrtf(sq);
    if (len > c[2]) {
        fn_8003DE70(&dir);
        scaleVector(dir, soValueAccesser::getConstantFloat(accesser, 0xfae, 0));
    }
    LinkEnergyView* energy = static_cast<LinkEnergyView*>(__dynamic_cast(
        kinetic->getEnergy(3), 0, lbl_121_data_80C0, lbl_121_data_31F4, 1));
    Vec2f a;
    a.m_x = dir.m_x;
    a.m_y = dir.m_y;
    fn_121_DAE8(&energy->speed, &a);
    Vec2f b;
    b.m_x = dir.m_x;
    b.m_y = dir.m_y;
    fn_121_DAE8(&energy->limit, &b);
    Vec2f z;
    z.m_x = c[0];
    z.m_y = c[0];
    fn_121_DAE8(&energy->accel, &z);
    energy->enabled = 1;
}
}
