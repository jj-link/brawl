#include <so/so_module_accesser.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/situation/so_situation_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#pragma force_active on
struct KineticAttributeFlag { unsigned short mask; };
class KineticSpeedView {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual void slot12() = 0;
    virtual Vec2f getSumSpeed(KineticAttributeFlag*) = 0;
};
extern "C" {
extern const float lbl_109_rodata_20;
extern unsigned char lbl_109_data_1670[0x8];
extern unsigned char lbl_109_data_6530[0x8];
void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_109_8B54(Vec3f*, float, float, float);
}
static inline Vec2f* temporaryVector(const Vec2f& vector) {
    return const_cast<Vec2f*>(&vector);
}
extern "C" void fn_109_D38C(void*, soModuleAccesser* accesser) {
    int situation = accesser->getSituationModule().getKind();
    soKineticModule* kinetic = &accesser->getKineticModule();
    int previousSituation = accesser->getWorkManageModule().getInt(0x20000000);
    if (previousSituation == 0 && situation == 0) {
        KineticAttributeFlag attribute;
        attribute.mask = 1;
        Vec2f speed;
        Vec2f::copy(speed,
            reinterpret_cast<KineticSpeedView*>(kinetic)->getSumSpeed(&attribute));
        soKineticEnergy* motion = kinetic->getEnergy(3);
        Vec3f rotation;
        motion->resetEnergy(0, temporaryVector(Vec2f(speed.m_x, lbl_109_rodata_20)),
            fn_109_8B54(&rotation, lbl_109_rodata_20, lbl_109_rodata_20, lbl_109_rodata_20),
            accesser);
    } else if (previousSituation == 2 && situation == 2) {
        short one = 1;
        KineticAttributeFlag attribute;
        attribute.mask = one;
        Vec2f speed;
        Vec2f::copy(speed,
            reinterpret_cast<KineticSpeedView*>(kinetic)->getSumSpeed(&attribute));
        kinetic->unableEnergyAll();
        soKineticEnergy* gravity = static_cast<soKineticEnergy*>(__dynamic_cast(
            kinetic->getEnergy(1), 0, lbl_109_data_6530, lbl_109_data_1670,
            static_cast<short>(one)));
        soKineticEnergy* motion = kinetic->getEnergy(3);
        Vec3f gravityRotation;
        gravity->resetEnergy(0, temporaryVector(Vec2f(lbl_109_rodata_20, speed.m_y)),
            fn_109_8B54(&gravityRotation, lbl_109_rodata_20, lbl_109_rodata_20, lbl_109_rodata_20),
            accesser);
        Vec3f motionRotation;
        motion->resetEnergy(9, temporaryVector(Vec2f(speed.m_x, lbl_109_rodata_20)),
            fn_109_8B54(&motionRotation, lbl_109_rodata_20, lbl_109_rodata_20, lbl_109_rodata_20),
            accesser);
        reinterpret_cast<unsigned char*>(gravity)[5] |= 0x80;
        reinterpret_cast<unsigned char*>(motion)[5] |= 0x80;
    }
}
