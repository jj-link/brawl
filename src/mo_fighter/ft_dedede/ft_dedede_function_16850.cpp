#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mo_fighter/ft_dedede/ft_dedede_speed.h>
#pragma force_active on

class DededeKineticSpeedView : public soNullable {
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
    virtual DededeSpeed getSumSpeed(const short&);

    template <class Result>
    Result getSumSpeedAs(const short& flag) {
        DededeSpeed speed = getSumSpeed(flag);
        return *reinterpret_cast<const Result*>(&speed);
    }
};

struct DededeLaunchStopEnergy {
    unsigned char base[8];
    Vec2f speed, acceleration, brake, limit;
};

struct DededeEnergyStatus {
    unsigned char padding[5];
    bool enabled : 1;
};

struct DededeLaunchGravityEnergy {
    unsigned char base[8];
    float speed, acceleration, terminalSpeed;
};

template <class T, int Offset>
struct DededeLaunchEnergySlot {};

template <class T, int Offset>
inline T* launchEnergy(unsigned char* storage, const DededeLaunchEnergySlot<T, Offset>&) {
    return reinterpret_cast<T*>(storage + Offset);
}

inline DededeKineticSpeedView& kinetic(soModuleAccesser* accesser) {
    return reinterpret_cast<DededeKineticSpeedView&>(accesser->getKineticModule());
}

extern "C" {
extern const float lbl_117_rodata_C8;
void fn_117_15C24(const DededeSpeed*, const DededeSpeed*, DededeSpeed*);
}

inline DededeSpeed addSpeed(const DededeSpeed& lhs, const DededeSpeed& rhs) {
    DededeSpeed result;
    fn_117_15C24(&lhs, &rhs, &result);
    return result;
}

inline const DededeSpeed* speedWords(const Vec2f& speed) {
    return reinterpret_cast<const DededeSpeed*>(&speed);
}

extern "C" void fn_117_16850(const void*, unsigned char* energies, soModuleAccesser* accesser) {
    Vec2f speed;
    short flag1 = 1;
    short flag2 = 2;
    DededeSpeed sum = addSpeed(kinetic(accesser).getSumSpeed(flag1),
                              kinetic(accesser).getSumSpeed(flag2));
    Vec2f::copy(speed, *reinterpret_cast<const Vec2f*>(&sum));
    kinetic(accesser).unableEnergyAll();
    soParamAccesser* params = static_cast<soParamAccesser*>(
        accesser->getWorkManageModule().getParamAccesser());
    float facing = accesser->getPostureModule().getLr();
    float horizontal = facing * params->getParamFloat(accesser, 0xfac, 0);
    horizontal += speed.m_x;
    DededeLaunchStopEnergy* stop =
        launchEnergy(energies, DededeLaunchEnergySlot<DededeLaunchStopEnergy, 0x10>());
    fn_117_D134(reinterpret_cast<DededeSpeed*>(&stop->speed),
                speedWords(Vec2f(horizontal, lbl_117_rodata_C8)));
    fn_117_D134(reinterpret_cast<DededeSpeed*>(&stop->brake),
                speedWords(Vec2f(params->getParamFloat(accesser, 0xfb0, 0), lbl_117_rodata_C8)));
    fn_117_D134(reinterpret_cast<DededeSpeed*>(&stop->limit),
                speedWords(Vec2f(params->getParamFloat(accesser, 0xfaf, 0), lbl_117_rodata_C8)));
    reinterpret_cast<unsigned char*>(stop)[5] |= 0x80;
    DededeLaunchGravityEnergy* gravity =
        launchEnergy(energies, DededeLaunchEnergySlot<DededeLaunchGravityEnergy, 0x50>());
    gravity->speed = params->getParamFloat(accesser, 0xfad, 0);
    gravity->acceleration = -params->getParamFloat(accesser, 0xfb1, 0);
    gravity->terminalSpeed = -params->getParamFloat(accesser, 0xfb2, 0);
    reinterpret_cast<DededeEnergyStatus*>(gravity)->enabled = true;
}
