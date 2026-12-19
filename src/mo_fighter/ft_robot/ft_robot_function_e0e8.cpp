#pragma force_active on
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

namespace {

struct SummedSpeed {
    float x;
    float y;
};

// This slot returns a two-word aggregate in r3 and r4.
class KineticSpeedView : public soNullable {
public:
    virtual void activate();
    virtual void deactivate();
    virtual void addEnergy(soKineticEnergy*, int, soKineticEnergy::AttributeFlag, short);
    virtual void eraseEnergy(int);
    virtual void eraseEnergyAll();
    virtual soKineticEnergy* getEnergy(int);
    virtual bool isContain(int);
    virtual void updateEnergy(soModuleAccesser*, soKineticEnergy::AttributeFlag);
    virtual void clearSpeedAll();
    virtual void suspendEnergyAll();
    virtual void resumeEnergyAll();
    virtual void unableEnergyAll();
    virtual SummedSpeed getSumSpeed(const short&);
};

class RobotKineticState {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void initialize(soModuleAccesser*);
};

}

extern "C" {
extern const float lbl_120_rodata_30[];
extern const char lbl_120_data_6FE4[];
extern const char lbl_120_data_2208[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_120_8718(Vec3f*, float, float, float);
void fn_120_BDBC(Vec2f*, const Vec2f*);

void fn_120_E0E8(RobotKineticState* self, soModuleAccesser* accesser) {
    enum ResetMode { MainAttribute = 1, ResetMotion = 0xb };
    ResetMode resetType;
    const float* constants = lbl_120_rodata_30;

    soKineticEnergy* motion = static_cast<soKineticEnergy*>(__dynamic_cast(
        accesser->getKineticModule().getEnergy(2), 0,
        lbl_120_data_6FE4, lbl_120_data_2208, static_cast<short>(resetType = MainAttribute)));

    Vec2f speed;
    SummedSpeed summed = reinterpret_cast<KineticSpeedView&>(accesser->getKineticModule()).getSumSpeed(static_cast<short>(resetType));
    __memcpy(&speed, &summed, sizeof(speed));
    resetType = ResetMotion;
    if (speed.m_x > soValueAccesser::getConstantFloat(accesser, 0xfc2, 0)) {
        speed.m_x = soValueAccesser::getConstantFloat(accesser, 0xfc2, 0);
    }

    Vec2f horizontal;
    horizontal.m_x = speed.m_x;
    horizontal.m_y = constants[0];
    Vec3f resetRotation;
    motion->resetEnergy(resetType, &horizontal,
        fn_120_8718(&resetRotation, constants[0], constants[0], constants[0]), accesser);

    Vec2f initialSpeed;
    initialSpeed.m_x = speed.m_x;
    initialSpeed.m_y = constants[0];
    fn_120_BDBC(reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(motion) + 8), &initialSpeed);

    *reinterpret_cast<float*>(reinterpret_cast<char*>(motion) + 0x40) =
        soValueAccesser::getConstantFloat(accesser, 0xfc7, 0);

    Vec2f acceleration;
    acceleration.m_x = soValueAccesser::getConstantFloat(accesser, 0xfc8, 0);
    acceleration.m_y = constants[0];
    fn_120_BDBC(reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(motion) + 0x18), &acceleration);

    reinterpret_cast<unsigned char*>(motion)[5] |= 0x80;
    self->initialize(accesser);

    soEffectModule* effect = accesser->m_enumerationStart->m_effectModule;
    Vec3f position;
    Vec3f rotation;
    Vec3f* effectRotation = fn_120_8718(&rotation, constants[0], constants[0], constants[1]);
    Vec3f* effectPosition = fn_120_8718(&position, constants[0], constants[0], constants[0]);
    int handle = effect->reqFollow(static_cast<EfID>(0x240002), 0x60,
        effectPosition, effectRotation, constants[2], false, 1, 0, -1);

    accesser->getWorkManageModule().setInt(handle, 0x20000001);
    accesser->getWorkManageModule().onFlag(0x22000013);
    accesser->getControllerModule().setRumble(2, 0, false, 7);
}
}
