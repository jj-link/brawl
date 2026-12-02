#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/controller/so_controller_module_impl.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>

#pragma force_active on

extern "C" {
extern const char lbl_96_data_B050[], lbl_96_data_5E00[], lbl_96_data_B2F4[];
extern const float lbl_96_rodata_94;

void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_96_BC54(Vec3f*, float, float, float);
}

struct SpeedPair {
    float x, y;
};

class Object_vptr_0 {
public:
    virtual void fn_96_28D0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual soKineticEnergy* getEnergy(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual SpeedPair getSumSpeed(const u16& mask);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
};

static inline Object_vptr_0& kineticModule(soModuleAccesser* accesser) {
    return *reinterpret_cast<Object_vptr_0*>(accesser->m_enumerationStart->m_kineticModule);
}

static inline soKineticEnergy* castEnergy(soModuleAccesser* accesser, int index,
                                         const void* type, short throwingCast) {
    return static_cast<soKineticEnergy*>(__dynamic_cast(
        kineticModule(accesser).getEnergy(index), 0, type, lbl_96_data_5E00, throwingCast));
}

enum ResetMode { Normal };

extern "C" void fn_96_17058(s32, soModuleAccesser* moduleAccesser) {
    ResetMode resetMode;
    soModuleAccesser* const accesser = moduleAccesser;
    u16 mask = soKineticEnergy::ATTRIBUTE_MASK_MAIN;
    Vec2f speed;
    SpeedPair sum = kineticModule(accesser).getSumSpeed(mask);
    __memcpy(&speed, &sum, sizeof(speed));

    float scale = soValueAccesser::getConstantFloat(accesser, 0xFA3, 0);
    float stickSpeed = soValueAccesser::getConstantFloat(accesser, 0xBC4, 0);
    speed.m_x = speed.m_x * soValueAccesser::getConstantFloat(accesser, 0xBC6, 0) + stickSpeed * accesser->getControllerModule().getStickX(); speed.m_x *= scale;

    float limit = soValueAccesser::getConstantFloat(accesser, 0xBC7, 0);
    if (nw4r::ut::Abs(speed.m_x) > limit) {
        if (speed.m_x < lbl_96_rodata_94) {
            limit = -limit;
        }
        speed.m_x = limit;
    }

    if (accesser->getWorkManageModule().isFlag(0x2200000A)) {
        float multiplier = soValueAccesser::getConstantFloat(accesser, 0xD7E, 0);
        float base = soValueAccesser::getConstantFloat(accesser, 0xBC5, 0);
        float launchY = base * multiplier;
        const float retainedY = speed.m_y * soValueAccesser::getConstantFloat(accesser, 0xC46, 0);
        speed.m_y = retainedY + launchY;
    } else if (accesser->getWorkManageModule().isFlag(0x22000006)) {
        float launchY = soValueAccesser::getConstantFloat(accesser, 0xBC8, 0);
        const float retainedY = speed.m_y * soValueAccesser::getConstantFloat(accesser, 0xC46, 0);
        speed.m_y = retainedY + launchY;
    } else {
        float launchY = soValueAccesser::getConstantFloat(accesser, 0xBC5, 0);
        const float retainedY = speed.m_y * soValueAccesser::getConstantFloat(accesser, 0xC46, 0);
        speed.m_y = retainedY + launchY;
    }
    speed.m_y *= scale;

    short throwingCast = 1;
    soKineticEnergy* motion = castEnergy(accesser, 2, lbl_96_data_B050, throwingCast);
    resetMode = Normal;
    Vec2f horizontal(speed.m_x, lbl_96_rodata_94);
    Vec3f motionRotation;
    motion->resetEnergy(resetMode, &horizontal,
        fn_96_BC54(&motionRotation, lbl_96_rodata_94, lbl_96_rodata_94, lbl_96_rodata_94),
        accesser);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(motion) + 0x3c) = scale;
    reinterpret_cast<u8*>(motion)[5] |= 0x80;

    soKineticEnergy* gravity = static_cast<soKineticEnergy*>(__dynamic_cast(
        kineticModule(accesser).getEnergy(1), 0, lbl_96_data_B2F4,
        lbl_96_data_5E00, throwingCast));
    Vec2f vertical(lbl_96_rodata_94, speed.m_y);
    Vec3f gravityRotation;
    gravity->resetEnergy(0, &vertical,
        fn_96_BC54(&gravityRotation, lbl_96_rodata_94, lbl_96_rodata_94, lbl_96_rodata_94),
        accesser);
    reinterpret_cast<u8*>(gravity)[5] |= 0x80;
}
